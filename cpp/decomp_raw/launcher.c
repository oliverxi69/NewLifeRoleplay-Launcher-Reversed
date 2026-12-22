// ==== FUN_0040b4a0 (addr 0040b4a0, 1185 addrs) ====
 idx=98 addr=0040b4a0 name=FUN_0040b4a0 size=1185
//// CALLEES: CoInitializeEx@EXTERNAL:0000000c, CoUninitialize@EXTERNAL:0000000d, CreateWindowExW@EXTERNAL:0000002a, DeleteFileW@EXTERNAL:0000008d, DispatchMessageW@EXTERNAL:00000025, FUN_0040a3e0@0040a3e0, FUN_0040a680@0040a680, FUN_0040b290@0040b290, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_00414190@00414190, FUN_00431bc0@00431bc0, FUN_0043c4c0@0043c4c0, FUN_0043d6e0@0043d6e0, FindWindowW@EXTERNAL:00000027, GetCommandLineW@EXTERNAL:00000081, GetMessageW@EXTERNAL:0000003a, GetModuleFileNameW@EXTERNAL:00000083, GetStockObject@EXTERNAL:00000044, GetSystemMetrics@EXTERNAL:00000021, LoadCursorW@EXTERNAL:00000028, LoadImageW@EXTERNAL:0000002b, MoveFileExW@EXTERNAL:000000b3, PathFileExistsW@EXTERNAL:0000001d, RegisterClassExW@EXTERNAL:00000029, SendMessageW@EXTERNAL:00000032, SetCurrentProcessExplicitAppUserModelID@EXTERNAL:0000001e, SetForegroundWindow@EXTERNAL:0000002c, SetProcessDpiAwarenessContext@EXTERNAL:0000003d, ShowWindow@EXTERNAL:00000024, Sleep@EXTERNAL:00000084, TranslateMessage@EXTERNAL:00000026, UpdateWindow@EXTERNAL:0000002e, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0040b4a0(HINSTANCE param_1)

{
  WCHAR WVar1;
  code *pcVar2;
  HWND pHVar3;
  undefined1 (*pauVar4) [16];
  uint *puVar5;
  LPVOID pvVar6;
  BOOL BVar7;
  LPCWSTR ***ppppWVar8;
  HCURSOR pHVar9;
  HBRUSH pHVar10;
  int iVar11;
  int iVar12;
  HICON pHVar13;
  uint ****ppppuVar14;
  WCHAR *pWVar15;
  undefined4 extraout_ECX;
  HINSTANCE pHStack_2d8;
  HINSTANCE local_2d4;
  WNDCLASSEXW WStack_2d0;
  tagMSG tStack_2a0;
  LPCWSTR ***ppppWStack_284;
  uint uStack_280;
  uint ****ppppuStack_27c;
  uint uStack_278;
  undefined8 uStack_274;
  uint ****appppuStack_25c [4];
  uint *puStack_24c;
  uint uStack_248;
  LPVOID pvStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  WCHAR WStack_224;
  undefined1 auStack_222 [526];
  uint local_14;
  
  local_14 = DAT_0047a100 ^ (uint)&pHStack_2d8;
  local_2d4 = param_1;
  SetCurrentProcessExplicitAppUserModelID(L"NewLifeRoleplay.Client");
  FUN_0040b290((int *)appppuStack_25c);
  if (puStack_24c == (uint *)0x0) {
    pauVar4 = (undefined1 (*) [16])GetCommandLineW();
    pauVar4 = FUN_0043d6e0(pauVar4,(undefined1 (*) [16])L"--relaunch");
    if (pauVar4 == (undefined1 (*) [16])0x0) {
      pHVar3 = FindWindowW(L"NLRPLauncherShell",(LPCWSTR)0x0);
      if (pHVar3 != (HWND)0x0) {
        ShowWindow(pHVar3,9);
        SetForegroundWindow(pHVar3);
        goto LAB_0040b8e9;
      }
    }
    else {
      iVar11 = 0;
      do {
        pHVar3 = FindWindowW(L"NLRPLauncherShell",(LPCWSTR)0x0);
        if (pHVar3 == (HWND)0x0) break;
        Sleep(0x32);
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x28);
    }
    param_1 = pHStack_2d8;
LAB_0040b5df:
    SetProcessDpiAwarenessContext(0xfffffffc);
    FUN_00414190();
    GetModuleFileNameW((HMODULE)0x0,&WStack_224,0x104);
    uStack_234 = 0;
    pWVar15 = &WStack_224;
    pvStack_244 = (LPVOID)0x0;
    uStack_240 = 0;
    uStack_23c = 0;
    uStack_238 = 0;
    uStack_230 = 0;
    do {
      WVar1 = *pWVar15;
      pWVar15 = pWVar15 + 1;
    } while (WVar1 != L'\0');
    FUN_0040c350(&pvStack_244,(uint *)&WStack_224,(int)pWVar15 - (int)auStack_222 >> 1);
    puVar5 = FUN_0040c870(&pvStack_244,(uint *)L".old");
    ppppWStack_284 = (LPCWSTR ***)*puVar5;
    uStack_280 = puVar5[1];
    ppppuStack_27c = (uint ****)puVar5[2];
    uStack_278 = puVar5[3];
    uStack_274 = *(undefined8 *)(puVar5 + 4);
    puVar5[4] = 0;
    puVar5[5] = 7;
    *(undefined2 *)puVar5 = 0;
    if (7 < uStack_230) {
      pvVar6 = pvStack_244;
      if ((0xfff < uStack_230 * 2 + 2) &&
         (pvVar6 = *(LPVOID *)((int)pvStack_244 + -4),
         0x1f < (uint)((int)pvStack_244 + (-4 - (int)pvVar6)))) goto LAB_0040b93f;
      FUN_0043c4c0(pvVar6);
    }
    ppppWVar8 = (LPCWSTR ***)&ppppWStack_284;
    if (7 < uStack_274._4_4_) {
      ppppWVar8 = ppppWStack_284;
    }
    BVar7 = PathFileExistsW((LPCWSTR)ppppWVar8);
    if (BVar7 != 0) {
      ppppWVar8 = (LPCWSTR ***)&ppppWStack_284;
      if (7 < uStack_274._4_4_) {
        ppppWVar8 = ppppWStack_284;
      }
      BVar7 = DeleteFileW((LPCWSTR)ppppWVar8);
      if (BVar7 == 0) {
        ppppWVar8 = (LPCWSTR ***)&ppppWStack_284;
        if (7 < uStack_274._4_4_) {
          ppppWVar8 = ppppWStack_284;
        }
        MoveFileExW((LPCWSTR)ppppWVar8,(LPCWSTR)0x0,4);
      }
    }
    if (7 < uStack_274._4_4_) {
      ppppWVar8 = ppppWStack_284;
      if ((0xfff < uStack_274._4_4_ * 2 + 2) &&
         (ppppWVar8 = (LPCWSTR ***)ppppWStack_284[-1],
         0x1f < (uint)((int)ppppWStack_284 + (-4 - (int)ppppWVar8)))) goto LAB_0040b93f;
      FUN_0043c4c0(ppppWVar8);
    }
    local_2d4 = (HINSTANCE)CoInitializeEx((LPVOID)0x0,2);
    WStack_2d0.style = 0;
    WStack_2d0.cbClsExtra = 0;
    WStack_2d0.cbWndExtra = 0;
    WStack_2d0.hIcon = (HICON)0x0;
    WStack_2d0.hCursor = (HCURSOR)0x0;
    WStack_2d0.hbrBackground = (HBRUSH)0x0;
    WStack_2d0.lpszMenuName = (LPCWSTR)0x0;
    WStack_2d0.lpszClassName = (LPCWSTR)0x0;
    WStack_2d0.hIconSm = (HICON)0x0;
    WStack_2d0.cbSize = 0x30;
    WStack_2d0.lpfnWndProc = (WNDPROC)&LAB_0040ad50;
    WStack_2d0.hInstance = param_1;
    pHVar9 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
    WStack_2d0.hCursor = pHVar9;
    pHVar10 = GetStockObject(4);
    WStack_2d0.hbrBackground = pHVar10;
    WStack_2d0.lpszClassName = L"NLRPLauncherShell";
    iVar11 = GetSystemMetrics(0xc);
    iVar12 = GetSystemMetrics(0xb);
    WStack_2d0.hIcon = LoadImageW(pHStack_2d8,(LPCWSTR)0x1,1,iVar12,iVar11,0);
    iVar11 = GetSystemMetrics(0x32);
    iVar12 = GetSystemMetrics(0x31);
    pHVar13 = LoadImageW(pHStack_2d8,(LPCWSTR)0x1,1,iVar12,iVar11,0);
    WStack_2d0.hIconSm = pHVar13;
    RegisterClassExW(&WStack_2d0);
    DAT_0049f020 = CreateWindowExW(0x40000,L"NLRPLauncherShell",L"New Life Roleplay Launcher",
                                   0xca0000,-0x80000000,-0x80000000,0x500,0x2f8,(HWND)0x0,(HMENU)0x0
                                   ,pHStack_2d8,(LPVOID)0x0);
    if (DAT_0049f020 != (HWND)0x0) {
      FUN_0040a3e0();
      ShowWindow(DAT_0049f020,5);
      UpdateWindow(DAT_0049f020);
      FUN_0040a680();
      FUN_00431bc0(extraout_ECX);
      iVar11 = GetMessageW(&tStack_2a0,(HWND)0x0,0,0);
      while (iVar11 != 0) {
        TranslateMessage(&tStack_2a0);
        DispatchMessageW(&tStack_2a0);
        iVar11 = GetMessageW(&tStack_2a0,(HWND)0x0,0,0);
      }
      if (-1 < (int)local_2d4) {
        CoUninitialize();
      }
    }
  }
  else {
    pHVar3 = FindWindowW(L"NLRPLauncherShell",(LPCWSTR)0x0);
    if (pHVar3 == (HWND)0x0) {
      ppppuVar14 = (uint ****)appppuStack_25c;
      if (7 < uStack_248) {
        ppppuVar14 = appppuStack_25c[0];
      }
      FUN_0040c240(&DAT_0047ac08,(uint *)ppppuVar14,puStack_24c);
      goto LAB_0040b5df;
    }
    ppppWStack_284 = (LPCWSTR ***)0x4e4c5250;
    uStack_280 = (int)puStack_24c * 2 + 2;
    ppppuStack_27c = (uint ****)appppuStack_25c;
    if (7 < uStack_248) {
      ppppuStack_27c = appppuStack_25c[0];
    }
    SendMessageW(pHVar3,0x4a,0,(LPARAM)&ppppWStack_284);
  }
LAB_0040b8e9:
  if (7 < uStack_248) {
    ppppuVar14 = appppuStack_25c[0];
    if ((0xfff < uStack_248 * 2 + 2) &&
       (ppppuVar14 = (uint ****)appppuStack_25c[0][-1],
       0x1f < (uint)((int)appppuStack_25c[0] + (-4 - (int)ppppuVar14)))) {
LAB_0040b93f:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0043c4c0(ppppuVar14);
  }
}


//// FUNC_END


// ==== FUN_0040b290 (addr 0040b290, 516 addrs) ====
 idx=97 addr=0040b290 name=FUN_0040b290 size=516
//// CALLEES: FUN_0040c350@0040c350, FUN_0040d8c0@0040d8c0, FUN_0043aa60@0043aa60, FUN_0043c4c0@0043c4c0, GetCommandLineW@EXTERNAL:00000081, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0040b290(int *param_1)

{
  WCHAR WVar1;
  code *pcVar2;
  LPWSTR pWVar3;
  undefined1 *puVar4;
  undefined1 (*pauVar5) [32];
  undefined4 ****ppppuVar6;
  LPWSTR pWVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 ****local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  uint uStack_40;
  undefined1 (*local_3c) [32];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045ec6d;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  pWVar3 = GetCommandLineW();
  local_2c = 0;
  local_28 = 0;
  local_3c = (undefined1 (*) [32])0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  pWVar7 = pWVar3;
  do {
    WVar1 = *pWVar7;
    pWVar7 = pWVar7 + 1;
  } while (WVar1 != L'\0');
  FUN_0040c350(&local_3c,(uint *)pWVar3,(int)pWVar7 - (int)(pWVar3 + 1) >> 1);
  local_14 = 0;
  pauVar5 = (undefined1 (*) [32])&local_3c;
  if (7 < local_28) {
    pauVar5 = local_3c;
  }
  if (((local_2c < 0xf) ||
      (iVar10 = local_2c * 2,
      puVar4 = (undefined1 *)
               FUN_0043aa60(pauVar5,(int)(*pauVar5 + iVar10),(undefined1 (*) [32])L"nlrplauncher://"
                            ,0xf), puVar4 == *pauVar5 + iVar10)) ||
     (uVar9 = (int)puVar4 - (int)pauVar5 >> 1, uVar9 == 0xffffffff)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
  }
  else {
    local_44 = 0;
    uStack_40 = 0;
    local_54 = (undefined4 ****)0x0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    if (local_2c < uVar9) goto LAB_0040b496;
    uVar8 = 0xffffffff;
    if (local_2c - uVar9 != 0xffffffff) {
      uVar8 = local_2c - uVar9;
    }
    pauVar5 = (undefined1 (*) [32])&local_3c;
    if (7 < local_28) {
      pauVar5 = local_3c;
    }
    FUN_0040c350(&local_54,(uint *)(*pauVar5 + uVar9 * 2),uVar8);
    while (local_44 != 0) {
      ppppuVar6 = &local_54;
      if (7 < uStack_40) {
        ppppuVar6 = local_54;
      }
      iVar10 = local_44 + -1;
      if (*(short *)((int)ppppuVar6 + iVar10 * 2) != 0x22) {
        ppppuVar6 = &local_54;
        if (7 < uStack_40) {
          ppppuVar6 = local_54;
        }
        if (*(short *)((int)ppppuVar6 + iVar10 * 2) != 0x20) break;
      }
      local_44 = iVar10;
      ppppuVar6 = &local_54;
      if (7 < uStack_40) {
        ppppuVar6 = local_54;
      }
      *(undefined2 *)((int)ppppuVar6 + iVar10 * 2) = 0;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *param_1 = (int)local_54;
    param_1[1] = iStack_50;
    param_1[2] = iStack_4c;
    param_1[3] = iStack_48;
    *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_40,local_44);
  }
  if (7 < local_28) {
    pauVar5 = local_3c;
    if ((0xfff < local_28 * 2 + 2) &&
       (pauVar5 = *(undefined1 (**) [32])(local_3c[-1] + 0x1c),
       0x1f < (uint)((int)local_3c + (-4 - (int)pauVar5)))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
LAB_0040b496:
                    /* WARNING: Subroutine does not return */
      FUN_0040d8c0();
    }
    FUN_0043c4c0(pauVar5);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0040a680 (addr 0040a680, 589 addrs) ====
 idx=95 addr=0040a680 name=FUN_0040a680 size=589
//// CALLEES: FUN_00401a53@00401a53, FUN_0040a640@0040a640, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d360@0040d360, FUN_0043c150@0043c150, FUN_0043c4c0@0043c4c0, GetModuleFileNameW@EXTERNAL:00000083, PathRemoveFileSpecW@EXTERNAL:0000001c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0040a680(void)

{
  WCHAR WVar1;
  code *pcVar2;
  uint *puVar3;
  LPVOID pvVar4;
  int *piVar5;
  uint uVar6;
  undefined4 ****ppppuVar7;
  WCHAR *pWVar8;
  undefined4 ****local_260;
  uint uStack_25c;
  uint uStack_258;
  uint uStack_254;
  undefined8 local_250;
  LPVOID local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  uint local_234;
  WCHAR local_230;
  undefined1 local_22e [522];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_22e + 0x22a;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045eb80;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_22e + 0x21e);
  ExceptionList = &local_1c;
  GetModuleFileNameW((HMODULE)0x0,&local_230,0x104);
  PathRemoveFileSpecW(&local_230);
  local_238 = 0;
  pWVar8 = &local_230;
  local_234 = 0;
  local_248 = (LPVOID)0x0;
  uStack_244 = 0;
  uStack_240 = 0;
  uStack_23c = 0;
  do {
    WVar1 = *pWVar8;
    pWVar8 = pWVar8 + 1;
  } while (WVar1 != L'\0');
  FUN_0040c350(&local_248,(uint *)&local_230,(int)pWVar8 - (int)local_22e >> 1);
  local_14 = 0;
  puVar3 = FUN_0040c870(&local_248,(uint *)L"\\webview2_data");
  local_260 = (undefined4 ****)*puVar3;
  uStack_25c = puVar3[1];
  uStack_258 = puVar3[2];
  uStack_254 = puVar3[3];
  local_250 = *(undefined8 *)(puVar3 + 4);
  puVar3[4] = 0;
  puVar3[5] = 7;
  *(undefined2 *)puVar3 = 0;
  local_14 = 0xffffffff;
  if (local_234 < 8) {
LAB_0040a7d8:
    local_238 = 0;
    local_234 = 7;
    local_248 = (LPVOID)((uint)local_248 & 0xffff0000);
    piVar5 = (int *)FUN_0043c150(0x10);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      local_14 = 1;
      piVar5[2] = 1;
      *piVar5 = (int)Microsoft::WRL::
                     RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler>
                     ::vftable;
      if (DAT_0047df3c != (int *)0x0) {
        (**(code **)(*DAT_0047df3c + 4))(DAT_0047df3c);
      }
      *piVar5 = (int)Microsoft::WRL::Details::
                     DelegateArgTraits<long_(__stdcall_ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler::*)(long,ICoreWebView2Environment*)>
                     ::
                     DelegateInvokeHelper<ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler,<lambda_3c87e0cf85d03aa909325d27977dd9ed>,1,long,ICoreWebView2Environment*>
                     ::vftable;
    }
    ppppuVar7 = &local_260;
    if (7 < local_250._4_4_) {
      ppppuVar7 = local_260;
    }
    uVar6 = FUN_00401a53((undefined1 (*) [32])0x0,ppppuVar7,0,(int)piVar5);
    local_14 = 2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
    if ((int)uVar6 < 0) goto LAB_0040a8ce;
    if (local_250._4_4_ < 8) {
      ExceptionList = local_1c;
    }
    ppppuVar7 = local_260;
    if ((local_250._4_4_ * 2 + 2 < 0x1000) ||
       (ppppuVar7 = (undefined4 ****)local_260[-1],
       (uint)((int)local_260 + (-4 - (int)ppppuVar7)) < 0x20)) {
      FUN_0043c4c0(ppppuVar7);
      ExceptionList = local_1c;
    }
  }
  else {
    pvVar4 = local_248;
    if ((local_234 * 2 + 2 < 0x1000) ||
       (pvVar4 = *(LPVOID *)((int)local_248 + -4),
       (uint)((int)local_248 + (-4 - (int)pvVar4)) < 0x20)) {
      FUN_0043c4c0(pvVar4);
      goto LAB_0040a7d8;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_0040a8ce:
  FUN_0040a640();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


//// FUNC_END


// ==== FUN_0040a3e0 (addr 0040a3e0, 601 addrs) ====
 idx=93 addr=0040a3e0 name=FUN_0040a3e0 size=601
//// CALLEES: CreateRoundRectRgn@EXTERNAL:00000045, FUN_0040a2f0@0040a2f0, GetDpiForWindow@EXTERNAL:00000040, GetMonitorInfoW@EXTERNAL:00000022, GetSystemMetrics@EXTERNAL:00000021, MonitorFromWindow@EXTERNAL:00000041, SetWindowPos@EXTERNAL:0000003e, SetWindowRgn@EXTERNAL:00000042, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a3e0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  HMONITOR hMonitor;
  BOOL BVar4;
  HRGN hRgn;
  int cx;
  int X;
  double in_XMM0_Qa;
  double dVar5;
  tagMONITORINFO *lpmi;
  int *local_50;
  tagMONITORINFO local_4c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045eb3d;
  local_1c = ExceptionList;
  uVar2 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_24 = uVar2;
  FUN_0040a2f0(DAT_0049f020);
  cx = (int)(in_XMM0_Qa * _DAT_00473148 + DAT_00473110);
  local_50 = (int *)(int)(in_XMM0_Qa * _DAT_00473140 + DAT_00473110);
  local_4c.rcMonitor.left = 0;
  local_4c.rcMonitor.top = 0;
  local_4c.rcMonitor.right = 0;
  local_4c.rcMonitor.bottom = 0;
  local_4c.rcWork.left = 0;
  local_4c.rcWork.top = 0;
  local_4c.rcWork.right = 0;
  local_4c.cbSize = 0x28;
  local_4c.rcWork.bottom = 0;
  local_4c.dwFlags = 0;
  DAT_0047ac00 = in_XMM0_Qa;
  iVar3 = GetDpiForWindow(DAT_0049f020,uVar2);
  if (iVar3 == 0) {
    dVar5 = DAT_00473120;
  }
  else {
    dVar5 = ((double)iVar3 + *(double *)(&DAT_004731f0 + (iVar3 >> 0x1f) * -8)) / _DAT_00473138;
  }
  if (DAT_0047ac00 < dVar5 - _DAT_00473108) {
    lpmi = &local_4c;
    hMonitor = MonitorFromWindow(DAT_0049f020,2);
    BVar4 = GetMonitorInfoW(hMonitor,lpmi);
    if (BVar4 != 0) {
      X = ((local_4c.rcWork.right - local_4c.rcWork.left) - cx) / 2 + local_4c.rcWork.left;
      iVar3 = ((local_4c.rcWork.bottom - local_4c.rcWork.top) - (int)local_50) / 2 +
              local_4c.rcWork.top;
      goto LAB_0040a532;
    }
  }
  iVar3 = GetSystemMetrics(0);
  X = (iVar3 - cx) / 2;
  iVar3 = GetSystemMetrics(1);
  iVar3 = (iVar3 - (int)local_50) / 2;
LAB_0040a532:
  SetWindowPos(DAT_0049f020,(HWND)0x0,X,iVar3,cx,(int)local_50,0x24);
  piVar1 = local_50;
  hRgn = CreateRoundRectRgn(0,0,cx + 1,(int)local_50 + 1,(int)(DAT_0047ac00 * _DAT_00473130),
                            (int)(DAT_0047ac00 * _DAT_00473130));
  SetWindowRgn(DAT_0049f020,hRgn,1);
  if (DAT_0047df88 != (int *)0x0) {
    local_50 = (int *)0x0;
    local_14 = 1;
    iVar3 = (**(code **)*DAT_0047df88)(DAT_0047df88,&DAT_0046f8f4,&local_50);
    local_14 = local_14 & 0xffffff00;
    if (-1 < iVar3) {
      (**(code **)(*local_50 + 0x7c))(local_50,0);
      (**(code **)(*local_50 + 0x74))(local_50,DAT_0047ac00);
    }
    (**(code **)(*DAT_0047df88 + 0x18))(DAT_0047df88,0,0,cx,piVar1);
    piVar1 = local_50;
    local_14 = 3;
    if (local_50 != (int *)0x0) {
      local_50 = (int *)0x0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00414190 (addr 00414190, 492 addrs) ====
 idx=181 addr=00414190 name=FUN_00414190 size=492
//// CALLEES: FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0043c4c0@0043c4c0, GetModuleFileNameW@EXTERNAL:00000083, RegCloseKey@EXTERNAL:0000001a, RegCreateKeyExW@EXTERNAL:0000001b, RegSetValueExW@EXTERNAL:00000010, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00414190(void)

{
  code *pcVar1;
  LSTATUS LVar2;
  BYTE ****ppppBVar3;
  HKEY local_250;
  HKEY local_24c;
  BYTE ****local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  int local_238;
  uint local_234;
  WCHAR local_230 [262];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_230 + 0x116);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045f6d0;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_230 + 0x110);
  ExceptionList = &local_1c;
  GetModuleFileNameW((HMODULE)0x0,local_230,0x104);
  local_238 = 0;
  local_234 = 0;
  local_248 = (BYTE ****)0x0;
  uStack_244 = 0;
  uStack_240 = 0;
  uStack_23c = 0;
  FUN_0040c350(&local_248,(uint *)&DAT_0046ea48,1);
  local_14 = 0;
  FUN_0040c870(&local_248,(uint *)local_230);
  FUN_0040c870(&local_248,(uint *)L"\" \"%1\"");
  local_24c = (HKEY)0x0;
  LVar2 = RegCreateKeyExW((HKEY)0x80000001,L"Software\\Classes\\nlrplauncher",0,(LPWSTR)0x0,0,
                          0x20006,(LPSECURITY_ATTRIBUTES)0x0,&local_24c,(LPDWORD)0x0);
  if (LVar2 == 0) {
    RegSetValueExW(local_24c,(LPCWSTR)0x0,0,1,(BYTE *)L"URL:NLRP Launcher",0x24);
    RegSetValueExW(local_24c,L"URL Protocol",0,1,"",2);
    local_250 = (HKEY)0x0;
    LVar2 = RegCreateKeyExW(local_24c,L"shell\\open\\command",0,(LPWSTR)0x0,0,0x20006,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_250,(LPDWORD)0x0);
    if (LVar2 == 0) {
      ppppBVar3 = (BYTE ****)&local_248;
      if (7 < local_234) {
        ppppBVar3 = local_248;
      }
      RegSetValueExW(local_250,(LPCWSTR)0x0,0,1,(BYTE *)ppppBVar3,local_238 * 2 + 2);
      RegCloseKey(local_250);
    }
    RegCloseKey(local_24c);
  }
  if (7 < local_234) {
    ppppBVar3 = local_248;
    if ((0xfff < local_234 * 2 + 2) &&
       (ppppBVar3 = (BYTE ****)local_248[-1],
       (BYTE *)0x1f < (BYTE *)((int)local_248 + (-4 - (int)ppppBVar3)))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0043c4c0(ppppBVar3);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


