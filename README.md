# New Life Roleplay Launcher — RECONSTRUCTED SOURCE

Original launcher author: **Joseph** (New Life Roleplay).

Reverse engineering project: **NULL** & **Y**.

Decompiled from `NewLifeRoleplay-Setup.exe` v0.11 (NSIS 3 installer, SHA-256 `57f6b4c1c9073e3cf9b4c50e48687b4bdd73916aa61cc229c6ca58d80bb7cab3`).

| Path | Content | Fidelity |
|------|---------|----------|
| `launcher/web/` | React + Vite UI loaded by WebView2 (JS/CSS beautified from the minified bundle, plus images, video, fonts) | Exact build output, readable but minified names |
| `launcher/shell-decompiled/nlrp_launcher.decompiled.c` | Ghidra 12.2 pseudo-C of `nlrp_launcher.exe` (C++ / WebView2 host, 2030 functions) | RECONSTRUCTED SOURCE (raw decompile), not compilable |
| `launcher/shell-decompiled/strings.txt` | Strings from `nlrp_launcher.exe` (API hosts, registry keys, message types) | — |
| `cpp/` | C++ RECONSTRUCTED SOURCE of the launcher core (63 functions), builds with MSVC/MinGW | RECONSTRUCTED SOURCE, see `cpp/README.md` |
| `installer/` | `set-lnk-aumid.ps1` helper, installer bitmaps, Codegic certificates | Exact |

Not included: DirectX, VC++ and WebView2 redistributables, and the NSIS plugins (third-party binaries).

## cpp/decomp_raw/authentication.c

Raw Ghidra output for the launcher's authentication code. It handles Discord OAuth login against `api.newliferp.online` (`/auth/discord/nonce`, `/auth/launcher/resume`, `/auth/launcher/gate`, `/auth/launcher/logout`), computes the hardware id sent as `hwid` with each request (disk serial + CPUID + `MachineGuid`, hashed with SHA-256), stores and restores the session token in `%LOCALAPPDATA%\NLRPLauncher\session.bin`, and handles the staff-only and banned-account responses.
