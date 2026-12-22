# C++ RECONSTRUCTED SOURCE (nlrp_launcher.exe)

Original launcher author: **Joseph** (New Life Roleplay).

Reverse engineering project: **NULL** & **Y**.

RECONSTRUCTED SOURCE of the launcher C++ source. See `REPORT.md` for method and confidence levels, `FUNCTION_MAP.tsv` for the address of each function, and `decomp_raw/` for the raw Ghidra output.

## Build (Windows, 32-bit)

```
cmake -S . -B build -A Win32
cmake --build build --config Release
```

MinGW: `i686-w64-mingw32-g++ -std=c++17 -municode -mwindows -DUNICODE -D_UNICODE NLRP_Launcher_Reconstructed.cpp -o nlrp_launcher.exe -lwinhttp -lshlwapi -lbcrypt -lcrypt32 -lole32 -luuid -lshell32 -luser32 -ladvapi32 -lgdi32 -liphlpapi -lws2_32`

## Limits

- MEDIUM/LOW items in `REPORT.md` are guesses.
- WebView2 hosting is not reconstructed, so the UI in `../launcher/web` does not load.
- The hash algorithm is SHA-256: `BCryptOpenAlgorithmProvider(..., L"SHA256", ...)` appears 4 times in the binary.
- `gta_sa.exe` and `DriverDesc` do not appear as literals in the binary and are guesses.
