// ==== FUN_00404b20 (addr 00404b20, 354 addrs) ====
 idx=64 addr=00404b20 name=FUN_00404b20 size=354
//// CALLEES: CoTaskMemFree@EXTERNAL:0000000b, ExitProcess@EXTERNAL:00000085, FUN_00404410@00404410, FUN_0040c350@0040c350, FUN_0040cb10@0040cb10, FUN_0043c4c0@0043c4c0, MessageBoxW@EXTERNAL:0000003f, SHGetKnownFolderPath@EXTERNAL:00000020, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00404b20(void *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint ****ppppuVar4;
  uint *puVar5;
  uint *local_40;
  uint ****local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045e3cd;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_40 = (uint *)0x0;
  iVar3 = SHGetKnownFolderPath(&DAT_004646b0,0,0,&local_40,local_24);
  if ((iVar3 < 0) || (local_40 == (uint *)0x0)) {
LAB_00404c68:
    MessageBoxW((HWND)0x0,
                L"Windows could not report the location of the Program Files folder, so the launcher cannot find the game directory.\n\nPlease reinstall New Life Roleplay."
                ,L"New Life Roleplay",0x10);
                    /* WARNING: Subroutine does not return */
    ExitProcess(1);
  }
  local_2c = 0;
  local_28 = 0;
  local_3c = (uint ****)0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  puVar5 = local_40;
  do {
    uVar2 = *puVar5;
    puVar5 = (uint *)((int)puVar5 + 2);
  } while ((short)uVar2 != 0);
  FUN_0040c350(&local_3c,local_40,(int)puVar5 - ((int)local_40 + 2) >> 1);
  local_14 = 0;
  CoTaskMemFree(local_40);
  if (0x7ffffffeU - local_2c < 0x17) {
                    /* WARNING: Subroutine does not return */
    FUN_00404410();
  }
  ppppuVar4 = (uint ****)&local_3c;
  if (7 < local_28) {
    ppppuVar4 = local_3c;
  }
  FUN_0040cb10(param_1,local_40,local_2c,(uint *)ppppuVar4,local_2c,
               (uint *)L"\\New Life Roleplay\\game",0x17);
  if (7 < local_28) {
    ppppuVar4 = local_3c;
    if ((0xfff < local_28 * 2 + 2) &&
       (ppppuVar4 = (uint ****)local_3c[-1], 0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar4))))
    {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      goto LAB_00404c68;
    }
    FUN_0043c4c0(ppppuVar4);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00404c90 (addr 00404c90, 771 addrs) ====
 idx=65 addr=00404c90 name=FUN_00404c90 size=771
//// CALLEES: FUN_0040b950@0040b950, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0043aa40@0043aa40, FUN_0043c4c0@0043c4c0, RegCloseKey@EXTERNAL:0000001a, RegOpenKeyExW@EXTERNAL:0000000f, RegQueryValueExW@EXTERNAL:00000016, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00404c90(void)

{
  short sVar1;
  code *pcVar2;
  code *******pppppppcVar3;
  LSTATUS LVar4;
  code *******pppppppcVar5;
  int iVar6;
  short *psVar7;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  DWORD local_98 [5];
  HKEY local_84;
  code *******local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  code *******local_70;
  code *******local_6c;
  undefined4 local_68;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  DWORD local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045e40d;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_98 + 0x22);
  if (DAT_0049f01c != '\0') {
  }
  DAT_0049f01c = 1;
  local_c8 = 0x7800b6;
  local_c4 = 0xeb0031;
  local_c0 = 0x4200ae;
  local_bc = 0xf60029;
  local_b8 = 0x710091;
  local_b4 = 0xd50003;
  local_b0 = 0x70091;
  local_ac = 0x8e00d2;
  local_a8 = 0x24005b;
  local_a4 = 0x8a00cf;
  local_a0 = 0x53005b;
  local_9c = 0xe76cd164;
  ExceptionList = &local_1c;
  FUN_0040b950(&local_80,(int)&local_c8);
  pppppppcVar3 = (code *******)&local_80;
  if ((code *******)0x7 < local_6c) {
    pppppppcVar3 = local_80;
  }
  LVar4 = RegOpenKeyExW((HKEY)0x80000001,(LPCWSTR)pppppppcVar3,0,0x20019,&local_84);
  if (local_6c < (code *******)0x8) {
LAB_00404dc9:
    if (LVar4 != 0) {
      ExceptionList = local_1c;
    }
    _memset(&local_68,0,0x40);
    pppppppcVar3 = (code *******)RegQueryValueExW_exref;
    local_98[0] = 0x40;
    local_98[4] = LVar4;
    pppppppcVar5 = (code *******)
                   RegQueryValueExW(local_84,L"ServerChoice",(LPDWORD)0x0,local_98 + 4,
                                    (LPBYTE)&local_68,local_98);
    if ((pppppppcVar5 == (code *******)0x0) && (local_98[4] == 1)) {
      psVar7 = (short *)&local_68;
      local_80 = (code *******)0x0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      do {
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      local_70 = pppppppcVar5;
      local_6c = pppppppcVar5;
      FUN_0040c350(&local_80,&local_68,(int)psVar7 - ((int)&local_68 + 2) >> 1);
      pppppppcVar3 = local_70;
      local_14 = 0;
      if ((((local_70 == (code *******)0x4) && (iVar6 = FUN_0043aa40(), iVar6 == 4)) ||
          ((pppppppcVar3 = local_70, local_70 == (code *******)0x9 &&
           (iVar6 = FUN_0043aa40(), iVar6 == 9)))) ||
         ((pppppppcVar3 = local_70, local_70 == (code *******)0x4 &&
          (iVar6 = FUN_0043aa40(), iVar6 == 4)))) {
        pppppppcVar5 = (code *******)&local_80;
        if ((code *******)0x7 < local_6c) {
          pppppppcVar5 = local_80;
        }
        FUN_0040c240(&DAT_0047dfa4,(uint *)pppppppcVar5,(uint *)local_70);
      }
      if (local_6c < (code *******)0x8) goto LAB_00404f73;
      pppppppcVar5 = local_80;
      if (((int)local_6c * 2 + 2U < 0x1000) ||
         (pppppppcVar5 = (code *******)local_80[-1],
         (uint)((int)local_80 + (-4 - (int)pppppppcVar5)) < 0x20)) {
        FUN_0043c4c0(pppppppcVar5);
        goto LAB_00404f73;
      }
      goto LAB_00404f19;
    }
  }
  else {
    pppppppcVar3 = local_80;
    if (((int)local_6c * 2 + 2U < 0x1000) ||
       (pppppppcVar3 = (code *******)local_80[-1],
       (uint)((int)local_80 + (-4 - (int)pppppppcVar3)) < 0x20)) {
      FUN_0043c4c0(pppppppcVar3);
      goto LAB_00404dc9;
    }
LAB_00404f19:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)();
  }
  local_98[2] = 0;
  local_98[1] = 4;
  local_98[3] = 0;
  iVar6 = (*(code *)pppppppcVar3)
                    (local_84,L"UseLocalServer",0,local_98 + 3,local_98 + 2,local_98 + 1);
  if (((iVar6 == 0) && (local_98[3] == 4)) && (local_98[2] != 0)) {
    FUN_0040c240(&DAT_0047dfa4,(uint *)L"localhost",(uint *)0x9);
  }
LAB_00404f73:
  RegCloseKey(local_84);
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00404fa0 (addr 00404fa0, 321 addrs) ====
 idx=66 addr=00404fa0 name=FUN_00404fa0 size=321
//// CALLEES: FUN_0040b950@0040b950, FUN_0043c4c0@0043c4c0, RegCloseKey@EXTERNAL:0000001a, RegCreateKeyExW@EXTERNAL:0000001b, RegSetValueExW@EXTERNAL:00000010, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00404fa0(void)

{
  code *pcVar1;
  LPCWSTR ***ppppWVar2;
  LSTATUS LVar3;
  BYTE *lpData;
  HKEY local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  LPCWSTR ***local_24 [5];
  uint local_10;
  uint local_c;
  
  local_c = DAT_0047a100 ^ (uint)&local_58;
  local_54 = 0xf50056;
  local_50 = 0xaf0019;
  local_4c = 0xcf004e;
  local_48 = 0xb20001;
  local_44 = 0xfc0071;
  local_40 = 0x91002b;
  local_3c = 0x8a0071;
  local_38 = 0xca00fa;
  local_34 = 0xa900bb;
  local_30 = 0xce00e7;
  local_2c = 0xde00bb;
  local_28 = 0xa94e568e;
  FUN_0040b950(local_24,(int)&local_54);
  ppppWVar2 = (LPCWSTR ***)local_24;
  if (7 < local_10) {
    ppppWVar2 = local_24[0];
  }
  LVar3 = RegCreateKeyExW((HKEY)0x80000001,(LPCWSTR)ppppWVar2,0,(LPWSTR)0x0,0,0x20006,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_58,(LPDWORD)0x0);
  if (7 < local_10) {
    ppppWVar2 = local_24[0];
    if ((0xfff < local_10 * 2 + 2) &&
       (ppppWVar2 = (LPCWSTR ***)local_24[0][-1],
       0x1f < (uint)((int)local_24[0] + (-4 - (int)ppppWVar2)))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0043c4c0(ppppWVar2);
  }
  if (LVar3 == 0) {
    lpData = (BYTE *)&DAT_0047dfa4;
    if (7 < DAT_0047dfb8) {
      lpData = DAT_0047dfa4;
    }
    RegSetValueExW(local_58,L"ServerChoice",0,1,lpData,DAT_0047dfb4 * 2 + 2);
    RegCloseKey(local_58);
  }
}


//// FUNC_END


// ==== FUN_00405290 (addr 00405290, 556 addrs) ====
 idx=68 addr=00405290 name=FUN_00405290 size=556
//// CALLEES: FUN_004050f0@004050f0, FUN_0040b950@0040b950, FUN_0040c240@0040c240, FUN_0043c4c0@0043c4c0, RegCloseKey@EXTERNAL:0000001a, RegCreateKeyExW@EXTERNAL:0000001b, RegSetValueExW@EXTERNAL:00000010, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00405290(uint *param_1)

{
  uint **ppuVar1;
  ushort uVar2;
  code *pcVar3;
  LPCWSTR ***ppppWVar4;
  LSTATUS LVar5;
  BYTE *lpData;
  uint *puVar6;
  uint **ppuVar7;
  uint *in_stack_00000014;
  uint in_stack_00000018;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  HKEY local_30;
  LPCWSTR ***local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  LPCWSTR **local_8;
  
  puStack_c = &DAT_0045e44d;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  local_8 = (LPCWSTR **)0x0;
  FUN_004050f0();
  if ((uint *)0x64 < in_stack_00000014) {
    in_stack_00000014 = (uint *)0x0;
    ppuVar7 = &param_1;
    if (7 < in_stack_00000018) {
      ppuVar7 = (uint **)param_1;
    }
    *(undefined2 *)ppuVar7 = 0;
  }
  ppuVar7 = &param_1;
  if (7 < in_stack_00000018) {
    ppuVar7 = (uint **)param_1;
  }
  ppuVar1 = (uint **)((int)ppuVar7 + (int)in_stack_00000014 * 2);
  for (; ppuVar7 != ppuVar1; ppuVar7 = (uint **)((int)ppuVar7 + 2)) {
    uVar2 = *(ushort *)ppuVar7;
    if ((((uVar2 < 0x61) || (0x7a < uVar2)) && ((uVar2 < 0x30 || (0x39 < uVar2)))) &&
       ((uVar2 != 0x3d && (uVar2 != 0x3b)))) {
      in_stack_00000014 = (uint *)0x0;
      ppuVar7 = &param_1;
      if (7 < in_stack_00000018) {
        ppuVar7 = (uint **)param_1;
      }
      *(undefined2 *)ppuVar7 = 0;
      break;
    }
  }
  ppuVar7 = &param_1;
  if (7 < in_stack_00000018) {
    ppuVar7 = (uint **)param_1;
  }
  FUN_0040c240(&DAT_0047df8c,(uint *)ppuVar7,in_stack_00000014);
  local_60 = 0xb000d6;
  local_5c = 0xac00ea;
  local_58 = 0x8a00ce;
  local_54 = 0xb100f2;
  local_50 = 0xb900f1;
  local_4c = 0x9200d8;
  local_48 = 0xcf00f1;
  local_44 = 0xc90009;
  local_40 = 0xec003b;
  local_3c = 0xcd0014;
  local_38 = 0x9b003b;
  local_34 = 0xb2a50b16;
  FUN_0040b950(local_2c,(int)&local_60);
  ppppWVar4 = (LPCWSTR ***)local_2c;
  if (7 < local_18) {
    ppppWVar4 = local_2c[0];
  }
  LVar5 = RegCreateKeyExW((HKEY)0x80000001,(LPCWSTR)ppppWVar4,0,(LPWSTR)0x0,0,0x20006,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_30,(LPDWORD)0x0);
  if (7 < local_18) {
    ppppWVar4 = local_2c[0];
    if ((0xfff < local_18 * 2 + 2) &&
       (ppppWVar4 = (LPCWSTR ***)local_2c[0][-1],
       0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppWVar4)))) goto LAB_004054b8;
    FUN_0043c4c0(ppppWVar4);
  }
  if (LVar5 == 0) {
    lpData = (BYTE *)&DAT_0047df8c;
    if (7 < DAT_0047dfa0) {
      lpData = DAT_0047df8c;
    }
    RegSetValueExW(local_30,L"PerfSettings",0,1,lpData,DAT_0047df9c * 2 + 2);
    RegCloseKey(local_30);
  }
  if (7 < in_stack_00000018) {
    puVar6 = param_1;
    if ((0xfff < in_stack_00000018 * 2 + 2) &&
       (puVar6 = (uint *)param_1[-1], 0x1f < (uint)((int)param_1 + (-4 - (int)puVar6)))) {
LAB_004054b8:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0043c4c0(puVar6);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00405650 (addr 00405650, 149 addrs) ====
 idx=71 addr=00405650 name=FUN_00405650 size=149
//// CALLEES: FUN_004054c0@004054c0, FUN_0043c4c0@0043c4c0, WritePrivateProfileStringW@EXTERNAL:000000cf, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00405650(char param_1)

{
  code *pcVar1;
  LPCWSTR lpFileName;
  LPCWSTR lpString;
  LPVOID pvVar2;
  LPVOID local_24 [5];
  uint uStack_10;
  uint local_c;
  
  local_c = DAT_0047a100 ^ (uint)local_24;
  lpFileName = (LPCWSTR)FUN_004054c0((uint *)local_24);
  if (7 < *(uint *)(lpFileName + 10)) {
    lpFileName = *(LPCWSTR *)lpFileName;
  }
  lpString = L"1";
  if (param_1 == '\0') {
    lpString = L"0";
  }
  WritePrivateProfileStringW(L"game",L"vsync",lpString,lpFileName);
  if (7 < uStack_10) {
    pvVar2 = local_24[0];
    if ((0xfff < uStack_10 * 2 + 2) &&
       (pvVar2 = *(LPVOID *)((int)local_24[0] + -4),
       0x1f < (uint)((int)local_24[0] + (-4 - (int)pvVar2)))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0043c4c0(pvVar2);
  }
}


//// FUNC_END


// ==== FUN_004050f0 (addr 004050f0, 406 addrs) ====
 idx=67 addr=004050f0 name=FUN_004050f0 size=406
//// CALLEES: FUN_0040b950@0040b950, FUN_0040c240@0040c240, FUN_0043c4c0@0043c4c0, RegCloseKey@EXTERNAL:0000001a, RegOpenKeyExW@EXTERNAL:0000000f, RegQueryValueExW@EXTERNAL:00000016, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004050f0(void)

{
  short sVar1;
  code *pcVar2;
  LPCWSTR ***ppppWVar3;
  DWORD DVar4;
  LSTATUS LVar5;
  short *psVar6;
  undefined1 auStack_168 [4];
  DWORD local_164;
  HKEY local_160;
  DWORD local_15c [6];
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  LPCWSTR ***local_128 [5];
  uint local_114;
  undefined4 local_110;
  uint local_c;
  
  local_c = DAT_0047a100 ^ (uint)auStack_168;
  if (DAT_0049f01d == '\0') {
    DAT_0049f01d = '\x01';
    local_15c[1] = 0x4e0026;
    local_15c[2] = 0x25007d;
    local_15c[3] = 0x74003e;
    local_15c[4] = 0x380065;
    local_15c[5] = (int)L"{\"type\":\"auth/resumeFailed\"}" + 0x29;
    local_144 = 0x1b004f;
    local_140 = 0x310001;
    local_13c = 0x40009e;
    local_138 = 0x1200cb;
    local_134 = 0x440083;
    local_130 = 0x6500cb;
    local_12c = 0x929b5c4f;
    FUN_0040b950(local_128,(int)(local_15c + 1));
    ppppWVar3 = (LPCWSTR ***)local_128;
    if (7 < local_114) {
      ppppWVar3 = local_128[0];
    }
    DVar4 = RegOpenKeyExW((HKEY)0x80000001,(LPCWSTR)ppppWVar3,0,0x20019,&local_160);
    if (7 < local_114) {
      ppppWVar3 = local_128[0];
      if ((0xfff < local_114 * 2 + 2) &&
         (ppppWVar3 = (LPCWSTR ***)local_128[0][-1],
         0x1f < (uint)((int)local_128[0] + (-4 - (int)ppppWVar3)))) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0043c4c0(ppppWVar3);
    }
    if (DVar4 == 0) {
      _memset(&local_110,0,0x100);
      local_15c[0] = 0x100;
      local_164 = DVar4;
      LVar5 = RegQueryValueExW(local_160,L"PerfSettings",(LPDWORD)0x0,&local_164,(LPBYTE)&local_110,
                               local_15c);
      if ((LVar5 == 0) && (local_164 == 1)) {
        psVar6 = (short *)&local_110;
        do {
          sVar1 = *psVar6;
          psVar6 = psVar6 + 1;
        } while (sVar1 != 0);
        FUN_0040c240(&DAT_0047df8c,&local_110,(uint *)((int)psVar6 - ((int)&local_110 + 2) >> 1));
      }
      RegCloseKey(local_160);
    }
  }
}


//// FUNC_END


// ==== FUN_00406540 (addr 00406540, 1312 addrs) ====
 idx=75 addr=00406540 name=FUN_00406540 size=1312
//// CALLEES: FUN_00404b20@00404b20, FUN_004057e0@004057e0, FUN_004063a0@004063a0, FUN_0040b950@0040b950, FUN_0040bea0@0040bea0, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040ce50@0040ce50, FUN_0040d8c0@0040d8c0, FUN_0043aa30@0043aa30, FUN_0043c4c0@0043c4c0, RegCloseKey@EXTERNAL:0000001a, RegCreateKeyExW@EXTERNAL:0000001b, RegSetValueExW@EXTERNAL:00000010, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00406540(uint *param_1)

{
  int iVar1;
  uint **ppuVar2;
  short sVar3;
  code *pcVar4;
  int *piVar5;
  LSTATUS LVar6;
  BYTE *pBVar7;
  BYTE *pBVar8;
  LPCWSTR ***ppppWVar9;
  void *this;
  uint *puVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  uint **ppuVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint *in_stack_00000014;
  uint in_stack_00000018;
  uint local_70;
  HKEY local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  LPVOID local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  LPCWSTR ***local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_0045e5ed;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  FUN_004063a0();
  if ((uint *)0x190 < in_stack_00000014) {
    in_stack_00000014 = (uint *)0x0;
    ppuVar13 = &param_1;
    if (7 < in_stack_00000018) {
      ppuVar13 = (uint **)param_1;
    }
    *(undefined2 *)ppuVar13 = 0;
  }
  ppuVar13 = &param_1;
  if (7 < in_stack_00000018) {
    ppuVar13 = (uint **)param_1;
  }
  ppuVar2 = (uint **)((int)ppuVar13 + (int)in_stack_00000014 * 2);
  for (; ppuVar13 != ppuVar2; ppuVar13 = (uint **)((int)ppuVar13 + 2)) {
    sVar3 = *(short *)ppuVar13;
    if (((((sVar3 == 0x5b) || (sVar3 == 0x5d)) || (sVar3 == 0x5c)) ||
        ((sVar3 == 0x2f || (sVar3 == 0xd)))) || (sVar3 == 10)) {
      in_stack_00000014 = (uint *)0x0;
      ppuVar13 = &param_1;
      if (7 < in_stack_00000018) {
        ppuVar13 = (uint **)param_1;
      }
      *(undefined2 *)ppuVar13 = 0;
      break;
    }
  }
  ppuVar13 = &param_1;
  if (7 < in_stack_00000018) {
    ppuVar13 = (uint **)param_1;
  }
  FUN_0040c240(&DAT_0047df70,(uint *)ppuVar13,in_stack_00000014);
  local_5c = 0x900c6;
  local_58 = 0x9300bc;
  local_54 = 0x3300de;
  local_50 = 0x8e00a4;
  local_4c = 0xe1;
  local_48 = 0xad008e;
  local_44 = (LPVOID)0x7600e1;
  local_40 = 0xf6005f;
  local_3c = 0x55002b;
  local_38 = 0xf20042;
  local_34 = 0x22002b;
  local_30 = 0xbcc28337;
  FUN_0040b950(&local_2c,(int)&local_5c);
  ppppWVar9 = (LPCWSTR ***)&local_2c;
  if (7 < local_1c._4_4_) {
    ppppWVar9 = local_2c;
  }
  LVar6 = RegCreateKeyExW((HKEY)0x80000001,(LPCWSTR)ppppWVar9,0,(LPWSTR)0x0,0,0x20006,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_6c,(LPDWORD)0x0);
  if (7 < local_1c._4_4_) {
    ppppWVar9 = local_2c;
    if ((0xfff < local_1c._4_4_ * 2 + 2) &&
       (ppppWVar9 = (LPCWSTR ***)local_2c[-1], 0x1f < (uint)((int)local_2c + (-4 - (int)ppppWVar9)))
       ) goto LAB_00406a58;
    FUN_0043c4c0(ppppWVar9);
  }
  if (LVar6 == 0) {
    pBVar8 = (BYTE *)&DAT_0047df70;
    if (7 < DAT_0047df84) {
      pBVar8 = DAT_0047df70;
    }
    RegSetValueExW(local_6c,L"PacksDisabled",0,1,pBVar8,DAT_0047df80 * 2 + 2);
    RegCloseKey(local_6c);
  }
  local_68 = (int *)0x0;
  local_64 = (int *)0x0;
  local_60 = (int *)0x0;
  local_8 = 1;
  local_70 = 0;
  if (DAT_0047df80 != 0) {
    do {
      pBVar8 = (BYTE *)&DAT_0047df70;
      if (7 < DAT_0047df84) {
        pBVar8 = DAT_0047df70;
      }
      if (((local_70 < DAT_0047df80) &&
          (iVar1 = DAT_0047df80 * 2, pBVar7 = (BYTE *)FUN_0043aa30(), pBVar7 != pBVar8 + iVar1)) &&
         (uVar16 = (int)pBVar7 - (int)pBVar8 >> 1, uVar16 != 0xffffffff)) {
      }
      else {
        uVar16 = DAT_0047df80;
      }
      local_1c = 0;
      local_2c = (LPCWSTR ***)0x0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      if (DAT_0047df80 < local_70) goto LAB_00406a5f;
      uVar14 = uVar16 - local_70;
      if (DAT_0047df80 - local_70 < uVar16 - local_70) {
        uVar14 = DAT_0047df80 - local_70;
      }
      pBVar8 = (BYTE *)&DAT_0047df70;
      if (7 < DAT_0047df84) {
        pBVar8 = DAT_0047df70;
      }
      FUN_0040c350(&local_2c,(uint *)(pBVar8 + local_70 * 2),uVar14);
      local_8 = 2;
      if ((int)local_1c != 0) {
        if (local_64 == local_60) {
          FUN_0040ce50(&local_68,local_64,(uint *)&local_2c);
        }
        else {
          FUN_0040bea0(local_64,(uint *)&local_2c);
          local_64 = local_64 + 6;
        }
      }
      local_8 = 1;
      local_70 = uVar16 + 1;
      if (7 < local_1c._4_4_) {
        ppppWVar9 = local_2c;
        if ((0xfff < local_1c._4_4_ * 2 + 2) &&
           (ppppWVar9 = (LPCWSTR ***)local_2c[-1],
           0x1f < (uint)((int)local_2c + (-4 - (int)ppppWVar9)))) goto LAB_00406a58;
        FUN_0043c4c0(ppppWVar9);
      }
    } while (local_70 < DAT_0047df80);
  }
  this = (void *)FUN_00404b20(&local_44);
  local_8 = 3;
  puVar10 = FUN_0040c870(this,(uint *)L"\\modloader\\modloader.ini");
  local_2c = (LPCWSTR ***)*puVar10;
  uStack_28 = puVar10[1];
  uStack_24 = puVar10[2];
  uStack_20 = puVar10[3];
  local_1c = *(undefined8 *)(puVar10 + 4);
  puVar10[4] = 0;
  puVar10[5] = 7;
  *(undefined2 *)puVar10 = 0;
  local_8 = 4;
  FUN_004057e0((wchar_t *)&local_2c,&local_68);
  if (7 < local_1c._4_4_) {
    ppppWVar9 = local_2c;
    if ((0xfff < local_1c._4_4_ * 2 + 2) &&
       (ppppWVar9 = (LPCWSTR ***)local_2c[-1], 0x1f < (uint)((int)local_2c + (-4 - (int)ppppWVar9)))
       ) goto LAB_00406a58;
    FUN_0043c4c0(ppppWVar9);
  }
  local_1c = 0x700000000;
  local_2c = (LPCWSTR ***)((uint)local_2c & 0xffff0000);
  if (7 < local_30) {
    pvVar11 = local_44;
    if ((0xfff < local_30 * 2 + 2) &&
       (pvVar11 = *(LPVOID *)((int)local_44 + -4),
       0x1f < (uint)((int)local_44 + (-4 - (int)pvVar11)))) goto LAB_00406a58;
    FUN_0043c4c0(pvVar11);
  }
  piVar5 = local_64;
  piVar15 = local_68;
  if (local_68 != (int *)0x0) {
    for (; piVar15 != piVar5; piVar15 = piVar15 + 6) {
      if (7 < (uint)piVar15[5]) {
        pvVar11 = (LPVOID)*piVar15;
        pvVar12 = pvVar11;
        if ((0xfff < piVar15[5] * 2 + 2U) &&
           (pvVar12 = *(LPVOID *)((int)pvVar11 + -4),
           0x1f < (uint)((int)pvVar11 + (-4 - (int)pvVar12)))) goto LAB_00406a58;
        FUN_0043c4c0(pvVar12);
      }
      piVar15[4] = 0;
      piVar15[5] = 7;
      *(undefined2 *)piVar15 = 0;
    }
    piVar15 = local_68;
    if ((0xfff < (uint)(((int)local_60 - (int)local_68 >> 3) * 8)) &&
       (piVar15 = (int *)local_68[-1], 0x1f < (uint)((int)local_68 + (-4 - (int)piVar15))))
    goto LAB_00406a58;
    FUN_0043c4c0(piVar15);
    local_68 = (int *)0x0;
    local_64 = (int *)0x0;
    local_60 = (int *)0x0;
  }
  if (7 < in_stack_00000018) {
    puVar10 = param_1;
    if ((0xfff < in_stack_00000018 * 2 + 2) &&
       (puVar10 = (uint *)param_1[-1], 0x1f < (uint)((int)param_1 + (-4 - (int)puVar10)))) {
LAB_00406a58:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)();
LAB_00406a5f:
                    /* WARNING: Subroutine does not return */
      FUN_0040d8c0();
    }
    FUN_0043c4c0(puVar10);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00407940 (addr 00407940, 827 addrs) ====
 idx=83 addr=00407940 name=FUN_00407940 size=827
//// CALLEES: FUN_004070d0@004070d0, FUN_0040bea0@0040bea0, FUN_0040c240@0040c240, FUN_0043c4c0@0043c4c0, FUN_0043fcd0@0043fcd0, RegCloseKey@EXTERNAL:0000001a, RegOpenKeyExW@EXTERNAL:0000000f, RegQueryValueExW@EXTERNAL:00000016, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00407940(void *param_1)

{
  code *pcVar1;
  LSTATUS LVar2;
  uint *puVar3;
  int *piVar4;
  LPVOID pvVar5;
  HKEY local_164;
  DWORD local_160;
  void *local_15c;
  LPVOID local_158 [4];
  undefined4 local_148;
  uint local_144;
  LPVOID local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int local_130;
  uint local_12c;
  uint local_128 [65];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint local_14;
  
  puStack_20 = (undefined1 *)(local_128 + 0x49);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045e787;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_128 + 0x46);
  ExceptionList = &local_1c;
  local_15c = param_1;
  puVar3 = local_128 + 0x49;
  if (DAT_0047abf8 == 0) {
    local_14 = 0;
    local_130 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    local_140 = (LPVOID)0x0;
    local_12c = 7;
    LVar2 = RegOpenKeyExW((HKEY)0x80000001,L"Software\\SAMP",0,0x20019,&local_164);
    if (LVar2 == 0) {
      _memset(local_128,0,0x100);
      local_15c = (void *)0x100;
      local_160 = 0;
      LVar2 = RegQueryValueExW(local_164,L"PlayerName",(LPDWORD)0x0,&local_160,(LPBYTE)local_128,
                               (LPDWORD)&local_15c);
      if ((LVar2 == 0) && (local_160 == 1)) {
        puVar3 = (uint *)FUN_0043fcd0((short *)local_128,0x80);
        FUN_0040c240(&local_140,local_128,puVar3);
      }
      RegCloseKey(local_164);
    }
    if (local_130 == 0) {
      puVar3 = (uint *)&DAT_0047ac70;
      if (7 < DAT_0047ac84) {
        puVar3 = DAT_0047ac70;
      }
      FUN_0040c240(&local_140,puVar3,DAT_0047ac80);
      if (local_130 == 0) {
        FUN_0040c240(&local_140,(uint *)L"Player",(uint *)0x6);
      }
    }
    piVar4 = FUN_004070d0(local_158,(ushort *)&local_140);
    if ((LPVOID *)piVar4 != &DAT_0047abe8) {
      if (7 < DAT_0047abfc) {
        pvVar5 = DAT_0047abe8;
        if ((0xfff < DAT_0047abfc * 2 + 2) &&
           (pvVar5 = *(LPVOID *)((int)DAT_0047abe8 + -4),
           0x1f < (uint)((int)DAT_0047abe8 + (-4 - (int)pvVar5)))) goto LAB_00407c7a;
        FUN_0043c4c0(pvVar5);
      }
      DAT_0047abe8 = (LPVOID)*piVar4;
      iRam0047abec = piVar4[1];
      iRam0047abf0 = piVar4[2];
      iRam0047abf4 = piVar4[3];
      _DAT_0047abf8 = *(undefined8 *)(piVar4 + 4);
      piVar4[4] = 0;
      piVar4[5] = 7;
      *(undefined2 *)piVar4 = 0;
    }
    if (7 < local_144) {
      pvVar5 = local_158[0];
      if ((0xfff < local_144 * 2 + 2) &&
         (pvVar5 = *(LPVOID *)((int)local_158[0] + -4),
         0x1f < (uint)((int)local_158[0] + (-4 - (int)pvVar5)))) goto LAB_00407c7a;
      FUN_0043c4c0(pvVar5);
    }
    local_148 = 0;
    local_144 = 7;
    local_158[0] = (LPVOID)((uint)local_158[0] & 0xffff0000);
    if (DAT_0047abf8 == 0) {
      FUN_0040c240(&DAT_0047abe8,(uint *)L"Player",(uint *)0x6);
    }
    local_14 = 0xffffffff;
    if (7 < local_12c) {
      pvVar5 = local_140;
      if ((0xfff < local_12c * 2 + 2) &&
         (pvVar5 = *(LPVOID *)((int)local_140 + -4),
         0x1f < (uint)((int)local_140 + (-4 - (int)pvVar5)))) {
LAB_00407c7a:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0043c4c0(pvVar5);
    }
    local_130 = 0;
    local_12c = 7;
    local_140 = (LPVOID)((uint)local_140 & 0xffff0000);
    puVar3 = (uint *)puStack_20;
  }
  puStack_20 = (undefined1 *)puVar3;
  FUN_0040bea0(param_1,(uint *)&DAT_0047abe8);
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00407780 (addr 00407780, 444 addrs) ====
 idx=82 addr=00407780 name=FUN_00407780 size=444
//// CALLEES: FUN_0040bcd0@0040bcd0, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0043aa30@0043aa30, FUN_0043aa60@0043aa60, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00407780(undefined1 (*param_1) [32])

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 (*pauVar4) [32];
  uint uVar5;
  LSTATUS LVar6;
  uint *puVar7;
  int *piVar8;
  LPVOID pvVar9;
  void *this;
  uint uVar10;
  HKEY pHStack_1a0;
  DWORD DStack_19c;
  void *pvStack_198;
  LPVOID apvStack_194 [4];
  undefined4 uStack_184;
  uint uStack_180;
  LPVOID pvStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  uint uStack_168;
  uint auStack_164 [65];
  uint uStack_60;
  undefined1 *puStack_5c;
  void *pvStack_58;
  undefined1 auStack_36 [2];
  undefined1 (*local_34) [32];
  undefined1 (*local_2c) [32];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0045e72d;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(auStack_36 + 0x32);
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0;
  local_2c = (undefined1 (*) [32])0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  FUN_0040c350(&local_2c,(uint *)&DAT_0046ea48,1);
  local_8 = 0;
  FUN_0040c870(&local_2c,(uint *)&DAT_0046f3e8);
  FUN_0040c870(&local_2c,(uint *)&DAT_0046ea48);
  pauVar4 = (undefined1 (*) [32])&local_2c;
  if (7 < local_18) {
    pauVar4 = local_2c;
  }
  uVar10 = *(uint *)(*param_1 + 0x10);
  local_34 = param_1;
  if (7 < *(uint *)(*param_1 + 0x14)) {
    local_34 = *(undefined1 (**) [32])*param_1;
  }
  if (local_1c <= uVar10) {
    if (local_1c == 0) {
      iVar2 = 0;
    }
    else {
      pvStack_58 = (void *)0x407833;
      puVar3 = (undefined1 *)FUN_0043aa60(local_34,(int)(*local_34 + uVar10 * 2),pauVar4,local_1c);
      if ((puVar3 == *local_34 + uVar10 * 2) ||
         (iVar2 = (int)puVar3 - (int)local_34 >> 1, iVar2 == -1)) goto LAB_004078e5;
    }
    uVar10 = *(uint *)(*param_1 + 0x10);
    local_34 = param_1;
    if (7 < *(uint *)(*param_1 + 0x14)) {
      local_34 = *(undefined1 (**) [32])*param_1;
    }
    if (((local_1c + iVar2 < uVar10) &&
        (puVar3 = (undefined1 *)FUN_0043aa30(), puVar3 != *local_34 + uVar10 * 2)) &&
       (iVar2 = (int)puVar3 - (int)local_34 >> 1, iVar2 != -1)) {
      uVar10 = iVar2 + 1;
      if (uVar10 < *(uint *)(*param_1 + 0x10)) {
        do {
          pauVar4 = param_1;
          if (7 < *(uint *)(*param_1 + 0x14)) {
            pauVar4 = *(undefined1 (**) [32])*param_1;
          }
          if (*(short *)(*pauVar4 + uVar10 * 2) != 0x20) {
            pauVar4 = param_1;
            if (7 < *(uint *)(*param_1 + 0x14)) {
              pauVar4 = *(undefined1 (**) [32])*param_1;
            }
            if (*(short *)(*pauVar4 + uVar10 * 2) != 9) break;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(*param_1 + 0x10));
      }
      uVar5 = FUN_0040bcd0(param_1,uVar10,4,L"true");
      if (uVar5 != 0) {
        FUN_0040bcd0(param_1,uVar10,5,L"false");
      }
    }
  }
LAB_004078e5:
  if (local_18 < 8) {
LAB_0040791e:
    ExceptionList = local_10;
  }
  pauVar4 = local_2c;
  if ((local_18 * 2 + 2 < 0x1000) ||
     (pauVar4 = *(undefined1 (**) [32])(local_2c[-1] + 0x1c),
     (uint)((int)local_2c + (-4 - (int)pauVar4)) < 0x20)) {
    FUN_0043c4c0(pauVar4);
    goto LAB_0040791e;
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
  puStack_5c = auStack_36 + -0xe;
  pvStack_58 = ExceptionList;
  uStack_60 = DAT_0047a100 ^ (uint)(auStack_164 + 0x46);
  ExceptionList = &pvStack_58;
  pvStack_198 = this;
  puVar3 = auStack_36 + -0xe;
  if (DAT_0047abf8 == 0) {
    iStack_16c = 0;
    uStack_178 = 0;
    uStack_174 = 0;
    uStack_170 = 0;
    pvStack_17c = (LPVOID)0x0;
    uStack_168 = 7;
    LVar6 = RegOpenKeyExW((HKEY)0x80000001,L"Software\\SAMP",0,0x20019,&pHStack_1a0);
    if (LVar6 == 0) {
      _memset(auStack_164,0,0x100);
      pvStack_198 = (void *)0x100;
      DStack_19c = 0;
      LVar6 = RegQueryValueExW(pHStack_1a0,L"PlayerName",(LPDWORD)0x0,&DStack_19c,
                               (LPBYTE)auStack_164,(LPDWORD)&pvStack_198);
      if ((LVar6 == 0) && (DStack_19c == 1)) {
        puVar7 = (uint *)FUN_0043fcd0((short *)auStack_164,0x80);
        FUN_0040c240(&pvStack_17c,auStack_164,puVar7);
      }
      RegCloseKey(pHStack_1a0);
    }
    if (iStack_16c == 0) {
      puVar7 = (uint *)&DAT_0047ac70;
      if (7 < DAT_0047ac84) {
        puVar7 = DAT_0047ac70;
      }
      FUN_0040c240(&pvStack_17c,puVar7,DAT_0047ac80);
      if (iStack_16c == 0) {
        FUN_0040c240(&pvStack_17c,(uint *)L"Player",(uint *)0x6);
      }
    }
    piVar8 = FUN_004070d0(apvStack_194,(ushort *)&pvStack_17c);
    if ((LPVOID *)piVar8 != &DAT_0047abe8) {
      if (7 < DAT_0047abfc) {
        pvVar9 = DAT_0047abe8;
        if ((0xfff < DAT_0047abfc * 2 + 2) &&
           (pvVar9 = *(LPVOID *)((int)DAT_0047abe8 + -4),
           0x1f < (uint)((int)DAT_0047abe8 + (-4 - (int)pvVar9)))) goto LAB_00407c7a;
        FUN_0043c4c0(pvVar9);
      }
      DAT_0047abe8 = (LPVOID)*piVar8;
      iRam0047abec = piVar8[1];
      iRam0047abf0 = piVar8[2];
      iRam0047abf4 = piVar8[3];
      _DAT_0047abf8 = *(undefined8 *)(piVar8 + 4);
      piVar8[4] = 0;
      piVar8[5] = 7;
      *(undefined2 *)piVar8 = 0;
    }
    if (7 < uStack_180) {
      pvVar9 = apvStack_194[0];
      if ((0xfff < uStack_180 * 2 + 2) &&
         (pvVar9 = *(LPVOID *)((int)apvStack_194[0] + -4),
         0x1f < (uint)((int)apvStack_194[0] + (-4 - (int)pvVar9)))) goto LAB_00407c7a;
      FUN_0043c4c0(pvVar9);
    }
    uStack_184 = 0;
    uStack_180 = 7;
    apvStack_194[0] = (LPVOID)((uint)apvStack_194[0] & 0xffff0000);
    if (DAT_0047abf8 == 0) {
      FUN_0040c240(&DAT_0047abe8,(uint *)L"Player",(uint *)0x6);
    }
    if (7 < uStack_168) {
      pvVar9 = pvStack_17c;
      if ((0xfff < uStack_168 * 2 + 2) &&
         (pvVar9 = *(LPVOID *)((int)pvStack_17c + -4),
         0x1f < (uint)((int)pvStack_17c + (-4 - (int)pvVar9)))) {
LAB_00407c7a:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0043c4c0(pvVar9);
    }
    iStack_16c = 0;
    uStack_168 = 7;
    pvStack_17c = (LPVOID)((uint)pvStack_17c & 0xffff0000);
    puVar3 = puStack_5c;
  }
  puStack_5c = puVar3;
  FUN_0040bea0(this,(uint *)&DAT_0047abe8);
  ExceptionList = pvStack_58;
}


//// FUNC_END


// ==== FUN_00415d60 (addr 00415d60, 740 addrs) ====
 idx=210 addr=00415d60 name=FUN_00415d60 size=740
//// CALLEES: CreateDXGIFactory1@EXTERNAL:000000de, FUN_0040c240@0040c240, FUN_00415c00@00415c00, FUN_00417420@00417420, FUN_0043c4c0@0043c4c0, RegCloseKey@EXTERNAL:0000001a, RegOpenKeyExW@EXTERNAL:0000000f, RegQueryValueExW@EXTERNAL:00000016, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00415d60(undefined4 *param_1)

{
  short sVar1;
  code *pcVar2;
  uint auVar3 [2];
  undefined4 *puVar4;
  int iVar5;
  short *psVar6;
  DWORD DVar7;
  LPCWSTR lpValueName;
  LSTATUS LVar8;
  LPVOID pvVar9;
  uint uVar10;
  int *piVar11;
  void *extraout_ECX;
  void *extraout_ECX_00;
  uint uVar12;
  void *extraout_ECX_01;
  void *this;
  uint unaff_EBX;
  int *piVar13;
  int *unaff_ESI;
  int iVar14;
  uint uVar15;
  int *unaff_EDI;
  uint uVar16;
  uint *puStack_274;
  undefined4 uStack_270;
  uint *puStack_26c;
  uint uStack_25c;
  int *piStack_258;
  int *piStack_254;
  uint local_250 [2];
  DWORD DStack_248;
  HKEY pHStack_244;
  LPVOID apvStack_240 [5];
  undefined4 uStack_22c;
  WCHAR aWStack_228 [2];
  undefined1 auStack_224 [264];
  uint uStack_11c;
  byte bStack_108;
  uint local_c;
  
  local_c = DAT_0047a100 ^ (uint)&uStack_25c;
  param_1[4] = 0;
  puVar4 = param_1;
  if (7 < (uint)param_1[5]) {
    puVar4 = (undefined4 *)*param_1;
  }
  *(undefined2 *)puVar4 = 0;
  puStack_26c = local_250;
  uStack_270 = (int *)&DAT_0047077c;
  local_250[0] = 0;
  local_250[1] = 0;
  puStack_274 = (uint *)0x415db1;
  iVar5 = CreateDXGIFactory1();
  if ((iVar5 < 0) || (piStack_258 == (int *)0x0)) {
  }
  puStack_274 = &uStack_25c;
  uStack_25c = 0;
  iVar14 = 0;
  DStack_248 = 0;
  pHStack_244 = (HKEY)0x0;
  iVar5 = (**(code **)(*piStack_258 + 0x30))(piStack_258,0);
  uStack_25c = local_250[0];
  if (iVar5 == -0x7785fffe) {
    piStack_258 = piStack_254;
  }
  else {
    piVar13 = piStack_254;
    do {
      _memset(auStack_224,0,0x128);
      iVar5 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,auStack_224);
      if ((-1 < iVar5) && ((bStack_108 & 2) == 0)) {
        piVar11 = (int *)(uStack_11c >> 0x14);
        if ((unaff_ESI == (int *)0x0) && (piVar13 <= piVar11)) {
          unaff_ESI = (int *)0x0;
          psVar6 = (short *)&uStack_22c;
          do {
            sVar1 = *psVar6;
            psVar6 = psVar6 + 1;
          } while (sVar1 != 0);
          FUN_0040c240(param_1,&uStack_22c,(uint *)((int)psVar6 - ((int)&uStack_22c + 2) >> 1));
          piVar13 = piVar11;
        }
      }
      (**(code **)(*uStack_270 + 8))(uStack_270);
      puStack_274 = (uint *)0x0;
      iVar14 = iVar14 + 1;
      iVar5 = (**(code **)(*uStack_270 + 0x30))(uStack_270,iVar14,&puStack_274);
    } while (iVar5 != -0x7785fffe);
    piStack_258 = piVar13;
  }
  (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  iVar5 = 0;
  local_250[0] = 0;
  local_250[1] = 0;
  auVar3 = local_250;
  local_250[1] = 0;
  local_250[0] = 0;
  this = extraout_ECX;
  uVar15 = local_250[0];
  uVar16 = local_250[1];
  local_250 = auVar3;
  do {
    FUN_00417420(this,aWStack_228,0xffffffff,0x4706b4,0x18);
    DVar7 = RegOpenKeyExW((HKEY)0x80000002,aWStack_228,0,0x20019,&pHStack_244);
    this = extraout_ECX_00;
    if (DVar7 == 0) {
      local_250[0] = 0;
      local_250[1] = 0;
      piStack_258 = (int *)0x8;
      DStack_248 = DVar7;
      lpValueName = (LPCWSTR)FUN_00415c00(apvStack_240);
      if (7 < *(uint *)(lpValueName + 10)) {
        lpValueName = *(LPCWSTR *)lpValueName;
      }
      LVar8 = RegQueryValueExW(pHStack_244,lpValueName,(LPDWORD)0x0,&DStack_248,(LPBYTE)local_250,
                               (LPDWORD)&piStack_258);
      if (LVar8 == 0) {
        uStack_270 = (int *)CONCAT13(1,(undefined3)uStack_270);
        if (DStack_248 != 0xb) goto LAB_00415f66;
      }
      else {
LAB_00415f66:
        uStack_270 = (int *)((uint)uStack_270 & 0xffffff);
      }
      if (7 < uStack_22c) {
        pvVar9 = apvStack_240[0];
        if ((0xfff < uStack_22c * 2 + 2) &&
           (pvVar9 = *(LPVOID *)((int)apvStack_240[0] + -4),
           0x1f < (uint)((int)apvStack_240[0] + (-4 - (int)pvVar9)))) {
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)();
        }
        FUN_0043c4c0(pvVar9);
      }
      if (uStack_270._3_1_ != '\0') {
        uVar12 = local_250[0] >> 0x14 | local_250[1] << 0xc;
        uVar10 = local_250[1] >> 0x14;
        if (uVar16 <= uVar10) {
          if (uVar10 <= uVar16) {
            if (uVar12 <= uVar15) goto LAB_00415fd0;
          }
          uVar15 = uVar12;
          uVar16 = uVar10;
        }
      }
LAB_00415fd0:
      RegCloseKey(pHStack_244);
      this = extraout_ECX_01;
    }
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      if (((uVar16 < unaff_EBX) || (unaff_EBX < uVar16)) || (uVar15 <= uStack_25c)) {
      }
    }
  } while( true );
}


//// FUNC_END


// ==== FUN_00416620 (addr 00416620, 565 addrs) ====
 idx=214 addr=00416620 name=FUN_00416620 size=565
//// CALLEES: FUN_0040ba30@0040ba30, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_004162c0@004162c0, FUN_00417440@00417440, FUN_00417520@00417520, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00416620(LPVOID param_1)

{
  code *pcVar1;
  int iVar2;
  LPCWSTR ***ppppWVar3;
  LPVOID pvVar4;
  uint in_stack_00000018;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined4 local_48;
  LPCWSTR ***local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  uint local_30;
  LPCWSTR ***local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f895;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar2 = FUN_0040ba30(&param_1,L"full");
  if (((char)iVar2 != '\0') && (iVar2 = FUN_0040ba30(&param_1,L"lite"), (char)iVar2 != '\0')) {
    FUN_0040c240(&param_1,(uint *)L"auto",(uint *)0x4);
  }
  local_28 = 0xd20014;
  local_24 = 0x96009c;
  local_20 = 0xe70010;
  local_1c = 0xf60088;
  local_18 = 0x783c9b3e;
  FUN_00417440((undefined8 *)&local_44,(int)&local_28);
  local_8._0_1_ = 1;
  ppppWVar3 = (LPCWSTR ***)&local_44;
  if (7 < local_30) {
    ppppWVar3 = local_44;
  }
  FUN_004162c0((LPCWSTR)ppppWVar3,(BYTE *)&param_1);
  local_8 = (uint)local_8._1_3_ << 8;
  if (7 < local_30) {
    ppppWVar3 = local_44;
    if ((0xfff < local_30 * 2 + 2) &&
       (ppppWVar3 = (LPCWSTR ***)local_44[-1], 0x1f < (uint)((int)local_44 + (-4 - (int)ppppWVar3)))
       ) goto LAB_00416851;
    FUN_0043c4c0(ppppWVar3);
  }
  local_34 = 0;
  local_30 = 0;
  local_44 = (LPCWSTR ***)0x0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  FUN_0040c350(&local_44,(uint *)&DAT_0046ecc4,0);
  local_8._0_1_ = 2;
  local_60 = 0x6300f4;
  local_5c = 0x3e00ab;
  local_58 = 0x5600f0;
  local_54 = 0x1f00bf;
  local_50 = &DAT_004a00f8;
  local_4c = &DAT_004a00bd;
  local_48 = 0x5e85a450;
  FUN_00417520(&local_2c,(int)&local_60);
  local_8 = CONCAT31(local_8._1_3_,3);
  ppppWVar3 = (LPCWSTR ***)&local_2c;
  if (7 < local_18) {
    ppppWVar3 = local_2c;
  }
  FUN_004162c0((LPCWSTR)ppppWVar3,(BYTE *)&local_44);
  if (7 < local_18) {
    ppppWVar3 = local_2c;
    if ((0xfff < local_18 * 2 + 2) &&
       (ppppWVar3 = (LPCWSTR ***)local_2c[-1], 0x1f < (uint)((int)local_2c + (-4 - (int)ppppWVar3)))
       ) goto LAB_00416851;
    FUN_0043c4c0(ppppWVar3);
  }
  local_1c = 0;
  local_18 = 7;
  local_2c = (LPCWSTR ***)((uint)local_2c & 0xffff0000);
  if (7 < local_30) {
    ppppWVar3 = local_44;
    if ((0xfff < local_30 * 2 + 2) &&
       (ppppWVar3 = (LPCWSTR ***)local_44[-1], 0x1f < (uint)((int)local_44 + (-4 - (int)ppppWVar3)))
       ) goto LAB_00416851;
    FUN_0043c4c0(ppppWVar3);
  }
  if (7 < in_stack_00000018) {
    pvVar4 = param_1;
    if ((0xfff < in_stack_00000018 * 2 + 2) &&
       (pvVar4 = *(LPVOID *)((int)param_1 + -4), 0x1f < (uint)((int)param_1 + (-4 - (int)pvVar4))))
    {
LAB_00416851:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0043c4c0(pvVar4);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_004172f0 (addr 004172f0, 290 addrs) ====
 idx=217 addr=004172f0 name=FUN_004172f0 size=290
//// CALLEES: FUN_004162c0@004162c0, FUN_00417520@00417520, FUN_0043aa40@0043aa40, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004172f0(BYTE *param_1)

{
  code *pcVar1;
  int iVar2;
  LPCWSTR ****pppppWVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  LPCWSTR ****local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  LPCWSTR ***local_8;
  
  local_8 = (LPCWSTR ***)0xffffffff;
  puStack_c = &DAT_0045f96d;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  if (((*(int *)(param_1 + 0x10) == 4) && (iVar2 = FUN_0043aa40(), iVar2 == 4)) ||
     ((*(int *)(param_1 + 0x10) == 4 && (iVar2 = FUN_0043aa40(), iVar2 == 4)))) {
    local_48 = 0x90094;
    local_44 = 0xc3008c;
    local_40 = 0x3c0090;
    local_3c = 0xe20098;
    local_38 = 0x200098;
    local_34 = 0xb7009a;
    local_30 = 0x595834ca;
    FUN_00417520(local_2c,(int)&local_48);
    local_8 = (LPCWSTR ***)0x0;
    pppppWVar3 = (LPCWSTR ****)local_2c;
    if (7 < local_18) {
      pppppWVar3 = local_2c[0];
    }
    FUN_004162c0((LPCWSTR)pppppWVar3,param_1);
    if (7 < local_18) {
      pppppWVar3 = local_2c[0];
      if ((0xfff < local_18 * 2 + 2) &&
         (pppppWVar3 = (LPCWSTR ****)local_2c[0][-1],
         0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppWVar3)))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0043c4c0(pppppWVar3);
    }
  }
  ExceptionList = local_10;
}


//// FUNC_END


