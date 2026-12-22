# ============================================================================
#  set-lnk-aumid.ps1 -- stamp System.AppUserModel.ID onto a .lnk
#
#  ★WHY THIS EXISTS: Windows matches a RUNNING WINDOW to a PINNED taskbar item by
#  AppUserModelID, not by target path. A shortcut with no explicit ID gets one DERIVED from its
#  target. Our launcher declares an explicit ID (NewLifeRoleplay.Client, set in
#  launcher/shell/src/main.cpp and mirrored in III.VC.SA.WindowedMode.asi so the game window joins
#  the same group), so a shortcut still carrying the derived ID no longer matches it -- and clicking
#  the pin opens a SECOND taskbar button instead of activating the window already on screen.
#
#  ★There is no NSIS plugin for this in our toolchain (WinShell is not installed), and no way to
#  read back the derived ID to match it instead, so the shortcut has to be corrected to match the app.
#
#  Usage:  set-lnk-aumid.ps1 -Lnk <path.lnk> [-Aumid <id>]
#          set-lnk-aumid.ps1 -All            # every NLRP shortcut this user has, including the pin
# ============================================================================
param(
  [string]$Lnk,
  [string]$Aumid = "NewLifeRoleplay.Client",
  [switch]$All
)

$ErrorActionPreference = "Stop"

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;

[StructLayout(LayoutKind.Sequential, Pack = 4)]
public struct PROPERTYKEY { public Guid fmtid; public uint pid; }

[ComImport, Guid("886d8eeb-8cf2-4446-8d02-cdba1dbdcf99"),
 InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
public interface IPropertyStore {
  int GetCount(out uint c);
  int GetAt(uint i, out PROPERTYKEY k);
  int GetValue(ref PROPERTYKEY k, IntPtr pv);
  int SetValue(ref PROPERTYKEY k, IntPtr pv);
  int Commit();
}

[ComImport, Guid("0000010b-0000-0000-C000-000000000046"),
 InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
public interface IPersistFile {
  int GetClassID(out Guid pClassID);
  int IsDirty();
  int Load([MarshalAs(UnmanagedType.LPWStr)] string f, uint mode);
  int Save([MarshalAs(UnmanagedType.LPWStr)] string f, [MarshalAs(UnmanagedType.Bool)] bool remember);
  int SaveCompleted([MarshalAs(UnmanagedType.LPWStr)] string f);
  int GetCurFile([MarshalAs(UnmanagedType.LPWStr)] out string f);
}

public static class Lnk {
  [DllImport("ole32.dll")] static extern int PropVariantClear(IntPtr pv);

  // ★Build the PROPVARIANT by hand. InitPropVariantFromString is an INLINE function in
  // propvarutil.h, not a DLL export -- DllImporting it fails at runtime with "entry point not
  // found". Layout is vt(2) + 6 reserved bytes, then the union at offset 8 on both 32- and 64-bit.
  // VT_LPWSTR = 31; PropVariantClear frees the string for us.
  const ushort VT_LPWSTR = 31;
  static void InitLpwstr(IntPtr pv, string s) {
    for (int i = 0; i < 24; i++) Marshal.WriteByte(pv, i, 0);
    Marshal.WriteInt16(pv, 0, (short)VT_LPWSTR);
    Marshal.WriteIntPtr(pv, 8, Marshal.StringToCoTaskMemUni(s));
  }

  // ★The whole operation lives in C# on purpose. PowerShell cannot cast a __ComObject to an
  // interface declared via Add-Type -- it does not issue a QueryInterface, it just fails the cast.
  // Inside C# the cast IS a QueryInterface, which is exactly what a coclass like ShellLink needs.
  public static void Stamp(string path, string id) {
    Type t = Type.GetTypeFromCLSID(new Guid("00021401-0000-0000-C000-000000000046"));
    object link = Activator.CreateInstance(t);
    try {
      IPersistFile pf = (IPersistFile)link;
      pf.Load(path, 2);                       // STGM_READWRITE -- read-only would fail at Save

      IPropertyStore store = (IPropertyStore)link;
      PROPERTYKEY key = new PROPERTYKEY();
      key.fmtid = new Guid("9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3");   // PKEY_AppUserModel_ID
      key.pid   = 5;

      IntPtr pv = Marshal.AllocCoTaskMem(32);
      try {
        InitLpwstr(pv, id);
        store.SetValue(ref key, pv);
        store.Commit();
        pf.Save(path, true);
      } finally {
        PropVariantClear(pv);
        Marshal.FreeCoTaskMem(pv);
      }
    } finally {
      Marshal.ReleaseComObject(link);
    }
  }
}
'@

function Set-Aumid([string]$path, [string]$id) {
  if (-not (Test-Path -LiteralPath $path)) { return "missing" }
  try { [Lnk]::Stamp($path, $id); return "ok" } catch { return "FAILED: $($_.Exception.Message)" }
}

if ($All) {
  # ★The taskbar pin is its OWN .lnk, copied into User Pinned\TaskBar when the user pinned it --
  # fixing the Start Menu and Desktop copies does not touch it, which is why a pinned player stays
  # broken unless this folder is included.
  $targets = @(
    (Join-Path ([Environment]::GetFolderPath("Programs")) "New Life Roleplay.lnk"),
    (Join-Path ([Environment]::GetFolderPath("Desktop"))  "New Life Roleplay.lnk")
  )
  # ★ONLY the pins that point at OUR launcher. Stamping every .lnk in that folder would put our
  # AppUserModelID on other applications' pins and break THEIR taskbar grouping -- a far worse bug
  # than the one being fixed, and one the player would never connect to us.
  $pinDir = Join-Path $env:APPDATA "Microsoft\Internet Explorer\Quick Launch\User Pinned\TaskBar"
  if (Test-Path -LiteralPath $pinDir) {
    $ws = New-Object -ComObject WScript.Shell
    foreach ($f in (Get-ChildItem -LiteralPath $pinDir -Filter *.lnk -ErrorAction SilentlyContinue)) {
      try {
        $t = $ws.CreateShortcut($f.FullName).TargetPath
        if ($t -and $t -match 'nlrp_launcher\.exe$') { $targets += $f.FullName }
      } catch { }
    }
    [Runtime.InteropServices.Marshal]::ReleaseComObject($ws) | Out-Null
  }

  foreach ($t in $targets) {
    $r = Set-Aumid $t $Aumid
    "{0,-8} {1}" -f $r, $t
  }
} else {
  if (-not $Lnk) { throw "pass -Lnk <path> or -All" }
  "{0,-8} {1}" -f (Set-Aumid $Lnk $Aumid), $Lnk
}
