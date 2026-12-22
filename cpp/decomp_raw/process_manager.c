// ==== FUN_0040cdf0 (addr 0040cdf0, 81 addrs) ====
 idx=129 addr=0040cdf0 name=FUN_0040cdf0 size=81
//// CALLEES: FUN_0040a240@0040a240, FUN_0043ade0@0043ade0, FUN_0043c4c0@0043c4c0

undefined4 FUN_0040cdf0(LPVOID param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0045ed40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040a240();
  FUN_0043ade0();
  if (param_1 != (LPVOID)0x0) {
    FUN_0043c4c0(param_1);
  }
  ExceptionList = local_10;
  return 0;
}


//// FUNC_END


// ==== FUN_0041bb10 (addr 0041bb10, 1926 addrs) ====
 idx=340 addr=0041bb10 name=FUN_0041bb10 size=1926
//// CALLEES: DeleteFileW@EXTERNAL:0000008d, FUN_00404410@00404410, FUN_00404b20@00404b20, FUN_0040c350@0040c350, FUN_0040c660@0040c660, FUN_0040c870@0040c870, FUN_0040ccb0@0040ccb0, FUN_0040d0a0@0040d0a0, FUN_0040d8c0@0040d8c0, FUN_0041e5b0@0041e5b0, FUN_0043aa00@0043aa00, FUN_0043aa20@0043aa20, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, FUN_004401c9@004401c9, __security_check_cookie@0043c0f0, __wfopen_s@0043ff5b, _fread@004408f1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041bb10(undefined1 (*param_1) [32])

{
  code *pcVar1;
  void *this;
  uint *puVar2;
  errno_t eVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [32];
  uint uVar7;
  undefined4 ****ppppuVar8;
  char ****ppppcVar9;
  uint ****ppppuVar10;
  wchar_t ****ppppwVar11;
  int iVar12;
  undefined1 *puVar13;
  char ****ppppcVar14;
  FILE *local_4a8;
  undefined1 (*local_4a4) [32];
  undefined4 ****local_4a0 [4];
  uint local_490;
  uint uStack_48c;
  char ****local_488;
  undefined4 ***pppuStack_484;
  undefined4 ***pppuStack_480;
  undefined4 ***pppuStack_47c;
  undefined8 local_478;
  wchar_t ****local_470;
  uint uStack_46c;
  uint uStack_468;
  uint uStack_464;
  undefined8 local_460;
  uint ****local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  int local_448;
  uint uStack_444;
  undefined1 (*local_440) [32];
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  uint local_430;
  uint local_42c;
  uint local_428 [257];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint local_14;
  
  puStack_20 = (undefined1 *)(local_428 + 0x109);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045ff17;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_428 + 0x106);
  ExceptionList = &local_1c;
  local_4a4 = param_1;
  this = (void *)FUN_00404b20(&local_458);
  local_14 = 0;
  puVar2 = FUN_0040c870(this,(uint *)L"\\nlrp_crash.json");
  local_470 = (wchar_t ****)*puVar2;
  uStack_46c = puVar2[1];
  uStack_468 = puVar2[2];
  uStack_464 = puVar2[3];
  local_460 = *(undefined8 *)(puVar2 + 4);
  puVar2[4] = 0;
  puVar2[5] = 7;
  *(undefined2 *)puVar2 = 0;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (uStack_444 < 8) {
LAB_0041bc12:
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    ppppwVar11 = (wchar_t ****)&local_470;
    if (7 < local_460._4_4_) {
      ppppwVar11 = local_470;
    }
    local_4a8 = (FILE *)0x0;
    eVar3 = __wfopen_s(&local_4a8,(wchar_t *)ppppwVar11,L"rb");
    if ((eVar3 == 0) && (local_4a8 != (FILE *)0x0)) {
      local_430 = 0;
      uStack_43c = 0;
      uStack_438 = 0;
      uStack_434 = 0;
      local_42c = 0xf;
      local_440 = (undefined1 (*) [32])0x0;
      local_14._0_1_ = 2;
      uVar4 = _fread(local_428,1,0x400,local_4a8);
      while (uVar4 != 0) {
        if (local_42c - local_430 < uVar4) {
          local_4a4 = (undefined1 (*) [32])((uint)local_4a4 & 0xffffff00);
          FUN_0040d0a0(&local_440,uVar4,local_4a4,local_428,uVar4);
        }
        else {
          pauVar6 = (undefined1 (*) [32])&local_440;
          if (0xf < local_42c) {
            pauVar6 = local_440;
          }
          puVar2 = (uint *)((int)*pauVar6 + local_430);
          local_430 = local_430 + uVar4;
          FUN_0043ddf0(puVar2,local_428,uVar4);
          *(undefined1 *)(uVar4 + (int)puVar2) = 0;
        }
        uVar4 = _fread(local_428,1,0x400,local_4a8);
      }
      FUN_004401c9(local_4a8);
      ppppwVar11 = (wchar_t ****)&local_470;
      if (7 < local_460._4_4_) {
        ppppwVar11 = local_470;
      }
      DeleteFileW((LPCWSTR)ppppwVar11);
      local_4a4 = (undefined1 (*) [32])&local_440;
      if (0xf < local_42c) {
        local_4a4 = local_440;
      }
      if ((local_430 == 0) ||
         (iVar12 = (int)*local_4a4 + local_430, iVar5 = FUN_0043aa20(), iVar5 == iVar12)) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = iVar5 - (int)local_4a4;
      }
      local_4a4 = (undefined1 (*) [32])&local_440;
      if (0xf < local_42c) {
        local_4a4 = local_440;
      }
      if (local_430 == 0) {
LAB_0041bdee:
        uVar7 = 0xffffffff;
      }
      else {
        iVar12 = -1;
        if (local_430 - 1 != -1) {
          iVar12 = local_430 - 1;
        }
        puVar13 = *local_4a4;
        pauVar6 = (undefined1 (*) [32])
                  FUN_0043aa00(local_4a4,(undefined1 (*) [32])(puVar13 + iVar12 + 1),0x7d);
        if (pauVar6 == (undefined1 (*) [32])(puVar13 + iVar12 + 1)) goto LAB_0041bdee;
        uVar7 = (int)pauVar6 - (int)local_4a4;
      }
      if (((uVar4 == 0xffffffff) || (uVar7 == 0xffffffff)) || (uVar7 <= uVar4)) {
        *(undefined4 *)*param_1 = 0;
        *(undefined4 *)(*param_1 + 4) = 0;
        *(undefined4 *)(*param_1 + 8) = 0;
        *(undefined4 *)(*param_1 + 0xc) = 0;
        *(undefined4 *)(*param_1 + 0x10) = 0;
        *(undefined4 *)(*param_1 + 0x14) = 0;
        FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
        if (0xf < local_42c) {
          pauVar6 = local_440;
          if ((0xfff < local_42c + 1) &&
             (pauVar6 = *(undefined1 (**) [32])(local_440[-1] + 0x1c),
             0x1f < (uint)((int)local_440 + (-4 - (int)pauVar6)))) goto LAB_0041c28c;
          FUN_0043c4c0(pauVar6);
          local_430 = 0;
          local_42c = 0xf;
          local_440 = (undefined1 (*) [32])((uint)local_440 & 0xffffff00);
          goto LAB_0041c230;
        }
      }
      else {
        local_448 = 0;
        uStack_444 = 0;
        local_458 = (uint ****)0x0;
        uStack_454 = 0;
        uStack_450 = 0;
        uStack_44c = 0;
        if (local_430 < uVar4) goto LAB_0041c298;
        local_4a4 = (undefined1 (*) [32])(uVar7 - uVar4);
        puVar13 = *local_4a4 + 1;
        if ((undefined1 *)(local_430 - uVar4) < *local_4a4 + 1) {
          puVar13 = (undefined1 *)(local_430 - uVar4);
        }
        pauVar6 = (undefined1 (*) [32])&local_440;
        if (0xf < local_42c) {
          pauVar6 = local_440;
        }
        FUN_0040c660(&local_458,(uint *)((int)*pauVar6 + uVar4),(uint)puVar13);
        if (0xf < DAT_0047accc) {
          ppppuVar10 = DAT_0047acb8;
          if ((0xfff < DAT_0047accc + 1) &&
             (ppppuVar10 = (uint ****)DAT_0047acb8[-1],
             0x1f < (uint)((int)DAT_0047acb8 + (-4 - (int)ppppuVar10)))) goto LAB_0041c28c;
          FUN_0043c4c0(ppppuVar10);
        }
        uVar4 = uVar4 + 1;
        DAT_0047acb8 = local_458;
        uRam0047acbc = uStack_454;
        uRam0047acc0 = uStack_450;
        uRam0047acc4 = uStack_44c;
        _DAT_0047acc8 = CONCAT44(uStack_444,local_448);
        local_448 = 0;
        uStack_444 = 0;
        local_458 = (uint ****)0x0;
        uStack_454 = 0;
        uStack_450 = 0;
        uStack_44c = 0;
        if (local_430 < uVar4) {
LAB_0041c298:
          uStack_444 = 0;
          local_448 = 0;
          uStack_44c = 0;
          uStack_450 = 0;
          uStack_454 = 0;
          local_458 = (uint ****)0x0;
                    /* WARNING: Subroutine does not return */
          FUN_0040d8c0();
        }
        puVar13 = local_4a4[-1] + 0x1f;
        if ((undefined1 *)(local_430 - uVar4) < local_4a4[-1] + 0x1f) {
          puVar13 = (undefined1 *)(local_430 - uVar4);
        }
        pauVar6 = (undefined1 (*) [32])&local_440;
        if (0xf < local_42c) {
          pauVar6 = local_440;
        }
        FUN_0040c660(&local_458,(uint *)((int)*pauVar6 + uVar4),(uint)puVar13);
        local_14._0_1_ = 3;
        if (0x7fffffffU - local_448 < 0x17) goto LAB_0041c293;
        ppppuVar10 = (uint ****)&local_458;
        if (0xf < uStack_444) {
          ppppuVar10 = local_458;
        }
        FUN_0040ccb0(local_4a0,local_4a4,local_448,(uint *)"{\"type\":\"game/crashed\",",0x17,
                     (uint *)ppppuVar10,local_448);
        uVar4 = local_490;
        local_14 = CONCAT31(local_14._1_3_,4);
        if (uStack_48c == local_490) {
          local_4a4 = (undefined1 (*) [32])((uint)local_4a4 & 0xffffff00);
          ppppuVar8 = (undefined4 ****)FUN_0040d0a0(local_4a0,1,local_4a4,(uint *)&DAT_0046ffb8,1);
        }
        else {
          local_490 = local_490 + 1;
          ppppuVar8 = local_4a0;
          if (0xf < uStack_48c) {
            ppppuVar8 = local_4a0[0];
          }
          *(undefined2 *)((int)ppppuVar8 + uVar4) = 0x7d;
          ppppuVar8 = local_4a0;
        }
        local_488 = (char ****)0x0;
        pppuStack_484 = (undefined4 ***)0x0;
        pppuStack_480 = (undefined4 ***)0x0;
        pppuStack_47c = (undefined4 ***)0x0;
        local_478 = 0;
        local_488 = (char ****)*ppppuVar8;
        pppuStack_484 = ppppuVar8[1];
        pppuStack_480 = ppppuVar8[2];
        pppuStack_47c = ppppuVar8[3];
        local_478 = *(undefined8 *)(ppppuVar8 + 4);
        ppppuVar8[4] = (undefined4 ***)0x0;
        ppppuVar8[5] = (undefined4 ***)0xf;
        *(undefined1 *)ppppuVar8 = 0;
        local_14._0_1_ = 6;
        if (0xf < uStack_48c) {
          ppppuVar8 = local_4a0[0];
          if ((0xfff < uStack_48c + 1) &&
             (ppppuVar8 = (undefined4 ****)local_4a0[0][-1],
             0x1f < (uint)((int)local_4a0[0] + (-4 - (int)ppppuVar8)))) goto LAB_0041c28c;
          FUN_0043c4c0(ppppuVar8);
        }
        ppppcVar9 = (char ****)&local_488;
        if (0xf < local_478._4_4_) {
          ppppcVar9 = local_488;
        }
        local_490 = 0;
        uStack_48c = 0xf;
        local_4a0[0] = (undefined4 ****)((uint)local_4a0[0] & 0xffffff00);
        ppppcVar14 = (char ****)&local_488;
        if (0xf < local_478._4_4_) {
          ppppcVar14 = local_488;
        }
        FUN_0041e5b0(param_1,(char *)ppppcVar14,(char *)((int)ppppcVar9 + (int)local_478));
        if (0xf < local_478._4_4_) {
          ppppcVar9 = local_488;
          if ((0xfff < local_478._4_4_ + 1) &&
             (ppppcVar9 = (char ****)local_488[-1],
             (char *)0x1f < (char *)((int)local_488 + (-4 - (int)ppppcVar9)))) goto LAB_0041c28c;
          FUN_0043c4c0(ppppcVar9);
        }
        local_478 = 0xf00000000;
        local_488 = (char ****)((uint)local_488 & 0xffffff00);
        if (0xf < uStack_444) {
          ppppuVar10 = local_458;
          if ((0xfff < uStack_444 + 1) &&
             (ppppuVar10 = (uint ****)local_458[-1],
             0x1f < (uint)((int)local_458 + (-4 - (int)ppppuVar10)))) goto LAB_0041c28c;
          FUN_0043c4c0(ppppuVar10);
        }
        if (0xf < local_42c) {
          pauVar6 = local_440;
          if ((0xfff < local_42c + 1) &&
             (pauVar6 = *(undefined1 (**) [32])(local_440[-1] + 0x1c),
             0x1f < (uint)((int)local_440 + (-4 - (int)pauVar6)))) goto LAB_0041c28c;
          FUN_0043c4c0(pauVar6);
        }
      }
      local_430 = 0;
      local_42c = 0xf;
      local_440 = (undefined1 (*) [32])((uint)local_440 & 0xffffff00);
    }
    else {
      *(undefined4 *)*param_1 = 0;
      *(undefined4 *)(*param_1 + 4) = 0;
      *(undefined4 *)(*param_1 + 8) = 0;
      *(undefined4 *)(*param_1 + 0xc) = 0;
      *(undefined4 *)(*param_1 + 0x10) = 0;
      *(undefined4 *)(*param_1 + 0x14) = 0;
      FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
    }
LAB_0041c230:
    if (local_460._4_4_ < 8) {
      ExceptionList = local_1c;
    }
    ppppwVar11 = local_470;
    if ((local_460._4_4_ * 2 + 2 < 0x1000) ||
       (ppppwVar11 = (wchar_t ****)local_470[-1],
       (uint)((int)local_470 + (-4 - (int)ppppwVar11)) < 0x20)) {
      FUN_0043c4c0(ppppwVar11);
      ExceptionList = local_1c;
    }
  }
  else {
    ppppuVar10 = local_458;
    if ((uStack_444 * 2 + 2 < 0x1000) ||
       (ppppuVar10 = (uint ****)local_458[-1],
       (uint)((int)local_458 + (-4 - (int)ppppuVar10)) < 0x20)) {
      FUN_0043c4c0(ppppuVar10);
      goto LAB_0041bc12;
    }
  }
LAB_0041c28c:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
LAB_0041c293:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_0041c850 (addr 0041c850, 3617 addrs) ====
 idx=342 addr=0041c850 name=FUN_0041c850 size=3617
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateProcessA@EXTERNAL:000000a0, DeleteFileW@EXTERNAL:0000008d, FUN_00404410@00404410, FUN_00404b20@00404b20, FUN_00406df0@00406df0, FUN_00407000@00407000, FUN_00407940@00407940, FUN_0040c030@0040c030, FUN_0040c960@0040c960, FUN_0040cb10@0040cb10, FUN_0040da70@0040da70, FUN_0041b580@0041b580, FUN_0041b790@0041b790, FUN_0041b950@0041b950, FUN_0041c2a0@0041c2a0, FUN_0041e590@0041e590, FUN_0041e680@0041e680, FUN_0041e760@0041e760, FUN_0043ab00@0043ab00, FUN_0043bc30@0043bc30, FUN_0043bc50@0043bc50, FUN_0043c4c0@0043c4c0, FUN_00446b79@00446b79, GetModuleHandleA@EXTERNAL:00000094, GetProcAddress@EXTERNAL:0000009c, GetTickCount@EXTERNAL:000000a2, OpenProcess@EXTERNAL:00000095, PathFileExistsW@EXTERNAL:0000001d, ResumeThread@EXTERNAL:00000093, SetEnvironmentVariableA@EXTERNAL:0000009d, Sleep@EXTERNAL:00000084, TerminateProcess@EXTERNAL:00000090, WaitForSingleObject@EXTERNAL:00000091, __alldiv@0045bf60, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c850(void)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  BOOL BVar4;
  DWORD DVar5;
  HANDLE hProcess;
  uint *******pppppppuVar6;
  LPCWSTR pWVar7;
  int iVar8;
  undefined4 *puVar9;
  HMODULE hModule;
  FARPROC pFVar10;
  LPVOID pvVar11;
  undefined4 *******pppppppuVar12;
  LPCWSTR ******pppppppWVar13;
  LPCSTR ******pppppppCVar14;
  DWORD *pDVar15;
  LPCSTR ******lpApplicationName;
  uint uVar16;
  code *pcVar17;
  undefined8 uVar18;
  char *lpProcName;
  _STARTUPINFOA local_3a0;
  undefined4 local_354;
  LPPROCESS_INFORMATION local_350;
  DWORD *local_34c;
  char local_345;
  LPCSTR ******local_344 [4];
  undefined4 local_334;
  uint local_330;
  LPCSTR ******local_32c [4];
  undefined4 local_31c;
  uint local_318;
  undefined4 *******local_314 [4];
  undefined4 local_304;
  uint local_300;
  LPVOID local_2fc [4];
  undefined4 local_2ec;
  uint local_2e8;
  LPCWSTR ******local_2e4 [4];
  undefined4 local_2d4;
  uint local_2d0;
  LPCWSTR ******local_2cc [4];
  undefined4 local_2bc;
  uint local_2b8;
  uint *******local_2b4 [4];
  int local_2a4;
  uint local_2a0;
  LPCWSTR ******local_29c [4];
  int local_28c;
  uint local_288;
  undefined4 *******local_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  uint local_274;
  uint local_270;
  undefined4 local_26c;
  LPVOID local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  uint local_254;
  LPCSTR ******local_250;
  undefined4 local_24c;
  undefined4 local_248;
  uint uStack_244;
  uint uStack_240;
  uint uStack_23c;
  undefined1 ***local_238 [129];
  DWORD *local_34;
  DWORD *local_30;
  int local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined1 ***local_14;
  
  puStack_20 = (undefined1 *)(local_238 + 0x8d);
  local_14 = (undefined1 ***)0xffffffff;
  puStack_18 = &DAT_00460084;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_238 + 0x8a);
  ExceptionList = &local_1c;
  local_354 = 0;
  FUN_00404b20(local_2b4);
  local_14 = (undefined1 ***)0x0;
  local_26c = 0xac00a2;
  local_268 = (LPVOID)0x9f0080;
  local_264 = 0x8d008a;
  local_260 = 0xa900c3;
  local_25c = 0x950095;
  local_258 = 0xf9;
  local_254 = 0x1270b4ee;
  FUN_0041e680(local_29c,(int)&local_26c);
  local_14._0_1_ = 1;
  if (local_2a4 == 0x7ffffffe) goto LAB_0041d651;
  pppppppuVar6 = (uint *******)local_2b4;
  if (7 < local_2a0) {
    pppppppuVar6 = local_2b4[0];
  }
  FUN_0040cb10(&local_268,local_34c,local_2a4,(uint *)pppppppuVar6,local_2a4,(uint *)&DAT_004709bc,1
              );
  local_14._0_1_ = 2;
  FUN_0040c960(local_2e4,local_34c,(uint *)&local_268,(uint *)local_29c);
  local_14._0_1_ = 4;
  if (7 < local_254) {
    pvVar11 = local_268;
    if ((local_254 * 2 + 2 < 0x1000) ||
       (pvVar11 = *(LPVOID *)((int)local_268 + -4),
       (uint)((int)local_268 + (-4 - (int)pvVar11)) < 0x20)) {
      FUN_0043c4c0(pvVar11);
      goto LAB_0041c9ba;
    }
    goto LAB_0041d64a;
  }
LAB_0041c9ba:
  local_14._0_1_ = 5;
  if (7 < local_288) {
    pppppppWVar13 = local_29c[0];
    if ((0xfff < local_288 * 2 + 2) &&
       (pppppppWVar13 = (LPCWSTR ******)local_29c[0][-1],
       0x1f < (uint)((int)local_29c[0] + (-4 - (int)pppppppWVar13)))) goto LAB_0041d64a;
    FUN_0043c4c0(pppppppWVar13);
  }
  local_250 = (LPCSTR ******)0xed00f6;
  local_24c = 0x7e00dc;
  local_248 = (undefined1 ***)0xdc0097;
  uStack_244 = 0x6e00d1;
  uStack_240 = 0xad;
  uStack_23c = 0xb44888c6;
  local_14 = (undefined1 ***)CONCAT31(local_14._1_3_,6);
  local_34c = (DWORD *)((uint)local_34c & 0xffffff00);
  local_274 = 0;
  uStack_280 = 0;
  uStack_27c = 0;
  uStack_278 = 0;
  local_270 = 7;
  local_284 = (undefined4 *******)0x0;
  local_354 = 0x17;
  FUN_0040da70(&local_284,(undefined4 *)0x8,local_34c,8,0);
  uVar16 = 0;
  do {
    pppppppuVar12 = &local_284;
    if (7 < local_270) {
      pppppppuVar12 = local_284;
    }
    *(ushort *)((int)pppppppuVar12 + uVar16 * 2) =
         ((ushort)(0xb44888c6 >> (sbyte)((uVar16 & 3) << 3)) ^ (short)uVar16 * 0x3d - 0x5bU ^ 0xe6)
         & 0xff ^ *(ushort *)((int)local_238 + uVar16 * 2 + -0x18);
    uVar1 = uVar16 + 2;
    uVar16 = uVar16 + 1;
  } while (uVar1 < 9);
  local_14 = (undefined1 ***)0x7;
  if (local_2a4 == 0x7ffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_00404410();
  }
  pppppppuVar6 = (uint *******)local_2b4;
  if (7 < local_2a0) {
    pppppppuVar6 = local_2b4[0];
  }
  FUN_0040cb10(&local_268,local_34c,local_2a4,(uint *)pppppppuVar6,local_2a4,(uint *)&DAT_004709bc,1
              );
  local_14._0_1_ = 8;
  FUN_0040c960(local_2cc,local_34c,(uint *)&local_268,(uint *)&local_284);
  local_14._0_1_ = 10;
  if (7 < local_254) {
    pvVar11 = local_268;
    if ((0xfff < local_254 * 2 + 2) &&
       (pvVar11 = *(LPVOID *)((int)local_268 + -4),
       0x1f < (uint)((int)local_268 + (-4 - (int)pvVar11)))) goto LAB_0041d64a;
    FUN_0043c4c0(pvVar11);
  }
  local_14._0_1_ = 0xb;
  if (7 < local_270) {
    pppppppuVar12 = local_284;
    if ((0xfff < local_270 * 2 + 2) &&
       (pppppppuVar12 = (undefined4 *******)local_284[-1],
       0x1f < (uint)((int)local_284 + (-4 - (int)pppppppuVar12)))) goto LAB_0041d64a;
    FUN_0043c4c0(pppppppuVar12);
  }
  pppppppWVar13 = (LPCWSTR ******)local_2e4;
  if (7 < local_2d0) {
    pppppppWVar13 = local_2e4[0];
  }
  BVar4 = PathFileExistsW((LPCWSTR)pppppppWVar13);
  if (BVar4 == 0) {
LAB_0041d529:
    local_345 = '\0';
LAB_0041d530:
    if (7 < local_2b8) {
      pppppppWVar13 = local_2cc[0];
      if ((0xfff < local_2b8 * 2 + 2) &&
         (pppppppWVar13 = (LPCWSTR ******)local_2cc[0][-1],
         0x1f < (uint)((int)local_2cc[0] + (-4 - (int)pppppppWVar13)))) goto LAB_0041d64a;
      FUN_0043c4c0(pppppppWVar13);
    }
    local_2bc = 0;
    local_2b8 = 7;
    local_2cc[0] = (LPCWSTR ******)((uint)local_2cc[0] & 0xffff0000);
    if (7 < local_2d0) {
      pppppppWVar13 = local_2e4[0];
      if ((0xfff < local_2d0 * 2 + 2) &&
         (pppppppWVar13 = (LPCWSTR ******)local_2e4[0][-1],
         0x1f < (uint)((int)local_2e4[0] + (-4 - (int)pppppppWVar13)))) goto LAB_0041d64a;
      FUN_0043c4c0(pppppppWVar13);
    }
    local_2d4 = 0;
    local_2d0 = 7;
    local_2e4[0] = (LPCWSTR ******)((uint)local_2e4[0] & 0xffff0000);
    if (local_2a0 < 8) {
      ExceptionList = local_1c;
    }
    pppppppuVar6 = local_2b4[0];
    if ((local_2a0 * 2 + 2 < 0x1000) ||
       (pppppppuVar6 = (uint *******)local_2b4[0][-1],
       (uint)((int)local_2b4[0] + (-4 - (int)pppppppuVar6)) < 0x20)) {
      FUN_0043c4c0(pppppppuVar6);
      ExceptionList = local_1c;
    }
  }
  else {
    pppppppWVar13 = (LPCWSTR ******)local_2cc;
    if (7 < local_2b8) {
      pppppppWVar13 = local_2cc[0];
    }
    BVar4 = PathFileExistsW((LPCWSTR)pppppppWVar13);
    if (BVar4 == 0) goto LAB_0041d529;
    local_34 = (DWORD *)0x0;
    local_30 = (DWORD *)0x0;
    local_2c = 0;
    local_14._0_1_ = 0xc;
    FUN_0041c2a0((int *)&local_34);
    pcVar17 = CloseHandle_exref;
    if (local_34 == local_30) {
      local_14._0_1_ = 0xb;
      if (local_34 != (DWORD *)0x0) {
        pDVar15 = local_34;
        if ((0xfff < (uint)((local_2c - (int)local_34 >> 2) * 4)) &&
           (pDVar15 = (DWORD *)local_34[-1],
           (undefined *)0x1f < (undefined *)((int)local_34 + (-4 - (int)pDVar15))))
        goto LAB_0041d64a;
        FUN_0043c4c0(pDVar15);
      }
LAB_0041cd86:
      if (0x7ffffffeU - local_2a4 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      pppppppuVar6 = (uint *******)local_2b4;
      if (7 < local_2a0) {
        pppppppuVar6 = local_2b4[0];
      }
      FUN_0040cb10(local_29c,local_34c,local_2a4,(uint *)pppppppuVar6,local_2a4,
                   (uint *)L"\\nlrp_crash.json",0x10);
      pppppppWVar13 = (LPCWSTR ******)local_29c;
      if (7 < local_288) {
        pppppppWVar13 = local_29c[0];
      }
      DeleteFileW((LPCWSTR)pppppppWVar13);
      if (7 < local_288) {
        pppppppWVar13 = local_29c[0];
        if ((0xfff < local_288 * 2 + 2) &&
           (pppppppWVar13 = (LPCWSTR ******)local_29c[0][-1],
           0x1f < (uint)((int)local_29c[0] + (-4 - (int)pppppppWVar13)))) goto LAB_0041d64a;
        FUN_0043c4c0(pppppppWVar13);
      }
      FUN_0041b790(local_344,(LPCWSTR)local_2b4);
      local_14._0_1_ = 0xd;
      FUN_0041b790(local_32c,(LPCWSTR)local_2e4);
      local_14._0_1_ = 0xe;
      FUN_0041b790(local_29c,(LPCWSTR)local_2cc);
      local_14._0_1_ = 0xf;
      pWVar7 = (LPCWSTR)FUN_00406df0(&local_250);
      local_14._0_1_ = 0x10;
      FUN_0041b790(local_314,pWVar7);
      local_14._0_1_ = 0x12;
      if (7 < uStack_23c) {
        pppppppCVar14 = local_250;
        if ((0xfff < uStack_23c * 2 + 2) &&
           (pppppppCVar14 = (LPCSTR ******)local_250[-1],
           (LPCSTR)0x1f < (LPCSTR)((int)local_250 + (-4 - (int)pppppppCVar14)))) goto LAB_0041d64a;
        FUN_0043c4c0(pppppppCVar14);
      }
      uStack_240 = 0;
      uStack_23c = 7;
      local_250 = (LPCSTR ******)((uint)local_250 & 0xffff0000);
      pWVar7 = (LPCWSTR)FUN_00407940(&local_268);
      local_14._0_1_ = 0x13;
      FUN_0041b790(local_2fc,pWVar7);
      local_14._0_1_ = 0x15;
      if (7 < local_254) {
        pvVar11 = local_268;
        if ((0xfff < local_254 * 2 + 2) &&
           (pvVar11 = *(LPVOID *)((int)local_268 + -4),
           0x1f < (uint)((int)local_268 + (-4 - (int)pvVar11)))) goto LAB_0041d64a;
        FUN_0043c4c0(pvVar11);
      }
      local_258 = 0;
      local_254 = 7;
      local_268 = (LPVOID)((uint)local_268 & 0xffff0000);
      FUN_00407000();
      pppppppuVar12 = local_314;
      if (0xf < local_300) {
        pppppppuVar12 = local_314[0];
      }
      FUN_0041e760(local_238,0x4709c0,(int)pppppppuVar12);
      local_3a0.cb = 0x44;
      local_3a0.lpReserved = (LPSTR)0x0;
      local_3a0.lpDesktop = (LPSTR)0x0;
      local_3a0.lpTitle = (LPSTR)0x0;
      local_3a0.dwX = 0;
      uVar16 = 0;
      local_3a0.dwY = 0;
      local_3a0.dwXSize = 0;
      local_3a0.dwYSize = 0;
      local_3a0.dwXCountChars = 0;
      local_3a0.dwYCountChars = 0;
      local_3a0.dwFillAttribute = 0;
      local_3a0.dwFlags = 0;
      local_3a0.wShowWindow = 0;
      local_3a0.cbReserved2 = 0;
      local_3a0.lpReserved2 = (LPBYTE)0x0;
      local_3a0.hStdInput = (HANDLE)0x0;
      local_3a0.hStdOutput = (HANDLE)0x0;
      local_3a0.hStdError = (HANDLE)0x0;
      do {
        *(byte *)((int)local_238 + uVar16 + 0x204) = (&DAT_0046f828)[uVar16] ^ 0x5a;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 0xe);
      uVar18 = FUN_00446b79((longlong *)0x0);
      local_34c = (DWORD *)uVar18;
      pbVar2 = (byte *)&local_248;
      uVar16 = 0x811c9dc5;
      local_248 = (undefined1 ***)(_DAT_004731d0 ^ _DAT_0046f818);
      uStack_244 = _UNK_004731d4 ^ _UNK_0046f81c;
      uStack_240 = _UNK_004731d8 ^ _UNK_0046f820;
      uStack_23c = _UNK_004731dc ^ _UNK_0046f824;
      bVar3 = (byte)(undefined1 ***)(_DAT_004731d0 ^ _DAT_0046f818);
      while (bVar3 != 0) {
        bVar3 = *pbVar2;
        pbVar2 = pbVar2 + 1;
        uVar16 = (bVar3 ^ uVar16) * 0x1000193;
        bVar3 = *pbVar2;
      }
      uVar18 = __alldiv((uint)local_34c,(uint)((ulonglong)uVar18 >> 0x20),0x1e,0);
      local_274 = local_274 & 0xffffff00;
      uVar16 = ((uint)uVar18 ^ uVar16) * 0x1000193;
      uVar16 = (uVar16 ^ uVar16 >> 0xd) * 0x1000193;
      uStack_278 = CONCAT31(CONCAT21(CONCAT11("0123456789abcdef"[uVar16 & 0xf],
                                              "0123456789abcdef"[uVar16 >> 4 & 0xf]),
                                     "0123456789abcdef"[uVar16 >> 8 & 0xf]),
                            "0123456789abcdef"[uVar16 >> 0xc & 0xf]);
      uStack_27c = CONCAT31(CONCAT21(CONCAT11("0123456789abcdef"[uVar16 >> 0x10 & 0xf],
                                              "0123456789abcdef"[uVar16 >> 0x14 & 0xf]),
                                     "0123456789abcdef"[uVar16 >> 0x18 & 0xf]),
                            "0123456789abcdef"[uVar16 >> 0x1c]);
      SetEnvironmentVariableA((LPCSTR)&local_34,(LPCSTR)&uStack_27c);
      FUN_0041e590((undefined1 ****)&local_248,0x470990,DAT_0049f020);
      SetEnvironmentVariableA("NLRP_EXIT_HWND",(LPCSTR)&local_248);
      local_34c = (DWORD *)&DAT_0047ad00;
      iVar8 = FUN_0043bc30((uint *)&DAT_0047ad00);
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0043ab00(5);
      }
      if (DAT_0047ad2c == 0x7fffffff) {
        DAT_0047ad2c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_0043ab00(6);
      }
      local_14._0_1_ = 0x16;
      FUN_0040c030(&local_250,(uint *)&DAT_0047ad48);
      _DAT_0047ad58 = 0;
      puVar9 = &DAT_0047ad48;
      if (0xf < DAT_0047ad5c) {
        puVar9 = DAT_0047ad48;
      }
      local_14._0_1_ = 0x15;
      *(undefined1 *)puVar9 = 0;
      FUN_0043bc50(0x47ad00);
      if (uStack_240 == 0) {
        pppppppCVar14 = (LPCSTR ******)0x0;
      }
      else {
        pppppppCVar14 = (LPCSTR ******)&local_250;
        if (0xf < uStack_23c) {
          pppppppCVar14 = local_250;
        }
      }
      SetEnvironmentVariableA("NLRP_DISCORD_TOKEN",(LPCSTR)pppppppCVar14);
      if (0xf < uStack_23c) {
        pppppppCVar14 = local_250;
        if ((0xfff < uStack_23c + 1) &&
           (pppppppCVar14 = (LPCSTR ******)local_250[-1],
           (LPCSTR)0x1f < (LPCSTR)((int)local_250 + (-4 - (int)pppppppCVar14)))) goto LAB_0041d64a;
        FUN_0043c4c0(pppppppCVar14);
      }
      FUN_0041b950();
      pppppppCVar14 = (LPCSTR ******)local_344;
      if (0xf < local_330) {
        pppppppCVar14 = local_344[0];
      }
      lpApplicationName = (LPCSTR ******)local_32c;
      if (0xf < local_318) {
        lpApplicationName = local_32c[0];
      }
      local_34c = (DWORD *)CreateProcessA((LPCSTR)lpApplicationName,(LPSTR)local_238,
                                          (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,
                                          0x4000004,(LPVOID)0x0,(LPCSTR)pppppppCVar14,&local_3a0,
                                          local_350);
      uVar16 = 0;
      do {
        *(byte *)((int)local_238 + uVar16 + 0x204) = (&DAT_0046f828)[uVar16] ^ 0x5a;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 0xe);
      SetEnvironmentVariableA((LPCSTR)&local_34,(LPCSTR)0x0);
      SetEnvironmentVariableA("NLRP_EXIT_HWND",(LPCSTR)0x0);
      SetEnvironmentVariableA("NLRP_DISCORD_TOKEN",(LPCSTR)0x0);
      SetEnvironmentVariableA("NLRP_PERF",(LPCSTR)0x0);
      if (local_34c == (DWORD *)0x0) {
LAB_0041d392:
        local_345 = '\0';
      }
      else {
        lpProcName = "LoadLibraryA";
        hModule = GetModuleHandleA("kernel32");
        pFVar10 = GetProcAddress(hModule,lpProcName);
        pppppppWVar13 = (LPCWSTR ******)local_29c;
        if (0xf < local_288) {
          pppppppWVar13 = local_29c[0];
        }
        iVar8 = FUN_0041b580(local_350->hProcess,local_350->hThread,(int)pFVar10,
                             (uint *)pppppppWVar13,local_28c + 1);
        if (iVar8 == 0) {
          TerminateProcess(local_350->hProcess,0);
          (*pcVar17)(local_350->hThread);
          (*pcVar17)(local_350->hProcess);
          goto LAB_0041d392;
        }
        ResumeThread(local_350->hThread);
        local_345 = '\x01';
      }
      if (0xf < local_2e8) {
        pvVar11 = local_2fc[0];
        if ((0xfff < local_2e8 + 1) &&
           (pvVar11 = *(LPVOID *)((int)local_2fc[0] + -4),
           0x1f < (uint)((int)local_2fc[0] + (-4 - (int)pvVar11)))) goto LAB_0041d64a;
        FUN_0043c4c0(pvVar11);
      }
      local_2ec = 0;
      local_2e8 = 0xf;
      local_2fc[0] = (LPVOID)((uint)local_2fc[0] & 0xffffff00);
      if (0xf < local_300) {
        pppppppuVar12 = local_314[0];
        if ((0xfff < local_300 + 1) &&
           (pppppppuVar12 = (undefined4 *******)local_314[0][-1],
           0x1f < (uint)((int)local_314[0] + (-4 - (int)pppppppuVar12)))) goto LAB_0041d64a;
        FUN_0043c4c0(pppppppuVar12);
      }
      local_304 = 0;
      local_300 = 0xf;
      local_314[0] = (undefined4 *******)((uint)local_314[0] & 0xffffff00);
      if (0xf < local_288) {
        pppppppWVar13 = local_29c[0];
        if ((0xfff < local_288 + 1) &&
           (pppppppWVar13 = (LPCWSTR ******)local_29c[0][-1],
           0x1f < (uint)((int)local_29c[0] + (-4 - (int)pppppppWVar13)))) goto LAB_0041d64a;
        FUN_0043c4c0(pppppppWVar13);
      }
      if (0xf < local_318) {
        pppppppCVar14 = local_32c[0];
        if ((0xfff < local_318 + 1) &&
           (pppppppCVar14 = (LPCSTR ******)local_32c[0][-1],
           (LPCSTR)0x1f < (LPCSTR)((int)local_32c[0] + (-4 - (int)pppppppCVar14))))
        goto LAB_0041d64a;
        FUN_0043c4c0(pppppppCVar14);
      }
      local_31c = 0;
      local_318 = 0xf;
      local_32c[0] = (LPCSTR ******)((uint)local_32c[0] & 0xffffff00);
      if (0xf < local_330) {
        pppppppCVar14 = local_344[0];
        if ((0xfff < local_330 + 1) &&
           (pppppppCVar14 = (LPCSTR ******)local_344[0][-1],
           (LPCSTR)0x1f < (LPCSTR)((int)local_344[0] + (-4 - (int)pppppppCVar14))))
        goto LAB_0041d64a;
        FUN_0043c4c0(pppppppCVar14);
      }
      local_334 = 0;
      local_330 = 0xf;
      local_344[0] = (LPCSTR ******)((uint)local_344[0] & 0xffffff00);
      goto LAB_0041d530;
    }
    DVar5 = GetTickCount();
    uVar16 = GetTickCount();
    pDVar15 = local_34;
    while (local_34 = pDVar15, uVar16 < DVar5 + 5000) {
      Sleep(200);
      FUN_0041c2a0((int *)&local_34);
      if (local_34 == local_30) {
        local_14._0_1_ = 0xb;
        if (local_34 == (DWORD *)0x0) goto LAB_0041cd80;
        pDVar15 = local_34;
        if ((0xfff < (uint)((local_2c - (int)local_34 >> 2) * 4)) &&
           (pDVar15 = (DWORD *)local_34[-1],
           (undefined *)0x1f < (undefined *)((int)local_34 + (-4 - (int)pDVar15))))
        goto LAB_0041d64a;
        FUN_0043c4c0(pDVar15);
        goto LAB_0041cd80;
      }
      uVar16 = GetTickCount();
      pDVar15 = local_34;
    }
    local_34c = local_30;
    if (pDVar15 != local_30) {
      do {
        hProcess = OpenProcess(0x100001,0,*pDVar15);
        if (hProcess != (HANDLE)0x0) {
          TerminateProcess(hProcess,0);
          WaitForSingleObject(hProcess,3000);
          CloseHandle(hProcess);
        }
        pDVar15 = pDVar15 + 1;
      } while (pDVar15 != local_34c);
    }
    FUN_0041c2a0((int *)&local_34);
    local_345 = local_34 == local_30;
    local_14._0_1_ = 0xb;
    if (local_34 == (DWORD *)0x0) {
LAB_0041cd78:
      if (local_345 == '\0') goto LAB_0041d529;
LAB_0041cd80:
      pcVar17 = CloseHandle_exref;
      goto LAB_0041cd86;
    }
    pDVar15 = local_34;
    if (((uint)((local_2c - (int)local_34 >> 2) * 4) < 0x1000) ||
       (pDVar15 = (DWORD *)local_34[-1],
       (undefined *)((int)local_34 + (-4 - (int)pDVar15)) < (undefined *)0x20)) {
      FUN_0043c4c0(pDVar15);
      goto LAB_0041cd78;
    }
  }
LAB_0041d64a:
  pcVar17 = (code *)swi(0x29);
  (*pcVar17)();
LAB_0041d651:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_0041d720 (addr 0041d720, 3677 addrs) ====
 idx=344 addr=0041d720 name=FUN_0041d720 size=3677
//// CALLEES: CloseHandle@EXTERNAL:00000099, EnumWindows@EXTERNAL:00000038, FUN_00404370@00404370, FUN_00404410@00404410, FUN_0040bd60@0040bd60, FUN_0040bea0@0040bea0, FUN_0040c030@0040c030, FUN_0040c350@0040c350, FUN_0040cbc0@0040cbc0, FUN_0040ccb0@0040ccb0, FUN_0040d0a0@0040d0a0, FUN_0041b560@0041b560, FUN_0041b870@0041b870, FUN_0041bb10@0041bb10, FUN_0041c850@0041c850, FUN_0043ab00@0043ab00, FUN_0043bc30@0043bc30, FUN_0043bc50@0043bc50, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, FlashWindow@EXTERNAL:00000039, GetExitCodeProcess@EXTERNAL:000000a3, GetTickCount@EXTERNAL:000000a2, PostMessageW@EXTERNAL:0000003c, SetForegroundWindow@EXTERNAL:0000002c, ShowWindow@EXTERNAL:00000024, WaitForSingleObject@EXTERNAL:00000091, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d720(void)

{
  undefined4 ******ppppppuVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  HWND pHVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  uint *puVar13;
  DWORD DVar14;
  int iVar15;
  uint ******ppppppuVar16;
  uint *******pppppppuVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  LPVOID pvVar20;
  undefined4 ******ppppppuVar21;
  undefined4 *******pppppppuVar22;
  LPVOID *ppvVar23;
  undefined4 ******ppppppuVar24;
  void *this;
  uint *******pppppppuVar25;
  undefined8 local_130;
  DWORD local_128;
  undefined4 ******local_124;
  LPVOID local_120;
  LPVOID pvStack_11c;
  LPVOID pvStack_118;
  LPVOID pvStack_114;
  int local_110;
  uint uStack_10c;
  LPVOID local_108 [2];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  uint uStack_f4;
  uint *******local_f0;
  undefined4 uStack_ec;
  undefined4 ******ppppppuStack_e8;
  undefined4 ******ppppppuStack_e4;
  undefined4 ******ppppppuStack_e0;
  undefined4 ******ppppppuStack_dc;
  undefined4 *******local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 ******ppppppuStack_b8;
  undefined4 ******ppppppuStack_b4;
  undefined8 local_b0;
  uint local_a8 [33];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint local_14;
  
  puStack_20 = (undefined1 *)(local_a8 + 0x29);
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &DAT_0046015a;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_a8 + 0x26);
  ExceptionList = &local_1c;
  cVar12 = FUN_0041c850();
  if (cVar12 == '\0') {
    local_b0 = 0;
    local_c0 = 0;
    ppppppuStack_b8 = (undefined4 ******)0x0;
    ppppppuStack_b4 = (undefined4 ******)0x0;
    FUN_0040c350(&local_c0,
                 (uint *)
                 L"{\"type\":\"game/failed\",\"message\":\"Couldn\'t start the game. Try reinstalling from the launcher.\"}"
                 ,0x5f);
    local_14 = 0;
    if (DAT_0049f020 != (HWND)0x0) {
      puVar13 = (uint *)FUN_0043c100(0x18);
      uVar10 = (uint)(undefined8 *)local_c0;
      uVar11 = local_c0._4_4_;
      local_c0 = local_c0 & 0xffffffffffff0000;
      *puVar13 = uVar10;
      puVar13[1] = uVar11;
      puVar13[2] = (uint)ppppppuStack_b8;
      puVar13[3] = (uint)ppppppuStack_b4;
      pHVar9 = DAT_0049f020;
      *(undefined8 *)(puVar13 + 4) = local_b0;
      local_b0 = 0x700000000;
      PostMessageW(pHVar9,0x8002,0,(LPARAM)puVar13);
    }
    FUN_0040bd60((int *)&local_c0);
    ExceptionList = local_1c;
  }
  local_124 = (undefined4 ******)GetTickCount();
  DVar14 = WaitForSingleObject((HANDLE)0x0,0x96);
  while (DVar14 != 0) {
    local_130 = 0;
    EnumWindows(FUN_0041d680,(LPARAM)&local_130);
    if ((local_130._4_4_ != 0) || (DVar14 = GetTickCount(), 30000 < DVar14 - (int)local_124)) {
      local_b0 = 0;
      local_c0 = 0;
      ppppppuStack_b8 = (undefined4 ******)0x0;
      ppppppuStack_b4 = (undefined4 ******)0x0;
      FUN_0040c350(&local_c0,(uint *)L"{\"type\":\"game/running\"}",0x17);
      local_14 = 1;
      if (DAT_0049f020 != (HWND)0x0) {
        puVar13 = (uint *)FUN_0043c100(0x18);
        uVar10 = (uint)(undefined8 *)local_c0;
        uVar11 = local_c0._4_4_;
        local_c0 = local_c0 & 0xffffffffffff0000;
        *puVar13 = uVar10;
        puVar13[1] = uVar11;
        puVar13[2] = (uint)ppppppuStack_b8;
        puVar13[3] = (uint)ppppppuStack_b4;
        pHVar9 = DAT_0049f020;
        *(undefined8 *)(puVar13 + 4) = local_b0;
        local_b0 = 0x700000000;
        PostMessageW(pHVar9,0x8002,0,(LPARAM)puVar13);
      }
      local_14._0_1_ = 0xff;
      local_14._1_3_ = 0xffffff;
      FUN_0040bd60((int *)&local_c0);
      WaitForSingleObject((HANDLE)0x0,0xffffffff);
      break;
    }
    DVar14 = WaitForSingleObject((HANDLE)0x0,0x96);
  }
  local_128 = 0;
  GetExitCodeProcess((HANDLE)0x0,&local_128);
  if (local_128 == 0xe7170f) {
    local_124 = (undefined4 ******)&DAT_0047acd0;
    iVar15 = FUN_0043bc30((uint *)&DAT_0047acd0);
    if (iVar15 != 0) goto LAB_0041e566;
    if (DAT_0047acfc == 0x7fffffff) {
      DAT_0047acfc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_0043ab00(6);
    }
    local_14 = 2;
    FUN_0040c030(&local_f0,(uint *)&DAT_0047ad30);
    _DAT_0047ad40 = 0;
    puVar19 = &DAT_0047ad30;
    if (0xf < DAT_0047ad44) {
      puVar19 = DAT_0047ad30;
    }
    *(undefined1 *)puVar19 = 0;
    FUN_0043bc50(0x47acd0);
    ppppppuVar21 = ppppppuStack_dc;
    local_14._0_1_ = 3;
    local_14._1_3_ = 0;
    pppppppuVar25 = local_f0;
    if (ppppppuStack_e0 == (undefined4 ******)0x0) {
      if (ppppppuStack_dc < (undefined4 ******)0xa) {
        if ((undefined4 ******)(0x7fffffff - ((uint)ppppppuStack_dc >> 1)) < ppppppuStack_dc) {
          local_124 = (undefined4 ******)0x7fffffff;
          ppppppuVar24 = (undefined4 ******)0x80000023;
LAB_0041da6c:
          ppppppuVar16 = (uint ******)FUN_0043c100((SIZE_T)ppppppuVar24);
          if (ppppppuVar16 == (uint ******)0x0) goto LAB_0041e55f;
          pppppppuVar25 = (uint *******)((int)ppppppuVar16 + 0x23U & 0xffffffe0);
          pppppppuVar25[-1] = ppppppuVar16;
        }
        else {
          ppppppuVar1 = (undefined4 ******)(((uint)ppppppuStack_dc >> 1) + (int)ppppppuStack_dc);
          local_124 = (undefined4 ******)0xf;
          if ((undefined4 ******)0xf < ppppppuVar1) {
            local_124 = ppppppuVar1;
          }
          ppppppuVar1 = (undefined4 ******)((int)local_124 + 1);
          if (ppppppuVar1 == (undefined4 ******)0x0) {
            pppppppuVar25 = (uint *******)0x0;
          }
          else {
            if ((undefined4 ******)0xfff < ppppppuVar1) {
              ppppppuVar24 = local_124 + 9;
              if (ppppppuVar24 <= ppppppuVar1) {
                    /* WARNING: Subroutine does not return */
                FUN_00404370();
              }
              goto LAB_0041da6c;
            }
            pppppppuVar25 = (uint *******)FUN_0043c100((SIZE_T)ppppppuVar1);
          }
        }
        uVar4 = DAT_00470af0;
        ppppppuStack_e0 = (undefined4 ******)0xa;
        ppppppuStack_dc = local_124;
        *(undefined8 *)pppppppuVar25 = DAT_00470ae8;
        *(undefined2 *)(pppppppuVar25 + 2) = uVar4;
        *(char *)((int)pppppppuVar25 + 10) = '\0';
        if ((undefined4 ******)0xf < ppppppuVar21) {
          pppppppuVar17 = local_f0;
          if (((undefined *)0xfff < (undefined *)((int)ppppppuVar21 + 1)) &&
             (pppppppuVar17 = (uint *******)local_f0[-1],
             (char *)0x1f < (char *)((int)local_f0 + (-4 - (int)pppppppuVar17)))) goto LAB_0041e55f;
          FUN_0043c4c0(pppppppuVar17);
        }
      }
      else {
        ppppppuStack_e0 = (undefined4 ******)0xa;
        pppppppuVar25 = (uint *******)&local_f0;
        if ((undefined4 ******)0xf < ppppppuStack_dc) {
          pppppppuVar25 = local_f0;
        }
        FUN_0043ddf0((uint *)pppppppuVar25,(uint *)&DAT_00470ae8,10);
        *(undefined1 *)((int)pppppppuVar25 + 10) = 0;
        pppppppuVar25 = local_f0;
      }
    }
    local_f0 = pppppppuVar25;
    pHVar9 = DAT_0049f020;
    if (DAT_0049f020 != (HWND)0x0) {
      ShowWindow(DAT_0049f020,9);
      SetForegroundWindow(pHVar9);
      FlashWindow(pHVar9,1);
    }
    if (0x7fffffffU - (int)ppppppuStack_e0 < 0x1b) {
                    /* WARNING: Subroutine does not return */
      FUN_00404410();
    }
    pppppppuVar25 = (uint *******)&local_f0;
    if ((undefined4 ******)0xf < ppppppuStack_dc) {
      pppppppuVar25 = local_f0;
    }
    FUN_0040ccb0(&local_c0,local_124,ppppppuStack_e0,(uint *)"{\"type\":\"game/exit\",\"exit\":",
                 0x1b,(uint *)pppppppuVar25,(uint)ppppppuStack_e0);
    local_14 = CONCAT31(local_14._1_3_,4);
    uVar10 = (uint)local_b0;
    if (local_b0._4_4_ == (uint)local_b0) {
      local_124 = (undefined4 ******)((uint)local_124 & 0xffffff00);
      puVar13 = FUN_0040d0a0(&local_c0,1,local_124,(uint *)&DAT_0046ffb8,1);
    }
    else {
      local_b0 = CONCAT44(local_b0._4_4_,(uint)local_b0 + 1);
      puVar18 = &local_c0;
      if (0xf < local_b0._4_4_) {
        puVar18 = (undefined8 *)local_c0;
      }
      *(undefined2 *)((int)puVar18 + uVar10) = 0x7d;
      puVar13 = (uint *)&local_c0;
    }
    local_d8 = (undefined4 *******)0x0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    local_c8 = 0;
    local_d8 = (undefined4 *******)*puVar13;
    uStack_d4 = puVar13[1];
    uStack_d0 = puVar13[2];
    uStack_cc = puVar13[3];
    local_c8 = *(undefined8 *)(puVar13 + 4);
    puVar13[4] = 0;
    puVar13[5] = 0xf;
    *(undefined1 *)puVar13 = 0;
    local_14._0_1_ = 5;
    FUN_0041b870(local_108,(LPCSTR)&local_d8);
    local_14._0_1_ = 6;
    if (DAT_0049f020 != (HWND)0x0) {
      puVar19 = (undefined4 *)FUN_0043c100(0x18);
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      puVar19[3] = 0;
      puVar19[4] = 0;
      puVar19[5] = 0;
      *puVar19 = local_108[0];
      puVar19[1] = local_108[1];
      puVar19[2] = uStack_100;
      puVar19[3] = uStack_fc;
      pHVar9 = DAT_0049f020;
      *(ulonglong *)(puVar19 + 4) = CONCAT44(uStack_f4,local_f8);
      local_f8 = 0;
      uStack_f4 = 7;
      local_108[0] = (LPVOID)((uint)local_108[0] & 0xffff0000);
      PostMessageW(pHVar9,0x8002,0,(LPARAM)puVar19);
    }
    FUN_0040bd60((int *)local_108);
    if (0xf < local_c8._4_4_) {
      pppppppuVar22 = local_d8;
      if ((0xfff < local_c8._4_4_ + 1) &&
         (pppppppuVar22 = (undefined4 *******)local_d8[-1],
         0x1f < (uint)((int)local_d8 + (-4 - (int)pppppppuVar22)))) goto LAB_0041e55f;
      FUN_0043c4c0(pppppppuVar22);
    }
    local_c8 = 0xf00000000;
    local_d8 = (undefined4 *******)((uint)local_d8 & 0xffffff00);
    if (0xf < local_b0._4_4_) {
      pvVar20 = (undefined8 *)local_c0;
      if ((0xfff < local_b0._4_4_ + 1) &&
         (pvVar20 = *(LPVOID *)((int)(undefined8 *)local_c0 + -4),
         0x1f < (uint)((int)(undefined8 *)local_c0 + (-4 - (int)pvVar20)))) goto LAB_0041e55f;
      FUN_0043c4c0(pvVar20);
    }
    CloseHandle((HANDLE)0x0);
    CloseHandle((HANDLE)0x0);
    if (ppppppuStack_dc < (undefined4 ******)0x10) {
      ExceptionList = local_1c;
    }
    pppppppuVar25 = local_f0;
    if (((undefined *)((int)ppppppuStack_dc + 1) < (undefined *)0x1000) ||
       (pppppppuVar25 = (uint *******)local_f0[-1],
       (char *)((int)local_f0 + (-4 - (int)pppppppuVar25)) < (char *)0x20)) {
      FUN_0043c4c0(pppppppuVar25);
      ExceptionList = local_1c;
    }
  }
  else {
    if ((local_128 != 0xc7a54d) && (local_128 < 0xc0000000)) {
      local_b0 = 0;
      local_c0 = 0;
      ppppppuStack_b8 = (undefined4 ******)0x0;
      ppppppuStack_b4 = (undefined4 ******)0x0;
      FUN_0040c350(&local_c0,(uint *)L"{\"type\":\"game/closed\"}",0x16);
      local_14._0_1_ = 0xe;
      local_14._1_3_ = 0;
      if (DAT_0049f020 != (HWND)0x0) {
        puVar13 = (uint *)FUN_0043c100(0x18);
        uVar10 = (uint)(undefined8 *)local_c0;
        uVar11 = local_c0._4_4_;
        local_c0 = local_c0 & 0xffffffffffff0000;
        *puVar13 = uVar10;
        puVar13[1] = uVar11;
        puVar13[2] = (uint)ppppppuStack_b8;
        puVar13[3] = (uint)ppppppuStack_b4;
        pHVar9 = DAT_0049f020;
        *(undefined8 *)(puVar13 + 4) = local_b0;
        local_b0 = 0x700000000;
        PostMessageW(pHVar9,0x8002,0,(LPARAM)puVar13);
      }
      FUN_0040bd60((int *)&local_c0);
      goto LAB_0041e52b;
    }
    FUN_0041bb10((undefined1 (*) [32])&local_120);
    local_14._0_1_ = 7;
    local_14._1_3_ = 0;
    if (local_110 == 0) {
      FUN_0041b560(this,local_a8,0x80,0xffffffff,0x470b10,(char)local_128);
      ppppppuStack_b4 = (undefined4 ******)0x0;
      local_b0 = 0xf00000009;
      local_c0 = DAT_00470b20;
      ppppppuStack_b8 = (undefined4 ******)(uint)DAT_00470b28;
      local_14._0_1_ = 8;
      puVar13 = FUN_0040cbc0(&local_c0,local_a8);
      local_d8 = (undefined4 *******)*puVar13;
      uStack_d4 = puVar13[1];
      uStack_d0 = puVar13[2];
      uStack_cc = puVar13[3];
      uVar2 = *(undefined8 *)(puVar13 + 4);
      puVar13[4] = 0;
      puVar13[5] = 0xf;
      *(undefined1 *)puVar13 = 0;
      local_14._0_1_ = 9;
      local_c8._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
      local_c8._0_4_ = (int)uVar2;
      iVar15 = (int)local_c8;
      if (local_c8._4_4_ - (int)local_c8 < 2) {
        local_124 = (undefined4 ******)((uint)local_124 & 0xffffff00);
        local_c8 = uVar2;
        pppppppuVar22 =
             (undefined4 *******)FUN_0040d0a0(&local_d8,2,local_124,(uint *)&DAT_00470140,2);
      }
      else {
        local_c8 = CONCAT44(local_c8._4_4_,(int)local_c8 + 2);
        pppppppuVar22 = &local_d8;
        if (0xf < local_c8._4_4_) {
          pppppppuVar22 = local_d8;
        }
        *(undefined2 *)((int)pppppppuVar22 + iVar15) = 0x7d22;
        *(undefined1 *)((int)pppppppuVar22 + iVar15 + 2) = 0;
        pppppppuVar22 = &local_d8;
      }
      ppppppuStack_e8 = *pppppppuVar22;
      ppppppuStack_e4 = pppppppuVar22[1];
      ppppppuStack_e0 = pppppppuVar22[2];
      ppppppuStack_dc = pppppppuVar22[3];
      local_130 = *(undefined8 *)(pppppppuVar22 + 4);
      pppppppuVar22[4] = (undefined4 ******)0x0;
      pppppppuVar22[5] = (undefined4 ******)0xf;
      *(undefined1 *)pppppppuVar22 = 0;
      if (0xf < DAT_0047accc) {
        ppppppuVar21 = DAT_0047acb8;
        if ((0xfff < DAT_0047accc + 1) &&
           (ppppppuVar21 = (undefined4 ******)DAT_0047acb8[-1],
           0x1f < (uint)((int)DAT_0047acb8 + (-4 - (int)ppppppuVar21)))) goto LAB_0041e55f;
        FUN_0043c4c0(ppppppuVar21);
      }
      local_14._0_1_ = 8;
      DAT_0047acb8 = ppppppuStack_e8;
      ppppppuRam0047acbc = ppppppuStack_e4;
      ppppppuRam0047acc0 = ppppppuStack_e0;
      ppppppuRam0047acc4 = ppppppuStack_dc;
      _DAT_0047acc8 = local_130;
      if (0xf < local_c8._4_4_) {
        pppppppuVar22 = local_d8;
        if ((0xfff < local_c8._4_4_ + 1) &&
           (pppppppuVar22 = (undefined4 *******)local_d8[-1],
           0x1f < (uint)((int)local_d8 + (-4 - (int)pppppppuVar22)))) goto LAB_0041e55f;
        FUN_0043c4c0(pppppppuVar22);
      }
      local_14._0_1_ = 7;
      local_c8 = 0xf00000000;
      local_d8 = (undefined4 *******)((uint)local_d8 & 0xffffff00);
      if (0xf < local_b0._4_4_) {
        pvVar20 = (undefined8 *)local_c0;
        if ((0xfff < local_b0._4_4_ + 1) &&
           (pvVar20 = *(LPVOID *)((int)(undefined8 *)local_c0 + -4),
           0x1f < (uint)((int)(undefined8 *)local_c0 + (-4 - (int)pvVar20)))) goto LAB_0041e55f;
        FUN_0043c4c0(pvVar20);
      }
      ppppppuStack_e0 = (undefined4 ******)0x0;
      local_f0 = (uint *******)0x0;
      uStack_ec = 0;
      ppppppuStack_e8 = (undefined4 ******)0x0;
      ppppppuStack_e4 = (undefined4 ******)0x0;
      ppppppuStack_dc = (undefined4 ******)0x0;
      local_f0 = (uint *******)FUN_0043c100(0x20);
      uVar8 = s___type___game_crashed___code____00470b2c._24_4_;
      uVar7 = s___type___game_crashed___code____00470b2c._12_4_;
      uVar6 = s___type___game_crashed___code____00470b2c._8_4_;
      uVar5 = s___type___game_crashed___code____00470b2c._4_4_;
      ppppppuStack_e0 = (undefined4 ******)0x1f;
      ppppppuStack_dc = (undefined4 ******)0x1f;
      *local_f0 = (uint ******)s___type___game_crashed___code____00470b2c._0_4_;
      local_f0[1] = (uint ******)uVar5;
      local_f0[2] = (uint ******)uVar6;
      local_f0[3] = (uint ******)uVar7;
      *(undefined8 *)(local_f0 + 4) = s___type___game_crashed___code____00470b2c._16_8_;
      local_f0[6] = (uint ******)uVar8;
      *(undefined2 *)(local_f0 + 7) = s___type___game_crashed___code____00470b2c._28_2_;
      *(char *)((int)local_f0 + 0x1e) = s___type___game_crashed___code____00470b2c[0x1e];
      *(char *)((int)local_f0 + 0x1f) = '\0';
      local_14._0_1_ = 10;
      puVar13 = FUN_0040cbc0(&local_f0,local_a8);
      local_d8 = (undefined4 *******)*puVar13;
      uStack_d4 = puVar13[1];
      uStack_d0 = puVar13[2];
      uStack_cc = puVar13[3];
      uVar2 = *(undefined8 *)(puVar13 + 4);
      puVar13[4] = 0;
      puVar13[5] = 0xf;
      *(undefined1 *)puVar13 = 0;
      local_14 = CONCAT31(local_14._1_3_,0xb);
      local_c8._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
      local_c8._0_4_ = (int)uVar2;
      iVar15 = (int)local_c8;
      if (local_c8._4_4_ - (int)local_c8 < 2) {
        local_124 = (undefined4 ******)((uint)local_124 & 0xffffff00);
        local_c8 = uVar2;
        pppppppuVar22 =
             (undefined4 *******)FUN_0040d0a0(&local_d8,2,local_124,(uint *)&DAT_00470140,2);
      }
      else {
        local_c8 = CONCAT44(local_c8._4_4_,(int)local_c8 + 2);
        pppppppuVar22 = &local_d8;
        if (0xf < local_c8._4_4_) {
          pppppppuVar22 = local_d8;
        }
        *(undefined2 *)((int)pppppppuVar22 + iVar15) = 0x7d22;
        *(undefined1 *)((int)pppppppuVar22 + iVar15 + 2) = 0;
        pppppppuVar22 = &local_d8;
      }
      local_c0 = 0;
      ppppppuStack_b8 = (undefined4 ******)0x0;
      ppppppuStack_b4 = (undefined4 ******)0x0;
      local_b0 = 0;
      local_c0 = *(ulonglong *)pppppppuVar22;
      ppppppuStack_b8 = pppppppuVar22[2];
      ppppppuStack_b4 = pppppppuVar22[3];
      local_b0 = *(undefined8 *)(pppppppuVar22 + 4);
      pppppppuVar22[4] = (undefined4 ******)0x0;
      pppppppuVar22[5] = (undefined4 ******)0xf;
      *(undefined1 *)pppppppuVar22 = 0;
      local_14._0_1_ = 0xc;
      ppvVar23 = (LPVOID *)FUN_0041b870(local_108,(LPCSTR)&local_c0);
      if (&local_120 != ppvVar23) {
        if (7 < uStack_10c) {
          pvVar20 = local_120;
          if ((0xfff < uStack_10c * 2 + 2) &&
             (pvVar20 = *(LPVOID *)((int)local_120 + -4),
             0x1f < (uint)((int)local_120 + (-4 - (int)pvVar20)))) goto LAB_0041e55f;
          FUN_0043c4c0(pvVar20);
        }
        local_120 = *ppvVar23;
        pvStack_11c = ppvVar23[1];
        pvStack_118 = ppvVar23[2];
        pvStack_114 = ppvVar23[3];
        _local_110 = *(undefined8 *)(ppvVar23 + 4);
        ppvVar23[4] = (LPVOID)0x0;
        ppvVar23[5] = (LPVOID)0x7;
        *(undefined2 *)ppvVar23 = 0;
      }
      if (7 < uStack_f4) {
        pvVar20 = local_108[0];
        if ((0xfff < uStack_f4 * 2 + 2) &&
           (pvVar20 = *(LPVOID *)((int)local_108[0] + -4),
           0x1f < (uint)((int)local_108[0] + (-4 - (int)pvVar20)))) goto LAB_0041e55f;
        FUN_0043c4c0(pvVar20);
      }
      local_14._0_1_ = 0xb;
      local_f8 = 0;
      uStack_f4 = 7;
      local_108[0] = (LPVOID)((uint)local_108[0] & 0xffff0000);
      if (0xf < local_b0._4_4_) {
        pvVar20 = (undefined8 *)local_c0;
        if ((0xfff < local_b0._4_4_ + 1) &&
           (pvVar20 = *(LPVOID *)((int)(undefined8 *)local_c0 + -4),
           0x1f < (uint)((int)(undefined8 *)local_c0 + (-4 - (int)pvVar20)))) goto LAB_0041e55f;
        FUN_0043c4c0(pvVar20);
      }
      local_14._0_1_ = 10;
      local_b0 = 0xf00000000;
      local_c0 = local_c0 & 0xffffffffffffff00;
      if (0xf < local_c8._4_4_) {
        pppppppuVar22 = local_d8;
        if ((0xfff < local_c8._4_4_ + 1) &&
           (pppppppuVar22 = (undefined4 *******)local_d8[-1],
           0x1f < (uint)((int)local_d8 + (-4 - (int)pppppppuVar22)))) goto LAB_0041e55f;
        FUN_0043c4c0(pppppppuVar22);
      }
      local_14._0_1_ = 7;
      local_c8 = 0xf00000000;
      local_d8 = (undefined4 *******)((uint)local_d8 & 0xffffff00);
      if ((undefined4 ******)0xf < ppppppuStack_dc) {
        pppppppuVar25 = local_f0;
        if (((undefined *)0xfff < (undefined *)((int)ppppppuStack_dc + 1)) &&
           (pppppppuVar25 = (uint *******)local_f0[-1],
           (char *)0x1f < (char *)((int)local_f0 + (-4 - (int)pppppppuVar25)))) goto LAB_0041e55f;
        FUN_0043c4c0(pppppppuVar25);
      }
      ppppppuStack_e0 = (undefined4 ******)0x0;
      ppppppuStack_dc = (undefined4 ******)0xf;
      local_f0 = (uint *******)((uint)local_f0 & 0xffffff00);
    }
    pHVar9 = DAT_0049f020;
    if (DAT_0049f020 != (HWND)0x0) {
      ShowWindow(DAT_0049f020,9);
      SetForegroundWindow(pHVar9);
      FlashWindow(pHVar9,1);
    }
    FUN_0040bea0(local_108,(uint *)&local_120);
    local_14._0_1_ = 0xd;
    if (DAT_0049f020 != (HWND)0x0) {
      puVar19 = (undefined4 *)FUN_0043c100(0x18);
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      puVar19[3] = 0;
      puVar19[4] = 0;
      puVar19[5] = 0;
      *puVar19 = local_108[0];
      puVar19[1] = local_108[1];
      puVar19[2] = uStack_100;
      puVar19[3] = uStack_fc;
      pHVar9 = DAT_0049f020;
      *(ulonglong *)(puVar19 + 4) = CONCAT44(uStack_f4,local_f8);
      local_f8 = 0;
      uStack_f4 = 7;
      local_108[0] = (LPVOID)((uint)local_108[0] & 0xffff0000);
      PostMessageW(pHVar9,0x8002,0,(LPARAM)puVar19);
    }
    FUN_0040bd60((int *)local_108);
    if (uStack_10c < 8) {
LAB_0041e52b:
      CloseHandle((HANDLE)0x0);
      CloseHandle((HANDLE)0x0);
      ExceptionList = local_1c;
    }
    pvVar20 = local_120;
    if ((uStack_10c * 2 + 2 < 0x1000) ||
       (pvVar20 = *(LPVOID *)((int)local_120 + -4),
       (uint)((int)local_120 + (-4 - (int)pvVar20)) < 0x20)) {
      FUN_0043c4c0(pvVar20);
      goto LAB_0041e52b;
    }
  }
LAB_0041e55f:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)();
LAB_0041e566:
                    /* WARNING: Subroutine does not return */
  FUN_0043ab00(5);
}


//// FUNC_END


// ==== FUN_00424930 (addr 00424930, 816 addrs) ====
 idx=388 addr=00424930 name=FUN_00424930 size=816
//// CALLEES: CloseHandle@EXTERNAL:00000099, FUN_00404410@00404410, FUN_00404b20@00404b20, FUN_0040bd60@0040bd60, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d030@0040d030, FUN_0040d270@0040d270, FUN_00422b20@00422b20, FUN_004238d0@004238d0, FUN_00429430@00429430, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00424930(void)

{
  code *pcVar1;
  HWND hWnd;
  uint uVar2;
  LPVOID *ppvVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  LPVOID pvVar7;
  undefined4 *lParam;
  uint *******pppppppuVar8;
  uint ******ppppppuVar9;
  uint ******local_88;
  uint ******ppppppuStack_84;
  uint ******ppppppuStack_80;
  uint ******ppppppuStack_7c;
  uint local_74;
  LPVOID local_70 [5];
  uint local_5c;
  uint *******local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  uint local_44;
  uint ******local_40;
  uint ******ppppppuStack_3c;
  uint ******ppppppuStack_38;
  uint ******ppppppuStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  LPVOID local_14;
  
  puStack_20 = (undefined1 *)(local_70 + 0x1b);
  local_14 = (LPVOID)0xffffffff;
  puStack_18 = &DAT_00460b3d;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_70 + 0x18);
  ExceptionList = &local_1c;
  ppvVar3 = local_70 + 0x1b;
  if (DAT_0047ac54 != (HANDLE)0xffffffff) {
    CloseHandle(DAT_0047ac54);
    DAT_0047ac54 = (HANDLE)0xffffffff;
    ppvVar3 = (LPVOID *)puStack_20;
  }
  puStack_20 = (undefined1 *)ppvVar3;
  local_88 = (uint ******)0x43cd2766;
  ppppppuStack_84 = (uint ******)0x53c01607;
  ppppppuStack_80 = (uint ******)0x3d;
  ppppppuStack_7c = (uint ******)0xfa2a3125;
  FUN_00429430((undefined8 *)local_70,(int)&local_88);
  local_14 = (LPVOID)0x0;
  puVar4 = (uint *)FUN_00404b20(&local_40);
  local_14._0_1_ = 1;
  iVar5 = FUN_00422b20(puVar4,(int *)local_70);
  local_14 = (LPVOID)((uint)local_14._1_3_ << 8);
  if (uStack_2c < 8) {
LAB_00424a17:
    local_14 = (LPVOID)0xffffffff;
    local_30 = 0;
    uStack_2c = 7;
    local_40 = (uint ******)((uint)local_40 & 0xffff0000);
    if (0xf < local_5c) {
      pvVar7 = local_70[0];
      if ((0xfff < local_5c + 1) &&
         (pvVar7 = *(LPVOID *)((int)local_70[0] + -4),
         0x1f < (uint)((int)local_70[0] + (-4 - (int)pvVar7)))) goto LAB_00424c5b;
      FUN_0043c4c0(pvVar7);
    }
    if (iVar5 == 0) {
      ExceptionList = local_1c;
    }
    local_48 = 0;
    local_44 = 0;
    local_58 = (uint *******)0x0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_0040c350(&local_58,(uint *)L"{\"type\":\"game/exit\",\"exit\":{\"kind\":8,\"reason\":\"",
                 0x2f);
    local_14 = (LPVOID)0x2;
    puVar6 = FUN_004238d0(local_70,iVar5);
    local_14._0_1_ = 3;
    puVar4 = puVar6 + 4;
    if (7 < puVar6[5]) {
      puVar6 = (uint *)*puVar6;
    }
    FUN_0040d270(&local_58,puVar6,(uint *)*puVar4);
    local_14 = (LPVOID)CONCAT31(local_14._1_3_,2);
    if (7 < local_5c) {
      pvVar7 = local_70[0];
      if ((0xfff < local_5c * 2 + 2) &&
         (pvVar7 = *(LPVOID *)((int)local_70[0] + -4),
         0x1f < (uint)((int)local_70[0] + (-4 - (int)pvVar7)))) goto LAB_00424c5b;
      FUN_0043c4c0(pvVar7);
    }
    FUN_0040c870(&local_58,(uint *)&DAT_004702a0);
    uVar2 = local_48;
    pppppppuVar8 = (uint *******)&local_58;
    if (7 < local_44) {
      pppppppuVar8 = local_58;
    }
    local_30 = 0;
    uStack_2c = 0;
    local_40 = (uint ******)0x0;
    ppppppuStack_3c = (uint ******)0x0;
    ppppppuStack_38 = (uint ******)0x0;
    ppppppuStack_34 = (uint ******)0x0;
    if (0x7ffffffe < local_48) goto LAB_00424c62;
    if (local_48 < 8) {
      local_40 = *pppppppuVar8;
      ppppppuStack_3c = pppppppuVar8[1];
      ppppppuStack_38 = pppppppuVar8[2];
      ppppppuStack_34 = pppppppuVar8[3];
      local_30 = local_48;
      uStack_2c = 7;
    }
    else {
      local_74 = local_48 | 7;
      if (local_74 < 0x7fffffff) {
        if (local_74 < 10) {
          local_74 = 10;
        }
      }
      else {
        local_74 = 0x7ffffffe;
      }
      local_40 = (uint ******)FUN_0040d030(&local_40,&local_74);
      uStack_2c = local_74;
      local_30 = uVar2;
      FUN_0043ddf0((uint *)local_40,(uint *)pppppppuVar8,uVar2 * 2 + 2);
    }
    local_14 = (LPVOID)CONCAT31(local_14._1_3_,4);
    local_88 = local_40;
    ppppppuStack_84 = ppppppuStack_3c;
    ppppppuStack_80 = ppppppuStack_38;
    ppppppuStack_7c = ppppppuStack_34;
    if (DAT_0049f020 != (HWND)0x0) {
      lParam = (undefined4 *)FUN_0043c100(0x18);
      local_40 = (uint ******)((uint)local_40 & 0xffff0000);
      *lParam = local_88;
      lParam[1] = ppppppuStack_84;
      lParam[2] = ppppppuStack_80;
      lParam[3] = ppppppuStack_7c;
      hWnd = DAT_0049f020;
      *(ulonglong *)(lParam + 4) = CONCAT44(uStack_2c,local_30);
      local_30 = 0;
      uStack_2c = 7;
      PostMessageW(hWnd,0x8002,0,(LPARAM)lParam);
    }
    FUN_0040bd60((int *)&local_40);
    if (local_44 < 8) {
      ExceptionList = local_1c;
    }
    pppppppuVar8 = local_58;
    if ((local_44 * 2 + 2 < 0x1000) ||
       (pppppppuVar8 = (uint *******)local_58[-1],
       (uint)((int)local_58 + (-4 - (int)pppppppuVar8)) < 0x20)) {
      FUN_0043c4c0(pppppppuVar8);
      ExceptionList = local_1c;
    }
  }
  else {
    ppppppuVar9 = local_40;
    if ((uStack_2c * 2 + 2 < 0x1000) ||
       (ppppppuVar9 = (uint ******)local_40[-1],
       (uint)((int)local_40 + (-4 - (int)ppppppuVar9)) < 0x20)) {
      FUN_0043c4c0(ppppppuVar9);
      goto LAB_00424a17;
    }
  }
LAB_00424c5b:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
LAB_00424c62:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_00424c70 (addr 00424c70, 2693 addrs) ====
 idx=389 addr=00424c70 name=FUN_00424c70 size=2693
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, DeviceIoControl@EXTERNAL:000000a6, FUN_00404b20@00404b20, FUN_0040bbe0@0040bbe0, FUN_0040bdc0@0040bdc0, FUN_0040c030@0040c030, FUN_0040c350@0040c350, FUN_0040c740@0040c740, FUN_0040c870@0040c870, FUN_0040dc60@0040dc60, FUN_00414ce0@00414ce0, FUN_004223a0@004223a0, FUN_00423140@00423140, FUN_004238d0@004238d0, FUN_00423c20@00423c20, FUN_00425700@00425700, FUN_00427930@00427930, FUN_004292f0@004292f0, FUN_00429350@00429350, FUN_00429890@00429890, FUN_00429a50@00429a50, FUN_00429f90@00429f90, FUN_0042a1c0@0042a1c0, FUN_0043ab00@0043ab00, FUN_0043af10@0043af10, FUN_0043b080@0043b080, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_004403e6@004403e6, GetCurrentThreadId@0043b070, GetTickCount@EXTERNAL:000000a2, __beginthreadex@00440355, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00424c70(int *param_1,uint *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 *this;
  code *pcVar4;
  uintptr_t uVar5;
  uint *this_00;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 ****ppppuVar10;
  HANDLE hDevice;
  BOOL BVar11;
  LPCWSTR ***ppppWVar12;
  int *piVar13;
  uintptr_t uVar14;
  DWORD DVar15;
  LPVOID pvVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined8 local_128;
  undefined4 local_11c;
  undefined8 local_118;
  int **local_10c;
  undefined8 local_108;
  int *local_100;
  int *local_fc;
  int local_f8;
  uint *local_f4;
  LPVOID local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int *local_d4;
  undefined8 local_d0;
  uint *local_c8;
  char local_c1;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 ****local_b4 [4];
  uint local_a4;
  uint local_a0;
  undefined4 ****local_9c;
  int ***pppiStack_98;
  LPVOID *ppvStack_94;
  undefined8 *puStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  LPVOID local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  uint local_70;
  LPCWSTR ***local_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined8 local_5c;
  undefined4 *local_54;
  uint **ppuStack_50;
  int *piStack_4c;
  undefined4 ****ppppuStack_48;
  int ***pppiStack_44;
  LPVOID *ppvStack_40;
  undefined8 *puStack_3c;
  undefined8 uStack_38;
  int local_30;
  uintptr_t *local_2c;
  uintptr_t *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00460bed;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  piVar8 = (int *)*param_1;
  piVar13 = (int *)param_1[1];
  local_d4 = param_1;
  local_c8 = param_2;
  puVar6 = (undefined1 *)((int)register0x00000010 + -4);
  if (piVar8 != piVar13) {
    do {
      puStack_20 = puVar6;
      FUN_0040dc60(piVar8);
      piVar8 = piVar8 + 0xe;
      puVar6 = puStack_20;
    } while (piVar8 != piVar13);
    local_d4[1] = *local_d4;
  }
  this_00 = local_c8;
  piVar8 = local_d4;
  local_c8[4] = 0;
  puVar9 = local_c8;
  if (7 < local_c8[5]) {
    puVar9 = (uint *)*local_c8;
  }
  *(undefined2 *)puVar9 = 0;
  FUN_004292f0();
  FUN_00404b20(local_b4);
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  local_74 = 0;
  local_70 = 0xf;
  local_84 = (LPVOID)0x0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  iVar7 = FUN_004223a0((uint *)local_b4,(undefined1 (*) [16])&local_84);
  if (iVar7 == 0) {
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_14._0_1_ = 2;
    FUN_00423140((undefined1 (*) [16])&local_84,&local_e4);
    if (local_e4 == local_e0) {
      FUN_00423c20(&ppppuStack_48);
      FUN_0040bdc0(this_00,(int *)&ppppuStack_48);
      if (7 < uStack_38._4_4_) {
        ppppuVar10 = ppppuStack_48;
        if ((0xfff < uStack_38._4_4_ * 2 + 2) &&
           (ppppuVar10 = (undefined4 ****)ppppuStack_48[-1],
           0x1f < (uint)((int)ppppuStack_48 + (-4 - (int)ppppuVar10)))) goto LAB_004256ca;
        FUN_0043c4c0(ppppuVar10);
      }
      local_c1 = '\0';
    }
    else {
      local_100 = (int *)0x0;
      local_fc = (int *)0x0;
      local_f8 = 0;
      local_14._0_1_ = 3;
      local_30 = 0x47c78327;
      local_2c = (uintptr_t *)0xaee65d;
      local_28 = (uintptr_t *)0x9053fc4e;
      FUN_00429350(&ppppuStack_48,(int)&local_30);
      local_14._0_1_ = 4;
      FUN_00427930((undefined1 (*) [16])&local_84,(undefined1 (*) [16])&ppppuStack_48,&local_100);
      local_14._0_1_ = 3;
      if (0xf < uStack_38._4_4_) {
        ppppuVar10 = ppppuStack_48;
        if ((0xfff < uStack_38._4_4_ + 1) &&
           (ppppuVar10 = (undefined4 ****)ppppuStack_48[-1],
           0x1f < (uint)((int)ppppuStack_48 + (-4 - (int)ppppuVar10)))) goto LAB_004256ca;
        FUN_0043c4c0(ppppuVar10);
      }
      local_10c = &local_100;
      uVar18 = 0;
      if ((local_e0 - local_e4 >> 3) * -0x49249249 == 0) {
LAB_00424f6d:
        local_118 = 1;
      }
      else {
        local_108 = 0;
        local_108._0_4_ = 0;
        local_d0 = local_d0 & 0xffffffff;
        uVar17 = (uint)local_108;
        do {
          uVar2 = *(uint *)(local_e4 + 0x30 + uVar18 * 0x38);
          bVar19 = CARRY4(uVar17,uVar2);
          uVar17 = uVar17 + uVar2;
          iVar7 = *(int *)(local_e4 + 0x34 + uVar18 * 0x38) + (int)local_d0._4_4_ + (uint)bVar19;
          uVar18 = uVar18 + 1;
          local_d0 = CONCAT44(iVar7,(undefined4)local_d0);
          local_118 = CONCAT44(iVar7,uVar17);
        } while (uVar18 < (uint)((local_e0 - local_e4 >> 3) * -0x49249249));
        piVar8 = local_d4;
        if (uVar17 == 0 && iVar7 == 0) goto LAB_00424f6d;
      }
      iVar7 = FUN_0043af10();
      if (iVar7 == 0) {
        iVar7 = 2;
      }
      local_d0 = CONCAT44(iVar7,(undefined4)local_d0);
      if (local_a4 < 2) {
LAB_00425206:
        puVar9 = (uint *)0x1;
      }
      else {
        ppppuVar10 = local_b4;
        if (7 < local_a0) {
          ppppuVar10 = local_b4[0];
        }
        if (*(short *)((int)ppppuVar10 + 2) != 0x3a) goto LAB_00425206;
        local_8c = 0;
        uStack_88 = 0;
        ppppuVar10 = local_b4;
        if (7 < local_a0) {
          ppppuVar10 = local_b4[0];
        }
        uVar1 = *(undefined2 *)ppppuVar10;
        local_9c = (undefined4 ****)0x0;
        pppiStack_98 = (int ***)0x0;
        ppvStack_94 = (LPVOID *)0x0;
        puStack_90 = (undefined8 *)0x0;
        FUN_0040c350(&local_9c,(uint *)L"\\\\.\\",4);
        local_14._0_1_ = 5;
        FUN_0040c740(&local_9c,uVar1);
        ppppuStack_48 = local_9c;
        local_9c = (undefined4 ****)((uint)local_9c & 0xffff0000);
        pppiStack_44 = pppiStack_98;
        ppvStack_40 = ppvStack_94;
        puStack_3c = puStack_90;
        uStack_38 = CONCAT44(uStack_88,local_8c);
        local_8c = 0;
        uStack_88 = 7;
        local_14._0_1_ = 6;
        puVar9 = FUN_0040c870(&ppppuStack_48,(uint *)&DAT_00470e60);
        local_6c = (LPCWSTR ***)*puVar9;
        uStack_68 = puVar9[1];
        uStack_64 = puVar9[2];
        uStack_60 = puVar9[3];
        local_5c = *(undefined8 *)(puVar9 + 4);
        puVar9[4] = 0;
        puVar9[5] = 7;
        *(undefined2 *)puVar9 = 0;
        local_14._0_1_ = 5;
        if (7 < uStack_38._4_4_) {
          ppppuVar10 = ppppuStack_48;
          if ((0xfff < uStack_38._4_4_ * 2 + 2) &&
             (ppppuVar10 = (undefined4 ****)ppppuStack_48[-1],
             0x1f < (uint)((int)ppppuStack_48 + (-4 - (int)ppppuVar10)))) goto LAB_004256ca;
          FUN_0043c4c0(ppppuVar10);
        }
        local_14._0_1_ = 3;
        ppppWVar12 = (LPCWSTR ***)&local_6c;
        if (7 < local_5c._4_4_) {
          ppppWVar12 = local_6c;
        }
        hDevice = CreateFileW((LPCWSTR)ppppWVar12,0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
        local_108 = CONCAT44(hDevice,(uint)local_108);
        if (hDevice == (HANDLE)0xffffffff) {
LAB_004251cc:
          if (7 < local_5c._4_4_) {
            ppppWVar12 = local_6c;
            if ((0xfff < local_5c._4_4_ * 2 + 2) &&
               (ppppWVar12 = (LPCWSTR ***)local_6c[-1],
               0x1f < (uint)((int)local_6c + (-4 - (int)ppppWVar12)))) goto LAB_004256ca;
            FUN_0043c4c0(ppppWVar12);
          }
          goto LAB_00425206;
        }
        local_28 = (uintptr_t *)0x0;
        local_30 = 7;
        local_2c = (uintptr_t *)0x0;
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = (uint *)0x0;
        BVar11 = DeviceIoControl(hDevice,0x2d1400,&local_30,0xc,&local_c0,0xc,(LPDWORD)&local_c8,
                                 (LPOVERLAPPED)0x0);
        CloseHandle(local_108._4_4_);
        if ((BVar11 == 0) || (local_c8 < (uint *)0xc)) goto LAB_004251cc;
        local_c1 = (char)local_b8 != '\0';
        if (7 < local_5c._4_4_) {
          ppppWVar12 = local_6c;
          if ((0xfff < local_5c._4_4_ * 2 + 2) &&
             (ppppWVar12 = (LPCWSTR ***)local_6c[-1],
             0x1f < (uint)((int)local_6c + (-4 - (int)ppppWVar12)))) goto LAB_004256ca;
          FUN_0043c4c0(ppppWVar12);
        }
        if (local_c1 != '\0') goto LAB_00425206;
        puVar9 = local_d0._4_4_;
        if ((uint *)0x8 < local_d0._4_4_) {
          puVar9 = (uint *)0x8;
        }
      }
      local_f4 = (uint *)((local_e0 - local_e4 >> 3) * -0x49249249);
      local_11c = 0;
      local_128 = 0;
      local_d8 = 0xffffffff;
      local_f0 = (LPVOID)0x0;
      if (local_f4 < puVar9) {
        puVar9 = local_f4;
      }
      local_ec = 0;
      local_e8 = 0;
      if (puVar9 == (uint *)0x0) {
        puVar9 = (uint *)0x1;
      }
      local_d0 = CONCAT44(puVar9,(undefined4)local_d0);
      local_c8 = local_f4;
      if (local_f4 != (uint *)0x0) {
        FUN_00414ce0(&local_f0,(uint)local_f4);
        pvVar16 = local_f0;
        _memset(local_f0,0,(size_t)local_c8);
        local_ec = (int)local_c8 + (int)pvVar16;
        puVar9 = local_d0._4_4_;
      }
      local_54 = &local_11c;
      ppuStack_50 = &local_f4;
      piStack_4c = &local_e4;
      ppppuStack_48 = local_b4;
      pppiStack_44 = &local_10c;
      ppvStack_40 = &local_f0;
      puStack_3c = &local_128;
      uStack_38 = CONCAT44(&local_d8,&local_118);
      GetTickCount();
      local_30 = 0;
      local_2c = (uintptr_t *)0x0;
      local_28 = (uintptr_t *)0x0;
      local_c8 = (uint *)0x1;
      if ((uint *)0x1 < puVar9) {
        do {
          local_14._0_1_ = 8;
          piVar13 = (int *)FUN_0043c100(0x24);
          local_108 = CONCAT44(piVar13,(uint)local_108);
          *piVar13 = (int)local_54;
          piVar13[1] = (int)ppuStack_50;
          piVar13[2] = (int)piStack_4c;
          piVar13[3] = (int)ppppuStack_48;
          piVar13[4] = (int)pppiStack_44;
          piVar13[5] = (int)ppvStack_40;
          piVar13[6] = (int)puStack_3c;
          piVar13[7] = (int)uStack_38;
          piVar13[8] = (int)&local_d8;
          local_14._0_1_ = 9;
          uVar14 = __beginthreadex((void *)0x0,0,FUN_004299f0,piVar13,0,(uint *)((int)&local_d0 + 4)
                                  );
          uVar5 = (uintptr_t)local_d0._4_4_;
          local_d0 = CONCAT44(local_d0._4_4_,uVar14);
          if (uVar14 == 0) {
            local_d0 = 0;
                    /* WARNING: Subroutine does not return */
            FUN_0043ab00(6);
          }
          local_14._0_1_ = 10;
          if (local_2c == local_28) {
            FUN_00429a50(&local_30,local_2c,(undefined4 *)&local_d0);
          }
          else {
            local_d0 = 0;
            *local_2c = uVar14;
            local_2c[1] = uVar5;
            local_2c = local_2c + 2;
          }
          local_14._0_1_ = 8;
          if (local_d0._4_4_ != (uint *)0x0) goto LAB_004256d1;
          local_c8 = (uint *)((int)local_c8 + 1);
        } while (local_c8 < puVar9);
      }
      local_14._0_1_ = 8;
      FUN_00425700(&local_54);
      local_c8 = (uint *)0x0;
      local_d0 = CONCAT44(local_30,(undefined4)local_d0);
      if ((int)local_2c - local_30 >> 3 != 0) {
        do {
          if (*(int *)(local_30 + 4 + (int)local_c8 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0043ab00(1);
          }
          DVar3 = *(DWORD *)(local_30 + 4 + (int)local_c8 * 8);
          DVar15 = GetCurrentThreadId();
          puVar9 = local_c8;
          if (DVar3 == DVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_0043ab00(5);
          }
          iVar7 = FUN_0043b080(*(HANDLE *)((int)local_d0._4_4_ + (int)local_c8 * 8),
                               *(undefined4 *)((int)local_d0._4_4_ + 4 + (int)local_c8 * 8),
                               (DWORD *)0x0);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0043ab00(2);
          }
          *(undefined4 *)((int)local_d0._4_4_ + (int)puVar9 * 8) = 0;
          *(undefined4 *)((int)local_d0._4_4_ + 4 + (int)puVar9 * 8) = 0;
          local_c8 = (uint *)((int)puVar9 + 1);
          local_d0 = CONCAT44(local_30,(undefined4)local_d0);
        } while (local_c8 < (uint *)((int)local_2c - local_30 >> 3));
      }
      local_14._0_1_ = 7;
      FUN_00429890(&local_30);
      puVar9 = (uint *)0x0;
      if (local_f4 != (uint *)0x0) {
        do {
          piVar13 = local_d4;
          if (*(char *)((int)local_f0 + (int)puVar9) == '\0') {
            this = (undefined4 *)piVar8[1];
            local_c8 = (uint *)(local_e4 + (int)puVar9 * 0x38);
            if (this == (undefined4 *)local_d4[2]) {
              FUN_00429f90(local_d4,this,local_c8);
              piVar8 = piVar13;
            }
            else {
              local_108 = CONCAT44(this,(uint)local_108);
              FUN_0040c030(this,local_c8);
              local_14._0_1_ = 0xb;
              FUN_0040c030(this + 6,local_c8 + 6);
              uVar18 = local_c8[0xd];
              this[0xc] = local_c8[0xc];
              this[0xd] = uVar18;
              local_14._0_1_ = 7;
              local_d4[1] = local_d4[1] + 0x38;
              piVar8 = local_d4;
            }
          }
          puVar9 = (uint *)((int)puVar9 + 1);
        } while (puVar9 < local_f4);
      }
      local_c1 = *piVar8 == piVar8[1];
      if (local_f0 != (LPVOID)0x0) {
        pvVar16 = local_f0;
        if ((0xfff < (uint)(local_e8 - (int)local_f0)) &&
           (pvVar16 = *(LPVOID *)((int)local_f0 + -4),
           0x1f < (uint)((int)local_f0 + (-4 - (int)pvVar16)))) goto LAB_004256ca;
        FUN_0043c4c0(pvVar16);
        local_f0 = (LPVOID)0x0;
        local_ec = 0;
        local_e8 = 0;
      }
      if (local_100 != (int *)0x0) {
        FUN_0042a1c0(local_100,local_fc);
        piVar8 = local_100;
        if ((0xfff < (uint)((local_f8 - (int)local_100 >> 3) * 8)) &&
           (piVar8 = (int *)local_100[-1], 0x1f < (uint)((int)local_100 + (-4 - (int)piVar8))))
        goto LAB_004256ca;
        FUN_0043c4c0(piVar8);
        local_100 = (int *)0x0;
        local_fc = (int *)0x0;
        local_f8 = 0;
      }
    }
    FUN_0040bbe0(&local_e4);
  }
  else {
    piVar8 = FUN_004238d0(&ppppuStack_48,iVar7);
    FUN_0040bdc0(this_00,piVar8);
    if (7 < uStack_38._4_4_) {
      ppppuVar10 = ppppuStack_48;
      if ((0xfff < uStack_38._4_4_ * 2 + 2) &&
         (ppppuVar10 = (undefined4 ****)ppppuStack_48[-1],
         0x1f < (uint)((int)ppppuStack_48 + (-4 - (int)ppppuVar10)))) goto LAB_004256ca;
      FUN_0043c4c0(ppppuVar10);
    }
    local_c1 = '\0';
  }
  if (0xf < local_70) {
    pvVar16 = local_84;
    if ((0xfff < local_70 + 1) &&
       (pvVar16 = *(LPVOID *)((int)local_84 + -4),
       0x1f < (uint)((int)local_84 + (-4 - (int)pvVar16)))) goto LAB_004256ca;
    FUN_0043c4c0(pvVar16);
  }
  local_74 = 0;
  local_70 = 0xf;
  local_84 = (LPVOID)((uint)local_84 & 0xffffff00);
  if (7 < local_a0) {
    ppppuVar10 = local_b4[0];
    if ((0xfff < local_a0 * 2 + 2) &&
       (ppppuVar10 = (undefined4 ****)local_b4[0][-1],
       0x1f < (uint)((int)local_b4[0] + (-4 - (int)ppppuVar10)))) {
LAB_004256ca:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)();
LAB_004256d1:
                    /* WARNING: Subroutine does not return */
      FUN_004403e6();
    }
    FUN_0043c4c0(ppppuVar10);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0043aa30 (addr 0043aa30, 9 addrs) ====
 idx=559 addr=0043aa30 name=FUN_0043aa30 size=9
//// CALLEES: FUN_00438b40@00438b40

void FUN_0043aa30(void)

{
  FUN_00438b40();
  return;
}


//// FUNC_END


// ==== FUN_0043aa60 (addr 0043aa60, 9 addrs) ====
 idx=562 addr=0043aa60 name=FUN_0043aa60 size=9
//// CALLEES: FUN_0043a3a0@0043a3a0

void FUN_0043aa60(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],uint param_4)

{
  FUN_0043a3a0(param_1,param_2,param_3,param_4);
  return;
}


//// FUNC_END


// ==== FUN_0043ab00 (addr 0043ab00, 52 addrs) ====
 idx=564 addr=0043ab00 name=FUN_0043ab00 size=52
//// CALLEES: FUN_0043aa70@0043aa70, FUN_0043ab40@0043ab40, FUN_0043e370@0043e370

void FUN_0043ab00(int param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  int local_18 [5];
  
  puVar2 = (uint *)(&PTR_s_device_or_resource_busy_00466c80)[param_1];
  ppuVar1 = FUN_0043ab40();
  FUN_0043aa70(local_18,*(undefined4 *)(&DAT_00466c9c + param_1 * 4),(int *)ppuVar1,puVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0043e370(local_18,&DAT_00477b40);
}


//// FUNC_END


// ==== FUN_0043aef0 (addr 0043aef0, 24 addrs) ====
 idx=580 addr=0043aef0 name=FUN_0043aef0 size=24
//// CALLEES: CloseHandle@EXTERNAL:00000099

int __cdecl FUN_0043aef0(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = CloseHandle(param_1);
  return (-(uint)(BVar1 != 0) & 0xfffffffc) + 4;
}


//// FUNC_END


