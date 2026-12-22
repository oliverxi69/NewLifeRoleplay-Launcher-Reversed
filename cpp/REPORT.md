# New Life Roleplay Launcher — Reverse-Engineering Report

**Target:** `NewLifeRoleplay-Setup.exe` → unpacked (NSIS/7z) → `launcher\nlrp_launcher.exe`
**Tooling:** Ghidra 12.2 (headless), auto-analysis + scripted bulk decompilation
of all 2,040 functions, cross-referenced against the binary's string table.
**Deliverable:** `NLRP_Launcher_Reconstructed.cpp` (single file, as requested),
plus `decomp_raw/*.c` (the raw, unedited Ghidra decompiler output for every
function referenced below, for independent verification) and
`FUNCTION_MAP.tsv`.

## 1. What this program is

`NewLifeRoleplay-Setup.exe` is an NSIS installer. It unpacks to:
- `launcher\nlrp_launcher.exe` — a native C++ (MSVC) Win32 app, ~620 KB,
  statically linking a vendored copy of Microsoft's **WebView2Loader** and a
  vendored open-source **Discord Rich Presence SDK** (with `rapidjson`).
- `launcher\web\` — a React/Vite web bundle rendered inside that WebView2
  control. This is the launcher's entire UI; the native exe is a thin host
  plus the pieces a browser sandbox can't do (process launch, registry,
  hashing, raw sockets).

It is a **game launcher for a GTA: San Andreas multiplayer server** ("New
Life Roleplay" — confirmed by `SOFTWARE\SAMP` registry reads, a
`III.VC.SA.WindowedMode.ini` rewrite, and a `modloader\modloader.ini`
rewrite). It authenticates players via Discord OAuth against
`api.newliferp.online`, binds sessions to a hardware ID, verifies/updates
game files against a server-side manifest, and can self-update.

## 2. Confirmed facts (high confidence, directly observable in the binary)

- **Network endpoint:** `api.newliferp.online`, port 443 (WinHTTP, TLS,
  `WINHTTP_FLAG_SECURE`), User-Agent `NLRPLauncher/0.11`.
- **Auth endpoints (literal paths in the binary):**
  `/auth/discord/nonce`, `/auth/launcher/resume`, `/auth/launcher/gate`,
  `/auth/launcher/logout`.
- **Hardware ID inputs:** physical disk serial
  (`IOCTL_STORAGE_QUERY_PROPERTY` on `\\.\PhysicalDrive0`), a CPUID-derived
  string, and the registry `MachineGuid`
  (`HKLM\SOFTWARE\Microsoft\Cryptography`). These are concatenated and
  hashed via BCrypt (algorithm confirmed imported; exact algorithm constant
  not pinned down — see §4).
- **Custom protocol:** `nlrplauncher://`, registered at
  `HKCU\Software\Classes\nlrplauncher\shell\open\command` with label
  `URL:NLRP Launcher`.
- **Single-instance + self-update hand-off:** window class
  `NLRPLauncherShell`; `--relaunch` command-line flag used by the
  self-update path to let the new binary take over from the old one.
- **Game file layout:** `%ProgramFiles%\New Life Roleplay\game`,
  `III.VC.SA.WindowedMode.ini`, `modloader\modloader.ini` (section
  `[Profiles.Default.IgnoreMods]`).
- **Update staging:** downloaded replacement files are written to
  `<file>.nlrpnew` before being swapped in; UI assets refresh under
  `..\launcher\web\assets\`.
- **File-integrity check:** SHA-256-sized (32-byte) digest over 1 MB read
  chunks via `BCryptCreateHash`/`BCryptHashData`/`BCryptFinishHash`,
  compared against a manifest hash; mismatches delete the bad file
  (confirmed strings `hash init`, `hash mismatch`).
- **GPU/quality probe:** enumerates
  `HKLM\SYSTEM\CurrentControlSet\Control\Class\{4d36e968-e325-11ce-bfc1-08002be10318}`
  (the standard Display-adapter class GUID) for each adapter's `DriverDesc`.
- **IPC protocol:** flat JSON objects `{"type":"<verb>/<noun>", ...}`
  exchanged between the web UI and native code. Confirmed message types are
  listed in `ipc_bridge.h`'s header comment and in the single-file build.

## 3. Confidence legend (used on every function in the source)

| Level | Meaning |
|---|---|
| HIGH | Control flow, constants, and API sequence read directly off a clean decompilation. |
| MEDIUM | Overall shape confirmed; one or more field names / exact constants / helper roles are my best reading of ambiguous decompiled code. |
| LOW | Ghidra itself did not fully converge on the function, or its role is inferred mainly from neighboring code / strings rather than a clean decompilation. |

## 4. Explicitly unresolved (do not treat these as fact)

- **Exact hash algorithm** used for the HWID and for file-integrity
  checking. BCrypt is confirmed imported and reached from both call trees;
  `BCRYPT_SHA256_ALGORITHM` is used in the reconstruction as the best-fit
  hypothesis (digest buffers sized 32 bytes at the relevant call sites),
  not a confirmed fact.
- **`FUN_004101e0` (the actual Discord-login worker body).** Ghidra's own
  type-propagation pass failed to converge on this function (visible in its
  raw decompilation as an explicit warning). The reconstruction documents
  only the fragments that could be confirmed independently (the
  staff-only gate string, the `auth/banned` message, success/failure
  posting) and does not claim a line-faithful body.
- **Child process executable name** in `LaunchGameWorker` — not confirmed
  in the decompiled window examined; `gta_sa.exe` is used as a placeholder
  based on the surrounding GTA:SA-specific file paths.
- **Session-file encoding** (`session.bin`) — plaintext vs. Windows DPAPI
  (`CRYPT32.dll` is imported, and a literal key-like string
  `"nlrp-launcher-session-v1"` exists) was not settled from the
  decompilation available; the reconstruction treats it as an opaque blob
  rather than asserting either.
- Several small helper functions (`Fs_Unknown_*`, `Update_Unknown_*`,
  `Process_Unknown_*`, `Auth_Unknown_00412270`) whose role could not be
  isolated with confidence — left as named stubs with a comment rather than
  invented bodies.
- The full `DispatchMessage` switch: the decompiled excerpt directly
  reviewed covers roughly the first third of a ~2,000-address function;
  branches for `window/minimize`, `window/close`, `window/dragStart`,
  `shell/openExternal`, and `crash/report` are confirmed to exist (string
  table) but their handler bodies were not individually decompiled and
  reviewed for this pass.

## 5. Deliberately NOT reconstructed line-by-line

- **WebView2Loader** (`.text` ≈ `0x401000`–`0x403fff`). This is Microsoft's
  own open-source WebView2 bootstrapper, statically linked. Rewriting known
  MIT-licensed vendor code from a decompilation would reduce accuracy
  (introducing transcription risk) without adding any information you don't
  already have from Microsoft's own published source.
- **Discord Rich Presence SDK + `rapidjson`** (`.text` ≈
  `0x431bc0`–`0x438fff`). Same reasoning — recognizable vendored
  open-source code (debug strings leak local development paths from the
  original project), not launcher-specific logic.
- Both ranges are present, unmodified, in `decomp_raw/` is not included for
  these (they add bulk without value); their presence and address ranges
  are documented here and in `FUNCTION_MAP.tsv`'s scope note instead.

## 6. Differences between the reconstruction and the original binary

- Every genuinely compiler-generated construct (MSVC `std::basic_string`
  append/release/SSO-growth helpers, stack-cookie checks, vtable-less
  closure thunks) was replaced with ordinary, equivalent C++ (`std::wstring`,
  `std::string`, `std::vector`) rather than hand-transcribed at the
  instruction level. This is noted explicitly in `common.h`'s header
  comment.
- Variable and function names are descriptive reconstructions; the binary
  itself carries none (fully stripped of symbols beyond import/export
  names).
- Registry/ini value *names* that could not be read directly from a string
  literal are marked `(value name not confirmed)` inline rather than
  guessed silently.

## 7. How to verify any specific claim yourself

`FUNCTION_MAP.tsv` lists, for every function referenced above, its original
address, confidence, and which part of the single-file build it became.
`decomp_raw/*.c` holds the literal, unedited Ghidra decompiler output for
each of those addresses, grouped by subsystem — open the matching file and
search for the `FUN_00xxxxxx` address to see exactly what the decompiler
produced before any cleanup or renaming.
