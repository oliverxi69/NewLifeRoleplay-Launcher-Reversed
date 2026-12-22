// ==== FUN_0041f950 (addr 0041f950, 1791 addrs) ====
 idx=357 addr=0041f950 name=FUN_0041f950 size=1791
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, DeviceIoControl@EXTERNAL:000000a6, FUN_0040c660@0040c660, FUN_0040d0a0@0040d0a0, FUN_0041ee50@0041ee50, FUN_0041f380@0041f380, FUN_0041f700@0041f700, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, GetVolumeInformationW@EXTERNAL:000000a5, GetWindowsDirectoryW@EXTERNAL:000000a8, RegCloseKey@EXTERNAL:0000001a, RegOpenKeyExW@EXTERNAL:0000000f, RegQueryValueExW@EXTERNAL:00000016, WideCharToMultiByte@EXTERNAL:00000087, __security_check_cookie@0043c0f0, _memset@0043dc90, wsprintfA@EXTERNAL:00000033

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0041fb9d) */
/* WARNING: Removing unreachable block (ram,0x0041fb4c) */

void FUN_0041f950(void)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  HANDLE hDevice;
  BOOL BVar6;
  LSTATUS LVar7;
  int iVar8;
  UINT UVar9;
  LPVOID pvVar10;
  undefined8 *puVar11;
  undefined8 *this;
  uint ****ppppuVar12;
  uint *puVar13;
  char *pcVar14;
  HKEY local_500;
  undefined1 *local_4fc;
  uint ****local_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  uint local_4e8;
  uint local_4e4;
  LPVOID local_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  uint local_4cc;
  LPVOID local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  uint uStack_4bc;
  uint local_4b8;
  uint local_4b4;
  undefined4 local_4b0;
  HKEY local_498;
  WCHAR local_2b8 [132];
  WCHAR local_1b0 [128];
  undefined4 local_b0;
  undefined4 local_90;
  WCHAR local_2c [2];
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined1 local_14;
  undefined1 auStack_13 [3];
  
  puStack_20 = auStack_13 + 0xf;
  puStack_18 = &DAT_0046035e;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(auStack_13 + 3);
  ExceptionList = &local_1c;
  uStack_4f4 = 0;
  uStack_4f0 = 0;
  uStack_4ec = 0;
  local_4e8 = 0;
  local_4e4 = 0xf;
  local_4f8 = (uint ****)0x0;
  local_14 = 1;
  auStack_13 = (undefined1  [3])0x0;
  FUN_0041f380();
  hDevice = CreateFileW(L"\\\\.\\PhysicalDrive0",0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hDevice != (HANDLE)0xffffffff) {
    local_4cc = 0;
    uStack_4d4 = 0;
    local_4d0 = 0;
    _memset(&local_4b0,0,0x400);
    local_500 = (HKEY)0x0;
    BVar6 = DeviceIoControl(hDevice,0x2d1400,&uStack_4d4,0xc,&local_4b0,0x400,(LPDWORD)&local_500,
                            (LPOVERLAPPED)0x0);
    if (((BVar6 != 0) && (local_498 != (HKEY)0x0)) && (local_498 < local_500)) {
      local_4b8 = 0;
      local_4b4 = 0;
      local_4c8 = (LPVOID)0x0;
      uStack_4c4 = 0;
      uStack_4c0 = 0;
      uStack_4bc = 0;
      local_4fc = (undefined1 *)((int)&local_4b0 + (int)((int)&local_498->unused + 1));
      puVar13 = (uint *)((int)&local_4b0 + (int)local_498);
      do {
        uVar3 = *puVar13;
        puVar13 = (uint *)((int)puVar13 + 1);
      } while ((char)uVar3 != '\0');
      FUN_0040c660(&local_4c8,(uint *)((int)&local_4b0 + (int)local_498),
                   (int)puVar13 - (int)local_4fc);
      local_14 = 2;
      FUN_0041ee50(&local_4f8,(uint *)&DAT_00470d20,(uint *)&local_4c8);
      local_14 = 1;
      if (0xf < local_4b4) {
        pvVar10 = local_4c8;
        if ((0xfff < local_4b4 + 1) &&
           (pvVar10 = *(LPVOID *)((int)local_4c8 + -4),
           0x1f < (uint)((int)local_4c8 + (-4 - (int)pvVar10)))) goto LAB_0042004e;
        FUN_0043c4c0(pvVar10);
      }
    }
    CloseHandle(hDevice);
  }
  local_4cc = local_4cc & 0xffffff00;
  iVar8 = cpuid_basic_info(0);
  uStack_4d8 = *(undefined4 *)(iVar8 + 4);
  uStack_4d4 = *(undefined4 *)(iVar8 + 8);
  local_4d0 = *(undefined4 *)(iVar8 + 0xc);
  puVar13 = (uint *)cpuid_Version_info(1);
  uStack_4c0 = *puVar13;
  uStack_4bc = puVar13[1];
  local_4b4 = puVar13[2];
  local_4b8 = puVar13[3];
  wsprintfA((LPSTR)&local_90,"%s-%08X-%08X-%08X",&uStack_4d8,uStack_4c0,local_4b4,local_4b8);
  this = (undefined8 *)CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
  pcVar14 = (char *)&local_90;
  local_4b8 = 0;
  local_4b4 = 0;
  local_4c8 = (LPVOID)0x0;
  uStack_4c4 = 0;
  uStack_4c0 = 0;
  uStack_4bc = 0;
  do {
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  FUN_0040c660(&local_4c8,&local_90,(int)pcVar14 - ((int)&local_90 + 1));
  local_14 = 3;
  FUN_0041ee50(&local_4f8,(uint *)&DAT_00470d3c,(uint *)&local_4c8);
  local_14 = 1;
  if (0xf < local_4b4) {
    pvVar10 = local_4c8;
    if ((0xfff < local_4b4 + 1) &&
       (pvVar10 = *(LPVOID *)((int)local_4c8 + -4),
       0x1f < (uint)((int)local_4c8 + (-4 - (int)pvVar10)))) goto LAB_0042004e;
    FUN_0043c4c0(pvVar10);
  }
  local_500 = (HKEY)0x0;
  LVar7 = RegOpenKeyExW((HKEY)0x80000002,L"SOFTWARE\\Microsoft\\Cryptography",0,0x101,&local_500);
  if (LVar7 == 0) {
    _memset(local_1b0,0,0x100);
    local_28 = 0;
    uStack_27 = 1;
    uStack_26 = 0;
    local_4fc = (undefined1 *)0x0;
    LVar7 = RegQueryValueExW(local_500,L"MachineGuid",(LPDWORD)0x0,(LPDWORD)&local_4fc,
                             (LPBYTE)local_1b0,(LPDWORD)&local_28);
    if (((LVar7 == 0) && (local_4fc == (undefined1 *)0x1)) &&
       (iVar8 = WideCharToMultiByte(0,0,local_1b0,-1,(LPSTR)&local_b0,0x80,(LPCSTR)0x0,(LPBOOL)0x0),
       0 < iVar8)) {
      local_4b8 = 0;
      pcVar14 = (char *)&local_b0;
      local_4b4 = 0;
      local_4c8 = (LPVOID)0x0;
      uStack_4c4 = 0;
      uStack_4c0 = 0;
      uStack_4bc = 0;
      do {
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      FUN_0040c660(&local_4c8,&local_b0,(int)pcVar14 - ((int)&local_b0 + 1));
      local_14 = 4;
      FUN_0041ee50(&local_4f8,(uint *)"mguid",(uint *)&local_4c8);
      local_14 = 1;
      if (0xf < local_4b4) {
        pvVar10 = local_4c8;
        if ((0xfff < local_4b4 + 1) &&
           (pvVar10 = *(LPVOID *)((int)local_4c8 + -4),
           0x1f < (uint)((int)local_4c8 + (-4 - (int)pvVar10)))) goto LAB_0042004e;
        FUN_0043c4c0(pvVar10);
      }
    }
    RegCloseKey(local_500);
  }
  FUN_0041f700(&local_4f8);
  _memset(local_2b8,0,0x208);
  UVar9 = GetWindowsDirectoryW(local_2b8,0x104);
  if (UVar9 != 0) {
    local_2c[0] = local_2b8[0];
    uStack_26 = 0;
    local_4fc = (undefined1 *)0x0;
    local_2c[1] = 0x3a;
    local_28 = 0x5c;
    uStack_27 = 0;
    BVar6 = GetVolumeInformationW
                      (local_2c,(LPWSTR)0x0,0,(LPDWORD)&local_4fc,(LPDWORD)0x0,(LPDWORD)0x0,
                       (LPWSTR)0x0,0);
    if ((BVar6 != 0) && (local_4fc != (undefined1 *)0x0)) {
      wsprintfA((LPSTR)&uStack_4c0,"%08X",local_4fc);
      local_4d0 = 0;
      pcVar14 = (char *)&uStack_4c0;
      local_4cc = 0;
      local_4e0 = (LPVOID)0x0;
      uStack_4dc = 0;
      uStack_4d8 = 0;
      uStack_4d4 = 0;
      do {
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      FUN_0040c660(&local_4e0,&uStack_4c0,(int)pcVar14 - ((int)&uStack_4c0 + 1));
      local_14 = 5;
      FUN_0041ee50(&local_4f8,(uint *)&DAT_00470dc4,(uint *)&local_4e0);
      local_14 = 1;
      if (0xf < local_4cc) {
        pvVar10 = local_4e0;
        if ((0xfff < local_4cc + 1) &&
           (pvVar10 = *(LPVOID *)((int)local_4e0 + -4),
           0x1f < (uint)((int)local_4e0 + (-4 - (int)pvVar10)))) goto LAB_0042004e;
        FUN_0043c4c0(pvVar10);
      }
    }
  }
  uVar5 = DAT_00470dd0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)(this + 1) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)(this + 2) = 0xc;
  uVar4 = DAT_00470dc8;
  *(undefined4 *)((int)this + 0x14) = 0xf;
  *this = uVar4;
  *(undefined4 *)(this + 1) = uVar5;
  *(undefined1 *)((int)this + 0xc) = 0;
  ppppuVar12 = (uint ****)&local_4f8;
  if (0xf < local_4e4) {
    ppppuVar12 = local_4f8;
  }
  iVar8 = *(int *)(this + 2);
  local_28 = (undefined1)local_4e8;
  uStack_27 = (undefined1)(local_4e8 >> 8);
  uStack_26 = (undefined2)(local_4e8 >> 0x10);
  if ((uint)(*(int *)((int)this + 0x14) - iVar8) < local_4e8) {
    local_28 = 0;
    FUN_0040d0a0(this,local_4e8,local_4e8 & 0xffffff00,(uint *)ppppuVar12,local_4e8);
  }
  else {
    *(uint *)(this + 2) = iVar8 + local_4e8;
    puVar11 = this;
    if (0xf < *(uint *)((int)this + 0x14)) {
      puVar11 = *(undefined8 **)this;
    }
    FUN_0043ddf0((uint *)(iVar8 + (int)puVar11),(uint *)ppppuVar12,local_4e8);
    *(undefined1 *)(iVar8 + (int)puVar11 + CONCAT22(uStack_26,CONCAT11(uStack_27,local_28))) = 0;
  }
  iVar8 = *(int *)(this + 2);
  if (*(uint *)((int)this + 0x14) - iVar8 < 2) {
    local_28 = 0;
    FUN_0040d0a0(this,2,(uint)CONCAT21(uStack_26,uStack_27) << 8,(uint *)&DAT_00470dd8,2);
  }
  else {
    *(int *)(this + 2) = iVar8 + 2;
    if (0xf < *(uint *)((int)this + 0x14)) {
      this = *(undefined8 **)this;
    }
    *(undefined2 *)((int)this + iVar8) = 0x7d5d;
    *(undefined1 *)((int)this + iVar8 + 2) = 0;
  }
  if (0xf < local_4e4) {
    ppppuVar12 = local_4f8;
    if ((0xfff < local_4e4 + 1) &&
       (ppppuVar12 = (uint ****)local_4f8[-1],
       0x1f < (uint)((int)local_4f8 + (-4 - (int)ppppuVar12)))) {
LAB_0042004e:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0043c4c0(ppppuVar12);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0041f700 (addr 0041f700, 576 addrs) ====
 idx=356 addr=0041f700 name=FUN_0041f700 size=576
//// CALLEES: FUN_00404370@00404370, FUN_0040c660@0040c660, FUN_0040dc20@0040dc20, FUN_0041ee50@0041ee50, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, GetAdaptersAddresses@EXTERNAL:0000004d, __security_check_cookie@0043c0f0, _memset@0043dc90, wsprintfA@EXTERNAL:00000033

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041f700(undefined4 *param_1)

{
  char cVar1;
  code *pcVar2;
  uint _Size;
  int iVar3;
  int iVar4;
  LPVOID pvVar5;
  void *pvVar6;
  char *pcVar7;
  void *_Dst;
  uint local_60;
  LPVOID local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_004602d5;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_60 = 0;
  iVar3 = GetAdaptersAddresses(0,0xe,0,0,&local_60,local_24);
  _Size = local_60;
  if (iVar3 != 0x6f) {
    ExceptionList = local_1c;
  }
  _Dst = (void *)0x0;
  if (local_60 == 0) {
    iVar3 = 0;
LAB_0041f7df:
    local_14 = 0;
    iVar4 = GetAdaptersAddresses(0,0xe,0,_Dst,&local_60);
    if (iVar4 == 0) {
      pvVar6 = _Dst;
      if (_Dst == (void *)0x0) {
        ExceptionList = local_1c;
      }
      do {
        if (((*(int *)((int)pvVar6 + 0x40) == 6) || (*(int *)((int)pvVar6 + 0x40) == 0x47)) &&
           (*(int *)((int)pvVar6 + 0x34) == 6)) {
          iVar4 = 0;
LAB_0041f825:
          if (*(char *)((int)pvVar6 + iVar4 + 0x2c) == '\0') goto code_r0x0041f82c;
          wsprintfA((LPSTR)&local_44,"%02X-%02X-%02X-%02X-%02X-%02X",
                    (uint)*(byte *)((int)pvVar6 + 0x2c),(uint)*(byte *)((int)pvVar6 + 0x2d),
                    (uint)*(byte *)((int)pvVar6 + 0x2e),(uint)*(byte *)((int)pvVar6 + 0x2f),
                    (uint)*(byte *)((int)pvVar6 + 0x30),(uint)*(byte *)((int)pvVar6 + 0x31));
          local_4c = 0;
          pcVar7 = (char *)&local_44;
          local_48 = 0;
          local_5c = (LPVOID)0x0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          FUN_0040c660(&local_5c,&local_44,(int)pcVar7 - ((int)&local_44 + 1));
          local_14 = CONCAT31(local_14._1_3_,1);
          FUN_0041ee50(param_1,(uint *)&DAT_00470dc0,(uint *)&local_5c);
          if (local_48 < 0x10) break;
          pvVar5 = local_5c;
          if ((local_48 + 1 < 0x1000) ||
             (pvVar5 = *(LPVOID *)((int)local_5c + -4),
             (uint)((int)local_5c + (-4 - (int)pvVar5)) < 0x20)) {
            FUN_0043c4c0(pvVar5);
            break;
          }
          goto LAB_0041f936;
        }
LAB_0041f832:
        pvVar6 = *(void **)((int)pvVar6 + 8);
      } while (pvVar6 != (void *)0x0);
    }
    if (_Dst == (void *)0x0) {
      ExceptionList = local_1c;
    }
    pvVar5 = _Dst;
    if (((uint)(iVar3 - (int)_Dst) < 0x1000) ||
       (pvVar5 = *(LPVOID *)((int)_Dst + -4), (uint)((int)_Dst + (-4 - (int)pvVar5)) < 0x20)) {
      FUN_0043c4c0(pvVar5);
      ExceptionList = local_1c;
    }
  }
  else {
    if (0x7fffffff < local_60) goto LAB_0041f93d;
    if (local_60 < 0x1000) {
      _Dst = (void *)FUN_0043c100(local_60);
LAB_0041f7bd:
      iVar3 = (int)_Dst + _Size;
      _memset(_Dst,0,_Size);
      goto LAB_0041f7df;
    }
    if (local_60 + 0x23 <= local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_00404370();
    }
    iVar3 = FUN_0043c100(local_60 + 0x23);
    if (iVar3 != 0) {
      _Dst = (void *)(iVar3 + 0x23U & 0xffffffe0);
      *(int *)((int)_Dst - 4) = iVar3;
      goto LAB_0041f7bd;
    }
  }
LAB_0041f936:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_0041f93d:
                    /* WARNING: Subroutine does not return */
  FUN_0040dc20();
code_r0x0041f82c:
  iVar4 = iVar4 + 1;
  if (5 < iVar4) goto LAB_0041f832;
  goto LAB_0041f825;
}


//// FUNC_END


// ==== FUN_0041e950 (addr 0041e950, 544 addrs) ====
 idx=352 addr=0041e950 name=FUN_0041e950 size=544
//// CALLEES: BCryptCloseAlgorithmProvider@EXTERNAL:00000048, BCryptCreateHash@EXTERNAL:00000047, BCryptDestroyHash@EXTERNAL:0000004c, BCryptFinishHash@EXTERNAL:00000046, BCryptHashData@EXTERNAL:0000004b, BCryptOpenAlgorithmProvider@EXTERNAL:0000004a, FUN_0040c520@0040c520, FUN_0043c100@0043c100, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041e950(int *param_1,PUCHAR param_2,ULONG param_3)

{
  uint uVar1;
  uint uVar2;
  NTSTATUS NVar3;
  undefined4 *****pppppuVar4;
  char *pcVar5;
  uint *puVar6;
  uint local_74;
  int *local_68;
  BCRYPT_ALG_HANDLE local_64;
  BCRYPT_HASH_HANDLE local_60;
  undefined4 *****local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint local_4c;
  uint uStack_48;
  uint local_44 [9];
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint local_14;
  
  puStack_20 = (undefined1 *)(local_44 + 0x10);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0046019d;
  local_1c = ExceptionList;
  local_44[8] = DAT_0047a100 ^ (uint)(local_44 + 0xd);
  ExceptionList = &local_1c;
  local_64 = (BCRYPT_ALG_HANDLE)0x0;
  NVar3 = BCryptOpenAlgorithmProvider(&local_64,L"SHA256",(LPCWSTR)0x0,0);
  if (NVar3 == 0) {
    iStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    local_60 = (BCRYPT_HASH_HANDLE)0x0;
    local_4c = 0;
    uStack_48 = 0xf;
    local_5c = (undefined4 *****)0x0;
    local_14 = 0;
    NVar3 = BCryptCreateHash(local_64,&local_60,(PUCHAR)0x0,0,(PUCHAR)0x0,0,0);
    if (NVar3 == 0) {
      NVar3 = BCryptHashData(local_60,param_2,param_3,0);
      if (NVar3 == 0) {
        local_44[0] = 0;
        local_44[1] = 0;
        local_44[2] = 0;
        local_44[3] = 0;
        local_44[4] = 0;
        local_44[5] = 0;
        local_44[6] = 0;
        local_44[7] = 0;
        NVar3 = BCryptFinishHash(local_60,(PUCHAR)local_44,0x20,0);
        if (NVar3 == 0) {
          pppppuVar4 = (undefined4 *****)FUN_0043c100(0x50);
          puVar6 = local_44;
          *(undefined1 *)pppppuVar4 = local_5c._0_1_;
          uStack_48 = 0x4f;
          local_4c = 0;
          local_68 = param_1;
          local_5c = pppppuVar4;
          do {
            uVar1 = *puVar6;
            if (local_4c < uStack_48) {
              pppppuVar4 = &local_5c;
              if (0xf < uStack_48) {
                pppppuVar4 = local_5c;
              }
              pcVar5 = (char *)((int)pppppuVar4 + local_4c);
              local_4c = local_4c + 1;
              *pcVar5 = "0123456789abcdef"[(byte)((byte)uVar1 >> 4)];
              pcVar5[1] = '\0';
            }
            else {
              local_74 = local_74 & 0xffffff00;
              FUN_0040c520(&local_5c,local_4c,local_74,"0123456789abcdef"[(byte)((byte)uVar1 >> 4)])
              ;
            }
            uVar2 = local_4c;
            if (local_4c < uStack_48) {
              pppppuVar4 = &local_5c;
              if (0xf < uStack_48) {
                pppppuVar4 = local_5c;
              }
              pcVar5 = (char *)((int)pppppuVar4 + local_4c);
              local_4c = local_4c + 1;
              *pcVar5 = "0123456789abcdef"[(byte)uVar1 & 0xf];
              *(undefined1 *)((int)pppppuVar4 + uVar2 + 1) = 0;
            }
            else {
              local_68 = (int *)((uint)local_68 & 0xffffff00);
              FUN_0040c520(&local_5c,local_4c,local_68,"0123456789abcdef"[(byte)uVar1 & 0xf]);
            }
            puVar6 = (uint *)((int)puVar6 + 1);
          } while (puVar6 != local_44 + 8);
        }
      }
      BCryptDestroyHash(local_60);
    }
    BCryptCloseAlgorithmProvider(local_64,0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *param_1 = (int)local_5c;
    param_1[1] = iStack_58;
    param_1[2] = iStack_54;
    param_1[3] = iStack_50;
    *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_48,local_4c);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00420cc0 (addr 00420cc0, 769 addrs) ====
 idx=362 addr=00420cc0 name=FUN_00420cc0 size=769
//// CALLEES: BCryptCloseAlgorithmProvider@EXTERNAL:00000048, BCryptCreateHash@EXTERNAL:00000047, BCryptDestroyHash@EXTERNAL:0000004c, BCryptFinishHash@EXTERNAL:00000046, BCryptHashData@EXTERNAL:0000004b, BCryptOpenAlgorithmProvider@EXTERNAL:0000004a, FUN_0040c520@0040c520, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, ReadFile@EXTERNAL:000000a9, SetFilePointer@EXTERNAL:000000ae, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00420cc0(int *param_1,HANDLE param_2)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  HANDLE hFile;
  BCRYPT_HASH_HANDLE pvVar4;
  DWORD DVar5;
  PUCHAR *****ppppppUVar6;
  BOOL BVar7;
  NTSTATUS NVar8;
  undefined4 *******pppppppuVar9;
  char *pcVar10;
  PUCHAR ******pppppppUVar11;
  uint *puVar12;
  uint local_88;
  int *local_84;
  BCRYPT_ALG_HANDLE local_80;
  BCRYPT_HASH_HANDLE local_7c;
  HANDLE local_78;
  PUCHAR ******local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  DWORD local_64;
  uint local_60;
  undefined4 *******local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  BCRYPT_HASH_HANDLE local_4c;
  BCRYPT_HASH_HANDLE pvStack_48;
  uint local_44 [9];
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  BCRYPT_HASH_HANDLE local_14;
  
  puStack_20 = (undefined1 *)(local_44 + 0x10);
  local_14 = (BCRYPT_HASH_HANDLE)0xffffffff;
  puStack_18 = &DAT_00460525;
  local_1c = ExceptionList;
  local_44[8] = DAT_0047a100 ^ (uint)(local_44 + 0xd);
  ExceptionList = &local_1c;
  if (param_2 != (HANDLE)0xffffffff) {
    local_78 = param_2;
    DVar5 = SetFilePointer(param_2,0,(PLONG)0x0,0);
    if (DVar5 != 0xffffffff) {
      local_80 = (BCRYPT_ALG_HANDLE)0x0;
      local_7c = (BCRYPT_HASH_HANDLE)BCryptOpenAlgorithmProvider(&local_80,L"SHA256",(LPCWSTR)0x0,0)
      ;
      if (local_7c == (BCRYPT_HASH_HANDLE)0x0) {
        iStack_58 = 0;
        iStack_54 = 0;
        iStack_50 = 0;
        pvStack_48 = (BCRYPT_HASH_HANDLE)0xf;
        local_5c = (undefined4 *******)0x0;
        local_4c = local_7c;
        local_14 = local_7c;
        DVar5 = BCryptCreateHash(local_80,&local_7c,(PUCHAR)0x0,0,(PUCHAR)0x0,0,0);
        if (DVar5 == 0) {
          local_74 = (PUCHAR ******)0x0;
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_64 = DVar5;
          local_60 = DVar5;
          ppppppUVar6 = (PUCHAR *****)FUN_0043c100(0x10033);
          if (ppppppUVar6 == (PUCHAR *****)0x0) {
LAB_00420fc0:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          pppppppUVar11 = (PUCHAR ******)((int)ppppppUVar6 + 0x23U & 0xffffffe0);
          pppppppUVar11[-1] = ppppppUVar6;
          local_64 = 0x10000;
          local_60 = 0x1000f;
          local_74 = pppppppUVar11;
          _memset(pppppppUVar11,0,0x10000);
          hFile = local_78;
          *(UCHAR *)(pppppppUVar11 + 0x4000) = '\0';
          local_14 = (BCRYPT_HASH_HANDLE)CONCAT31(local_14._1_3_,1);
          do {
            local_78 = (HANDLE)0x0;
            pppppppUVar11 = (PUCHAR ******)&local_74;
            if (0xf < local_60) {
              pppppppUVar11 = local_74;
            }
            BVar7 = ReadFile(hFile,pppppppUVar11,local_64,(LPDWORD)&local_78,(LPOVERLAPPED)0x0);
            if (BVar7 == 0) break;
            if (local_78 == (HANDLE)0x0) {
              local_44[0] = 0;
              local_44[1] = 0;
              local_44[2] = 0;
              local_44[3] = 0;
              local_44[4] = 0;
              local_44[5] = 0;
              local_44[6] = 0;
              local_44[7] = 0;
              NVar8 = BCryptFinishHash(local_7c,(PUCHAR)local_44,0x20,0);
              if (NVar8 == 0) {
                pppppppuVar9 = (undefined4 *******)FUN_0043c100(0x50);
                puVar12 = local_44;
                pvStack_48 = (BCRYPT_HASH_HANDLE)0x4f;
                *(undefined1 *)pppppppuVar9 = local_5c._0_1_;
                local_4c = (BCRYPT_HASH_HANDLE)0x0;
                local_84 = param_1;
                local_5c = pppppppuVar9;
                do {
                  bVar1 = (byte)*puVar12;
                  cVar2 = "0123456789abcdef"[bVar1 >> 4];
                  local_78 = (HANDLE)CONCAT31(local_78._1_3_,cVar2);
                  if (local_4c < pvStack_48) {
                    pppppppuVar9 = &local_5c;
                    if ((BCRYPT_HASH_HANDLE)0xf < pvStack_48) {
                      pppppppuVar9 = local_5c;
                    }
                    pcVar10 = (char *)((int)pppppppuVar9 + (int)local_4c);
                    local_4c = (BCRYPT_HASH_HANDLE)((int)local_4c + 1);
                    *pcVar10 = cVar2;
                    pcVar10[1] = '\0';
                  }
                  else {
                    local_88 = local_88 & 0xffffff00;
                    FUN_0040c520(&local_5c,(uint)bVar1,local_88,cVar2);
                  }
                  pvVar4 = local_4c;
                  if (local_4c < pvStack_48) {
                    pppppppuVar9 = &local_5c;
                    if ((BCRYPT_HASH_HANDLE)0xf < pvStack_48) {
                      pppppppuVar9 = local_5c;
                    }
                    pcVar10 = (char *)((int)pppppppuVar9 + (int)local_4c);
                    local_4c = (BCRYPT_HASH_HANDLE)((int)local_4c + 1);
                    *pcVar10 = "0123456789abcdef"[bVar1 & 0xf];
                    *(undefined1 *)((int)pppppppuVar9 + 1 + (int)pvVar4) = 0;
                  }
                  else {
                    local_84 = (int *)((uint)local_84 & 0xffffff00);
                    FUN_0040c520(&local_5c,local_4c,local_84,"0123456789abcdef"[bVar1 & 0xf]);
                  }
                  puVar12 = (uint *)((int)puVar12 + 1);
                } while (puVar12 != local_44 + 8);
              }
              break;
            }
            pppppppUVar11 = (PUCHAR ******)&local_74;
            if (0xf < local_60) {
              pppppppUVar11 = local_74;
            }
            NVar8 = BCryptHashData(local_7c,(PUCHAR)pppppppUVar11,(ULONG)local_78,0);
          } while (NVar8 == 0);
          BCryptDestroyHash(local_7c);
          if (0xf < local_60) {
            pppppppUVar11 = local_74;
            if ((0xfff < local_60 + 1) &&
               (pppppppUVar11 = (PUCHAR ******)local_74[-1],
               (PUCHAR)0x1f < (PUCHAR)((int)local_74 + (-4 - (int)pppppppUVar11))))
            goto LAB_00420fc0;
            FUN_0043c4c0(pppppppUVar11);
          }
        }
        BCryptCloseAlgorithmProvider(local_80,0);
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        *param_1 = (int)local_5c;
        param_1[1] = iStack_58;
        param_1[2] = iStack_54;
        param_1[3] = iStack_50;
        *(ulonglong *)(param_1 + 4) = CONCAT44(pvStack_48,local_4c);
        ExceptionList = local_1c;
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00420fd0 (addr 00420fd0, 152 addrs) ====
 idx=363 addr=00420fd0 name=FUN_00420fd0 size=152
//// CALLEES: BCryptCloseAlgorithmProvider@EXTERNAL:00000048, BCryptCreateHash@EXTERNAL:00000047, BCryptDestroyHash@EXTERNAL:0000004c, BCryptFinishHash@EXTERNAL:00000046, BCryptHashData@EXTERNAL:0000004b, BCryptOpenAlgorithmProvider@EXTERNAL:0000004a

bool __fastcall FUN_00420fd0(PUCHAR param_1,ULONG param_2,PUCHAR param_3)

{
  NTSTATUS NVar1;
  bool bVar2;
  BCRYPT_ALG_HANDLE local_c;
  BCRYPT_HASH_HANDLE local_8;
  
  local_c = (BCRYPT_ALG_HANDLE)0x0;
  NVar1 = BCryptOpenAlgorithmProvider(&local_c,L"SHA256",(LPCWSTR)0x0,0);
  if (NVar1 != 0) {
    return false;
  }
  local_8 = (BCRYPT_HASH_HANDLE)0x0;
  bVar2 = false;
  NVar1 = BCryptCreateHash(local_c,&local_8,(PUCHAR)0x0,0,(PUCHAR)0x0,0,0);
  if (NVar1 == 0) {
    NVar1 = BCryptHashData(local_8,param_1,param_2,0);
    if (NVar1 == 0) {
      NVar1 = BCryptFinishHash(local_8,param_3,0x20,0);
      bVar2 = NVar1 == 0;
    }
    BCryptDestroyHash(local_8);
  }
  BCryptCloseAlgorithmProvider(local_c,0);
  return bVar2;
}


//// FUNC_END


// ==== FUN_004181b0 (addr 004181b0, 612 addrs) ====
 idx=256 addr=004181b0 name=FUN_004181b0 size=612
//// CALLEES: CreateDirectoryW@EXTERNAL:0000008b, FUN_00404410@00404410, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040cb10@0040cb10, FUN_0043c4c0@0043c4c0, GetEnvironmentVariableW@EXTERNAL:0000008c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004181b0(undefined4 *param_1)

{
  WCHAR WVar1;
  code *pcVar2;
  DWORD DVar3;
  uint *puVar4;
  LPVOID pvVar5;
  LPCWSTR ***ppppWVar6;
  WCHAR *pWVar7;
  LPVOID local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  uint local_24c;
  LPCWSTR ***local_248;
  uint uStack_244;
  uint uStack_240;
  uint uStack_23c;
  undefined8 local_238;
  WCHAR local_230;
  undefined1 local_22e [522];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_22e + 0x22a;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045facb;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_22e + 0x21e);
  ExceptionList = &local_1c;
  DVar3 = GetEnvironmentVariableW(L"LOCALAPPDATA",&local_230,0x104);
  if ((DVar3 == 0) || (0x103 < DVar3)) goto LAB_004183d5;
  local_250 = 0;
  pWVar7 = &local_230;
  local_24c = 0;
  local_260 = (LPVOID)0x0;
  uStack_25c = 0;
  uStack_258 = 0;
  uStack_254 = 0;
  do {
    WVar1 = *pWVar7;
    pWVar7 = pWVar7 + 1;
  } while (WVar1 != L'\0');
  FUN_0040c350(&local_260,(uint *)&local_230,(int)pWVar7 - (int)local_22e >> 1);
  local_14 = 0;
  puVar4 = FUN_0040c870(&local_260,(uint *)L"\\NLRPLauncher");
  local_248 = (LPCWSTR ***)*puVar4;
  uStack_244 = puVar4[1];
  uStack_240 = puVar4[2];
  uStack_23c = puVar4[3];
  local_238 = *(undefined8 *)(puVar4 + 4);
  puVar4[4] = 0;
  puVar4[5] = 7;
  *(undefined2 *)puVar4 = 0;
  local_14 = CONCAT31(local_14._1_3_,2);
  if (local_24c < 8) {
LAB_00418315:
    local_250 = 0;
    local_260 = (LPVOID)((uint)local_260 & 0xffff0000);
    ppppWVar6 = (LPCWSTR ***)&local_248;
    if (7 < local_238._4_4_) {
      ppppWVar6 = local_248;
    }
    local_24c = 7;
    CreateDirectoryW((LPCWSTR)ppppWVar6,(LPSECURITY_ATTRIBUTES)0x0);
    if (0x7ffffffeU - (int)local_238 < 0xc) {
                    /* WARNING: Subroutine does not return */
      FUN_00404410();
    }
    ppppWVar6 = (LPCWSTR ***)&local_248;
    if (7 < local_238._4_4_) {
      ppppWVar6 = local_248;
    }
    FUN_0040cb10(param_1,param_1,(int)local_238,(uint *)ppppWVar6,(int)local_238,
                 (uint *)L"\\session.bin",0xc);
    if (local_238._4_4_ < 8) {
      ExceptionList = local_1c;
    }
    ppppWVar6 = local_248;
    if ((local_238._4_4_ * 2 + 2 < 0x1000) ||
       (ppppWVar6 = (LPCWSTR ***)local_248[-1],
       (uint)((int)local_248 + (-4 - (int)ppppWVar6)) < 0x20)) {
      FUN_0043c4c0(ppppWVar6);
      ExceptionList = local_1c;
    }
  }
  else {
    pvVar5 = local_260;
    if ((local_24c * 2 + 2 < 0x1000) ||
       (pvVar5 = *(LPVOID *)((int)local_260 + -4),
       (uint)((int)local_260 + (-4 - (int)pvVar5)) < 0x20)) {
      FUN_0043c4c0(pvVar5);
      goto LAB_00418315;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_004183d5:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00418420 (addr 00418420, 783 addrs) ====
 idx=257 addr=00418420 name=FUN_00418420 size=783
//// CALLEES: CryptProtectData@EXTERNAL:000000df, FUN_0040dfc0@0040dfc0, FUN_00418070@00418070, FUN_004181b0@004181b0, FUN_00419a90@00419a90, FUN_00419c00@00419c00, FUN_0041acf0@0041acf0, FUN_0041adb0@0041adb0, FUN_0041b110@0041b110, FUN_0041b2c0@0041b2c0, FUN_0043b7a0@0043b7a0, FUN_0043c4c0@0043c4c0, LocalFree@EXTERNAL:0000008e, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00418420(LPCWSTR param_1)

{
  undefined *puVar1;
  code *pcVar2;
  BOOL BVar3;
  basic_filebuf<char,std::char_traits<char>_> *pbVar4;
  BYTE ****ppppBVar5;
  wchar_t ****ppppwVar6;
  int iStack_118;
  undefined **local_114;
  int local_110 [2];
  uint auStack_108 [11];
  int aiStack_dc [12];
  undefined **local_ac [19];
  DATA_BLOB local_60;
  DATA_BLOB local_58;
  undefined4 local_50;
  DATA_BLOB local_4c;
  wchar_t ****local_44 [4];
  int local_34;
  uint local_30;
  BYTE ****local_2c [4];
  DWORD local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  BYTE ***local_8;
  
  local_8 = (BYTE ***)0xffffffff;
  puStack_c = &DAT_0045fb52;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  local_50 = 0;
  FUN_004181b0(local_44);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_34 != 0) {
    FUN_0040dfc0(local_2c,param_1);
    local_8._0_1_ = 1;
    local_60.cbData = local_1c;
    local_60.pbData = (BYTE *)local_2c;
    if (0xf < local_18) {
      local_60.pbData = (BYTE *)local_2c[0];
    }
    local_58.cbData = 0x19;
    local_58.pbData = "nlrp-launcher-session-v1";
    local_4c.cbData = 0;
    local_4c.pbData = (BYTE *)0x0;
    BVar3 = CryptProtectData(&local_60,L"NLRP launcher session",&local_58,(PVOID)0x0,
                             (CRYPTPROTECT_PROMPTSTRUCT *)0x0,1,&local_4c);
    if (BVar3 != 0) {
      local_114 = &PTR_00470930;
      ppppwVar6 = (wchar_t ****)local_44;
      if (7 < local_30) {
        ppppwVar6 = local_44[0];
      }
      FUN_0041b110(local_ac);
      local_8 = (BYTE ***)CONCAT31(local_8._1_3_,2);
      local_50 = 2;
      *(undefined ***)((int)local_110 + (int)(local_114[1] + -4)) =
           std::basic_ostream<char,std::char_traits<char>_>::vftable;
      *(undefined **)((int)local_110 + (int)(local_114[1] + -8)) = local_114[1] + -8;
      FUN_0041b2c0((undefined *)((int)local_110 + (int)(local_114[1] + -4)),local_110);
      local_8 = (BYTE ***)0x4;
      *(undefined ***)((int)local_110 + (int)(local_114[1] + -4)) =
           std::basic_ofstream<char,std::char_traits<char>_>::vftable;
      *(undefined **)((int)local_110 + (int)(local_114[1] + -8)) = local_114[1] + -0x68;
      FUN_0041adb0(local_110);
      local_8 = (BYTE ***)CONCAT31(local_8._1_3_,5);
      pbVar4 = FUN_0041acf0(local_110,(wchar_t *)ppppwVar6,0x32);
      if (pbVar4 == (basic_filebuf<char,std::char_traits<char>_> *)0x0) {
        puVar1 = local_114[1];
        FUN_00418070((undefined *)((int)local_110 + (int)(puVar1 + -4)),
                     (uint)(*(int *)((int)aiStack_dc + (int)puVar1) == 0) * 4 + 2 |
                     *(uint *)((int)auStack_108 + (int)puVar1),'\0');
      }
      *(undefined ***)((int)local_110 + (int)(local_114[1] + -4)) =
           std::basic_ofstream<char,std::char_traits<char>_>::vftable;
      *(undefined **)((int)local_110 + (int)(local_114[1] + -8)) = local_114[1] + -0x68;
      local_8._0_1_ = 6;
      if ((*(byte *)((int)auStack_108 + (int)local_114[1]) & 6) == 0) {
        FUN_00419c00(&local_114,local_4c.pbData,local_4c.cbData,0);
      }
      *(undefined ***)((int)local_110 + (int)(local_114[1] + -4)) =
           std::basic_ofstream<char,std::char_traits<char>_>::vftable;
      *(undefined **)((int)local_110 + (int)(local_114[1] + -8)) = local_114[1] + -0x68;
      FUN_00419a90(local_110);
      *(undefined ***)((int)local_110 + (int)(local_114[1] + -4)) =
           std::basic_ostream<char,std::char_traits<char>_>::vftable;
      *(undefined **)((int)local_110 + (int)(local_114[1] + -8)) = local_114[1] + -8;
      local_8._0_1_ = 7;
      local_ac[0] = std::ios_base::vftable;
      FUN_0043b7a0((int)local_ac);
      LocalFree(local_4c.pbData);
    }
    if (0xf < local_18) {
      ppppBVar5 = local_2c[0];
      if ((0xfff < local_18 + 1) &&
         (ppppBVar5 = (BYTE ****)local_2c[0][-1],
         0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppBVar5)))) goto LAB_0041872b;
      FUN_0043c4c0(ppppBVar5);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (BYTE ****)((uint)local_2c[0] & 0xffffff00);
  }
  if (7 < local_30) {
    ppppwVar6 = local_44[0];
    if ((0xfff < local_30 * 2 + 2) &&
       (ppppwVar6 = (wchar_t ****)local_44[0][-1],
       0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppwVar6)))) {
LAB_0041872b:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0043c4c0(ppppwVar6);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_004187d0 (addr 004187d0, 1569 addrs) ====
 idx=259 addr=004187d0 name=FUN_004187d0 size=1569
//// CALLEES: CryptUnprotectData@EXTERNAL:000000e0, FUN_0040c350@0040c350, FUN_0040c660@0040c660, FUN_0040ded0@0040ded0, FUN_00418070@00418070, FUN_004181b0@004181b0, FUN_00419a90@00419a90, FUN_0041a420@0041a420, FUN_0041acf0@0041acf0, FUN_0041adb0@0041adb0, FUN_0041b110@0041b110, FUN_0041b2c0@0041b2c0, FUN_0043b7a0@0043b7a0, FUN_0043c4c0@0043c4c0, LocalFree@EXTERNAL:0000008e, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004187d0(BYTE **param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  basic_filebuf<char,std::char_traits<char>_> *pbVar4;
  BOOL BVar5;
  LPVOID pvVar6;
  BYTE *pBVar7;
  wchar_t *****pppppwVar8;
  undefined *local_148;
  int aiStack_144 [2];
  uint auStack_13c [11];
  int aiStack_110 [14];
  undefined **local_d8 [18];
  DATA_BLOB local_90;
  undefined4 local_84;
  undefined2 local_7c;
  undefined2 uStack_7a;
  undefined4 local_78;
  DATA_BLOB local_74;
  DATA_BLOB local_6c;
  BYTE **local_64;
  BYTE *local_60;
  BYTE *local_5c;
  int local_58;
  LPVOID local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint local_40;
  wchar_t *****local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  wchar_t ****local_14;
  
  puStack_20 = (undefined1 *)(local_3c + 0xe);
  local_14 = (wchar_t ****)0xffffffff;
  puStack_18 = &DAT_0045fc02;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_3c + 0xb);
  ExceptionList = &local_1c;
  local_78 = 0;
  local_64 = param_1;
  FUN_004181b0(local_3c);
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  if (local_2c == 0) {
    *param_1 = (BYTE *)0x0;
    param_1[1] = (BYTE *)0x0;
    param_1[2] = (BYTE *)0x0;
    param_1[3] = (BYTE *)0x0;
    param_1[4] = (BYTE *)0x0;
    param_1[5] = (BYTE *)0x0;
    FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
  }
  else {
    local_148 = &DAT_00470938;
    pppppwVar8 = (wchar_t *****)local_3c;
    if (7 < local_28) {
      pppppwVar8 = local_3c[0];
    }
    FUN_0041b110(local_d8);
    local_14 = (wchar_t ****)CONCAT31(local_14._1_3_,1);
    local_78 = 2;
    *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
         std::basic_istream<char,std::char_traits<char>_>::vftable;
    *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x18;
    stack0xfffffec0 = 0;
    FUN_0041b2c0((void *)((int)&local_148 + *(int *)(local_148 + 4)),(int *)(auStack_13c + 1));
    local_14 = (wchar_t ****)0x3;
    *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x70;
    FUN_0041adb0(auStack_13c + 1);
    local_14 = (wchar_t ****)CONCAT31(local_14._1_3_,4);
    pbVar4 = FUN_0041acf0(auStack_13c + 1,(wchar_t *)pppppwVar8,0x21);
    if (pbVar4 == (basic_filebuf<char,std::char_traits<char>_> *)0x0) {
      iVar1 = *(int *)(local_148 + 4);
      FUN_00418070((void *)((int)&local_148 + iVar1),
                   (uint)(*(int *)((int)aiStack_110 + iVar1) == 0) * 4 + 2 |
                   *(uint *)((int)auStack_13c + iVar1),'\0');
    }
    *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x70;
    local_14._0_1_ = 5;
    if ((*(byte *)((int)auStack_13c + *(int *)(local_148 + 4)) & 6) == 0) {
      piVar2 = *(int **)((int)aiStack_110 + *(int *)(local_148 + 4));
      local_60 = (BYTE *)0x0;
      local_5c = (BYTE *)0x0;
      local_64 = &local_60;
      local_58 = 0;
      local_84 = CONCAT22(local_74.pbData._2_2_,(ushort)(piVar2 == (int *)0x0));
      _local_7c = CONCAT22(local_74.pbData._2_2_,1);
      local_14._0_1_ = 7;
      FUN_0041a420(&local_60,piVar2,local_84,(int *)0x0,'\x01');
      local_14._0_1_ = 8;
      if (local_60 == local_5c) {
        *param_1 = (BYTE *)0x0;
        param_1[1] = (BYTE *)0x0;
        param_1[2] = (BYTE *)0x0;
        param_1[3] = (BYTE *)0x0;
        param_1[4] = (BYTE *)0x0;
        param_1[5] = (BYTE *)0x0;
        FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
        local_14._0_1_ = 5;
        if (local_60 != (BYTE *)0x0) {
          pBVar7 = local_60;
          if ((0xfff < (uint)(local_58 - (int)local_60)) &&
             (pBVar7 = *(BYTE **)(local_60 + -4), (BYTE *)0x1f < local_60 + (-4 - (int)pBVar7)))
          goto LAB_00418df0;
          FUN_0043c4c0(pBVar7);
          local_60 = (BYTE *)0x0;
          local_5c = (BYTE *)0x0;
          local_58 = 0;
        }
        *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
             std::basic_ifstream<char,std::char_traits<char>_>::vftable;
        *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x70;
        FUN_00419a90((int *)(auStack_13c + 1));
        *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
             std::basic_istream<char,std::char_traits<char>_>::vftable;
        *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x18;
        local_14._0_1_ = 9;
      }
      else {
        local_74.cbData = (int)local_5c - (int)local_60;
        local_74.pbData = local_60;
        local_90.cbData = 0x19;
        local_90.pbData = "nlrp-launcher-session-v1";
        local_6c.cbData = 0;
        local_6c.pbData = (BYTE *)0x0;
        BVar5 = CryptUnprotectData(&local_74,(LPWSTR *)0x0,&local_90,(PVOID)0x0,
                                   (CRYPTPROTECT_PROMPTSTRUCT *)0x0,1,&local_6c);
        if (BVar5 == 0) {
          *param_1 = (BYTE *)0x0;
          param_1[1] = (BYTE *)0x0;
          param_1[2] = (BYTE *)0x0;
          param_1[3] = (BYTE *)0x0;
          param_1[4] = (BYTE *)0x0;
          param_1[5] = (BYTE *)0x0;
          FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
          local_14._0_1_ = 5;
          if (local_60 != (BYTE *)0x0) {
            pBVar7 = local_60;
            if ((0xfff < (uint)(local_58 - (int)local_60)) &&
               (pBVar7 = *(BYTE **)(local_60 + -4), (BYTE *)0x1f < local_60 + (-4 - (int)pBVar7)))
            goto LAB_00418df0;
            FUN_0043c4c0(pBVar7);
            local_60 = (BYTE *)0x0;
            local_5c = (BYTE *)0x0;
            local_58 = 0;
          }
          *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
               std::basic_ifstream<char,std::char_traits<char>_>::vftable;
          *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) =
               *(int *)(local_148 + 4) + -0x70;
          FUN_00419a90((int *)(auStack_13c + 1));
          *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
               std::basic_istream<char,std::char_traits<char>_>::vftable;
          *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) =
               *(int *)(local_148 + 4) + -0x18;
          local_14._0_1_ = 10;
        }
        else {
          local_44 = 0;
          local_54 = (LPVOID)0x0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          local_40 = 0;
          FUN_0040c660(&local_54,(uint *)local_6c.pbData,local_6c.cbData);
          local_14._0_1_ = 0xb;
          LocalFree(local_6c.pbData);
          FUN_0040ded0(param_1,(LPCSTR)&local_54);
          local_14._0_1_ = 8;
          if (0xf < local_40) {
            pvVar6 = local_54;
            if ((0xfff < local_40 + 1) &&
               (pvVar6 = *(LPVOID *)((int)local_54 + -4),
               0x1f < (uint)((int)local_54 + (-4 - (int)pvVar6)))) goto LAB_00418df0;
            FUN_0043c4c0(pvVar6);
          }
          local_14._0_1_ = 5;
          local_44 = 0;
          local_40 = 0xf;
          local_54 = (LPVOID)((uint)local_54 & 0xffffff00);
          if (local_60 != (BYTE *)0x0) {
            pBVar7 = local_60;
            if ((0xfff < (uint)(local_58 - (int)local_60)) &&
               (pBVar7 = *(BYTE **)(local_60 + -4), (BYTE *)0x1f < local_60 + (-4 - (int)pBVar7)))
            goto LAB_00418df0;
            FUN_0043c4c0(pBVar7);
            local_60 = (BYTE *)0x0;
            local_5c = (BYTE *)0x0;
            local_58 = 0;
          }
          *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
               std::basic_ifstream<char,std::char_traits<char>_>::vftable;
          *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) =
               *(int *)(local_148 + 4) + -0x70;
          FUN_00419a90((int *)(auStack_13c + 1));
          *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
               std::basic_istream<char,std::char_traits<char>_>::vftable;
          *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) =
               *(int *)(local_148 + 4) + -0x18;
          local_14._0_1_ = 0xc;
        }
      }
    }
    else {
      *param_1 = (BYTE *)0x0;
      param_1[1] = (BYTE *)0x0;
      param_1[2] = (BYTE *)0x0;
      param_1[3] = (BYTE *)0x0;
      param_1[4] = (BYTE *)0x0;
      param_1[5] = (BYTE *)0x0;
      FUN_0040c350(param_1,(uint *)&DAT_0046ecc4,0);
      *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
           std::basic_ifstream<char,std::char_traits<char>_>::vftable;
      *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x70;
      FUN_00419a90((int *)(auStack_13c + 1));
      *(undefined ***)((int)&local_148 + *(int *)(local_148 + 4)) =
           std::basic_istream<char,std::char_traits<char>_>::vftable;
      *(int *)((int)aiStack_144 + *(int *)(local_148 + 4) + -8) = *(int *)(local_148 + 4) + -0x18;
      local_14._0_1_ = 6;
    }
    local_d8[0] = std::ios_base::vftable;
    FUN_0043b7a0((int)local_d8);
  }
  if (7 < local_28) {
    pppppwVar8 = local_3c[0];
    if ((0xfff < local_28 * 2 + 2) &&
       (pppppwVar8 = (wchar_t *****)local_3c[0][-1],
       0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppwVar8)))) {
LAB_00418df0:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0043c4c0(pppppwVar8);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


