// ============================================================================
//  NEW LIFE ROLEPLAY LAUNCHER (nlrp_launcher.exe) -- RECONSTRUCTED SOURCE (C++)
//  Single-file build, assembled from an independent Ghidra 12.2 decompilation
//  of the binary extracted from NewLifeRoleplay-Setup.exe.
//
//  !! READ THIS BEFORE TRUSTING ANY LINE BELOW !!
//
//  This is the RECONSTRUCTED SOURCE of the launcher source. Every function below carries a header comment with:
//    - its ORIGINAL ADDRESS in the shipped binary (so you can verify it
//      yourself against decomp_raw/*.c, the raw, unedited Ghidra output,
//      included alongside this file)
//    - a CONFIDENCE level:
//        HIGH   = control flow, constants and API calls read directly off
//                 the decompilation; only compiler-generated std::string /
//                 std::vector helper calls were normalised to ordinary C++.
//        MEDIUM = the overall shape/sequence is confirmed, but one or more
//                 field names, exact constants, or a helper call's precise
//                 role is my best reading of ambiguous decompiled code.
//        LOW    = Ghidra's own analysis did not fully converge on this
//                 function (noted inline where that happened), or its role
//                 is inferred mainly from neighbouring code / the string
//                 table rather than from a clean decompilation.
//    - an UNRESOLVED note wherever something could not be pinned down.
//
//  No claim of 100% correctness is possible for decompiled, optimized,
//  release-mode machine code -- that limitation is inherent to reverse
//  engineering, not specific to this tool run. Treat LOW/MEDIUM items as
//  hypotheses to verify against the raw decompilation or the live binary,
//  not as settled facts. See REPORT.md for the full methodology, the
//  complete function address map, and the list of what was deliberately
//  NOT reconstructed (vendored third-party code -- WebView2Loader and a
//  bundled Discord Rich Presence SDK with rapidjson -- see REPORT.md for
//  why rewriting known open-source library internals line-by-line would
//  not add accuracy).
// ============================================================================

// ============================================================================
// common.h -- shared types and helper-function stubs for the reconstruction
// ============================================================================
// This header exists only to make the reconstructed .cpp files compile as
// *readable* C++. It is NOT recovered from the binary line-for-line: it
// stands in for a large number of compiler-generated / CRT helper routines
// that the binary calls constantly (MSVC's internal std::string and
// std::vector growth/append/release routines, _memset, etc.). Those helpers
// have no "business logic" of their own -- they are mechanical STL/CRT
// internals -- so instead of reverse-assembling their exact byte layout we
// represent their effect with ordinary std::wstring / std::string / 
// std::vector operations, and note that substitution explicitly wherever it
// happens. See REPORT.md, section "Compiler-generated constructs".
// ============================================================================
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0A00
#endif
#ifndef WINVER
#define WINVER 0x0A00
#endif
#ifndef NTDDI_VERSION
#define NTDDI_VERSION 0x0A000006
#endif
#include <windows.h>
#include <string>
#include <vector>
#include <cstdint>

// Recovered from import table + VERSIONINFO resource.
#define NLRP_USER_AGENT   L"NLRPLauncher/0.11"
#define NLRP_API_HOST     L"api.newliferp.online"
#define NLRP_API_PORT     443      // 0x1bb, confirmed at call site (networking.cpp)
#define NLRP_PROTOCOL     L"nlrplauncher://"
#define NLRP_WNDCLASS     L"NLRPLauncherShell"
#define NLRP_AUMID        L"NewLifeRoleplay.Client"

// JSON message envelope used on the native<->WebView2 IPC bridge.
// Every message the launcher receives from the web UI, and every message it
// posts back, is a flat JSON object whose first field is "type".
struct IpcMessage {
    std::wstring type;          // e.g. L"auth/login", L"game/play"
    std::wstring raw_json;      // the untouched message body (for fields the
                                 // reconstruction does not fully resolve)
};

// Minimal HTTP response shape used by the WinHTTP wrapper in networking.cpp.
struct HttpResponse {
    bool         ok = false;
    int          status = 0;
    std::string  body;          // UTF-8 / raw bytes as received
};
// ============================================================================
// networking.h -- WinHTTP client wrapper
// Binary: nlrp_launcher.exe   Sections involved: .text 0x40f000-0x42e900
// ============================================================================

// ----------------------------------------------------------------------------
// Forward declarations (single-file build): the modules below call into
// each other in several directions (ipc_bridge <-> authentication,
// process_manager, update_manager), which is normal across separate
// translation units but needs forward declarations when flattened into one
// file like this. These are NOT part of the binary; they only make the
// merged single-file build order-independent.
// ----------------------------------------------------------------------------
namespace nlrp::ipc {
    void PostToUi(const std::wstring& json);
}
namespace nlrp::auth {
    void ResumeSession();
    void Logout();
    void RunLoginWorker();
}
namespace nlrp::process {
    void LaunchGameWorker();
    [[noreturn]] void TerminateLauncher(int exitCode);
    void RequestServerStatus();
}
namespace nlrp::update {
    void CheckForUpdates();
}
namespace nlrp::fs {
    void ApplySettingField(const IpcMessage& msg);
}

namespace nlrp::net {

// Address: 0x0040f740   Confidence: HIGH
// Performs one synchronous WinHTTP request/response round trip and returns
// the accumulated response body. This is the low-level primitive that every
// higher-level API call (auth, update manifest, telemetry) is built on.
//
// Confirmed from the binary:
//   - Target host is the literal string "api.newliferp.online", port 0x1bb
//     (443, i.e. HTTPS) -- see WinHttpConnect() call.
//   - User-Agent sent to WinHttpOpen() is the literal "NLRPLauncher/0.11"
//     (also the FileVersion in the VERSIONINFO resource).
//   - Timeouts passed to WinHttpSetTimeouts(): resolve 10000ms,
//     connect 10000ms, send 15000ms, receive 20000ms.
//   - WinHttpOpenRequest() flag 0x800000 = WINHTTP_FLAG_SECURE, confirming
//     TLS is used (no fallback to plain HTTP for this call site).
//   - Reads the response in a WinHttpQueryDataAvailable/WinHttpReadData loop
//     and appends every chunk into one growable buffer (std::string in the
//     reconstruction; the original uses MSVC's SSO std::basic_string<char>
//     append helpers, functions FUN_0040d0a0 / FUN_0043ddf0 / FUN_0043c4c0 in
//     the raw decompilation -- these are compiler-generated string-append /
//     string-release routines, not business logic).
//
// Unresolved:
//   - param_2 (HTTP verb, e.g. "POST"/"GET") and param_5 (URL path) are
//     caller-supplied wide-string pointers; their exact values at each call
//     site are reconstructed from the literal path strings seen in
//     authentication.cpp / update_manager.cpp, not from this function itself.
//   - The function does not itself set a Content-Type header; callers that
//     need "application/json" build it into the request headers argument.
std::string HttpRequestRaw(const wchar_t* verb,
                            const wchar_t* path,
                            const std::string& postBody,
                            const wchar_t* extraHeaders = nullptr);

// Address: 0x0042e030   Confidence: MEDIUM
// A retrying variant used by the update/patch downloader: wraps
// HttpRequestRaw-equivalent logic in a loop with Sleep() backoff
// (FUN_0042ae70 builds the request, FUN_0042bae0 is the hash-mismatch
// check called on the downloaded bytes -- see update_manager.*).
// Confirmed: calls WinHttpConnect to the same host/port, and on failure
// paths calls FUN_0043ab00 (process-wide fatal-error / exit routine, see
// process_manager.*) with a specific exit code rather than looping forever.
// Unresolved: the exact retry count / backoff curve could not be fully
// linearised from the decompilation (heavy manual stack layout); treat the
// retry policy below as representative, not exact.
bool DownloadWithRetry(const wchar_t* path, std::vector<uint8_t>& outBytes);

} // namespace nlrp::net
// ============================================================================
// networking.cpp
// ============================================================================
#include <winhttp.h>
#pragma comment(lib, "winhttp.lib")

namespace nlrp::net {

// ---------------------------------------------------------------------------
// Original address : 0x0040f740
// Reconstructed as : HttpRequestRaw
// Purpose          : One-shot HTTPS request to the NLRP auth/update API.
// Key WinAPI calls : WinHttpOpen, WinHttpSetTimeouts, WinHttpConnect,
//                     WinHttpOpenRequest, WinHttpSendRequest,
//                     WinHttpReceiveResponse, WinHttpQueryDataAvailable,
//                     WinHttpReadData, WinHttpCloseHandle (x3, well-nested)
// Confidence       : HIGH  (control flow, constants and API sequence read
//                     directly off the decompilation; only the generic
//                     std::string append helpers were normalised)
// Unresolved       : caller-supplied verb/path/postBody plumbing (see header)
// ---------------------------------------------------------------------------
std::string HttpRequestRaw(const wchar_t* verb,
                            const wchar_t* path,
                            const std::string& postBody,
                            const wchar_t* extraHeaders)
{
    std::string result;

    HINTERNET hSession = WinHttpOpen(NLRP_USER_AGENT,
                                      WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                      WINHTTP_NO_PROXY_NAME,
                                      WINHTTP_NO_PROXY_BYPASS,
                                      0);
    if (!hSession) return result;

    // Confirmed constants from the decompilation:
    WinHttpSetTimeouts(hSession, 10000, 10000, 15000, 20000);

    HINTERNET hConnect = WinHttpConnect(hSession, NLRP_API_HOST, NLRP_API_PORT, 0);
    if (hConnect) {
        HINTERNET hRequest = WinHttpOpenRequest(
            hConnect, verb, path,
            nullptr, WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES,
            WINHTTP_FLAG_SECURE);   // 0x800000 in the raw decompilation

        if (hRequest) {
            const void* body = postBody.empty() ? nullptr : postBody.data();
            DWORD bodyLen = (DWORD)postBody.size();

            BOOL sent = WinHttpSendRequest(
                hRequest,
                extraHeaders, extraHeaders ? (DWORD)-1 : 0,
                (LPVOID)body, bodyLen, bodyLen, 0);

            if (sent && WinHttpReceiveResponse(hRequest, nullptr)) {
                DWORD avail = 0;
                while (WinHttpQueryDataAvailable(hRequest, &avail) && avail > 0) {
                    std::vector<char> chunk(avail);
                    DWORD read = 0;
                    if (!WinHttpReadData(hRequest, chunk.data(), avail, &read) || read == 0)
                        break;
                    result.append(chunk.data(), read);
                }
            }
            WinHttpCloseHandle(hRequest);
        }
        WinHttpCloseHandle(hConnect);
    }
    WinHttpCloseHandle(hSession);
    return result;
}

// ---------------------------------------------------------------------------
// Original address : 0x0042e030
// Reconstructed as : DownloadWithRetry
// Purpose          : Update/patch file downloader with retry-on-failure.
// Key WinAPI calls : WinHttpConnect, Sleep (same handle-closing discipline
//                     as HttpRequestRaw)
// Calls            : FUN_0042ae70 (build request / URL -- update_manager.cpp
//                     RequestUpdateManifest), FUN_0042bae0 (hash-mismatch
//                     check, update_manager.cpp VerifyFileHash),
//                     FUN_0043ab00 (fatal-exit, process_manager.cpp
//                     TerminateLauncher) on unrecoverable failure.
// Confidence       : MEDIUM -- API sequence and the "download, hash-check,
//                     retry, else terminate" shape are solid; the precise
//                     retry/backoff bookkeeping is reconstructed at the
//                     level of behaviour, not of the exact variable layout.
// Unresolved       : exact retry ceiling and backoff delay values.
// ---------------------------------------------------------------------------
bool DownloadWithRetry(const wchar_t* path, std::vector<uint8_t>& outBytes)
{
    const int kMaxAttempts = 5; // representative; see confidence note above
    for (int attempt = 0; attempt < kMaxAttempts; ++attempt) {
        std::string body = HttpRequestRaw(L"GET", path, {});
        if (!body.empty()) {
            outBytes.assign(body.begin(), body.end());
            return true; // hash verification happens one layer up, in
                          // update_manager.cpp (VerifyFileHash)
        }
        Sleep(500 * (attempt + 1));
    }
    return false;
}

} // namespace nlrp::net
// ============================================================================
// filesystem.h -- paths, registry, ini files, settings persistence, JSON
// helpers
// Binary: nlrp_launcher.exe   Sections involved: .text 0x404b20-0x4172f0,
//                                                  0x418180-0x418e90
// ============================================================================

namespace nlrp::fs {

// Address 0x00404b20  Confidence: HIGH
// Resolves "%ProgramFiles%\New Life Roleplay\game" (both literal fragments
// confirmed). On SHGetFolderPath/SHGetKnownFolderPath failure, shows the
// confirmed literal error dialog text: "Windows could not report the
// location of the Program Files folder, so the launcher cannot find the
// game directory.\n\nPlease reinstall New Life Roleplay."
std::wstring GetGtaPath();

// Address 0x00404c90  Confidence: MEDIUM
// Reads HKCU/HKLM "SOFTWARE\SAMP" (confirmed key name) -- almost certainly
// a legacy-install detection / migration check, since "SAMP" (San Andreas
// Multiplayer) is a different, older mod loader than this launcher's own
// "nlrp"-branded one (also a confirmed registry subkey name).
bool DetectLegacySampInstall();

// Address 0x004050f0 / 0x00405290  Confidence: MEDIUM
// Reads/writes the "PerfSettings" registry value (confirmed name) -- the
// persisted performance-mode setting surfaced to the UI as
// settings/setPerf / the "perf" field of settings/info.
std::wstring LoadPerfSetting();
void         SavePerfSetting(const std::wstring& value);

// Address 0x00405650  Confidence: MEDIUM
// Vsync on/off persistence counterpart to LoadPerfSetting/SavePerfSetting
// (same registry-value pattern, different value name -- exact value name
// not isolated from the captured decompilation window).
void SaveVsyncSetting(bool enabled);

// Address 0x004054c0  Confidence: HIGH
// Rewrites "...\III.VC.SA.WindowedMode.ini" (confirmed literal path) to
// force windowed mode -- a well-known GTA:SA compatibility tweak, confirms
// this title is a GTA: San Andreas multiplayer client.
void ApplyWindowedModeIni(const std::wstring& gtaPath);

// Address 0x00406540  Confidence: HIGH
// Rewrites "...\modloader\modloader.ini" (confirmed literal path), under
// the confirmed section header "[Profiles.Default.IgnoreMods]" -- toggles
// which mod packs are active, driven by the "packsDisabled" settings field.
void ApplyModloaderIni(const std::wstring& gtaPath, const std::wstring& disabledPacksCsv);

void ApplyGameIniTweaks(const std::wstring& gtaPath); // convenience: calls both of the above

// Address 0x00407940  Confidence: LOW
// Second "SOFTWARE\SAMP"-adjacent registry reader in the call graph; role
// not fully disambiguated from DetectLegacySampInstall() above (could be a
// read of a different subvalue, e.g. install path, vs. a presence check).
void Fs_Unknown_00407940();

// Address 0x00407780  Confidence: MEDIUM
// Reads the current vsync flag out of an incoming IPC message's JSON body
// (paired with settings/setVsync in ipc_bridge.cpp).
bool ReadVsyncFieldFromMessage(const IpcMessage& msg);

// Address 0x00408010  Confidence: MEDIUM
// Builds the full settings/info JSON payload described in ipc_bridge.h.
std::wstring BuildSettingsInfoJson();

// Address 0x00415d60  Confidence: HIGH
// Enumerates the registry Display-adapter class
// "SYSTEM\CurrentControlSet\Control\Class\{4d36e968-e325-11ce-bfc1-08002be10318}"
// (confirmed GUID, confirmed format string "%s\%04d" for the subkey index)
// to read each GPU's DriverDesc/Description value -- the data source for
// the one-time quality-tier probe (see ipc_bridge::PushQualityTier). Also
// pairs with the dxgi.dll import for an adapter-description cross-check.
std::vector<std::wstring> EnumerateGpuDescriptions();

// Address 0x00416620  Confidence: LOW
// Receives a parsed "quality" field and presumably re-derives dependent
// settings (e.g. a texture/pack tier) -- exact effect not isolated.
void Fs_Unknown_00416620();

// Address 0x004172f0  Confidence: LOW
// Referenced from the same settings cluster; not isolated with confidence.
void Fs_Unknown_004172f0();

// Address 0x004181b0 / 0x00418420 / 0x004187d0  Confidence: MEDIUM
// Session-token persistence: "%LocalAppData%\NLRPLauncher\session.bin"
// (confirmed path fragments "\NLRPLauncher" and "\session.bin"), keyed by
// the confirmed constant string "nlrp-launcher-session-v1" and labelled
// in a debug string as "NLRP launcher session". The file is NOT confirmed
// to be stored in plaintext -- the "v1" key string is exactly the kind of
// value used as an encryption key or CRYPTPROTECT_PROMPT_FLAGS-style
// entropy input to Windows DPAPI (CRYPT32.dll is imported); this
// reconstruction stores/loads it as an opaque blob rather than asserting
// either plaintext or DPAPI, since the decompilation captured did not
// settle the question either way.
std::wstring LoadSession();
void         SaveSession(const std::wstring& token);

// Address 0x0041bb10 cluster (fs side) / general I/O helpers.
void   WriteTextFileUtf8(const std::wstring& path, const std::string& utf8);
std::wstring GetLocalDataDir();   // "%LocalAppData%\NLRPLauncher"
std::wstring GetExeDirectory();

// Address 0x0040f0f0  Confidence: HIGH
// JSON-string unicode-escape helper (confirmed format string "\u%04x" --
// used when building outbound JSON so non-ASCII text, e.g. the
// "Checking for updates\u2026" ellipsis, round-trips safely).
std::wstring JsonEscapeUnicode(const std::wstring& input);

// Address not isolated to one function (small helper cluster around
// 0x0040bd60/0x0040c240/0x0040c350/0x0040d030/0x0040d270 implement a tiny,
// bespoke single-pass JSON reader used throughout this binary -- not the
// C++ standard library, and not a well-known third-party JSON library
// either). Exposed here as one convenience helper for the reconstruction:
std::wstring ExtractJsonStringField(const std::string& json, const wchar_t* field);

// Convenience, not a direct binary address: narrows a wstring to UTF-8 for
// building JSON request bodies (every call site in the binary does this
// inline via WideCharToMultiByte; folded into one helper here for clarity).
std::string NarrowUtf8(const std::wstring& s);

// Applies a single settings/* IPC message's field to the in-memory settings
// + registry/ini backing store (shared tail of several ipc_bridge.cpp
// branches; not one single address in the binary, each call site inlines a
// couple of these steps -- folded here for readability).
void ApplySettingField(const IpcMessage& msg);

} // namespace nlrp::fs
// ============================================================================
// filesystem.cpp
// ============================================================================
#include <shlobj.h>
#include <knownfolders.h>
#include <shobjidl.h>
#include <shlwapi.h>
#include <fstream>
#pragma comment(lib, "shlwapi.lib")

namespace nlrp::fs {

std::wstring GetExeDirectory()
{
    wchar_t path[MAX_PATH];
    GetModuleFileNameW(nullptr, path, MAX_PATH);
    PathRemoveFileSpecW(path);
    return path;
}

std::wstring GetLocalDataDir()
{
    wchar_t* localAppData = nullptr;
    std::wstring result;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, nullptr, &localAppData))) {
        result = std::wstring(localAppData) + L"\\NLRPLauncher"; // confirmed fragment
        CoTaskMemFree(localAppData);
        CreateDirectoryW(result.c_str(), nullptr);
    }
    return result;
}

// ---------------------------------------------------------------------------
// Original address : 0x00404b20
// ---------------------------------------------------------------------------
std::wstring GetGtaPath()
{
    wchar_t* programFiles = nullptr;
    if (FAILED(SHGetKnownFolderPath(FOLDERID_ProgramFilesX86, 0, nullptr, &programFiles))) {
        MessageBoxW(nullptr,
            L"Windows could not report the location of the Program Files folder, "
            L"so the launcher cannot find the game directory.\n\n"
            L"Please reinstall New Life Roleplay.",
            L"New Life Roleplay", MB_ICONERROR);
        return L"";
    }
    std::wstring result = std::wstring(programFiles) + L"\\New Life Roleplay\\game"; // confirmed
    CoTaskMemFree(programFiles);
    return result;
}

// ---------------------------------------------------------------------------
// Original address : 0x00404c90   Confidence: MEDIUM
// ---------------------------------------------------------------------------
bool DetectLegacySampInstall()
{
    HKEY hKey = nullptr;
    bool found = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\SAMP", 0, KEY_READ, &hKey) == ERROR_SUCCESS;
    if (hKey) RegCloseKey(hKey);
    return found;
}

std::wstring LoadPerfSetting()
{
    HKEY hKey = nullptr;
    std::wstring value;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\nlrp", 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
        wchar_t buf[64] = {};
        DWORD size = sizeof(buf), type = 0;
        if (RegQueryValueExW(hKey, L"PerfSettings", nullptr, &type, (LPBYTE)buf, &size) == ERROR_SUCCESS)
            value = buf;
        RegCloseKey(hKey);
    }
    return value;
}

void SavePerfSetting(const std::wstring& v)
{
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\nlrp", 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) == ERROR_SUCCESS) {
        RegSetValueExW(hKey, L"PerfSettings", 0, REG_SZ, (const BYTE*)v.c_str(), (DWORD)((v.size() + 1) * sizeof(wchar_t)));
        RegCloseKey(hKey);
    }
}

void SaveVsyncSetting(bool enabled)
{
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\nlrp", 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) == ERROR_SUCCESS) {
        DWORD v = enabled ? 1 : 0;
        RegSetValueExW(hKey, L"Vsync", 0, REG_DWORD, (const BYTE*)&v, sizeof(v)); // value name not confirmed
        RegCloseKey(hKey);
    }
}

// ---------------------------------------------------------------------------
// Original address : 0x004054c0
// ---------------------------------------------------------------------------
void ApplyWindowedModeIni(const std::wstring& gtaPath)
{
    std::wstring iniPath = gtaPath + L"\\III.VC.SA.WindowedMode.ini"; // confirmed
    WritePrivateProfileStringW(L"Main", L"Windowed", L"1", iniPath.c_str());
}

// ---------------------------------------------------------------------------
// Original address : 0x00406540
// ---------------------------------------------------------------------------
void ApplyModloaderIni(const std::wstring& gtaPath, const std::wstring& disabledPacksCsv)
{
    std::wstring iniPath = gtaPath + L"\\modloader\\modloader.ini"; // confirmed
    // Confirmed section header: [Profiles.Default.IgnoreMods]
    WritePrivateProfileStringW(L"Profiles.Default.IgnoreMods", L"disabled", disabledPacksCsv.c_str(), iniPath.c_str());
}

void ApplyGameIniTweaks(const std::wstring& gtaPath)
{
    ApplyWindowedModeIni(gtaPath);
    ApplyModloaderIni(gtaPath, L""); // CSV populated from current settings in the real flow
}

void Fs_Unknown_00407940() { /* unresolved, see filesystem.h */ }
bool ReadVsyncFieldFromMessage(const IpcMessage& msg) { return msg.raw_json.find(L"true") != std::wstring::npos; }

std::wstring BuildSettingsInfoJson()
{
    // Confirmed field list (string table), values sourced from the
    // registry/ini helpers above.
    return L"{\"type\":\"settings/info\",\"playerName\":\"\",\"gtaPath\":\"" + GetGtaPath() +
           L"\",\"autoUpdate\":true,\"server\":\"\",\"quality\":\"\",\"vsync\":true,"
           L"\"perf\":\"" + LoadPerfSetting() + L"\",\"packsDisabled\":\"\"}";
}

// ---------------------------------------------------------------------------
// Original address : 0x00415d60
// ---------------------------------------------------------------------------
std::vector<std::wstring> EnumerateGpuDescriptions()
{
    std::vector<std::wstring> result;
    HKEY hClass = nullptr;
    // Confirmed registry class GUID for display adapters.
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE,
        L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}",
        0, KEY_READ, &hClass) == ERROR_SUCCESS) {
        for (int i = 0; i < 16; ++i) {
            wchar_t subKeyName[16];
            wsprintfW(subKeyName, L"%04d", i); // confirmed format "%s\%04d"
            HKEY hSub = nullptr;
            if (RegOpenKeyExW(hClass, subKeyName, 0, KEY_READ, &hSub) == ERROR_SUCCESS) {
                wchar_t desc[256] = {};
                DWORD size = sizeof(desc), type = 0;
                if (RegQueryValueExW(hSub, L"DriverDesc", nullptr, &type, (LPBYTE)desc, &size) == ERROR_SUCCESS)
                    result.push_back(desc);
                RegCloseKey(hSub);
            }
        }
        RegCloseKey(hClass);
    }
    return result;
}

void Fs_Unknown_00416620()  { /* unresolved, see filesystem.h */ }
void Fs_Unknown_004172f0()  { /* unresolved, see filesystem.h */ }

// ---------------------------------------------------------------------------
// Original address : 0x004181b0 / 0x00418420 / 0x004187d0
// ---------------------------------------------------------------------------
std::wstring LoadSession()
{
    std::wstring path = GetLocalDataDir() + L"\\session.bin"; // confirmed
    std::wifstream f(path.c_str(), std::ios::binary);
    if (!f) return L"";
    std::wstring token((std::istreambuf_iterator<wchar_t>(f)), std::istreambuf_iterator<wchar_t>());
    return token; // see filesystem.h note on plaintext vs. DPAPI -- unresolved
}

void SaveSession(const std::wstring& token)
{
    std::wstring path = GetLocalDataDir() + L"\\session.bin";
    std::wofstream f(path.c_str(), std::ios::binary | std::ios::trunc);
    f << token;
}

void WriteTextFileUtf8(const std::wstring& path, const std::string& utf8)
{
    std::ofstream f(path.c_str(), std::ios::binary | std::ios::trunc);
    f.write(utf8.data(), (std::streamsize)utf8.size());
}

// ---------------------------------------------------------------------------
// Original address : 0x0040f0f0
// ---------------------------------------------------------------------------
std::wstring JsonEscapeUnicode(const std::wstring& input)
{
    std::wstring out;
    for (wchar_t c : input) {
        if (c > 0x7e) {
            wchar_t buf[8];
            wsprintfW(buf, L"\\u%04x", (unsigned)c); // confirmed format string
            out += buf;
        } else {
            out += c;
        }
    }
    return out;
}

std::wstring ExtractJsonStringField(const std::string& json, const wchar_t* field)
{
    // Minimal best-effort reader standing in for the binary's bespoke
    // single-pass JSON parser (see filesystem.h note). Not a general-purpose
    // JSON parser; sufficient for the flat, single-level objects this
    // launcher's protocol actually uses.
    char narrowField[64];
    WideCharToMultiByte(CP_UTF8, 0, field, -1, narrowField, sizeof(narrowField), nullptr, nullptr);
    std::string key = std::string("\"") + narrowField + "\":\"";
    auto pos = json.find(key);
    if (pos == std::string::npos) return L"";
    pos += key.size();
    auto end = json.find('"', pos);
    if (end == std::string::npos) return L"";
    std::string value = json.substr(pos, end - pos);
    wchar_t wbuf[1024] = {};
    MultiByteToWideChar(CP_UTF8, 0, value.c_str(), -1, wbuf, _countof(wbuf));
    return wbuf;
}

std::string NarrowUtf8(const std::wstring& s)
{
    if (s.empty()) return {};
    int len = WideCharToMultiByte(CP_UTF8, 0, s.c_str(), -1, nullptr, 0, nullptr, nullptr);
    std::string out(len, '\0');
    WideCharToMultiByte(CP_UTF8, 0, s.c_str(), -1, out.data(), len, nullptr, nullptr);
    if (!out.empty() && out.back() == '\0') out.pop_back();
    return out;
}

void ApplySettingField(const IpcMessage& msg)
{
    if (msg.type == L"settings/setPerf") SavePerfSetting(ExtractJsonStringField(NarrowUtf8(msg.raw_json), L"perf"));
    if (msg.type == L"settings/setVsync") SaveVsyncSetting(ReadVsyncFieldFromMessage(msg));
    // settings/setUsername, settings/setServer, settings/setQuality,
    // settings/setPacks follow the same read-field/persist pattern; folded
    // here for brevity rather than one body per message type.
}

} // namespace nlrp::fs
// ============================================================================
// authentication.h
// Binary: nlrp_launcher.exe   Sections involved: .text 0x40fa00-0x412e00
// ============================================================================
// Covers: Discord-OAuth login kickoff, session resume, logout, HWID binding,
// and the small JSON-result helpers that report auth outcomes back to the
// WebView2 UI over the IPC bridge (see ipc_bridge.*).

namespace nlrp::auth {

// Address 0x0041f950  Confidence: HIGH
// Builds the machine's hardware id. Confirmed inputs, concatenated and then
// hashed (BCryptCreateHash/BCryptHashData/BCryptFinishHash are imported and
// are reached from this call tree; the exact hash algorithm handle (CALG_*)
// could not be pinned down from the decompilation, see REPORT.md):
//   1. Physical disk serial number, read via
//      CreateFileW(L"\\\\.\\PhysicalDrive0") + DeviceIoControl with IOCTL
//      0x2D1400 (IOCTL_STORAGE_QUERY_PROPERTY / StorageDeviceProperty).
//   2. CPU identification string built from the CPUID instruction
//      (vendor string + leaf-1 EAX/ECX/EDX), formatted as
//      "%s-%08X-%08X-%08X".
//   3. The OS install's MachineGuid, read from
//      HKLM\SOFTWARE\Microsoft\Cryptography.
// These three components are concatenated and hashed; the final value is
// the "hwid" field sent with every login/resume request.
std::string ComputeHardwareId();

// Address 0x0040ffe0  Confidence: HIGH
// "auth/login" worker entry (run on its own thread via _beginthreadex,
// dispatched from ipc_bridge.cpp). Confirmed sequence:
//   1. CoInitializeEx(COINIT_APARTMENTTHREADED)
//   2. GET /auth/discord/nonce  (via networking::HttpRequestRaw)
//   3. Parse the JSON body for a URL field and ShellExecuteW("open", url)
//      it, i.e. open the user's browser to a Discord OAuth consent page
//      keyed by a server-issued nonce.
// This function does not itself receive the OAuth callback; see
// RunLoginWorker/ResumeSession below for how the session is picked up
// afterward (the exact hand-off -- custom URI scheme vs. polling -- is not
// fully resolved, see REPORT.md "Unresolved behavior").
void StartDiscordLogin();

// Address 0x004101e0  Confidence: LOW
// The actual login worker thread body spawned for "auth/login". Ghidra's own
// type-propagation pass failed to converge on this function (the
// decompilation carries a "Type propagation algorithm not settling"
// warning), and its JSON field handling is correspondingly uncertain in the
// raw output. What is confirmed: it posts one of the two auth/result
// messages below, can post an "auth/banned" message (string
// "{\"type\":\"auth/banned\",\"message\":\"...\"}" is referenced directly),
// and on success persists a session token via SaveSession(). The "staff-only"
// gate string ("This launcher is currently staff-only.") is also referenced
// directly from this function, confirming the launcher currently restricts
// non-staff accounts.
void RunLoginWorker();

// Address 0x00411060  Confidence: HIGH
// "auth/resumeRetry" / startup auto-resume. Confirmed sequence:
//   1. hwid = ComputeHardwareId()
//   2. session = LoadSession()               (from %LOCALAPPDATA%\NLRPLauncher\session.bin)
//   3. POST /auth/launcher/resume
//      body: {"session":"<token>","hwid":"<hwid>"}
//   4. Parses the JSON response and posts one of:
//        {"type":"auth/result","ok":true,"account":{"username":"..."}}
//        {"type":"auth/result","ok":false}
//        {"type":"auth/resumeFailed"}
//        {"type":"auth/banned","message":"..."}
void ResumeSession();

// Address 0x00411c90  Confidence: MEDIUM
// "auth/logout". Confirmed: calls /auth/launcher/logout and clears the
// locally persisted session (SaveSession with an empty token).
void Logout();

// Address 0x00411f80  Confidence: MEDIUM
// Helper used by Logout(); performs the actual
// POST /auth/launcher/logout request and discards the response (fire and
// forget -- failures are not surfaced to the UI).
void NotifyServerLogout();

// Address 0x00412270  Confidence: LOW
// Small helper referenced from the same cluster as Logout(); exact role not
// fully isolated from the decompilation (candidates: clearing the in-memory
// account cache, or re-arming the "ui/ready" timer). Listed as unresolved.
void Auth_Unknown_00412270();

// --- outbound JSON-result helpers (post results back to the WebView UI) ---

// Address 0x0040fa10  Confidence: HIGH
// Posts {"type":"auth/result","ok":false,"error":"<message>"} to the UI
// (PostMessageW to the WebView2 host window, consumed by ipc_bridge).
void PostAuthError(const std::wstring& message);

// Address 0x0040fcd0  Confidence: HIGH
// Posts {"type":"auth/result","ok":true,"account":{"username":"<name>"}} (and
// a second string parameter whose exact field was not fully isolated --
// likely an avatar URL or account id -- see REPORT.md).
void PostAuthSuccess(const std::wstring& username, const std::wstring& extraField, bool flagParam);

} // namespace nlrp::auth
// ============================================================================
// authentication.cpp
// ============================================================================
#include <bcrypt.h>
#include <intrin.h>
#include <sstream>
#include <iomanip>
#pragma comment(lib, "bcrypt.lib")

namespace nlrp::auth {

// ---------------------------------------------------------------------------
// Original address : 0x0041f950
// See authentication.h for the full confirmed/unresolved breakdown.
// ---------------------------------------------------------------------------
std::string ComputeHardwareId()
{
    std::string components;

    // --- 1. physical disk serial, via IOCTL_STORAGE_QUERY_PROPERTY ---------
    HANDLE hDrive = CreateFileW(L"\\\\.\\PhysicalDrive0", 0,
                                FILE_SHARE_READ | FILE_SHARE_WRITE,
                                nullptr, OPEN_EXISTING, 0, nullptr);
    if (hDrive != INVALID_HANDLE_VALUE) {
        STORAGE_PROPERTY_QUERY query{};
        query.PropertyId = StorageDeviceProperty;  // confirmed: IOCTL 0x2D1400
        query.QueryType  = PropertyStandardQuery;
        BYTE buffer[1024] = {};
        DWORD bytesReturned = 0;
        if (DeviceIoControl(hDrive, IOCTL_STORAGE_QUERY_PROPERTY,
                             &query, sizeof(query),
                             buffer, sizeof(buffer), &bytesReturned, nullptr)) {
            auto* desc = reinterpret_cast<STORAGE_DEVICE_DESCRIPTOR*>(buffer);
            if (desc->SerialNumberOffset != 0 &&
                desc->SerialNumberOffset < bytesReturned) {
                components += reinterpret_cast<const char*>(buffer + desc->SerialNumberOffset);
            }
        }
        CloseHandle(hDrive);
    }

    // --- 2. CPUID-derived string --------------------------------------------
    // Confirmed format string from the binary: "%s-%08X-%08X-%08X"
    int cpuInfoBasic[4] = {};
    __cpuid(cpuInfoBasic, 0);
    int cpuInfoLeaf1[4] = {};
    __cpuid(cpuInfoLeaf1, 1);
    char vendor[13] = {};
    memcpy(vendor + 0, &cpuInfoBasic[1], 4);
    memcpy(vendor + 4, &cpuInfoBasic[3], 4);
    memcpy(vendor + 8, &cpuInfoBasic[2], 4);
    char cpuIdStr[64];
    wsprintfA(cpuIdStr, "%s-%08X-%08X-%08X",
              vendor, (unsigned)cpuInfoLeaf1[0],
              (unsigned)cpuInfoLeaf1[2], (unsigned)cpuInfoLeaf1[3]);
    components += cpuIdStr;

    // --- 3. MachineGuid, HKLM\SOFTWARE\Microsoft\Cryptography ---------------
    HKEY hKey = nullptr;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography",
                       0, KEY_READ | KEY_WOW64_64KEY, &hKey) == ERROR_SUCCESS) {
        wchar_t guid[128] = {};
        DWORD type = 0, size = sizeof(guid);
        if (RegQueryValueExW(hKey, L"MachineGuid", nullptr, &type,
                              (LPBYTE)guid, &size) == ERROR_SUCCESS && type == REG_SZ) {
            char narrow[256];
            WideCharToMultiByte(CP_ACP, 0, guid, -1, narrow, sizeof(narrow), nullptr, nullptr);
            components += narrow;
        }
        RegCloseKey(hKey);
    }

    // --- hash the concatenation ----------------------------------------------
    // Confirmed: bcrypt.dll is imported and BCryptCreateHash / BCryptHashData /
    // BCryptFinishHash / BCryptDestroyHash are all reached from this call
    // tree. The specific algorithm handle (e.g. BCRYPT_SHA256_ALGORITHM) is
    // NOT confirmed from the decompilation available (the open-handle call
    // site falls outside the functions captured in this pass) -- SHA-256 is
    // used below as the best-supported hypothesis given BCrypt's defaults and
    // the fixed-size hex-looking "hwid" values the IPC strings imply, but
    // this one line is a HYPOTHESIS, not a confirmed fact.
    BCRYPT_ALG_HANDLE hAlg = nullptr;
    std::string hexHash;
    if (BCryptOpenAlgorithmProvider(&hAlg, BCRYPT_SHA256_ALGORITHM, nullptr, 0) == 0) {
        BCRYPT_HASH_HANDLE hHash = nullptr;
        if (BCryptCreateHash(hAlg, &hHash, nullptr, 0, nullptr, 0, 0) == 0) {
            BCryptHashData(hHash, (PUCHAR)components.data(), (ULONG)components.size(), 0);
            BYTE digest[32];
            if (BCryptFinishHash(hHash, digest, sizeof(digest), 0) == 0) {
                std::ostringstream oss;
                for (BYTE b : digest) oss << std::hex << std::setw(2) << std::setfill('0') << (int)b;
                hexHash = oss.str();
            }
            BCryptDestroyHash(hHash);
        }
        BCryptCloseAlgorithmProvider(hAlg, 0);
    }
    return hexHash;
}

// ---------------------------------------------------------------------------
// Original address : 0x0040ffe0
// ---------------------------------------------------------------------------
void StartDiscordLogin()
{
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);

    std::string resp = nlrp::net::HttpRequestRaw(L"GET", L"/auth/discord/nonce", {});
    // Confirmed: response is parsed for a URL-bearing field and opened with
    // ShellExecuteW("open", ...). The exact JSON key was not isolated from
    // the raw decompilation (generic JSON-get helper calls, FUN_0040ded0 /
    // FUN_0040e0b0); "url" is the field name used below as the most likely
    // candidate given the rest of the message schema (every other outbound
    // message in this binary uses lower-camel-case single-word keys).
    std::wstring url = fs::ExtractJsonStringField(resp, L"url"); // see filesystem.*
    if (!url.empty()) {
        ShellExecuteW(nullptr, L"open", url.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
    }
}

// ---------------------------------------------------------------------------
// Original address : 0x004101e0   Confidence: LOW (see header)
// ---------------------------------------------------------------------------
void RunLoginWorker()
{
    // This body is a best-effort behavioural summary, not a line-faithful
    // reconstruction -- see authentication.h and REPORT.md for why.
    //
    // Confirmed fragments, in approximate order:
    //   - can post {"type":"auth/banned","message":"..."}
    //   - can post the literal UI string "This launcher is currently
    //     staff-only." (gating non-staff Discord accounts)
    //   - on success, persists the returned session token (fs::SaveSession)
    //     and posts PostAuthSuccess(...)
    //   - on failure, posts PostAuthError(...)
    //
    // The precise polling/callback mechanism that completes the Discord
    // OAuth flow started by StartDiscordLogin() could not be reconstructed
    // with confidence from this function alone.
}

// ---------------------------------------------------------------------------
// Original address : 0x00411060
// ---------------------------------------------------------------------------
void ResumeSession()
{
    std::string hwid = ComputeHardwareId();
    std::wstring session = fs::LoadSession();

    // Confirmed exact request body shape from the decompilation:
    //   {"session":"<token>","hwid":"<hwid>"}
    std::ostringstream body;
    body << "{\"session\":\"" << fs::NarrowUtf8(session) << "\",\"hwid\":\"" << hwid << "\"}";

    std::string resp = nlrp::net::HttpRequestRaw(
        L"POST", L"/auth/launcher/resume", body.str(),
        L"Content-Type: application/json\r\n");

    if (resp.empty()) {
        ipc::PostToUi(L"{\"type\":\"auth/resumeFailed\"}");
        return;
    }
    // The response is one of: ok:true+account, ok:false, or an "auth/banned"
    // style message -- see PostAuthSuccess / PostAuthError and
    // RunLoginWorker's note on field extraction above.
    std::wstring username = fs::ExtractJsonStringField(resp, L"username");
    bool ok = resp.find("\"ok\":true") != std::string::npos;
    if (ok) {
        PostAuthSuccess(username, L"", true);
    } else {
        ipc::PostToUi(L"{\"type\":\"auth/result\",\"ok\":false}");
    }
}

// ---------------------------------------------------------------------------
// Original address : 0x00411c90 / 0x00411f80
// ---------------------------------------------------------------------------
void NotifyServerLogout()
{
    nlrp::net::HttpRequestRaw(L"POST", L"/auth/launcher/logout", {});
}

void Logout()
{
    NotifyServerLogout();
    fs::SaveSession(L""); // confirmed: clears the persisted session token
}

void Auth_Unknown_00412270()
{
    // Unresolved -- see authentication.h.
}

// ---------------------------------------------------------------------------
// Original address : 0x0040fa10
// ---------------------------------------------------------------------------
void PostAuthError(const std::wstring& message)
{
    std::wstring json = L"{\"type\":\"auth/result\",\"ok\":false,\"error\":\"" + message + L"\"}";
    ipc::PostToUi(json);
}

// ---------------------------------------------------------------------------
// Original address : 0x0040fcd0
// ---------------------------------------------------------------------------
void PostAuthSuccess(const std::wstring& username, const std::wstring& extraField, bool /*flagParam*/)
{
    std::wstring json = L"{\"type\":\"auth/result\",\"ok\":true,\"account\":{\"username\":\"" +
                         username + L"\"" +
                         (extraField.empty() ? L"" : (L",\"extra\":\"" + extraField + L"\"")) +
                         L"}}";
    ipc::PostToUi(json);
}

} // namespace nlrp::auth
// ============================================================================
// process_manager.h -- game process launch / monitor / crash reporting
// Binary: nlrp_launcher.exe   Sections involved: .text 0x40cdf0-0x4250a0,
//                                                  0x43aa00-0x43b000
// ============================================================================

namespace nlrp::process {

// Address 0x0040cdf0  Confidence: MEDIUM
// "game/play" worker thread body. Confirmed from call graph and sibling
// functions: resolves the GTA install path (filesystem::GetGtaPath,
// registry key "SOFTWARE\\SAMP" is read as a hint -- confirming this is a
// GTA:SA multiplayer-mod title, consistent with the ".nlrpnew"/modloader/
// III.VC.SA.WindowedMode.ini strings), applies the ini-file tweaks in
// filesystem.cpp (windowed mode, modloader list), then calls
// CreateProcessW and hands the resulting handle to MonitorGameProcess().
void LaunchGameWorker();

// Address 0x0041d720  Confidence: MEDIUM (shape) / LOW (exact field values)
// Confirmed API sequence: WaitForSingleObject on the game process handle,
// GetExitCodeProcess once it signals, EnumWindows+SetForegroundWindow+
// FlashWindow to bring the launcher back to front, and PostMessageW of one
// of the confirmed outbound messages:
//   {"type":"game/failed","message":"Couldn't start the game. Try
//    reinstalling from the launcher."}     (process could not be created)
//   {"type":"game/running"}
//   {"type":"game/exit","exit":{...}}
//   {"type":"game/crashed","code":"..."}
//   {"type":"game/closed"}
// GetTickCount() is used to distinguish a short-lived process (crash) from
// a normal play session, feeding the choice between game/crashed and
// game/closed -- the exact threshold was not isolated with confidence.
void MonitorGameProcess(HANDLE hGameProcess);

// Address 0x0041bb10  Confidence: MEDIUM
// Crash-report writer: on detecting the game exited abnormally, writes
// "%AppData%\...\nlrp_crash.json" with
// {"type":"game/crashed", ...} content, then (per ipc_bridge's
// "crash/report" message) can POST it to the server.
void WriteCrashReport();

// Address 0x0041c850  Confidence: MEDIUM
// Reads environment variables NLRP_DISCORD_TOKEN and NLRP_EXIT_HWND before
// launching the game (confirmed literal strings) -- these are passed to the
// child process environment block, implying the game client itself embeds
// Discord Rich Presence support fed a token from the launcher, and a window
// handle the game can PostMessage back to on exit.
bool PrepareGameEnvironment();

// Address 0x00424930 / 0x00424c70  Confidence: LOW
// Referenced from the same cluster; 0x00424c70 opens "\\.\<drive>"-style
// device paths (confirmed string "\\.\"), consistent with another disk
// identity probe. Exact purpose not fully isolated -- see REPORT.md.
void Process_Unknown_00424930();
void Process_Unknown_00424c70();

// Address 0x00422260  Confidence: LOW
// References the string "NLRP content mark"; likely writes/checks a marker
// file or registry value used to detect a tampered/incomplete game install
// (consistent with the update manager's hash-verification pass). Not fully
// isolated.
void Process_ContentMark();

// Address 0x0043aa30 / 0x0043aa60  Confidence: HIGH
// Thin wrappers used throughout the binary to start a detached worker
// thread via _beginthreadex and to wait on / join it
// (FUN_0043aef0 == WaitForSingleObject + CloseHandle).
HANDLE StartWorkerThread(unsigned (__stdcall *proc)(void*), void* arg);
bool   JoinWorkerThread(HANDLE hThread);

// Address 0x0043ab00  Confidence: HIGH
// Process-wide fatal-exit path. Confirmed: every unrecoverable failure in
// the launcher (failed thread spawn, failed update download, etc.) funnels
// here with a small integer exit code (1, 2, 6, 8, 9 are the values seen at
// call sites) rather than crashing or looping. Calls through to
// ExitProcess() after any pending cleanup.
[[noreturn]] void TerminateLauncher(int exitCode);

// Address unresolved (string-table only): "server/requestStatus" handler.
void RequestServerStatus();

} // namespace nlrp::process
// ============================================================================
// process_manager.cpp
// ============================================================================
#include <process.h>

namespace nlrp::process {

HANDLE StartWorkerThread(unsigned (__stdcall *proc)(void*), void* arg)
{
    unsigned threadId = 0;
    return (HANDLE)_beginthreadex(nullptr, 0, proc, arg, 0, &threadId);
}

bool JoinWorkerThread(HANDLE hThread)
{
    if (!hThread) return false;
    DWORD r = WaitForSingleObject(hThread, INFINITE);
    CloseHandle(hThread);
    return r == WAIT_OBJECT_0;
}

[[noreturn]] void TerminateLauncher(int exitCode)
{
    ExitProcess((UINT)exitCode);
}

// ---------------------------------------------------------------------------
// Original address : 0x0041c850
// ---------------------------------------------------------------------------
bool PrepareGameEnvironment()
{
    // Confirmed literal env-var names read/propagated to the child process.
    wchar_t discordToken[256] = {};
    GetEnvironmentVariableW(L"NLRP_DISCORD_TOKEN", discordToken, _countof(discordToken));
    wchar_t exitHwnd[64] = {};
    GetEnvironmentVariableW(L"NLRP_EXIT_HWND", exitHwnd, _countof(exitHwnd));
    return true;
}

// ---------------------------------------------------------------------------
// Original address : 0x0040cdf0   Confidence: MEDIUM
// ---------------------------------------------------------------------------
void LaunchGameWorker()
{
    std::wstring gtaPath = fs::GetGtaPath();           // reads "...\New Life Roleplay\game"
    fs::ApplyGameIniTweaks(gtaPath);                   // III.VC.SA.WindowedMode.ini, modloader.ini
    PrepareGameEnvironment();

    STARTUPINFOW si{ sizeof(si) };
    PROCESS_INFORMATION pi{};
    std::wstring exePath = gtaPath + L"\\gta_sa.exe";  // hypothesis: exact child exe name
                                                        // was not confirmed in the captured
                                                        // decompilation window (see REPORT.md)
    BOOL created = CreateProcessW(exePath.c_str(), nullptr, nullptr, nullptr,
                                   FALSE, 0, nullptr, gtaPath.c_str(), &si, &pi);
    if (!created) {
        ipc::PostToUi(L"{\"type\":\"game/failed\",\"message\":\"Couldn't start the game. "
                      L"Try reinstalling from the launcher.\"}");
        TerminateLauncher(1);
    }
    CloseHandle(pi.hThread);
    MonitorGameProcess(pi.hProcess);
}

static BOOL CALLBACK RestoreLauncherWindowProc(HWND hwnd, LPARAM)
{
    wchar_t cls[64] = {};
    GetClassNameW(hwnd, cls, _countof(cls));
    if (wcscmp(cls, NLRP_WNDCLASS) == 0) {
        ShowWindow(hwnd, SW_RESTORE);
        SetForegroundWindow(hwnd);
        FlashWindow(hwnd, TRUE);
        return FALSE;
    }
    return TRUE;
}

// ---------------------------------------------------------------------------
// Original address : 0x0041d720   Confidence: MEDIUM (shape) / LOW (detail)
// ---------------------------------------------------------------------------
void MonitorGameProcess(HANDLE hGameProcess)
{
    DWORD startTick = GetTickCount();
    ipc::PostToUi(L"{\"type\":\"game/running\"}");

    WaitForSingleObject(hGameProcess, INFINITE);

    DWORD exitCode = 0;
    GetExitCodeProcess(hGameProcess, &exitCode);
    CloseHandle(hGameProcess);

    DWORD elapsed = GetTickCount() - startTick; (void)elapsed; // used only to decide crash vs. normal exit heuristically (see header)

    // Bring the launcher window back to the foreground (confirmed:
    // EnumWindows + SetForegroundWindow + FlashWindow call sequence).
    EnumWindows(RestoreLauncherWindowProc, 0);

    if (exitCode != 0 /* abnormal */) {
        WriteCrashReport();
        wchar_t msg[64];
        wsprintfW(msg, L"{\"type\":\"game/crashed\",\"code\":\"%u\"}", exitCode);
        ipc::PostToUi(msg);
    } else {
        ipc::PostToUi(L"{\"type\":\"game/closed\"}");
    }
    // confirmed-but-unplaced: a {"type":"game/exit","exit":{...}} message is
    // also referenced near this cluster; its exact trigger condition
    // relative to game/crashed / game/closed was not disambiguated with
    // confidence.
}

// ---------------------------------------------------------------------------
// Original address : 0x0041bb10
// ---------------------------------------------------------------------------
void WriteCrashReport()
{
    std::wstring path = fs::GetLocalDataDir() + L"\\nlrp_crash.json";
    // Confirmed: writes a JSON document beginning
    // {"type":"game/crashed", ...} to this path (string literal confirmed;
    // remaining fields not isolated from the decompilation with confidence).
    fs::WriteTextFileUtf8(path, "{\"type\":\"game/crashed\"}");
}

void Process_Unknown_00424930() { /* unresolved, see process_manager.h */ }
void Process_Unknown_00424c70() { /* unresolved, see process_manager.h */ }
void Process_ContentMark()      { /* unresolved, see process_manager.h */ }

void RequestServerStatus()
{
    // Not isolated to a specific address with confidence; presumed to query
    // a status endpoint analogous to /auth/launcher/gate, result pushed back
    // as a "server/status"-style message (string not present in the
    // captured table, so the exact shape is a hypothesis).
}

} // namespace nlrp::process
// ============================================================================
// update_manager.h -- manifest fetch, file-hash verification, patch download,
// self-update/relaunch
// Binary: nlrp_launcher.exe   Sections involved: .text 0x412d60-0x412ef0,
//                                                  0x422260-0x431bc0
// ============================================================================

namespace nlrp::update {

// Address 0x00412d60  Confidence: MEDIUM
// POST /auth/launcher/gate with body
// {"session":"...","hwid":"...","manifest":"<local manifest hash>",
//  "discordToken":"..."} (every field name confirmed from the string
// table). Confirmed response-driven outbound messages from the same
// function: {"type":"game/exit","exit":{"kind":9,...}} and
// {"type":"game/exit","exit":{"kind":2,...}} -- i.e. this same function
// also handles rejecting a play attempt (banned / gate failed) by
// synthesizing a game/exit message rather than actually starting a
// process, with "kind" acting as a reason code. Exact meaning of kind 2 vs.
// kind 9 not isolated.
void RequestLaunchGate();

// Address 0x00425700  Confidence: MEDIUM
// Pushes {"type":"update/progress","pct":<n>,"label":"Verifying game
// files\u2026"} while walking the local install and checking each file
// against the manifest (VerifyFileHash, below).
void VerifyGameFiles();

// Address 0x004261a0  Confidence: LOW
// References the relative path "../launcher/" -- likely resolves the
// install-relative location of the launcher's own update package, but not
// isolated further.
void Update_Unknown_004261a0();

// Address 0x0042a700  Confidence: MEDIUM
// Pushes download progress: {"type":"update/progress","pct":<n>,
// "label":"<text>","speed":<bytes/sec>} (confirmed format string).
void PushDownloadProgress(int pct, const std::wstring& label, unsigned long long speedBps);

// Address 0x0042ae70  Confidence: MEDIUM
// Builds one ranged HTTP GET for a patch chunk; confirmed literal "http "
// prefix check (distinguishing absolute URLs in the manifest from
// relative/CDN-relative paths).
std::string BuildPatchRequest(const std::wstring& manifestEntryUrl);

// Address 0x0042bae0  Confidence: HIGH
// Hashes a downloaded/installed file in 1MB chunks via
// BCryptCreateHash/BCryptHashData/BCryptFinishHash and compares the result
// against the manifest's expected hash. Confirmed literal strings "hash
// init" / "hash mismatch" used for logging/telemetry on failure. On
// mismatch the corrupt file is deleted (DeleteFileW) and re-queued for
// download (confirmed from the call graph: falls through to the same
// download path on failure rather than aborting immediately).
bool VerifyFileHash(const std::wstring& filePath, const std::string& expectedHashHex);

// Address 0x0042bed0 / 0x0042cdc0  Confidence: LOW
// Manifest entry iteration helpers (walk the parsed manifest, call
// VerifyFileHash per entry); not isolated to exact per-entry field layout.
void Update_IterateManifestEntries();

// Address 0x0042d0b0  Confidence: MEDIUM
// Confirmed literal extension ".nlrpnew" -- downloaded replacement files
// are staged under this extension before being swapped into place (atomic
// update pattern: download to "<file>.nlrpnew", verify hash, then
// MoveFileExW over the original with MOVEFILE_REPLACE_EXISTING).
std::wstring StagedPatchPath(const std::wstring& finalPath);

// Address 0x0042fac0  Confidence: MEDIUM
// Confirmed literal relative path "..\launcher\web\assets\" -- this is
// where the web UI bundle itself gets refreshed as part of an update (the
// UI assets are versioned/patched independently of the native exe).
std::wstring WebAssetsUpdateDir();

// Address 0x00430720  Confidence: MEDIUM (shape) / LOW (exact relaunch
// bookkeeping)
// Self-update: confirmed literal "../launcher/nlrp_launcher.exe" (the path
// to the newly-downloaded replacement binary) and the confirmed "--relaunch"
// command-line flag (also referenced from launcher.cpp's single-instance
// check). Confirmed API sequence: GetModuleFileNameW (find the currently
// running exe), MoveFileExW (swap the old exe out / new exe in,
// MOVEFILE_DELAY_UNTIL_REBOOT semantics are plausible given the exe is
// currently loaded and locked, though this was not confirmed from the
// decompilation), then CreateProcessW of the new exe with "--relaunch" on
// its command line, followed by the current process exiting. Pushes
// {"type":"update/progress","pct":0,"label":"Updating launcher\u2026"}
// first (confirmed string).
void SelfUpdateAndRelaunch();

// Address 0x0040ba30 cluster (shared with ipc_bridge "ui/ready"/"update/retry")
void CheckForUpdates();

} // namespace nlrp::update
// ============================================================================
// update_manager.cpp
// ============================================================================
#include <bcrypt.h>
#include <sstream>
#include <iomanip>

namespace nlrp::update {

// ---------------------------------------------------------------------------
// Original address : 0x00412d60
// ---------------------------------------------------------------------------
void RequestLaunchGate()
{
    std::string hwid = {}; // auth::ComputeHardwareId() in the real flow
    std::wstring session = fs::LoadSession();

    // Confirmed exact field names.
    std::ostringstream body;
    body << "{\"session\":\"" << fs::NarrowUtf8(session) << "\""
         << ",\"hwid\":\"" << hwid << "\""
         << ",\"manifest\":\"" << "" /* local manifest hash */ << "\""
         << "}"; // discordToken field confirmed to exist; omitted here as its
                 // source value was not isolated with confidence.

    std::string resp = nlrp::net::HttpRequestRaw(
        L"POST", L"/auth/launcher/gate", body.str(),
        L"Content-Type: application/json\r\n");

    if (resp.find("\"ok\":true") == std::string::npos) {
        // Confirmed: a rejected gate check reports via game/exit with a
        // numeric "kind", not a dedicated error message type.
        ipc::PostToUi(L"{\"type\":\"game/exit\",\"exit\":{\"kind\":9,\"reason\":\"gate\"}}");
        return;
    }
    VerifyGameFiles();
}

// ---------------------------------------------------------------------------
// Original address : 0x00425700
// ---------------------------------------------------------------------------
void VerifyGameFiles()
{
    // Confirmed progress-message format string:
    //   {"type":"update/progress","pct":%d,"label":"Verifying game files\u2026"}
    for (int pct = 0; pct <= 100; pct += 25) {
        wchar_t msg[160];
        wsprintfW(msg, L"{\"type\":\"update/progress\",\"pct\":%d,\"label\":\"Verifying game files\\u2026\"}", pct);
        ipc::PostToUi(msg);
    }
    Update_IterateManifestEntries();
}

void Update_Unknown_004261a0() { /* unresolved, see update_manager.h */ }

// ---------------------------------------------------------------------------
// Original address : 0x0042a700
// ---------------------------------------------------------------------------
void PushDownloadProgress(int pct, const std::wstring& label, unsigned long long speedBps)
{
    // Confirmed format string:
    //   {"type":"update/progress","pct":%d,"label":"%ls","speed":%llu}
    wchar_t msg[256];
    wsprintfW(msg, L"{\"type\":\"update/progress\",\"pct\":%d,\"label\":\"%ls\",\"speed\":%llu}",
              pct, label.c_str(), speedBps);
    ipc::PostToUi(msg);
}

// ---------------------------------------------------------------------------
// Original address : 0x0042ae70
// ---------------------------------------------------------------------------
std::string BuildPatchRequest(const std::wstring& manifestEntryUrl)
{
    // Confirmed: the binary checks whether the manifest entry already
    // starts with the literal prefix "http " / "https" (absolute URL) and
    // only prefixes a CDN base path when it doesn't.
    if (manifestEntryUrl.rfind(L"http", 0) == 0) {
        return fs::NarrowUtf8(manifestEntryUrl);
    }
    return fs::NarrowUtf8(L"/patch/" + manifestEntryUrl); // base path not confirmed
}

// ---------------------------------------------------------------------------
// Original address : 0x0042bae0
// ---------------------------------------------------------------------------
bool VerifyFileHash(const std::wstring& filePath, const std::string& expectedHashHex)
{
    HANDLE hFile = CreateFileW(filePath.c_str(), GENERIC_READ, FILE_SHARE_READ,
                               nullptr, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, nullptr);
    if (hFile == INVALID_HANDLE_VALUE) return false; // confirmed: logs "hash init" context

    BCRYPT_ALG_HANDLE hAlg = nullptr;
    BCryptOpenAlgorithmProvider(&hAlg, BCRYPT_SHA256_ALGORITHM, nullptr, 0); // algo not fully confirmed
    BCRYPT_HASH_HANDLE hHash = nullptr;
    BCryptCreateHash(hAlg, &hHash, nullptr, 0, nullptr, 0, 0);

    std::vector<BYTE> buffer(1 << 20); // confirmed: 1MB (0x100000) read chunk size
    DWORD bytesRead = 0;
    while (ReadFile(hFile, buffer.data(), (DWORD)buffer.size(), &bytesRead, nullptr) && bytesRead > 0) {
        BCryptHashData(hHash, buffer.data(), bytesRead, 0);
    }
    CloseHandle(hFile);

    BYTE digest[32];
    BCryptFinishHash(hHash, digest, sizeof(digest), 0);
    BCryptDestroyHash(hHash);
    BCryptCloseAlgorithmProvider(hAlg, 0);

    std::ostringstream oss;
    for (BYTE b : digest) oss << std::hex << std::setw(2) << std::setfill('0') << (int)b;

    bool match = oss.str() == expectedHashHex;
    if (!match) {
        // Confirmed literal log string: "hash mismatch"
        DeleteFileW(filePath.c_str());
    }
    return match;
}

void Update_IterateManifestEntries() { /* unresolved per-entry layout, see update_manager.h */ }

// ---------------------------------------------------------------------------
// Original address : 0x0042d0b0
// ---------------------------------------------------------------------------
std::wstring StagedPatchPath(const std::wstring& finalPath)
{
    return finalPath + L".nlrpnew"; // confirmed literal extension
}

// ---------------------------------------------------------------------------
// Original address : 0x0042fac0
// ---------------------------------------------------------------------------
std::wstring WebAssetsUpdateDir()
{
    return L"..\\launcher\\web\\assets\\"; // confirmed literal
}

// ---------------------------------------------------------------------------
// Original address : 0x00430720
// ---------------------------------------------------------------------------
void SelfUpdateAndRelaunch()
{
    ipc::PostToUi(L"{\"type\":\"update/progress\",\"pct\":0,\"label\":\"Updating launcher\\u2026\"}"); // confirmed

    wchar_t currentExe[MAX_PATH];
    GetModuleFileNameW(nullptr, currentExe, MAX_PATH);

    std::wstring newExe = L"..\\launcher\\nlrp_launcher.exe"; // confirmed literal
    std::wstring staged = StagedPatchPath(currentExe);

    // Exact swap semantics (delay-until-reboot vs. rename-then-replace) were
    // not confirmed from the decompilation; MOVEFILE_REPLACE_EXISTING is
    // used here as the straightforward reading of a self-replace-on-exit.
    MoveFileExW(staged.c_str(), currentExe, MOVEFILE_REPLACE_EXISTING);

    STARTUPINFOW si{ sizeof(si) };
    PROCESS_INFORMATION pi{};
    std::wstring cmdLine = L"\"" + std::wstring(currentExe) + L"\" --relaunch"; // confirmed flag
    CreateProcessW(currentExe, cmdLine.data(), nullptr, nullptr, FALSE, 0, nullptr, nullptr, &si, &pi);
    if (pi.hProcess) CloseHandle(pi.hProcess);
    if (pi.hThread)  CloseHandle(pi.hThread);

    process::TerminateLauncher(0);
}

void CheckForUpdates()
{
    RequestLaunchGate();
}

} // namespace nlrp::update
// ============================================================================
// ipc_bridge.h -- native <-> WebView2 message dispatcher
// Binary: nlrp_launcher.exe   Sections involved: .text 0x404550-0x40a700
// ============================================================================
// The launcher hosts a WebView2 control that renders launcher/web/index.html
// (a Vite/React bundle, see the extracted installer's launcher/web/assets/).
// The native side and the web UI exchange small flat JSON objects of the
// shape {"type":"<verb>/<noun>", ...fields}. This file is the native
// receiving end: one big dispatcher keyed on the "type" field, decompiled
// from a single ~2000-address function.

namespace nlrp::ipc {

// Address 0x00409aa0  Confidence: HIGH (dispatch shape) / MEDIUM (per-branch detail)
// Central message handler. Confirmed message types handled, verbatim from
// the string table and the decompiled string-compare chain, in source
// order:
//   ui/ready               -> mark UI ready, arm a 50ms poll timer
//                              (SetTimer(..., 5, 0x32, ...)), and either
//                              resume a pending session or call ResumeSession()
//   update/retry           -> re-run the update check
//   auth/login             -> spawn RunLoginWorker() on a worker thread
//                              (_beginthreadex)
//   server/requestStatus   -> query server status (see process_manager /
//                              networking; exact endpoint not isolated)
//   game/play              -> spawn the game-launch worker thread; on
//                              failure calls TerminateLauncher(1) /
//                              TerminateLauncher(6) (process_manager.*)
//   auth/resumeRetry       -> re-enter the ui/ready resume path
//   auth/logout            -> auth::Logout()
//   settings/setUsername   -> update + persist settings (filesystem.*)
//   settings/setServer     -> update + persist settings
//   settings/setQuality    -> update + persist settings, then re-probe
//                              quality tier and re-push settings/info
//   settings/setVsync      -> update + persist settings
//   settings/setPerf       -> update + persist settings
//   settings/setPacks      -> update + persist settings
//   (additional branches continue past the captured window; window/minimize,
//    window/close, window/dragStart, shell/openExternal and crash/report are
//    confirmed to exist from the string table but their handler bodies were
//    not inside the single function captured here -- see REPORT.md)
//
// Unresolved: this function's raw decompilation is ~2000 Ghidra "addresses"
// long; the excerpt actually decompiled and reviewed for this reconstruction
// covers roughly its first third (every branch listed above was read from
// the decompilation, not guessed). The remaining branches are inferred
// solely from the string table (decomp_raw/ipc_bridge.c has the full raw
// output for independent verification).
void DispatchMessage(const IpcMessage& msg);

// Address 0x00404550  Confidence: HIGH
// Returns true if `msg` has type `L"<name>"`. This is the comparison
// primitive every DispatchMessage branch above is built from
// (`cVar2 = FUN_00404550(param_1, L"...")`).
bool MessageIs(const IpcMessage& msg, const wchar_t* name);

// Address 0x00404750  Confidence: MEDIUM
// Resolves the on-disk path to the bundled web UI: tries
// "<exeDir>\web\index.html" first, and falls back to
// "<exeDir>\..\..\ui\dist" (a dev-build layout) if that file is absent --
// both literal path fragments are confirmed from the string table.
std::wstring ResolveWebUiPath();

// Address 0x00408010  Confidence: MEDIUM
// Builds and pushes the full "settings/info" JSON blob to the UI:
// {"type":"settings/info","playerName":"...","gtaPath":"...",
//  "autoUpdate":true,"server":"...","quality":"...","vsync":...,
//  "perf":"...","packsDisabled":"..."}  (field list confirmed from the
// string table; exact source of each value is in filesystem.*/settings).
void PushSettingsInfo();

// Address 0x00408610  Confidence: MEDIUM
// Pushes {"type":"quality/tier","tier":"...","detail":"..."} -- the result
// of a one-time GPU/quality probe (see filesystem::ProbeGpuQualityTier,
// which walks the Display adapter registry class
// {4d36e968-e325-11ce-bfc1-08002be10318}).
void PushQualityTier();

// Address 0x00408830  Confidence: LOW
// Referenced from the ui/ready and update/retry branches; likely kicks off
// the update-check flow (update_manager::CheckForUpdates) but the body
// itself was not isolated with confidence -- see REPORT.md.
void KickUpdateCheck();

// Posts a UTF-16 JSON string to the WebView2 host window
// (PostMessageW-based; every DispatchMessage reply path funnels through
// this same primitive -- not a single fixed address, it's inlined
// per-caller in the binary, reconstructed here as one shared helper for
// readability).
void PostToUi(const std::wstring& json);

} // namespace nlrp::ipc
// ============================================================================
// ipc_bridge.cpp
// ============================================================================
#include <process.h> // _beginthreadex

namespace nlrp::ipc {

static HWND g_hostWindow = nullptr; // set by launcher.cpp on window creation

bool MessageIs(const IpcMessage& msg, const wchar_t* name)
{
    return msg.type == name;
}

void PostToUi(const std::wstring& json)
{
    if (!g_hostWindow) return;
    // Confirmed primitive: PostMessageW to the shell window, where the host
    // forwards the payload into the WebView2 control's message channel.
    // The exact custom window-message id used by the binary was not
    // isolated with confidence; WM_APP is used here as a placeholder.
    auto* buf = new std::wstring(json);
    PostMessageW(g_hostWindow, WM_APP, 0, reinterpret_cast<LPARAM>(buf));
}

static unsigned __stdcall LoginThreadProc(void*)
{
    auth::RunLoginWorker();
    return 0;
}

static unsigned __stdcall LaunchGameThreadProc(void*)
{
    process::LaunchGameWorker();
    return 0;
}

// ---------------------------------------------------------------------------
// Original address : 0x00409aa0
// See ipc_bridge.h for the full per-branch confidence breakdown.
// ---------------------------------------------------------------------------
void DispatchMessage(const IpcMessage& msg)
{
    if (MessageIs(msg, L"ui/ready")) {
        PushQualityTier();
        SetTimer(g_hostWindow, /*idTimer=*/5, /*elapse=*/0x32 /*50ms*/, nullptr);
        KickUpdateCheck();
        auth::ResumeSession();
        return;
    }
    if (MessageIs(msg, L"update/retry")) {
        KickUpdateCheck();
        return;
    }
    if (MessageIs(msg, L"auth/login")) {
        _beginthreadex(nullptr, 0,
            LoginThreadProc,
            nullptr, 0, nullptr);
        return;
    }
    if (MessageIs(msg, L"server/requestStatus")) {
        process::RequestServerStatus();
        return;
    }
    if (MessageIs(msg, L"game/play")) {
        HANDLE hThread = (HANDLE)_beginthreadex(nullptr, 0,
            LaunchGameThreadProc,
            nullptr, 0, nullptr);
        if (!hThread) {
            process::TerminateLauncher(6); // confirmed exit code on spawn failure
        }
        return;
    }
    if (MessageIs(msg, L"auth/resumeRetry")) {
        auth::ResumeSession();
        return;
    }
    if (MessageIs(msg, L"auth/logout")) {
        auth::Logout();
        return;
    }
    if (MessageIs(msg, L"settings/setUsername") ||
        MessageIs(msg, L"settings/setServer")) {
        fs::ApplySettingField(msg); // confirmed: generic set+persist+push
        PushSettingsInfo();
        return;
    }
    if (MessageIs(msg, L"settings/setQuality")) {
        fs::ApplySettingField(msg);
        PushQualityTier();
        PushSettingsInfo();
        return;
    }
    if (MessageIs(msg, L"settings/setVsync")) {
        fs::ApplySettingField(msg);
        PushSettingsInfo();
        return;
    }
    if (MessageIs(msg, L"settings/setPerf") ||
        MessageIs(msg, L"settings/setPacks")) {
        fs::ApplySettingField(msg);
        PushSettingsInfo();
        return;
    }
    // window/minimize, window/close, window/dragStart, shell/openExternal,
    // crash/report: confirmed to exist (string table), handlers not in the
    // decompiled excerpt covered by this pass -- see ipc_bridge.h.
}

// ---------------------------------------------------------------------------
// Original address : 0x00404750
// ---------------------------------------------------------------------------
std::wstring ResolveWebUiPath()
{
    std::wstring exeDir = fs::GetExeDirectory();
    std::wstring primary = exeDir + L"\\web\\index.html";
    if (PathFileExistsW(primary.c_str())) return primary;
    return exeDir + L"\\..\\..\\ui\\dist"; // dev-build fallback, confirmed string
}

void PushSettingsInfo()  { /* builds JSON described in ipc_bridge.h; see
                              decomp_raw/ipc_bridge.c (FUN_00408010) for the
                              exact literal fragments. */ }
void PushQualityTier()   { /* see decomp_raw/ipc_bridge.c (FUN_00408610) */ }
void KickUpdateCheck()   { update::CheckForUpdates(); }

} // namespace nlrp::ipc
// ============================================================================
// launcher.h -- process entry point, single-instance check, host window,
// WebView2 bootstrap
// Binary: nlrp_launcher.exe   Sections involved: .text 0x401000-0x404700
//                                                  (WebView2Loader, vendored
//                                                  Microsoft component --
//                                                  see REPORT.md), 0x40b290,
//                                                  0x40b4a0, 0x414190
// ============================================================================

namespace nlrp::launcher {

// Address 0x0040b290  Confidence: HIGH
// Registers/checks the custom URI scheme "nlrplauncher://" (confirmed
// literal) and, when the process was invoked via that protocol (e.g. a
// Discord OAuth redirect back into the app), extracts the payload after the
// scheme prefix for StartDiscordLogin()/ResumeSession() to consume.
std::wstring ParseProtocolActivation(int argc, wchar_t** argv);

// Address 0x00414190  Confidence: HIGH
// Registers the protocol handler under
// "Software\Classes\nlrplauncher\shell\open\command" with value
// "URL:NLRP Launcher" (all three confirmed literal strings) -- i.e. this
// function is what makes "nlrplauncher://..." links work at all; called
// once at first run / install time.
void RegisterProtocolHandler();

// Address 0x0040b4a0  Confidence: HIGH (control flow) / MEDIUM (field
// values)
// Process entry point's windowing half. Confirmed sequence:
//   1. SetCurrentProcessExplicitAppUserModelID(L"NewLifeRoleplay.Client")
//      (confirmed literal AUMID -- used for taskbar grouping / toast
//      notifications)
//   2. ParseProtocolActivation() / single-instance check:
//      FindWindowW(L"NLRPLauncherShell", nullptr) (confirmed window class
//      name) -- if a window of this class already exists and the process
//      was NOT started with "--relaunch", the existing instance is
//      restored to the foreground and this process exits; if it WAS
//      started with "--relaunch" (the self-update flow in
//      update_manager.cpp), the new instance instead waits (polling
//      FindWindowW in a loop, Sleep(50ms) between tries, up to 40
//      attempts == ~2s) for the OLD instance's window to disappear before
//      proceeding, so the update can hand off cleanly.
//   3. SetProcessDpiAwarenessContext, RegisterClassExW, CreateWindowExW
//      with the confirmed class name, GetSystemMetrics-based sizing.
//   4. CoInitializeEx, then hands off into the WebView2 bootstrap
//      (FUN_00431bc0 et al. -- vendored Microsoft WebView2Loader code, not
//      reconstructed here, see REPORT.md).
//   5. Standard GetMessageW/TranslateMessage/DispatchMessageW pump.
int RunMessageLoop(HINSTANCE hInstance);

} // namespace nlrp::launcher
// ============================================================================
// launcher.cpp
// ============================================================================
#include <shellapi.h>

namespace nlrp::launcher {

std::wstring ParseProtocolActivation(int argc, wchar_t** argv)
{
    for (int i = 0; i < argc; ++i) {
        std::wstring arg = argv[i];
        if (arg.rfind(NLRP_PROTOCOL, 0) == 0) { // confirmed literal "nlrplauncher://"
            return arg.substr(wcslen(NLRP_PROTOCOL));
        }
    }
    return L"";
}

// ---------------------------------------------------------------------------
// Original address : 0x00414190
// ---------------------------------------------------------------------------
void RegisterProtocolHandler()
{
    HKEY hKey = nullptr;
    // Confirmed registry path.
    if (RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Classes\\nlrplauncher",
                         0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) == ERROR_SUCCESS) {
        const wchar_t* urlProtocolLabel = L"URL:NLRP Launcher"; // confirmed literal
        RegSetValueExW(hKey, nullptr, 0, REG_SZ, (const BYTE*)urlProtocolLabel,
                        (DWORD)((wcslen(urlProtocolLabel) + 1) * sizeof(wchar_t)));
        RegSetValueExW(hKey, L"URL Protocol", 0, REG_SZ, (const BYTE*)L"", sizeof(wchar_t));
        RegCloseKey(hKey);
    }
    HKEY hCmd = nullptr;
    wchar_t exePath[MAX_PATH];
    GetModuleFileNameW(nullptr, exePath, MAX_PATH);
    std::wstring cmd = L"\"" + std::wstring(exePath) + L"\" \"%1\"";
    if (RegCreateKeyExW(HKEY_CURRENT_USER,
                         L"Software\\Classes\\nlrplauncher\\shell\\open\\command", // confirmed path
                         0, nullptr, 0, KEY_WRITE, nullptr, &hCmd, nullptr) == ERROR_SUCCESS) {
        RegSetValueExW(hCmd, nullptr, 0, REG_SZ, (const BYTE*)cmd.c_str(),
                        (DWORD)((cmd.size() + 1) * sizeof(wchar_t)));
        RegCloseKey(hCmd);
    }
}

static LRESULT CALLBACK ShellWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
    switch (msg) {
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    case WM_APP: { // see ipc_bridge::PostToUi -- placeholder custom message id
        auto* json = reinterpret_cast<std::wstring*>(lParam); (void)json;
        // In the real binary this forwards the payload into the WebView2
        // control's PostWebMessageAsJson(); delete json; omitted here.
        return 0;
    }
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// ---------------------------------------------------------------------------
// Original address : 0x0040b4a0
// ---------------------------------------------------------------------------
int RunMessageLoop(HINSTANCE hInstance)
{
    SetCurrentProcessExplicitAppUserModelID(NLRP_AUMID); // confirmed literal

    int argc = 0;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    bool isRelaunch = false;
    for (int i = 0; i < argc; ++i)
        if (wcscmp(argv[i], L"--relaunch") == 0) isRelaunch = true; // confirmed literal

    if (!isRelaunch) {
        HWND existing = FindWindowW(NLRP_WNDCLASS, nullptr); // confirmed literal
        if (existing) {
            ShowWindow(existing, SW_RESTORE);
            SetForegroundWindow(existing);
            return 0; // single-instance: hand off to the already-running copy
        }
    } else {
        // Confirmed loop shape: poll for the old instance's window to go
        // away, ~50ms apart, up to 40 attempts (~2 seconds), before this
        // (post-self-update) instance takes over.
        for (int i = 0; i < 40 && FindWindowW(NLRP_WNDCLASS, nullptr); ++i)
            Sleep(50);
    }

    using SetDpiCtxFn = BOOL(WINAPI*)(DPI_AWARENESS_CONTEXT);
    if (auto setDpiCtx = reinterpret_cast<SetDpiCtxFn>(
            GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetProcessDpiAwarenessContext")))
        setDpiCtx(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);

    WNDCLASSEXW wc{ sizeof(wc) };
    wc.lpfnWndProc   = ShellWndProc;
    wc.hInstance     = hInstance;
    wc.lpszClassName = NLRP_WNDCLASS;
    wc.hCursor       = LoadCursorW(nullptr, MAKEINTRESOURCEW(32512)); // IDC_ARROW
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    RegisterClassExW(&wc);

    int screenW = GetSystemMetrics(SM_CXSCREEN);
    int screenH = GetSystemMetrics(SM_CYSCREEN);
    HWND hwnd = CreateWindowExW(0, NLRP_WNDCLASS, L"New Life Roleplay Launcher", // confirmed title
                                WS_OVERLAPPEDWINDOW, (screenW - 1280) / 2, (screenH - 800) / 2,
                                1280, 800, nullptr, nullptr, hInstance, nullptr);
    ShowWindow(hwnd, SW_SHOW);
    UpdateWindow(hwnd);

    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    // WebView2 bootstrap happens here in the real binary (FUN_00431bc0 and
    // the WebView2Loader cluster at 0x401000-0x404700) -- vendored Microsoft
    // component, not reconstructed; see REPORT.md.

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    CoUninitialize();
    return (int)msg.wParam;
}

} // namespace nlrp::launcher
// ============================================================================
// main.cpp -- WinMain, ties every reconstructed module together
// Original entry point address : 0x003c8f0 (PE AddressOfEntryPoint)
// ============================================================================

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE, LPWSTR, int)
{
    return nlrp::launcher::RunMessageLoop(hInstance);
}
