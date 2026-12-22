// ==== FUN_00411060 (addr 00411060, 3114 addrs) ====
 idx=173 addr=00411060 name=FUN_00411060 size=3114
//// CALLEES: FUN_00404410@00404410, FUN_0040bd60@0040bd60, FUN_0040bea0@0040bea0, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d030@0040d030, FUN_0040d0a0@0040d0a0, FUN_0040d270@0040d270, FUN_0040dd90@0040dd90, FUN_0040ded0@0040ded0, FUN_0040dfc0@0040dfc0, FUN_0040e0b0@0040e0b0, FUN_0040e910@0040e910, FUN_0040f0f0@0040f0f0, FUN_0040f740@0040f740, FUN_0040fcd0@0040fcd0, FUN_00414390@00414390, FUN_00414730@00414730, FUN_00418420@00418420, FUN_00418e90@00418e90, FUN_0041f950@0041f950, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00411060(LPVOID *param_1)

{
  uint uVar1;
  code *pcVar2;
  HWND pHVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  uint ****ppppuVar7;
  undefined4 *puVar8;
  uint *puVar9;
  LPVOID pvVar10;
  uint ***pppuVar11;
  LPVOID *ppvVar12;
  undefined4 in_stack_fffffe8c;
  undefined4 uVar13;
  LPVOID *local_150;
  LPVOID local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  LPVOID local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  LPVOID local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  LPVOID local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  uint ***local_ec;
  uint ***pppuStack_e8;
  uint ***pppuStack_e4;
  uint ***pppuStack_e0;
  undefined8 local_dc;
  LPVOID local_d4 [4];
  int local_c4;
  uint local_c0;
  LPVOID local_bc [4];
  int local_ac;
  uint local_a8;
  LPVOID local_a4 [2];
  uint ***local_9c;
  uint ***pppuStack_98;
  uint ***pppuStack_94;
  uint ***pppuStack_90;
  LPVOID local_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined8 local_7c;
  LPVOID local_74 [4];
  undefined4 local_64;
  uint local_60;
  LPVOID local_5c [4];
  int local_4c;
  uint local_48;
  uint ***local_44;
  uint ***pppuStack_40;
  uint ***pppuStack_3c;
  uint ***pppuStack_38;
  uint local_34;
  LPVOID *ppvStack_30;
  uint ****local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  LPVOID local_8;
  
  local_8 = (LPVOID)0xffffffff;
  puStack_c = &DAT_0045f2cb;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_5c + 0x16);
  ExceptionList = &local_10;
  local_150 = param_1;
  uVar5 = FUN_0041f950();
  local_8 = (LPVOID)0x0;
  puVar6 = (uint *)FUN_0040dfc0(local_a4,(LPCWSTR)param_1);
  local_8._0_1_ = 1;
  puVar6 = FUN_00414390((uint *)&local_44,(uint *)"{\"session\":\"",puVar6);
  local_8 = (LPVOID)CONCAT31(local_8._1_3_,2);
  uVar1 = puVar6[4];
  if (puVar6[5] - uVar1 < 9) {
    local_150 = (LPVOID *)((uint)local_150 & 0xffffff00);
    in_stack_fffffe8c = 0x41112c;
    puVar6 = FUN_0040d0a0(puVar6,9,local_150,(uint *)"\",\"hwid\":",9);
  }
  else {
    puVar6[4] = uVar1 + 9;
    puVar9 = puVar6;
    if (0xf < puVar6[5]) {
      puVar9 = (uint *)*puVar6;
    }
    FUN_0043ddf0((uint *)((int)puVar9 + uVar1),(uint *)"\",\"hwid\":",9);
    *(undefined1 *)((int)((int)puVar9 + uVar1) + 9) = 0;
    param_1 = local_150;
  }
  local_8c = (LPVOID)*puVar6;
  uStack_88 = puVar6[1];
  uStack_84 = puVar6[2];
  uStack_80 = puVar6[3];
  local_7c = *(undefined8 *)(puVar6 + 4);
  puVar6[4] = 0;
  puVar6[5] = 0xf;
  *(undefined1 *)puVar6 = 0;
  local_8._0_1_ = 3;
  uVar13 = 0x411172;
  FUN_00414730(&local_2c,uVar5,(uint *)&local_8c,(uint *)uVar5);
  uVar1 = local_1c;
  local_8 = (LPVOID)CONCAT31(local_8._1_3_,4);
  if (uStack_18 == local_1c) {
    uVar13 = 1;
    in_stack_fffffe8c = 0x4111be;
    ppppuVar7 = (uint ****)FUN_0040d0a0(&local_2c,1,uVar5 & 0xffffff00,(uint *)&DAT_0046ffb8,1);
  }
  else {
    local_1c = local_1c + 1;
    ppppuVar7 = (uint ****)&local_2c;
    if (0xf < uStack_18) {
      ppppuVar7 = local_2c;
    }
    *(undefined2 *)((int)ppppuVar7 + uVar1) = 0x7d;
    ppppuVar7 = (uint ****)&local_2c;
  }
  local_ec = *ppppuVar7;
  pppuStack_e8 = ppppuVar7[1];
  pppuStack_e4 = ppppuVar7[2];
  pppuStack_e0 = ppppuVar7[3];
  local_dc = *(undefined8 *)(ppppuVar7 + 4);
  ppppuVar7[4] = (uint ***)0x0;
  ppppuVar7[5] = (uint ***)0xf;
  *(undefined1 *)ppppuVar7 = 0;
  local_8._0_1_ = 6;
  if (uStack_18 < 0x10) {
LAB_0041123c:
    local_1c = 0;
    uStack_18 = 0xf;
    local_2c = (uint ****)((uint)local_2c & 0xffffff00);
    local_8._0_1_ = 7;
    if (0xf < local_7c._4_4_) {
      pvVar10 = local_8c;
      if ((0xfff < local_7c._4_4_ + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_8c - 4),
         0x1f < (uint)((int)local_8c + (-4 - (int)pvVar10)))) goto LAB_00411c82;
      FUN_0043c4c0(pvVar10);
    }
    local_8._0_1_ = 8;
    if ((LPVOID *)0xf < ppvStack_30) {
      pppuVar11 = local_44;
      if ((0xfff < (int)ppvStack_30 + 1U) &&
         (pppuVar11 = (uint ***)local_44[-1], 0x1f < (uint)((int)local_44 + (-4 - (int)pppuVar11))))
      goto LAB_00411c82;
      FUN_0043c4c0(pppuVar11);
    }
    local_34 = 0;
    ppvStack_30 = (LPVOID *)0xf;
    local_44 = (uint ***)((uint)local_44 & 0xffffff00);
    local_8._0_1_ = 9;
    if ((uint ***)0xf < pppuStack_90) {
      pvVar10 = local_a4[0];
      if ((0xfff < (int)pppuStack_90 + 1U) &&
         (pvVar10 = *(LPVOID *)((int)local_a4[0] + -4),
         0x1f < (uint)((int)local_a4[0] + (-4 - (int)pvVar10)))) goto LAB_00411c82;
      FUN_0043c4c0(pvVar10);
    }
    pppuStack_94 = (uint ***)0x0;
    pppuStack_90 = (uint ***)0xf;
    local_a4[0] = (LPVOID)((uint)local_a4[0] & 0xffffff00);
    local_8._0_1_ = 10;
    if (0xf < local_48) {
      pvVar10 = local_5c[0];
      if ((0xfff < local_48 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_5c[0] + -4),
         0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar10)))) goto LAB_00411c82;
      FUN_0043c4c0(pvVar10);
    }
    local_4c = 0;
    local_48 = 0xf;
    local_5c[0] = (LPVOID)((uint)local_5c[0] & 0xffffff00);
    FUN_0040f740(local_d4,L"POST",in_stack_fffffe8c,uVar13,L"/auth/launcher/resume",&local_ec,
                 0x46fc70);
    local_8._0_1_ = 0xb;
    if (local_c4 == 0) {
      local_1c = 0;
      uStack_18 = 0;
      local_2c = (uint ****)0x0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      FUN_0040c350(&local_2c,(uint *)L"{\"type\":\"auth/resumeFailed\"}",0x1c);
      local_8._0_1_ = 0xc;
      if (DAT_0049f020 != (HWND)0x0) {
        puVar8 = (undefined4 *)FUN_0043c100(0x18);
        ppppuVar7 = local_2c;
        local_2c = (uint ****)((uint)local_2c & 0xffff0000);
        *puVar8 = ppppuVar7;
        puVar8[1] = uStack_28;
        puVar8[2] = uStack_24;
        puVar8[3] = uStack_20;
        pHVar3 = DAT_0049f020;
        *(ulonglong *)(puVar8 + 4) = CONCAT44(uStack_18,local_1c);
        local_1c = 0;
        uStack_18 = 7;
        PostMessageW(pHVar3,0x8002,0,(LPARAM)puVar8);
      }
      FUN_0040bd60((int *)&local_2c);
    }
    else {
      FUN_0040ded0(local_74,(LPCSTR)local_d4);
      local_8._0_1_ = 0xd;
      cVar4 = FUN_0040e910((undefined1 (*) [32])local_74,(uint *)L"banned");
      if (cVar4 == '\0') {
        cVar4 = FUN_0040e910((undefined1 (*) [32])local_74,(uint *)&DAT_004700bc);
        if (cVar4 == '\0') {
          FUN_00418e90();
          DAT_0047ac4c = 0;
          puVar8 = &DAT_0047ac3c;
          if (7 < DAT_0047ac50) {
            puVar8 = DAT_0047ac3c;
          }
          local_1c = 0;
          uStack_18 = 0;
          *(undefined2 *)puVar8 = 0;
          local_2c = (uint ****)0x0;
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          FUN_0040c350(&local_2c,(uint *)L"{\"type\":\"auth/result\",\"ok\":false}",0x21);
          local_8._0_1_ = 0x19;
          if (DAT_0049f020 != (HWND)0x0) {
            puVar8 = (undefined4 *)FUN_0043c100(0x18);
            ppppuVar7 = local_2c;
            local_2c = (uint ****)((uint)local_2c & 0xffff0000);
            *puVar8 = ppppuVar7;
            puVar8[1] = uStack_28;
            puVar8[2] = uStack_24;
            puVar8[3] = uStack_20;
            pHVar3 = DAT_0049f020;
            *(ulonglong *)(puVar8 + 4) = CONCAT44(uStack_18,local_1c);
            local_1c = 0;
            uStack_18 = 7;
            PostMessageW(pHVar3,0x8002,0,(LPARAM)puVar8);
          }
          FUN_0040bd60((int *)&local_2c);
        }
        else {
          FUN_0040e0b0((uint *)&local_2c,(undefined1 (*) [32])local_74,(uint *)&DAT_0046ff64);
          local_8._0_1_ = 0x12;
          FUN_0040e0b0((uint *)local_5c,(undefined1 (*) [32])local_74,(uint *)L"username");
          local_8._0_1_ = 0x13;
          FUN_0040e0b0((uint *)&local_8c,(undefined1 (*) [32])local_74,(uint *)L"avatar");
          local_8._0_1_ = 0x14;
          FUN_0040e0b0((uint *)local_bc,(undefined1 (*) [32])local_74,(uint *)L"session");
          local_8._0_1_ = 0x15;
          if (local_ac != 0) {
            param_1 = local_bc;
            FUN_00418420((LPCWSTR)param_1);
          }
          FUN_0040bea0(&local_14c,(uint *)&local_2c);
          local_8._0_1_ = 0x16;
          FUN_0040bea0(&local_134,(uint *)local_5c);
          local_8._0_1_ = 0x17;
          FUN_0040bea0(&local_11c,(uint *)&local_8c);
          local_8._0_1_ = 0x18;
          local_f4 = 0;
          local_104 = (LPVOID)0x0;
          uStack_100 = 0;
          uStack_fc = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          FUN_0040c350(&local_104,(uint *)&DAT_0046ecc4,0);
          local_8._0_1_ = 0x15;
          if (7 < DAT_0047ac6c) {
            pvVar10 = DAT_0047ac58;
            if ((0xfff < DAT_0047ac6c * 2 + 2) &&
               (pvVar10 = *(LPVOID *)((int)DAT_0047ac58 + -4),
               0x1f < (uint)((int)DAT_0047ac58 + (-4 - (int)pvVar10)))) goto LAB_00411c82;
            FUN_0043c4c0(pvVar10);
          }
          DAT_0047ac58 = local_14c;
          local_14c = (LPVOID)((uint)local_14c & 0xffff0000);
          _DAT_0047ac5c = uStack_148;
          uRam0047ac60 = uStack_144;
          _DAT_0047ac64 = uStack_140;
          _DAT_0047ac68 = CONCAT44(uStack_138,local_13c);
          local_13c = 0;
          uStack_138 = 7;
          if (7 < DAT_0047ac84) {
            pvVar10 = DAT_0047ac70;
            if ((0xfff < DAT_0047ac84 * 2 + 2) &&
               (pvVar10 = *(LPVOID *)((int)DAT_0047ac70 + -4),
               0x1f < (uint)((int)DAT_0047ac70 + (-4 - (int)pvVar10)))) goto LAB_00411c82;
            FUN_0043c4c0(pvVar10);
          }
          DAT_0047ac70 = local_134;
          local_134 = (LPVOID)((uint)local_134 & 0xffff0000);
          _DAT_0047ac74 = uStack_130;
          uRam0047ac78 = uStack_12c;
          _DAT_0047ac7c = uStack_128;
          _DAT_0047ac80 = CONCAT44(uStack_120,local_124);
          local_124 = 0;
          uStack_120 = 7;
          if (7 < DAT_0047ac9c) {
            pvVar10 = DAT_0047ac88;
            if ((0xfff < DAT_0047ac9c * 2 + 2) &&
               (pvVar10 = *(LPVOID *)((int)DAT_0047ac88 + -4),
               0x1f < (uint)((int)DAT_0047ac88 + (-4 - (int)pvVar10)))) goto LAB_00411c82;
            FUN_0043c4c0(pvVar10);
          }
          DAT_0047ac88 = local_11c;
          local_11c = (LPVOID)((uint)local_11c & 0xffff0000);
          _DAT_0047ac8c = uStack_118;
          uRam0047ac90 = uStack_114;
          _DAT_0047ac94 = uStack_110;
          _DAT_0047ac98 = CONCAT44(uStack_108,local_10c);
          local_10c = 0;
          uStack_108 = 7;
          if (7 < DAT_0047acb4) {
            pvVar10 = DAT_0047aca0;
            if ((0xfff < DAT_0047acb4 * 2 + 2) &&
               (pvVar10 = *(LPVOID *)((int)DAT_0047aca0 + -4),
               0x1f < (uint)((int)DAT_0047aca0 + (-4 - (int)pvVar10)))) goto LAB_00411c82;
            FUN_0043c4c0(pvVar10);
          }
          DAT_0047aca0 = local_104;
          local_104 = (LPVOID)((uint)local_104 & 0xffff0000);
          _DAT_0047aca4 = uStack_100;
          uRam0047aca8 = uStack_fc;
          _DAT_0047acac = uStack_f8;
          _DAT_0047acb0 = CONCAT44(uStack_f0,local_f4);
          local_f4 = 0;
          uStack_f0 = 7;
          FUN_0040dd90((int *)&local_14c);
          if (param_1 != &DAT_0047ac3c) {
            ppvVar12 = param_1 + 4;
            if ((LPVOID)0x7 < param_1[5]) {
              param_1 = *param_1;
            }
            FUN_0040c240(&DAT_0047ac3c,(uint *)param_1,*ppvVar12);
          }
          cVar4 = FUN_0040e910((undefined1 (*) [32])local_74,(uint *)L"staff");
          FUN_0040fcd0((ushort *)local_5c,(ushort *)&local_8c,cVar4);
          if (7 < local_a8) {
            ppvVar12 = (LPVOID *)(local_a8 * 2 + 2);
            pvVar10 = local_bc[0];
            if ((LPVOID *)0xfff < ppvVar12) {
              pvVar10 = *(LPVOID *)((int)local_bc[0] + -4);
              ppvVar12 = (LPVOID *)(local_a8 * 2 + 0x25);
              if (0x1f < (uint)((int)local_bc[0] + (-4 - (int)pvVar10))) goto LAB_00411c82;
            }
            local_150 = ppvVar12;
            FUN_0043c4c0(pvVar10);
          }
          local_ac = 0;
          local_a8 = 7;
          local_bc[0] = (LPVOID)((uint)local_bc[0] & 0xffff0000);
          if (7 < local_7c._4_4_) {
            ppvVar12 = (LPVOID *)(local_7c._4_4_ * 2 + 2);
            pvVar10 = local_8c;
            if ((LPVOID *)0xfff < ppvVar12) {
              pvVar10 = *(LPVOID *)((int)local_8c - 4);
              ppvVar12 = (LPVOID *)(local_7c._4_4_ * 2 + 0x25);
              if (0x1f < (uint)((int)local_8c + (-4 - (int)pvVar10))) goto LAB_00411c82;
            }
            local_150 = ppvVar12;
            FUN_0043c4c0(pvVar10);
          }
          if (7 < local_48) {
            ppvVar12 = (LPVOID *)(local_48 * 2 + 2);
            pvVar10 = local_5c[0];
            if ((LPVOID *)0xfff < ppvVar12) {
              pvVar10 = *(LPVOID *)((int)local_5c[0] + -4);
              ppvVar12 = (LPVOID *)(local_48 * 2 + 0x25);
              if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar10))) goto LAB_00411c82;
            }
            local_150 = ppvVar12;
            FUN_0043c4c0(pvVar10);
          }
          if (7 < uStack_18) {
            ppvVar12 = (LPVOID *)(uStack_18 * 2 + 2);
            ppppuVar7 = local_2c;
            if ((LPVOID *)0xfff < ppvVar12) {
              ppppuVar7 = (uint ****)local_2c[-1];
              ppvVar12 = (LPVOID *)(uStack_18 * 2 + 0x25);
              if (0x1f < (uint)((int)local_2c + (-4 - (int)ppppuVar7))) goto LAB_00411c82;
            }
            local_150 = ppvVar12;
            FUN_0043c4c0(ppppuVar7);
          }
        }
      }
      else {
        FUN_0040e0b0((uint *)local_5c,(undefined1 (*) [32])local_74,(uint *)L"reason");
        local_8._0_1_ = 0xe;
        if (local_4c == 0) {
          FUN_0040c240(local_5c,(uint *)L"You are banned from New Life Roleplay.",(uint *)0x26);
        }
        local_1c = 0;
        uStack_18 = 0;
        local_2c = (uint ****)0x0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        FUN_0040c350(&local_2c,(uint *)L"{\"type\":\"auth/banned\",\"message\":\"",0x21);
        local_8._0_1_ = 0xf;
        puVar9 = (uint *)FUN_0040f0f0(&local_8c,(ushort *)local_5c);
        local_8._0_1_ = 0x10;
        puVar6 = puVar9 + 4;
        if (7 < puVar9[5]) {
          puVar9 = (uint *)*puVar9;
        }
        FUN_0040d270(&local_2c,puVar9,(uint *)*puVar6);
        local_8._0_1_ = 0xf;
        if (7 < local_7c._4_4_) {
          pvVar10 = local_8c;
          if ((0xfff < local_7c._4_4_ * 2 + 2) &&
             (pvVar10 = *(LPVOID *)((int)local_8c - 4),
             0x1f < (uint)((int)local_8c + (-4 - (int)pvVar10)))) goto LAB_00411c82;
          FUN_0043c4c0(pvVar10);
        }
        FUN_0040c870(&local_2c,(uint *)&DAT_0046f030);
        uVar1 = local_1c;
        ppppuVar7 = (uint ****)&local_2c;
        if (7 < uStack_18) {
          ppppuVar7 = local_2c;
        }
        local_34 = 0;
        ppvStack_30 = (LPVOID *)0x0;
        local_44 = (uint ***)0x0;
        pppuStack_40 = (uint ***)0x0;
        pppuStack_3c = (uint ***)0x0;
        pppuStack_38 = (uint ***)0x0;
        if (0x7ffffffe < local_1c) goto LAB_00411c89;
        if (local_1c < 8) {
          local_44 = *ppppuVar7;
          pppuStack_40 = ppppuVar7[1];
          pppuStack_3c = ppppuVar7[2];
          pppuStack_38 = ppppuVar7[3];
          local_34 = local_1c;
          ppvStack_30 = (LPVOID *)0x7;
        }
        else {
          local_150 = (LPVOID *)(local_1c | 7);
          if (local_150 < (LPVOID *)0x7fffffff) {
            if (local_150 < (LPVOID *)0xa) {
              local_150 = (LPVOID *)0xa;
            }
          }
          else {
            local_150 = (LPVOID *)0x7ffffffe;
          }
          local_44 = (uint ***)FUN_0040d030(&local_44,(uint *)&local_150);
          ppvStack_30 = local_150;
          local_34 = uVar1;
          FUN_0043ddf0((uint *)local_44,(uint *)ppppuVar7,uVar1 * 2 + 2);
        }
        local_8._0_1_ = 0x11;
        local_9c = local_44;
        pppuStack_98 = pppuStack_40;
        pppuStack_94 = pppuStack_3c;
        pppuStack_90 = pppuStack_38;
        if (DAT_0049f020 != (HWND)0x0) {
          puVar8 = (undefined4 *)FUN_0043c100(0x18);
          local_44 = (uint ***)((uint)local_44 & 0xffff0000);
          *puVar8 = local_9c;
          puVar8[1] = pppuStack_98;
          puVar8[2] = pppuStack_94;
          puVar8[3] = pppuStack_90;
          pHVar3 = DAT_0049f020;
          *(ulonglong *)(puVar8 + 4) = CONCAT44(ppvStack_30,local_34);
          local_34 = 0;
          ppvStack_30 = (LPVOID *)0x7;
          PostMessageW(pHVar3,0x8002,0,(LPARAM)puVar8);
        }
        FUN_0040bd60((int *)&local_44);
        if (7 < uStack_18) {
          ppppuVar7 = local_2c;
          if ((0xfff < uStack_18 * 2 + 2) &&
             (ppppuVar7 = (uint ****)local_2c[-1],
             0x1f < (uint)((int)local_2c + (-4 - (int)ppppuVar7)))) goto LAB_00411c82;
          FUN_0043c4c0(ppppuVar7);
        }
        local_1c = 0;
        uStack_18 = 7;
        local_2c = (uint ****)((uint)local_2c & 0xffff0000);
        if (7 < local_48) {
          pvVar10 = local_5c[0];
          if ((0xfff < local_48 * 2 + 2) &&
             (pvVar10 = *(LPVOID *)((int)local_5c[0] + -4),
             0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar10)))) goto LAB_00411c82;
          FUN_0043c4c0(pvVar10);
        }
      }
      if (7 < local_60) {
        pvVar10 = local_74[0];
        if ((0xfff < local_60 * 2 + 2) &&
           (pvVar10 = *(LPVOID *)((int)local_74[0] + -4),
           0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar10)))) goto LAB_00411c82;
        FUN_0043c4c0(pvVar10);
      }
      local_64 = 0;
      local_60 = 7;
      local_74[0] = (LPVOID)((uint)local_74[0] & 0xffff0000);
    }
    if (0xf < local_c0) {
      pvVar10 = local_d4[0];
      if ((0xfff < local_c0 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_d4[0] + -4),
         0x1f < (uint)((int)local_d4[0] + (-4 - (int)pvVar10)))) goto LAB_00411c82;
      FUN_0043c4c0(pvVar10);
    }
    local_c4 = 0;
    local_c0 = 0xf;
    local_d4[0] = (LPVOID)((uint)local_d4[0] & 0xffffff00);
    if (local_dc._4_4_ < 0x10) {
      ExceptionList = local_10;
    }
    pppuVar11 = local_ec;
    if ((local_dc._4_4_ + 1 < 0x1000) ||
       (pppuVar11 = (uint ***)local_ec[-1], (uint)((int)local_ec + (-4 - (int)pppuVar11)) < 0x20)) {
      FUN_0043c4c0(pppuVar11);
      ExceptionList = local_10;
    }
  }
  else {
    ppppuVar7 = local_2c;
    if ((uStack_18 + 1 < 0x1000) ||
       (ppppuVar7 = (uint ****)local_2c[-1], (uint)((int)local_2c + (-4 - (int)ppppuVar7)) < 0x20))
    {
      FUN_0043c4c0(ppppuVar7);
      goto LAB_0041123c;
    }
  }
LAB_00411c82:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_00411c89:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_00411c90 (addr 00411c90, 735 addrs) ====
 idx=174 addr=00411c90 name=FUN_00411c90 size=735
//// CALLEES: FUN_00404410@00404410, FUN_0040bdc0@0040bdc0, FUN_0040bea0@0040bea0, FUN_0040d030@0040d030, FUN_0040dd90@0040dd90, FUN_004187d0@004187d0, FUN_00418e90@00418e90, FUN_0043ab00@0043ab00, FUN_0043aef0@0043aef0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, __beginthreadex@00440355, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00411c90(void)

{
  code *pcVar1;
  uint ***pppuVar2;
  uint ***pppuVar3;
  uint ***pppuVar4;
  uint ***pppuVar5;
  undefined4 *puVar6;
  HANDLE pvVar7;
  int iVar8;
  uint ****ppppuVar9;
  uint local_ac;
  uint ***local_a8;
  uint ***pppuStack_a4;
  uint ***pppuStack_a0;
  uint ***pppuStack_9c;
  uint local_98;
  undefined4 *puStack_94;
  undefined4 *local_90;
  int local_8c [24];
  uint ****local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  uint ***local_8;
  
  local_8 = (uint ***)0xffffffff;
  puStack_c = &DAT_0045f32e;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  if (DAT_0047ac4c == 0) {
    FUN_004187d0((BYTE **)local_2c);
  }
  else {
    FUN_0040bea0(local_2c,(uint *)&DAT_0047ac3c);
  }
  local_8 = (uint ***)0x0;
  FUN_00418e90();
  DAT_0047ac4c = 0;
  puVar6 = &DAT_0047ac3c;
  if (7 < DAT_0047ac50) {
    puVar6 = DAT_0047ac3c;
  }
  local_8c[1] = 0;
  local_8c[2] = 0;
  local_8c[3] = 0;
  local_8c[4] = 0;
  local_8c[7] = 0;
  local_8c[8] = 0;
  local_8c[9] = 0;
  *(undefined2 *)puVar6 = 0;
  local_8c[0xd] = 0;
  local_8c[0xe] = 0;
  local_8c[0xf] = 0;
  local_8c[0] = 0;
  local_8c[0x13] = 0;
  local_8c[0x14] = 0;
  local_8c[0x15] = 0;
  local_8c[10] = 0;
  local_8c[6] = 0;
  local_8c[0x10] = 0;
  local_8c[0xc] = 0;
  local_8c[0x16] = 0;
  local_8c[0x12] = 0;
  local_8c[5] = 7;
  local_8c[0xb] = 7;
  local_8c[0x11] = 7;
  local_8c[0x17] = 7;
  FUN_0040bdc0(&DAT_0047ac58,local_8c);
  FUN_0040bdc0(&DAT_0047ac70,local_8c + 6);
  FUN_0040bdc0(&DAT_0047ac88,local_8c + 0xc);
  FUN_0040bdc0(&DAT_0047aca0,local_8c + 0x12);
  FUN_0040dd90(local_8c);
  if (local_1c != 0) {
    local_98 = 0;
    ppppuVar9 = (uint ****)local_2c;
    if (7 < local_18) {
      ppppuVar9 = local_2c[0];
    }
    puStack_94 = (undefined4 *)0x0;
    local_a8 = (uint ***)0x0;
    pppuStack_a4 = (uint ***)0x0;
    pppuStack_a0 = (uint ***)0x0;
    pppuStack_9c = (uint ***)0x0;
    if (0x7ffffffe < local_1c) goto LAB_00411f56;
    if (local_1c < 8) {
      local_a8 = *ppppuVar9;
      pppuStack_a4 = ppppuVar9[1];
      pppuStack_a0 = ppppuVar9[2];
      pppuStack_9c = ppppuVar9[3];
      local_98 = local_1c;
      puStack_94 = (undefined4 *)0x7;
    }
    else {
      local_90 = (undefined4 *)(local_1c | 7);
      if (local_90 < (undefined4 *)0x7fffffff) {
        if (local_90 < (undefined4 *)0xa) {
          local_90 = (undefined4 *)0xa;
        }
      }
      else {
        local_90 = (undefined4 *)0x7ffffffe;
      }
      local_a8 = (uint ***)FUN_0040d030(&local_a8,(uint *)&local_90);
      puStack_94 = local_90;
      local_98 = local_1c;
      FUN_0043ddf0((uint *)local_a8,(uint *)ppppuVar9,local_1c * 2 + 2);
    }
    pppuVar5 = pppuStack_9c;
    pppuVar4 = pppuStack_a0;
    pppuVar3 = pppuStack_a4;
    pppuVar2 = local_a8;
    local_8._0_1_ = 1;
    local_90 = (undefined4 *)FUN_0043c100(0x18);
    local_a8 = (uint ***)((uint)local_a8 & 0xffff0000);
    *local_90 = pppuVar2;
    local_90[1] = pppuVar3;
    local_90[2] = pppuVar4;
    local_90[3] = pppuVar5;
    *(ulonglong *)(local_90 + 4) = CONCAT44(puStack_94,local_98);
    local_98 = 0;
    puStack_94 = (undefined4 *)0x7;
    local_8._0_1_ = 2;
    pvVar7 = (HANDLE)__beginthreadex((void *)0x0,0,FUN_004149c0,local_90,0,&local_ac);
    if (pvVar7 == (HANDLE)0x0) {
      local_ac = 0;
                    /* WARNING: Subroutine does not return */
      FUN_0043ab00(6);
    }
    local_8 = (uint ***)CONCAT31(local_8._1_3_,3);
    if ((local_ac == 0) || (iVar8 = FUN_0043aef0(pvVar7), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0043ab00(1);
    }
  }
  if (7 < local_18) {
    ppppuVar9 = local_2c[0];
    if ((0xfff < local_18 * 2 + 2) &&
       (ppppuVar9 = (uint ****)local_2c[0][-1],
       0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar9)))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
LAB_00411f56:
                    /* WARNING: Subroutine does not return */
      FUN_00404410();
    }
    FUN_0043c4c0(ppppuVar9);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00411f80 (addr 00411f80, 512 addrs) ====
 idx=175 addr=00411f80 name=FUN_00411f80 size=512
//// CALLEES: FUN_0040d0a0@0040d0a0, FUN_0040dfc0@0040dfc0, FUN_0040f740@0040f740, FUN_00414390@00414390, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00411f80(LPCWSTR param_1)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  uint *puVar4;
  LPVOID pvVar5;
  undefined4 in_stack_ffffff6c;
  undefined4 in_stack_ffffff70;
  uint local_78;
  LPVOID local_74 [5];
  uint local_60;
  LPVOID local_5c [4];
  undefined4 local_4c;
  uint local_48;
  LPVOID local_44 [4];
  undefined4 local_34;
  uint local_30;
  LPVOID local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  LPVOID local_8;
  
  local_8 = (LPVOID)0xffffffff;
  puStack_c = &DAT_0045f37d;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  puVar3 = (uint *)FUN_0040dfc0(local_5c,param_1);
  local_8 = (LPVOID)0x0;
  puVar3 = FUN_00414390((uint *)local_44,(uint *)"{\"session\":\"",puVar3);
  local_8._0_1_ = 1;
  uVar1 = puVar3[4];
  if (puVar3[5] - uVar1 < 2) {
    local_78 = local_78 & 0xffffff00;
    in_stack_ffffff70 = 2;
    in_stack_ffffff6c = 0x412014;
    puVar3 = FUN_0040d0a0(puVar3,2,local_78,(uint *)&DAT_00470140,2);
  }
  else {
    puVar3[4] = uVar1 + 2;
    puVar4 = puVar3;
    if (0xf < puVar3[5]) {
      puVar4 = (uint *)*puVar3;
    }
    *(undefined2 *)((int)puVar4 + uVar1) = 0x7d22;
    *(undefined1 *)((int)puVar4 + uVar1 + 2) = 0;
  }
  local_2c = (LPVOID)*puVar3;
  uStack_28 = puVar3[1];
  uStack_24 = puVar3[2];
  uStack_20 = puVar3[3];
  local_1c = *(undefined8 *)(puVar3 + 4);
  puVar3[4] = 0;
  puVar3[5] = 0xf;
  *(undefined1 *)puVar3 = 0;
  local_8._0_1_ = 3;
  if (0xf < local_30) {
    pvVar5 = local_44[0];
    if ((0xfff < local_30 + 1) &&
       (pvVar5 = *(LPVOID *)((int)local_44[0] + -4),
       0x1f < (uint)((int)local_44[0] + (-4 - (int)pvVar5)))) goto LAB_0041217c;
    FUN_0043c4c0(pvVar5);
  }
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (LPVOID)((uint)local_44[0] & 0xffffff00);
  local_8._0_1_ = 4;
  if (0xf < local_48) {
    pvVar5 = local_5c[0];
    if ((0xfff < local_48 + 1) &&
       (pvVar5 = *(LPVOID *)((int)local_5c[0] + -4),
       0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar5)))) goto LAB_0041217c;
    FUN_0043c4c0(pvVar5);
  }
  local_4c = 0;
  local_48 = 0xf;
  local_5c[0] = (LPVOID)((uint)local_5c[0] & 0xffffff00);
  FUN_0040f740(local_74,L"POST",in_stack_ffffff6c,in_stack_ffffff70,L"/auth/launcher/logout",
               &local_2c,0x46fc70);
  if (0xf < local_60) {
    pvVar5 = local_74[0];
    if ((0xfff < local_60 + 1) &&
       (pvVar5 = *(LPVOID *)((int)local_74[0] + -4),
       0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar5)))) goto LAB_0041217c;
    FUN_0043c4c0(pvVar5);
  }
  if (0xf < local_1c._4_4_) {
    pvVar5 = local_2c;
    if ((0xfff < local_1c._4_4_ + 1) &&
       (pvVar5 = *(LPVOID *)((int)local_2c - 4), 0x1f < (uint)((int)local_2c + (-4 - (int)pvVar5))))
    {
LAB_0041217c:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0043c4c0(pvVar5);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00412270 (addr 00412270, 2287 addrs) ====
 idx=177 addr=00412270 name=FUN_00412270 size=2287
//// CALLEES: FUN_00404370@00404370, FUN_00407940@00407940, FUN_0040bea0@0040bea0, FUN_0040c030@0040c030, FUN_0040d0a0@0040d0a0, FUN_0040dfc0@0040dfc0, FUN_00412190@00412190, FUN_00414390@00414390, FUN_00414730@00414730, FUN_004187d0@004187d0, FUN_0043ab00@0043ab00, FUN_0043aef0@0043aef0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, __beginthreadex@00440355, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00412270(void)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  uint ******ppppppuVar4;
  uint *******pppppppuVar5;
  LPCWSTR pWVar6;
  byte *pbVar7;
  uint *puVar8;
  undefined4 *******pppppppuVar9;
  LPVOID pvVar10;
  HANDLE pvVar11;
  int iVar12;
  undefined4 ******ppppppuVar13;
  BYTE *pBVar14;
  uint *******pppppppuVar15;
  uint uVar16;
  uint *local_158;
  uint *local_154;
  byte *local_150;
  BYTE *local_14c [5];
  uint local_138;
  undefined4 ******local_134;
  undefined4 ******ppppppuStack_130;
  undefined4 ******ppppppuStack_12c;
  undefined4 ******ppppppuStack_128;
  undefined8 local_124;
  LPVOID local_11c [4];
  undefined4 local_10c;
  uint local_108;
  LPVOID local_104 [4];
  undefined4 local_f4;
  uint local_f0;
  LPVOID local_ec [4];
  undefined4 local_dc;
  uint local_d8;
  LPVOID local_d4 [4];
  undefined4 local_c4;
  uint local_c0;
  LPVOID local_bc [4];
  undefined4 local_ac;
  uint local_a8;
  LPVOID local_a4 [4];
  undefined4 local_94;
  uint local_90;
  LPVOID local_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined8 local_7c;
  undefined4 *******local_74 [4];
  int local_64;
  uint uStack_60;
  undefined4 *******local_5c;
  undefined4 ******ppppppuStack_58;
  undefined4 ******ppppppuStack_54;
  undefined4 ******ppppppuStack_50;
  undefined8 local_4c;
  undefined4 *******local_44;
  undefined4 ******ppppppuStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 ******ppppppuStack_38;
  undefined8 local_34;
  uint *******local_2c [4];
  uint local_1c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  uint ******local_8;
  
  local_8 = (uint ******)0xffffffff;
  puStack_c = &DAT_0045f499;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  if (DAT_0047ac4c == 0) {
    FUN_004187d0(local_14c);
  }
  else {
    FUN_0040bea0(local_14c,&DAT_0047ac3c);
  }
  local_8 = (uint ******)0x0;
  FUN_0040c030(local_2c,&DAT_0047acb8);
  local_8._0_1_ = 1;
  if (local_1c == 0) {
    local_158 = local_18;
    if ((uint *)0x1 < local_18) {
      local_1c = 2;
      pppppppuVar15 = (uint *******)local_2c;
      if ((uint *)0xf < local_18) {
        pppppppuVar15 = local_2c[0];
      }
      *(undefined2 *)pppppppuVar15 = 0x7d7b;
      *(undefined1 *)((int)pppppppuVar15 + 2) = 0;
      local_154 = local_18;
      uVar16 = local_1c;
      goto LAB_004123f7;
    }
    if (local_18 <= (uint *)(0x7fffffff - ((uint)local_18 >> 1))) {
      puVar8 = (uint *)(((uint)local_18 >> 1) + (int)local_18);
      local_154 = (uint *)0xf;
      if ((uint *)0xf < puVar8) {
        local_154 = puVar8;
      }
      puVar8 = (uint *)((int)local_154 + 1);
      pppppppuVar15 = (uint *******)0x0;
      if (puVar8 != (uint *)0x0) {
        if ((uint *)0xfff < puVar8) {
          puVar3 = local_154 + 9;
          if (puVar3 <= puVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_00404370();
          }
          goto LAB_0041233d;
        }
        pppppppuVar15 = (uint *******)FUN_0043c100((SIZE_T)puVar8);
      }
LAB_00412391:
      local_18 = local_154;
      *(undefined2 *)pppppppuVar15 = DAT_004701fc;
      local_1c = 2;
      *(undefined1 *)((int)pppppppuVar15 + 2) = 0;
      if ((uint *)0xf < local_158) {
        pppppppuVar5 = local_2c[0];
        if (((undefined1 *)0xfff < (undefined1 *)((int)local_158 + 1)) &&
           (pppppppuVar5 = (uint *******)local_2c[0][-1],
           0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppuVar5)))) goto LAB_00412b3f;
        FUN_0043c4c0(pppppppuVar5);
      }
      uVar16 = 2;
      local_2c[0] = pppppppuVar15;
      goto LAB_004123f7;
    }
    local_154 = (uint *)0x7fffffff;
    puVar3 = (uint *)0x80000023;
LAB_0041233d:
    ppppppuVar4 = (uint ******)FUN_0043c100((SIZE_T)puVar3);
    if (ppppppuVar4 != (uint ******)0x0) {
      pppppppuVar15 = (uint *******)((int)ppppppuVar4 + 0x23U & 0xffffffe0);
      pppppppuVar15[-1] = ppppppuVar4;
      goto LAB_00412391;
    }
  }
  else {
    local_154 = local_18;
    uVar16 = local_1c;
LAB_004123f7:
    pWVar6 = (LPCWSTR)FUN_00407940(local_11c);
    local_8._0_1_ = 2;
    pbVar7 = (byte *)FUN_0040dfc0(local_104,pWVar6);
    local_8._0_1_ = 3;
    local_150 = FUN_00412190((byte *)local_ec,pbVar7);
    local_8._0_1_ = 4;
    pbVar7 = (byte *)FUN_0040dfc0(local_d4,(LPCWSTR)local_14c);
    local_8._0_1_ = 5;
    puVar8 = (uint *)FUN_00412190((byte *)local_bc,pbVar7);
    local_8._0_1_ = 6;
    puVar8 = FUN_00414390((uint *)local_a4,(uint *)"{\"session\":\"",puVar8);
    local_8 = (uint ******)CONCAT31(local_8._1_3_,7);
    uVar1 = puVar8[4];
    if (puVar8[5] - uVar1 < 10) {
      local_158 = (uint *)((uint)puVar8 & 0xffffff00);
      puVar8 = FUN_0040d0a0(puVar8,10,local_158,(uint *)"\",\"name\":\"",10);
    }
    else {
      puVar8[4] = uVar1 + 10;
      puVar3 = puVar8;
      if (0xf < puVar8[5]) {
        puVar3 = (uint *)*puVar8;
      }
      local_158 = puVar8;
      FUN_0043ddf0((uint *)((int)puVar3 + uVar1),(uint *)"\",\"name\":\"",10);
      *(undefined1 *)((int)((int)puVar3 + uVar1) + 10) = 0;
      puVar8 = local_158;
    }
    local_8c = (LPVOID)*puVar8;
    uStack_88 = puVar8[1];
    uStack_84 = puVar8[2];
    uStack_80 = puVar8[3];
    local_7c = *(undefined8 *)(puVar8 + 4);
    puVar8[4] = 0;
    puVar8[5] = 0xf;
    *(undefined1 *)puVar8 = 0;
    local_8._0_1_ = 8;
    FUN_00414730(local_74,local_150,(uint *)&local_8c,(uint *)local_150);
    local_8 = (uint ******)CONCAT31(local_8._1_3_,9);
    if (uStack_60 - local_64 < 10) {
      local_150 = (byte *)((uint)local_150 & 0xffffff00);
      pppppppuVar9 = (undefined4 *******)
                     FUN_0040d0a0(local_74,10,local_150,(uint *)"\",\"crash\":",10);
    }
    else {
      pppppppuVar9 = local_74;
      if (0xf < uStack_60) {
        pppppppuVar9 = local_74[0];
      }
      puVar8 = (uint *)((int)pppppppuVar9 + local_64);
      local_64 = local_64 + 10;
      FUN_0043ddf0(puVar8,(uint *)"\",\"crash\":",10);
      *(undefined1 *)((int)puVar8 + 10) = 0;
      pppppppuVar9 = local_74;
    }
    local_5c = (undefined4 *******)0x0;
    ppppppuStack_58 = (undefined4 ******)0x0;
    ppppppuStack_54 = (undefined4 ******)0x0;
    ppppppuStack_50 = (undefined4 ******)0x0;
    local_4c = 0;
    local_5c = (undefined4 *******)*pppppppuVar9;
    ppppppuStack_58 = pppppppuVar9[1];
    ppppppuStack_54 = pppppppuVar9[2];
    ppppppuStack_50 = pppppppuVar9[3];
    local_4c = *(undefined8 *)(pppppppuVar9 + 4);
    pppppppuVar9[4] = (undefined4 ******)0x0;
    pppppppuVar9[5] = (undefined4 ******)0xf;
    *(undefined1 *)pppppppuVar9 = 0;
    local_8 = (uint ******)CONCAT31(local_8._1_3_,10);
    pppppppuVar15 = (uint *******)local_2c;
    if ((uint *)0xf < local_154) {
      pppppppuVar15 = local_2c[0];
    }
    iVar12 = (int)local_4c;
    if (local_4c._4_4_ - (int)local_4c < uVar16) {
      local_150 = (byte *)((uint)local_150 & 0xffffff00);
      pppppppuVar9 = (undefined4 *******)
                     FUN_0040d0a0(&local_5c,uVar16,local_150,(uint *)pppppppuVar15,uVar16);
      puVar8 = local_18;
    }
    else {
      local_4c = CONCAT44(local_4c._4_4_,(int)local_4c + uVar16);
      pppppppuVar9 = &local_5c;
      if (0xf < local_4c._4_4_) {
        pppppppuVar9 = local_5c;
      }
      FUN_0043ddf0((uint *)((int)pppppppuVar9 + iVar12),(uint *)pppppppuVar15,uVar16);
      *(undefined1 *)((int)pppppppuVar9 + iVar12 + uVar16) = 0;
      pppppppuVar9 = &local_5c;
      puVar8 = local_154;
    }
    local_44 = (undefined4 *******)0x0;
    ppppppuStack_40 = (undefined4 ******)0x0;
    ppppppuStack_3c = (undefined4 ******)0x0;
    ppppppuStack_38 = (undefined4 ******)0x0;
    local_34 = 0;
    local_44 = (undefined4 *******)*pppppppuVar9;
    ppppppuStack_40 = pppppppuVar9[1];
    ppppppuStack_3c = pppppppuVar9[2];
    ppppppuStack_38 = pppppppuVar9[3];
    local_34 = *(undefined8 *)(pppppppuVar9 + 4);
    pppppppuVar9[4] = (undefined4 ******)0x0;
    pppppppuVar9[5] = (undefined4 ******)0xf;
    *(undefined1 *)pppppppuVar9 = 0;
    local_8 = (uint ******)CONCAT31(local_8._1_3_,0xb);
    uVar16 = (uint)local_34;
    if (local_34._4_4_ == (uint)local_34) {
      local_150 = (byte *)((uint)local_150 & 0xffffff00);
      pppppppuVar9 = (undefined4 *******)FUN_0040d0a0(&local_44,1,local_150,(uint *)&DAT_0046ffb8,1)
      ;
    }
    else {
      local_34 = CONCAT44(local_34._4_4_,(uint)local_34 + 1);
      pppppppuVar9 = &local_44;
      if (0xf < local_34._4_4_) {
        pppppppuVar9 = local_44;
      }
      *(undefined2 *)((int)pppppppuVar9 + uVar16) = 0x7d;
      pppppppuVar9 = &local_44;
    }
    local_134 = *pppppppuVar9;
    ppppppuStack_130 = pppppppuVar9[1];
    ppppppuStack_12c = pppppppuVar9[2];
    ppppppuStack_128 = pppppppuVar9[3];
    local_124 = *(undefined8 *)(pppppppuVar9 + 4);
    pppppppuVar9[4] = (undefined4 ******)0x0;
    pppppppuVar9[5] = (undefined4 ******)0xf;
    *(undefined1 *)pppppppuVar9 = 0;
    local_8._0_1_ = 0xd;
    if (0xf < local_34._4_4_) {
      pppppppuVar9 = local_44;
      if ((0xfff < local_34._4_4_ + 1) &&
         (pppppppuVar9 = (undefined4 *******)local_44[-1],
         0x1f < (uint)((int)local_44 + (-4 - (int)pppppppuVar9)))) goto LAB_00412b3f;
      FUN_0043c4c0(pppppppuVar9);
    }
    local_34 = 0xf00000000;
    local_44 = (undefined4 *******)((uint)local_44 & 0xffffff00);
    local_8._0_1_ = 0xe;
    if (0xf < local_4c._4_4_) {
      pppppppuVar9 = local_5c;
      if ((0xfff < local_4c._4_4_ + 1) &&
         (pppppppuVar9 = (undefined4 *******)local_5c[-1],
         0x1f < (uint)((int)local_5c + (-4 - (int)pppppppuVar9)))) goto LAB_00412b3f;
      FUN_0043c4c0(pppppppuVar9);
    }
    local_4c = 0xf00000000;
    local_5c = (undefined4 *******)((uint)local_5c & 0xffffff00);
    local_8._0_1_ = 0xf;
    if (0xf < uStack_60) {
      pppppppuVar9 = local_74[0];
      if ((0xfff < uStack_60 + 1) &&
         (pppppppuVar9 = (undefined4 *******)local_74[0][-1],
         0x1f < (uint)((int)local_74[0] + (-4 - (int)pppppppuVar9)))) goto LAB_00412b3f;
      FUN_0043c4c0(pppppppuVar9);
    }
    local_64 = 0;
    uStack_60 = 0xf;
    local_74[0] = (undefined4 *******)((uint)local_74[0] & 0xffffff00);
    local_8._0_1_ = 0x10;
    if (0xf < local_7c._4_4_) {
      pvVar10 = local_8c;
      if ((0xfff < local_7c._4_4_ + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_8c - 4),
         0x1f < (uint)((int)local_8c + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_8._0_1_ = 0x11;
    if (0xf < local_90) {
      pvVar10 = local_a4[0];
      if ((0xfff < local_90 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_a4[0] + -4),
         0x1f < (uint)((int)local_a4[0] + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_94 = 0;
    local_90 = 0xf;
    local_a4[0] = (LPVOID)((uint)local_a4[0] & 0xffffff00);
    local_8._0_1_ = 0x12;
    if (0xf < local_a8) {
      pvVar10 = local_bc[0];
      if ((0xfff < local_a8 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_bc[0] + -4),
         0x1f < (uint)((int)local_bc[0] + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_ac = 0;
    local_a8 = 0xf;
    local_bc[0] = (LPVOID)((uint)local_bc[0] & 0xffffff00);
    local_8._0_1_ = 0x13;
    if (0xf < local_c0) {
      pvVar10 = local_d4[0];
      if ((0xfff < local_c0 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_d4[0] + -4),
         0x1f < (uint)((int)local_d4[0] + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_c4 = 0;
    local_c0 = 0xf;
    local_d4[0] = (LPVOID)((uint)local_d4[0] & 0xffffff00);
    local_8._0_1_ = 0x14;
    if (0xf < local_d8) {
      pvVar10 = local_ec[0];
      if ((0xfff < local_d8 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_ec[0] + -4),
         0x1f < (uint)((int)local_ec[0] + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_dc = 0;
    local_d8 = 0xf;
    local_ec[0] = (LPVOID)((uint)local_ec[0] & 0xffffff00);
    local_8._0_1_ = 0x15;
    if (0xf < local_f0) {
      pvVar10 = local_104[0];
      if ((0xfff < local_f0 + 1) &&
         (pvVar10 = *(LPVOID *)((int)local_104[0] + -4),
         0x1f < (uint)((int)local_104[0] + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_f4 = 0;
    local_f0 = 0xf;
    local_104[0] = (LPVOID)((uint)local_104[0] & 0xffffff00);
    local_8._0_1_ = 0x16;
    if (7 < local_108) {
      pvVar10 = local_11c[0];
      if ((0xfff < local_108 * 2 + 2) &&
         (pvVar10 = *(LPVOID *)((int)local_11c[0] + -4),
         0x1f < (uint)((int)local_11c[0] + (-4 - (int)pvVar10)))) goto LAB_00412b3f;
      FUN_0043c4c0(pvVar10);
    }
    local_10c = 0;
    local_11c[0] = (LPVOID)((uint)local_11c[0] & 0xffff0000);
    local_108 = 7;
    FUN_0040c030(&local_8c,(uint *)&local_134);
    local_8._0_1_ = 0x17;
    local_150 = (byte *)FUN_0043c100(0x18);
    pvVar10 = local_8c;
    local_8c = (LPVOID)((uint)local_8c & 0xffffff00);
    *(LPVOID *)local_150 = pvVar10;
    *(uint *)(local_150 + 4) = uStack_88;
    *(uint *)(local_150 + 8) = uStack_84;
    *(uint *)(local_150 + 0xc) = uStack_80;
    *(undefined8 *)(local_150 + 0x10) = local_7c;
    local_7c = 0xf00000000;
    local_8._0_1_ = 0x18;
    pvVar11 = (HANDLE)__beginthreadex((void *)0x0,0,FUN_00414a20,local_150,0,(uint *)&local_158);
    if (pvVar11 == (HANDLE)0x0) goto LAB_00412b46;
    local_8._0_1_ = 0x19;
    if ((local_158 == (uint *)0x0) || (iVar12 = FUN_0043aef0(pvVar11), iVar12 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0043ab00(1);
    }
    if (0xf < local_124._4_4_) {
      ppppppuVar13 = local_134;
      if ((0xfff < local_124._4_4_ + 1) &&
         (ppppppuVar13 = (undefined4 ******)local_134[-1],
         0x1f < (uint)((int)local_134 + (-4 - (int)ppppppuVar13)))) goto LAB_00412b3f;
      FUN_0043c4c0(ppppppuVar13);
    }
    if ((uint *)0xf < puVar8) {
      pppppppuVar15 = local_2c[0];
      if (((undefined1 *)0xfff < (undefined1 *)((int)puVar8 + 1)) &&
         (pppppppuVar15 = (uint *******)local_2c[0][-1],
         0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppuVar15)))) goto LAB_00412b3f;
      FUN_0043c4c0(pppppppuVar15);
    }
    if (local_138 < 8) {
      ExceptionList = local_10;
    }
    pBVar14 = local_14c[0];
    if ((local_138 * 2 + 2 < 0x1000) ||
       (pBVar14 = *(BYTE **)(local_14c[0] + -4), local_14c[0] + (-4 - (int)pBVar14) < (BYTE *)0x20))
    {
      FUN_0043c4c0(pBVar14);
      ExceptionList = local_10;
    }
  }
LAB_00412b3f:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_00412b46:
  local_158 = (uint *)0x0;
                    /* WARNING: Subroutine does not return */
  FUN_0043ab00(6);
}


//// FUNC_END


// ==== FUN_0040fa10 (addr 0040fa10, 694 addrs) ====
 idx=168 addr=0040fa10 name=FUN_0040fa10 size=694
//// CALLEES: FUN_00404410@00404410, FUN_0040bd60@0040bd60, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d030@0040d030, FUN_0040d270@0040d270, FUN_0040f0f0@0040f0f0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0040fa10(uint *param_1)

{
  code *pcVar1;
  uint uVar2;
  HWND hWnd;
  uint *puVar3;
  LPVOID pvVar4;
  uint ***pppuVar5;
  undefined4 *lParam;
  uint ****ppppuVar6;
  uint *puVar7;
  uint local_74;
  LPVOID local_70 [2];
  uint ***local_68;
  uint ***pppuStack_64;
  uint ***pppuStack_60;
  uint ***pppuStack_5c;
  uint ****local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  uint local_44;
  uint ***local_40;
  uint ***pppuStack_3c;
  uint ***pppuStack_38;
  uint ***pppuStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  LPVOID local_14;
  
  puStack_20 = (undefined1 *)(local_70 + 0x1b);
  local_14 = (LPVOID)0xffffffff;
  puStack_18 = &DAT_0045f015;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_70 + 0x18);
  ExceptionList = &local_1c;
  local_48 = 0;
  local_44 = 0;
  local_58 = (uint ****)0x0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0040c350(&local_58,(uint *)L"{\"type\":\"auth/result\",\"ok\":false,\"error\":\"",0x2a);
  local_14 = (LPVOID)0x0;
  local_30 = 0;
  local_40 = (uint ***)0x0;
  pppuStack_3c = (uint ***)0x0;
  pppuStack_38 = (uint ***)0x0;
  pppuStack_34 = (uint ***)0x0;
  uStack_2c = 0;
  puVar7 = param_1;
  do {
    uVar2 = *puVar7;
    puVar7 = (uint *)((int)puVar7 + 2);
  } while ((short)uVar2 != 0);
  FUN_0040c350(&local_40,param_1,(int)puVar7 - ((int)param_1 + 2) >> 1);
  local_14._0_1_ = 1;
  puVar3 = (uint *)FUN_0040f0f0(local_70,(ushort *)&local_40);
  local_14._0_1_ = 2;
  puVar7 = puVar3 + 4;
  if (7 < puVar3[5]) {
    puVar3 = (uint *)*puVar3;
  }
  FUN_0040d270(&local_58,puVar3,(uint *)*puVar7);
  local_14._0_1_ = 1;
  if (pppuStack_5c < (uint ***)0x8) {
LAB_0040fb14:
    pppuStack_60 = (uint ***)0x0;
    local_14._0_1_ = 0;
    pppuStack_5c = (uint ***)0x7;
    local_70[0] = (LPVOID)((uint)local_70[0] & 0xffff0000);
    if (7 < uStack_2c) {
      pppuVar5 = local_40;
      if ((0xfff < uStack_2c * 2 + 2) &&
         (pppuVar5 = (uint ***)local_40[-1], 0x1f < (uint)((int)local_40 + (-4 - (int)pppuVar5))))
      goto LAB_0040fcc1;
      FUN_0043c4c0(pppuVar5);
    }
    FUN_0040c870(&local_58,(uint *)&DAT_0046f030);
    uVar2 = local_48;
    ppppuVar6 = (uint ****)&local_58;
    if (7 < local_44) {
      ppppuVar6 = local_58;
    }
    local_30 = 0;
    uStack_2c = 0;
    local_40 = (uint ***)0x0;
    pppuStack_3c = (uint ***)0x0;
    pppuStack_38 = (uint ***)0x0;
    pppuStack_34 = (uint ***)0x0;
    if (0x7ffffffe < local_48) goto LAB_0040fcc8;
    if (local_48 < 8) {
      local_40 = *ppppuVar6;
      pppuStack_3c = ppppuVar6[1];
      pppuStack_38 = ppppuVar6[2];
      pppuStack_34 = ppppuVar6[3];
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
      local_40 = (uint ***)FUN_0040d030(&local_40,&local_74);
      uStack_2c = local_74;
      local_30 = uVar2;
      FUN_0043ddf0((uint *)local_40,(uint *)ppppuVar6,uVar2 * 2 + 2);
    }
    local_14._0_1_ = 3;
    local_68 = local_40;
    pppuStack_64 = pppuStack_3c;
    pppuStack_60 = pppuStack_38;
    pppuStack_5c = pppuStack_34;
    if (DAT_0049f020 != (HWND)0x0) {
      lParam = (undefined4 *)FUN_0043c100(0x18);
      local_40 = (uint ***)((uint)local_40 & 0xffff0000);
      *lParam = local_68;
      lParam[1] = pppuStack_64;
      lParam[2] = pppuStack_60;
      lParam[3] = pppuStack_5c;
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
    ppppuVar6 = local_58;
    if ((local_44 * 2 + 2 < 0x1000) ||
       (ppppuVar6 = (uint ****)local_58[-1], (uint)((int)local_58 + (-4 - (int)ppppuVar6)) < 0x20))
    {
      FUN_0043c4c0(ppppuVar6);
      ExceptionList = local_1c;
    }
  }
  else {
    pvVar4 = local_70[0];
    if (((int)pppuStack_5c * 2 + 2U < 0x1000) ||
       (pvVar4 = *(LPVOID *)((int)local_70[0] + -4),
       (uint)((int)local_70[0] + (-4 - (int)pvVar4)) < 0x20)) {
      FUN_0043c4c0(pvVar4);
      goto LAB_0040fb14;
    }
  }
LAB_0040fcc1:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
LAB_0040fcc8:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_0040fcd0 (addr 0040fcd0, 748 addrs) ====
 idx=169 addr=0040fcd0 name=FUN_0040fcd0 size=748
//// CALLEES: FUN_00404410@00404410, FUN_0040bd60@0040bd60, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d030@0040d030, FUN_0040d270@0040d270, FUN_0040f0f0@0040f0f0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0040fcd0(ushort *param_1,ushort *param_2,char param_3)

{
  uint *puVar1;
  code *pcVar2;
  HWND hWnd;
  uint uVar3;
  uint ***pppuVar4;
  uint ***pppuVar5;
  uint ***pppuVar6;
  uint *puVar7;
  wchar_t *pwVar8;
  uint ***pppuVar9;
  undefined4 *lParam;
  uint ****ppppuVar10;
  uint local_5c;
  uint ****local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  uint local_44;
  uint ***local_40;
  uint ***pppuStack_3c;
  uint ***pppuStack_38;
  uint ***pppuStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045f065;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_48 = 0;
  local_44 = 0;
  local_58 = (uint ****)0x0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0040c350(&local_58,
               (uint *)L"{\"type\":\"auth/result\",\"ok\":true,\"account\":{\"username\":\"",0x37);
  local_14 = 0;
  puVar7 = (uint *)FUN_0040f0f0(&local_40,param_1);
  local_14._0_1_ = 1;
  puVar1 = puVar7 + 4;
  if (7 < puVar7[5]) {
    puVar7 = (uint *)*puVar7;
  }
  FUN_0040d270(&local_58,puVar7,(uint *)*puVar1);
  local_14 = (uint)local_14._1_3_ << 8;
  if (uStack_2c < 8) {
LAB_0040fd9e:
    FUN_0040c870(&local_58,(uint *)L"\",\"avatarUrl\":");
    if (*(int *)(param_2 + 8) == 0) {
      pwVar8 = L"null";
    }
    else {
      FUN_0040c870(&local_58,(uint *)&DAT_0046ea48);
      puVar7 = (uint *)FUN_0040f0f0(&local_40,param_2);
      local_14._0_1_ = 2;
      puVar1 = puVar7 + 4;
      if (7 < puVar7[5]) {
        puVar7 = (uint *)*puVar7;
      }
      FUN_0040d270(&local_58,puVar7,(uint *)*puVar1);
      local_14 = (uint)local_14._1_3_ << 8;
      if (7 < uStack_2c) {
        pppuVar9 = local_40;
        if ((0xfff < uStack_2c * 2 + 2) &&
           (pppuVar9 = (uint ***)local_40[-1], 0x1f < (uint)((int)local_40 + (-4 - (int)pppuVar9))))
        goto LAB_0040ffb7;
        FUN_0043c4c0(pppuVar9);
      }
      pwVar8 = L"\"";
    }
    FUN_0040c870(&local_58,(uint *)pwVar8);
    FUN_0040c870(&local_58,(uint *)L",\"staff\":");
    pwVar8 = L"true";
    if (param_3 == '\0') {
      pwVar8 = L"false";
    }
    FUN_0040c870(&local_58,(uint *)pwVar8);
    FUN_0040c870(&local_58,(uint *)&DAT_0046fdc8);
    uVar3 = local_48;
    ppppuVar10 = (uint ****)&local_58;
    if (7 < local_44) {
      ppppuVar10 = local_58;
    }
    local_30 = 0;
    uStack_2c = 0;
    local_40 = (uint ***)0x0;
    pppuStack_3c = (uint ***)0x0;
    pppuStack_38 = (uint ***)0x0;
    pppuStack_34 = (uint ***)0x0;
    if (0x7ffffffe < local_48) goto LAB_0040ffbe;
    if (local_48 < 8) {
      local_40 = *ppppuVar10;
      pppuStack_3c = ppppuVar10[1];
      pppuStack_38 = ppppuVar10[2];
      pppuStack_34 = ppppuVar10[3];
      local_30 = local_48;
      uStack_2c = 7;
    }
    else {
      local_5c = local_48 | 7;
      if (local_5c < 0x7fffffff) {
        if (local_5c < 10) {
          local_5c = 10;
        }
      }
      else {
        local_5c = 0x7ffffffe;
      }
      local_40 = (uint ***)FUN_0040d030(&local_40,&local_5c);
      uStack_2c = local_5c;
      local_30 = uVar3;
      FUN_0043ddf0((uint *)local_40,(uint *)ppppuVar10,uVar3 * 2 + 2);
    }
    pppuVar6 = pppuStack_34;
    pppuVar5 = pppuStack_38;
    pppuVar4 = pppuStack_3c;
    pppuVar9 = local_40;
    local_14 = CONCAT31(local_14._1_3_,3);
    if (DAT_0049f020 != (HWND)0x0) {
      lParam = (undefined4 *)FUN_0043c100(0x18);
      local_40 = (uint ***)((uint)local_40 & 0xffff0000);
      *lParam = pppuVar9;
      lParam[1] = pppuVar4;
      lParam[2] = pppuVar5;
      lParam[3] = pppuVar6;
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
    ppppuVar10 = local_58;
    if ((local_44 * 2 + 2 < 0x1000) ||
       (ppppuVar10 = (uint ****)local_58[-1], (uint)((int)local_58 + (-4 - (int)ppppuVar10)) < 0x20)
       ) {
      FUN_0043c4c0(ppppuVar10);
      ExceptionList = local_1c;
    }
  }
  else {
    pppuVar9 = local_40;
    if ((uStack_2c * 2 + 2 < 0x1000) ||
       (pppuVar9 = (uint ***)local_40[-1], (uint)((int)local_40 + (-4 - (int)pppuVar9)) < 0x20)) {
      FUN_0043c4c0(pppuVar9);
      goto LAB_0040fd9e;
    }
  }
LAB_0040ffb7:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_0040ffbe:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_0040ffe0 (addr 0040ffe0, 498 addrs) ====
 idx=170 addr=0040ffe0 name=FUN_0040ffe0 size=498
//// CALLEES: CoInitializeEx@EXTERNAL:0000000c, CoUninitialize@EXTERNAL:0000000d, FUN_0040ded0@0040ded0, FUN_0040e0b0@0040e0b0, FUN_0040f740@0040f740, FUN_0040fa10@0040fa10, FUN_0043c4c0@0043c4c0, ShellExecuteW@EXTERNAL:0000001f, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0040ffe0(void)

{
  code *pcVar1;
  undefined1 (*pauVar2) [32];
  LPCWSTR ***ppppWVar3;
  LPVOID pvVar4;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  LPVOID local_5c [5];
  uint local_48;
  LPCWSTR ***local_44 [4];
  int local_34;
  uint local_30;
  LPVOID local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  LPCWSTR **local_8;
  
  local_8 = (LPCWSTR **)0xffffffff;
  puStack_c = &DAT_0045f0b5;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  CoInitializeEx((LPVOID)0x0,2);
  local_1c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_18 = 0xf;
  local_2c = (LPVOID)0x0;
  local_8 = (LPCWSTR **)0x0;
  FUN_0040f740(local_5c,&DAT_0046fc68,in_stack_ffffff88,in_stack_ffffff8c,L"/auth/discord/nonce",
               &local_2c,0);
  local_8 = (LPCWSTR **)0xffffffff;
  if (0xf < local_18) {
    pvVar4 = local_2c;
    if ((0xfff < local_18 + 1) &&
       (pvVar4 = *(LPVOID *)((int)local_2c + -4), 0x1f < (uint)((int)local_2c + (-4 - (int)pvVar4)))
       ) goto LAB_004101ce;
    FUN_0043c4c0(pvVar4);
  }
  local_8 = (LPCWSTR **)0x1;
  pauVar2 = (undefined1 (*) [32])FUN_0040ded0(&local_2c,(LPCSTR)local_5c);
  local_8._0_1_ = 2;
  FUN_0040e0b0((uint *)local_44,pauVar2,(uint *)&DAT_0046fdd0);
  local_8 = (LPCWSTR **)CONCAT31(local_8._1_3_,4);
  if (7 < local_18) {
    pvVar4 = local_2c;
    if ((0xfff < local_18 * 2 + 2) &&
       (pvVar4 = *(LPVOID *)((int)local_2c + -4), 0x1f < (uint)((int)local_2c + (-4 - (int)pvVar4)))
       ) goto LAB_004101ce;
    FUN_0043c4c0(pvVar4);
  }
  local_1c = 0;
  local_18 = 7;
  local_2c = (LPVOID)((uint)local_2c & 0xffff0000);
  if (local_34 == 0) {
    FUN_0040fa10((uint *)L"Couldn\'t reach the login server. Try again.");
  }
  else {
    ppppWVar3 = (LPCWSTR ***)local_44;
    if (7 < local_30) {
      ppppWVar3 = local_44[0];
    }
    ShellExecuteW((HWND)0x0,L"open",(LPCWSTR)ppppWVar3,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
  }
  CoUninitialize();
  if (7 < local_30) {
    ppppWVar3 = local_44[0];
    if ((0xfff < local_30 * 2 + 2) &&
       (ppppWVar3 = (LPCWSTR ***)local_44[0][-1],
       0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppWVar3)))) goto LAB_004101ce;
    FUN_0043c4c0(ppppWVar3);
  }
  local_34 = 0;
  local_30 = 7;
  local_44[0] = (LPCWSTR ***)((uint)local_44[0] & 0xffff0000);
  if (0xf < local_48) {
    pvVar4 = local_5c[0];
    if ((0xfff < local_48 + 1) &&
       (pvVar4 = *(LPVOID *)((int)local_5c[0] + -4),
       0x1f < (uint)((int)local_5c[0] + (-4 - (int)pvVar4)))) {
LAB_004101ce:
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


// ==== FUN_004101e0 (addr 004101e0, 3268 addrs) ====
 idx=171 addr=004101e0 name=FUN_004101e0 size=3268
//// CALLEES: FUN_00404410@00404410, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040d030@0040d030, FUN_0040d8c0@0040d8c0, FUN_0040dd90@0040dd90, FUN_0040ef50@0040ef50, FUN_0040f2c0@0040f2c0, FUN_0040fa10@0040fa10, FUN_0040fcd0@0040fcd0, FUN_00418420@00418420, FUN_0043aa30@0043aa30, FUN_0043aa40@0043aa40, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, SetForegroundWindow@EXTERNAL:0000002c, ShowWindow@EXTERNAL:00000024, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004101e0(undefined4 *param_1)

{
  int *piVar1;
  wchar_t wVar2;
  code *pcVar3;
  HWND hWnd;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *******pppppppuVar8;
  uint ******ppppppuVar9;
  undefined4 *puVar10;
  LPVOID pvVar11;
  undefined4 *******pppppppuVar12;
  uint *******pppppppuVar13;
  bool bVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint *in_stack_fffffea0;
  uint auStack_158 [2];
  uint local_150;
  uint local_14c;
  uint *******local_148 [4];
  uint local_138;
  uint local_134;
  undefined4 *******local_130 [4];
  uint *local_120;
  uint local_11c;
  uint *******local_118 [4];
  uint *******local_108;
  uint local_104;
  uint *******local_100 [4];
  uint *local_f0;
  uint local_ec;
  LPVOID local_e8 [4];
  undefined4 local_d8;
  uint local_d4;
  uint *******local_d0;
  uint ******ppppppuStack_cc;
  uint ******ppppppuStack_c8;
  uint ******ppppppuStack_c4;
  uint local_c0;
  uint *local_bc;
  uint *******local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint local_a8;
  uint *local_a4;
  uint *******local_a0;
  uint ******ppppppuStack_9c;
  uint ******ppppppuStack_98;
  uint ******ppppppuStack_94;
  uint *******local_90;
  uint *local_8c;
  uint ******local_88;
  undefined4 ******ppppppuStack_84;
  undefined4 ******ppppppuStack_80;
  undefined4 ******ppppppuStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  LPVOID local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  uint local_58;
  LPVOID local_54 [4];
  int local_44;
  uint local_40;
  uint *******local_3c [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint ******local_14;
  
  puStack_20 = (undefined1 *)(local_3c + 0xe);
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &DAT_0045f16b;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_3c + 0xb);
  ExceptionList = &local_1c;
  puVar10 = param_1;
  if (7 < (uint)param_1[5]) {
    puVar10 = (undefined4 *)*param_1;
  }
  pppppppuVar13 = (uint *******)(local_3c + 0xe);
  if (param_1[4] == 0) {
LAB_0041029a:
    puStack_20 = (undefined1 *)pppppppuVar13;
    uVar15 = 0;
    puVar7 = (uint *)&DAT_0046ecc4;
  }
  else {
    iVar5 = (int)puVar10 + param_1[4] * 2;
    iVar4 = FUN_0043aa30();
    pppppppuVar13 = (uint *******)puStack_20;
    if ((iVar4 == iVar5) || (iVar5 = iVar4 - (int)puVar10 >> 1, iVar5 == -1)) goto LAB_0041029a;
    uVar17 = iVar5 + 1;
    local_5c = 0;
    local_58 = 0;
    local_6c = (LPVOID)0x0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    if ((uint)param_1[4] < uVar17) goto LAB_00410ea1;
    uVar6 = param_1[4] - uVar17;
    uVar15 = 0xffffffff;
    if (uVar6 != 0xffffffff) {
      uVar15 = uVar6;
    }
    if (7 < (uint)param_1[5]) {
      param_1 = (undefined4 *)*param_1;
    }
    puVar7 = (uint *)((int)param_1 + uVar17 * 2);
  }
  local_58 = 0;
  local_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  local_6c = (LPVOID)0x0;
  FUN_0040c350(&local_6c,puVar7,uVar15);
  local_14 = (uint ******)0x0;
  FUN_0040f2c0(local_54,&local_6c,(uint *)L"error");
  local_14._0_1_ = 1;
  if (local_44 == 0) {
    FUN_0040f2c0(local_148,&local_6c,(uint *)&DAT_0046ff64);
    local_14._0_1_ = 3;
    puVar7 = (uint *)FUN_0040f2c0(local_e8,&local_6c,(uint *)L"username");
    local_14._0_1_ = 4;
    FUN_0040ef50(auStack_158 + -2,puVar7);
    local_14._0_1_ = 6;
    if (7 < local_d4) {
      pvVar11 = local_e8[0];
      if ((0xfff < local_d4 * 2 + 2) &&
         (pvVar11 = *(LPVOID *)((int)local_e8[0] + -4),
         0x1f < (uint)((int)local_e8[0] + (-4 - (int)pvVar11)))) goto LAB_00410e9a;
      FUN_0043c4c0(pvVar11);
    }
    local_d8 = 0;
    local_d4 = 7;
    local_e8[0] = (LPVOID)((uint)local_e8[0] & 0xffff0000);
    FUN_0040f2c0(local_118,&local_6c,(uint *)L"avatar");
    local_14._0_1_ = 7;
    FUN_0040f2c0(local_130,&local_6c,(uint *)L"token");
    local_14._0_1_ = 8;
    FUN_0040f2c0(local_100,&local_6c,(uint *)L"session");
    uVar15 = local_138;
    local_14._0_1_ = 9;
    if ((local_138 == 0) || (local_150 == 0)) {
      FUN_0040fa10((uint *)L"Login failed. Try again.");
    }
    else {
      local_c0 = 0;
      pppppppuVar13 = (uint *******)local_148;
      if (7 < local_134) {
        pppppppuVar13 = local_148[0];
      }
      local_bc = (uint *)0x0;
      local_d0 = (uint *******)0x0;
      ppppppuStack_cc = (uint ******)0x0;
      ppppppuStack_c8 = (uint ******)0x0;
      ppppppuStack_c4 = (uint ******)0x0;
      if (0x7ffffffe < local_138) {
LAB_00410ea6:
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      if (local_138 < 8) {
        local_c0 = local_138;
        local_bc = (uint *)0x7;
        local_d0 = (uint *******)*pppppppuVar13;
        ppppppuStack_cc = pppppppuVar13[1];
        ppppppuStack_c8 = pppppppuVar13[2];
        ppppppuStack_c4 = pppppppuVar13[3];
      }
      else {
        puVar7 = auStack_158 + -4;
        local_d0 = (uint *******)FUN_0040d030(&local_d0,puVar7);
        local_c0 = uVar15;
        local_bc = puVar7;
        FUN_0043ddf0((uint *)local_d0,(uint *)pppppppuVar13,uVar15 * 2 + 2);
      }
      local_14._0_1_ = 10;
      local_b8 = (uint *******)0x0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      puVar7 = auStack_158 + -2;
      if (7 < local_14c) {
        puVar7 = in_stack_fffffea0;
      }
      local_a8 = 0;
      local_a4 = (uint *)0x0;
      if (0x7ffffffe < local_150) goto LAB_00410ea6;
      if (local_150 < 8) {
        local_a8 = local_150;
        local_a4 = (uint *)0x7;
        local_b8 = (uint *******)*puVar7;
        uStack_b4 = puVar7[1];
        uStack_b0 = puVar7[2];
        uStack_ac = puVar7[3];
      }
      else {
        puVar16 = auStack_158 + -4;
        local_b8 = (uint *******)FUN_0040d030(&local_b8,puVar16);
        local_a8 = local_150;
        local_a4 = puVar16;
        FUN_0043ddf0((uint *)local_b8,puVar7,local_150 * 2 + 2);
      }
      local_14._0_1_ = 0xb;
      pppppppuVar13 = (uint *******)local_118;
      if (7 < local_104) {
        pppppppuVar13 = local_118[0];
      }
      local_90 = (uint *******)0x0;
      local_8c = (uint *)0x0;
      local_a0 = (uint *******)0x0;
      ppppppuStack_9c = (uint ******)0x0;
      ppppppuStack_98 = (uint ******)0x0;
      ppppppuStack_94 = (uint ******)0x0;
      if ((uint *******)0x7ffffffe < local_108) goto LAB_00410ea6;
      if (local_108 < (uint *******)0x8) {
        local_90 = local_108;
        local_8c = (uint *)0x7;
        local_a0 = (uint *******)*pppppppuVar13;
        ppppppuStack_9c = pppppppuVar13[1];
        ppppppuStack_98 = pppppppuVar13[2];
        ppppppuStack_94 = pppppppuVar13[3];
        pppppppuVar8 = local_108;
      }
      else {
        puVar7 = auStack_158 + -4;
        pppppppuVar8 = (uint *******)&local_a0;
        local_a0 = (uint *******)FUN_0040d030(pppppppuVar8,puVar7);
        local_90 = pppppppuVar8;
        local_8c = puVar7;
        FUN_0043ddf0((uint *)local_a0,(uint *)pppppppuVar13,(int)pppppppuVar8 * 2 + 2);
      }
      local_14._0_1_ = 0xc;
      pppppppuVar12 = local_130;
      if (7 < local_11c) {
        pppppppuVar12 = local_130[0];
      }
      local_78 = 0;
      local_74 = 0;
      local_88 = (uint ******)0x0;
      ppppppuStack_84 = (undefined4 ******)0x0;
      ppppppuStack_80 = (undefined4 ******)0x0;
      ppppppuStack_7c = (undefined4 ******)0x0;
      if ((uint *)0x7ffffffe < local_120) goto LAB_00410ea6;
      if (local_120 < (uint *)0x8) {
        local_88 = *pppppppuVar12;
        ppppppuStack_84 = pppppppuVar12[1];
        ppppppuStack_80 = pppppppuVar12[2];
        ppppppuStack_7c = pppppppuVar12[3];
        uVar17 = 7;
        puVar7 = local_120;
      }
      else {
        uVar17 = (uint)local_120 | 7;
        if (uVar17 < 0x7fffffff) {
          if (uVar17 < 10) {
            uVar17 = 10;
          }
        }
        else {
          uVar17 = 0x7ffffffe;
        }
        puVar7 = auStack_158 + -3;
        pppppppuVar8 = &local_88;
        local_88 = (uint ******)FUN_0040d030(pppppppuVar8,puVar7);
        puVar16 = (uint *)((int)puVar7 * 2 + 2);
        FUN_0043ddf0((uint *)local_88,puVar16,(uint)puVar16);
      }
      local_14._0_1_ = 9;
      if ((uint *)0x7 < DAT_0047ac6c) {
        puVar7 = (uint *)((int)DAT_0047ac6c * 2 + 2);
        pppppppuVar8 = DAT_0047ac58;
        if ((uint *)0xfff < puVar7) {
          pppppppuVar8 = (uint *******)DAT_0047ac58[-1];
          puVar7 = (uint *)((int)DAT_0047ac6c * 2 + 0x25);
          if (0x1f < (uint)((int)DAT_0047ac58 + (-4 - (int)pppppppuVar8))) goto LAB_00410e9a;
        }
        FUN_0043c4c0(pppppppuVar8);
      }
      _DAT_0047ac5c = CONCAT44(ppppppuStack_c8,ppppppuStack_cc);
      DAT_0047ac58 = local_d0;
      _DAT_0047ac64 = ppppppuStack_c4;
      DAT_0047ac6c = local_bc;
      _DAT_0047ac68 = uVar15;
      local_c0 = 0;
      local_bc = (uint *)0x7;
      local_d0 = (uint *******)((uint)local_d0 & 0xffff0000);
      if ((uint *)0x7 < DAT_0047ac84) {
        puVar7 = (uint *)((int)DAT_0047ac84 * 2 + 2);
        pppppppuVar8 = DAT_0047ac70;
        if ((uint *)0xfff < puVar7) {
          pppppppuVar8 = (uint *******)DAT_0047ac70[-1];
          puVar7 = (uint *)((int)DAT_0047ac84 * 2 + 0x25);
          if (0x1f < (uint)((int)DAT_0047ac70 + (-4 - (int)pppppppuVar8))) goto LAB_00410e9a;
        }
        FUN_0043c4c0(pppppppuVar8);
      }
      _DAT_0047ac74 = CONCAT44(uStack_b0,uStack_b4);
      DAT_0047ac70 = local_b8;
      _DAT_0047ac7c = uStack_ac;
      DAT_0047ac84 = local_a4;
      DAT_0047ac80 = local_150;
      local_a8 = 0;
      local_a4 = (uint *)0x7;
      local_b8 = (uint *******)((uint)local_b8 & 0xffff0000);
      if ((uint *)0x7 < DAT_0047ac9c) {
        puVar7 = (uint *)((int)DAT_0047ac9c * 2 + 2);
        pppppppuVar8 = DAT_0047ac88;
        if ((uint *)0xfff < puVar7) {
          pppppppuVar8 = (uint *******)DAT_0047ac88[-1];
          puVar7 = (uint *)((int)DAT_0047ac9c * 2 + 0x25);
          if (0x1f < (uint)((int)DAT_0047ac88 + (-4 - (int)pppppppuVar8))) goto LAB_00410e9a;
        }
        FUN_0043c4c0(pppppppuVar8);
      }
      _DAT_0047ac98 = pppppppuVar8;
      _DAT_0047ac8c = CONCAT44(ppppppuStack_98,ppppppuStack_9c);
      DAT_0047ac88 = local_a0;
      _DAT_0047ac94 = ppppppuStack_94;
      DAT_0047ac9c = local_8c;
      local_90 = (uint *******)0x0;
      local_8c = (uint *)0x7;
      local_a0 = (uint *******)((uint)local_a0 & 0xffff0000);
      if (7 < DAT_0047acb4) {
        puVar7 = (uint *)(DAT_0047acb4 * 2 + 2);
        ppppppuVar9 = DAT_0047aca0;
        if ((uint *)0xfff < puVar7) {
          ppppppuVar9 = (uint ******)DAT_0047aca0[-1];
          puVar7 = (uint *)(DAT_0047acb4 * 2 + 0x25);
          if (0x1f < (uint)((int)DAT_0047aca0 + (-4 - (int)ppppppuVar9))) goto LAB_00410e9a;
        }
        FUN_0043c4c0(ppppppuVar9);
      }
      DAT_0047acb4 = uVar17;
      _DAT_0047acb0 = puVar7;
      _DAT_0047aca4 = CONCAT44(ppppppuStack_80,ppppppuStack_84);
      DAT_0047aca0 = local_88;
      _DAT_0047acac = ppppppuStack_7c;
      local_78 = 0;
      local_74 = 7;
      local_88 = (uint ******)((uint)local_88 & 0xffff0000);
      FUN_0040dd90((int *)&local_d0);
      if (local_f0 != (uint *)0x0) {
        pppppppuVar13 = (uint *******)local_100;
        if (7 < local_ec) {
          pppppppuVar13 = local_100[0];
        }
        FUN_0040c240(&DAT_0047ac3c,(uint *)pppppppuVar13,local_f0);
        FUN_00418420((LPCWSTR)local_100);
      }
      puVar10 = (undefined4 *)FUN_0040f2c0(local_e8,&local_6c,(uint *)L"staff");
      local_14._0_1_ = 0xd;
      piVar1 = puVar10 + 4;
      if (7 < (uint)puVar10[5]) {
        puVar10 = (undefined4 *)*puVar10;
      }
      if (*piVar1 == 1) {
        iVar5 = FUN_0043aa40();
        if (iVar5 == 1) {
          iVar5 = 0;
        }
        else {
          iVar5 = (-(uint)(*(ushort *)((int)puVar10 + iVar5 * 2) <
                          *(ushort *)(&DAT_0046ed34 + iVar5 * 2)) & 0xfffffffe) + 1;
        }
        bVar14 = iVar5 == 0;
      }
      else {
        bVar14 = false;
      }
      FUN_0040fcd0((ushort *)(auStack_158 + -2),(ushort *)local_118,bVar14);
      if (7 < local_d4) {
        in_stack_fffffea0 = (uint *)(local_d4 * 2 + 2);
        pvVar11 = local_e8[0];
        if ((uint *)0xfff < in_stack_fffffea0) {
          pvVar11 = *(LPVOID *)((int)local_e8[0] + -4);
          in_stack_fffffea0 = (uint *)(local_d4 * 2 + 0x25);
          if (0x1f < (uint)((int)local_e8[0] + (-4 - (int)pvVar11))) goto LAB_00410e9a;
        }
        FUN_0043c4c0(pvVar11);
      }
      hWnd = DAT_0049f020;
      local_d8 = 0;
      local_d4 = 7;
      local_e8[0] = (LPVOID)((uint)local_e8[0] & 0xffff0000);
      if (DAT_0049f020 != (HWND)0x0) {
        in_stack_fffffea0 = (uint *)0x5;
        ShowWindow(DAT_0049f020,5);
        SetForegroundWindow(hWnd);
      }
    }
    if (7 < local_ec) {
      pppppppuVar13 = local_100[0];
      if ((0xfff < local_ec * 2 + 2) &&
         (pppppppuVar13 = (uint *******)local_100[0][-1],
         0x1f < (uint)((int)local_100[0] + (-4 - (int)pppppppuVar13)))) goto LAB_00410e9a;
      FUN_0043c4c0(pppppppuVar13);
    }
    local_f0 = (uint *)0x0;
    local_ec = 7;
    local_100[0] = (uint *******)((uint)local_100[0] & 0xffff0000);
    if (7 < local_11c) {
      pppppppuVar12 = local_130[0];
      if ((0xfff < local_11c * 2 + 2) &&
         (pppppppuVar12 = (undefined4 *******)local_130[0][-1],
         0x1f < (uint)((int)local_130[0] + (-4 - (int)pppppppuVar12)))) goto LAB_00410e9a;
      FUN_0043c4c0(pppppppuVar12);
    }
    local_120 = (uint *)0x0;
    local_11c = 7;
    local_130[0] = (undefined4 *******)((uint)local_130[0] & 0xffff0000);
    if (7 < local_104) {
      pppppppuVar13 = local_118[0];
      if ((0xfff < local_104 * 2 + 2) &&
         (pppppppuVar13 = (uint *******)local_118[0][-1],
         0x1f < (uint)((int)local_118[0] + (-4 - (int)pppppppuVar13)))) goto LAB_00410e9a;
      FUN_0043c4c0(pppppppuVar13);
    }
    local_108 = (uint *******)0x0;
    local_104 = 7;
    local_118[0] = (uint *******)((uint)local_118[0] & 0xffff0000);
    if (7 < local_14c) {
      puVar7 = in_stack_fffffea0;
      if ((0xfff < local_14c * 2 + 2) &&
         (puVar7 = (uint *)in_stack_fffffea0[-1],
         0x1f < (uint)((int)in_stack_fffffea0 + (-4 - (int)puVar7)))) goto LAB_00410e9a;
      FUN_0043c4c0(puVar7);
    }
    if (7 < local_134) {
      pppppppuVar13 = local_148[0];
      if ((0xfff < local_134 * 2 + 2) &&
         (pppppppuVar13 = (uint *******)local_148[0][-1],
         0x1f < (uint)((int)local_148[0] + (-4 - (int)pppppppuVar13)))) goto LAB_00410e9a;
      FUN_0043c4c0(pppppppuVar13);
    }
    local_138 = 0;
    local_134 = 7;
    local_148[0] = (uint *******)((uint)local_148[0] & 0xffff0000);
LAB_00410dfc:
    if (7 < local_40) {
      pvVar11 = local_54[0];
      if ((0xfff < local_40 * 2 + 2) &&
         (pvVar11 = *(LPVOID *)((int)local_54[0] + -4),
         0x1f < (uint)((int)local_54[0] + (-4 - (int)pvVar11)))) goto LAB_00410e9a;
      FUN_0043c4c0(pvVar11);
    }
    local_44 = 0;
    local_40 = 7;
    local_54[0] = (LPVOID)((uint)local_54[0] & 0xffff0000);
    if (local_58 < 8) {
      ExceptionList = local_1c;
    }
    pvVar11 = local_6c;
    if ((local_58 * 2 + 2 < 0x1000) ||
       (pvVar11 = *(LPVOID *)((int)local_6c + -4),
       (uint)((int)local_6c + (-4 - (int)pvVar11)) < 0x20)) {
      FUN_0043c4c0(pvVar11);
      ExceptionList = local_1c;
    }
  }
  else {
    FUN_0040f2c0(local_3c,&local_6c,(uint *)L"reason");
    local_14._0_1_ = 2;
    pppppppuVar13 = (uint *******)local_3c;
    if (7 < local_28) {
      pppppppuVar13 = local_3c[0];
    }
    pppppppuVar8 = (uint *******)((int)pppppppuVar13 + local_2c * 2);
    for (; pppppppuVar13 != pppppppuVar8; pppppppuVar13 = (uint *******)((int)pppppppuVar13 + 2)) {
      wVar2 = *(wchar_t *)pppppppuVar13;
      if (((wVar2 == L'\r') || (wVar2 == L'\n')) || (wVar2 == L'\t')) {
        *(wchar_t *)pppppppuVar13 = L' ';
      }
    }
    if (0xa0 < local_2c) {
      local_2c = 0xa0;
      pppppppuVar13 = (uint *******)local_3c;
      if (7 < local_28) {
        pppppppuVar13 = local_3c[0];
      }
      *(wchar_t *)(pppppppuVar13 + 0x50) = L'\0';
    }
    if (local_2c == 0) {
      if ((local_44 == 9) && (iVar5 = FUN_0043aa40(), iVar5 == 9)) {
        pppppppuVar13 = (uint *******)L"Login cancelled.";
      }
      else if ((local_44 == 7) && (iVar5 = FUN_0043aa40(), iVar5 == 7)) {
        pppppppuVar13 = (uint *******)L"Login timed out. Try again.";
      }
      else {
        if (local_44 == 9) {
          iVar5 = FUN_0043aa40();
          pppppppuVar13 = (uint *******)L"This launcher is currently staff-only.";
          if (iVar5 == 9) goto LAB_00410412;
        }
        pppppppuVar13 = (uint *******)L"Login failed. Try again.";
      }
    }
    else {
      pppppppuVar13 = (uint *******)local_3c;
      if (7 < local_28) {
        pppppppuVar13 = local_3c[0];
      }
    }
LAB_00410412:
    FUN_0040fa10((uint *)pppppppuVar13);
    if (local_28 < 8) goto LAB_00410dfc;
    pppppppuVar13 = local_3c[0];
    if ((local_28 * 2 + 2 < 0x1000) ||
       (pppppppuVar13 = (uint *******)local_3c[0][-1],
       (uint)((int)local_3c[0] + (-4 - (int)pppppppuVar13)) < 0x20)) {
      FUN_0043c4c0(pppppppuVar13);
      goto LAB_00410dfc;
    }
  }
LAB_00410e9a:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)();
LAB_00410ea1:
                    /* WARNING: Subroutine does not return */
  FUN_0040d8c0();
}


//// FUNC_END


// ==== FUN_00410eb0 (addr 00410eb0, 418 addrs) ====
 idx=172 addr=00410eb0 name=FUN_00410eb0 size=418
//// CALLEES: FUN_0040bd60@0040bd60, FUN_0040bea0@0040bea0, FUN_0040c350@0040c350, FUN_004187d0@004187d0, FUN_0043ab00@0043ab00, FUN_0043aef0@0043aef0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, PostMessageW@EXTERNAL:0000003c, __beginthreadex@00440355, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00410eb0(void)

{
  code *pcVar1;
  HWND hWnd;
  uint uVar2;
  uint *lParam;
  HANDLE pvVar3;
  int iVar4;
  BYTE *pBVar5;
  uint local_4c;
  uint *local_48;
  BYTE *local_44 [4];
  int local_34;
  uint local_30;
  uint local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  BYTE *local_8;
  
  local_8 = (BYTE *)0xffffffff;
  puStack_c = &DAT_0045f1cd;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  FUN_004187d0(local_44);
  local_8 = (BYTE *)0x0;
  if (local_34 != 0) {
    local_1c = 0;
    uStack_18 = 0;
    local_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    FUN_0040c350(&local_2c,(uint *)L"{\"type\":\"auth/resuming\"}",0x18);
    local_8._0_1_ = 1;
    if (DAT_0049f020 != (HWND)0x0) {
      lParam = (uint *)FUN_0043c100(0x18);
      uVar2 = local_2c;
      local_2c = local_2c & 0xffff0000;
      *lParam = uVar2;
      lParam[1] = uStack_28;
      lParam[2] = uStack_24;
      lParam[3] = uStack_20;
      hWnd = DAT_0049f020;
      *(ulonglong *)(lParam + 4) = CONCAT44(uStack_18,local_1c);
      local_1c = 0;
      uStack_18 = 7;
      PostMessageW(hWnd,0x8002,0,(LPARAM)lParam);
    }
    local_8 = (BYTE *)((uint)local_8._1_3_ << 8);
    FUN_0040bd60((int *)&local_2c);
    FUN_0040bea0(&local_2c,(uint *)local_44);
    local_8._0_1_ = 2;
    local_48 = (uint *)FUN_0043c100(0x18);
    uVar2 = local_2c;
    local_2c = local_2c & 0xffff0000;
    *local_48 = uVar2;
    local_48[1] = uStack_28;
    local_48[2] = uStack_24;
    local_48[3] = uStack_20;
    *(ulonglong *)(local_48 + 4) = CONCAT44(uStack_18,local_1c);
    local_1c = 0;
    uStack_18 = 7;
    local_8._0_1_ = 3;
    pvVar3 = (HANDLE)__beginthreadex((void *)0x0,0,FUN_00414960,local_48,0,&local_4c);
    if (pvVar3 == (HANDLE)0x0) {
      local_4c = 0;
                    /* WARNING: Subroutine does not return */
      FUN_0043ab00(6);
    }
    local_8 = (BYTE *)CONCAT31(local_8._1_3_,4);
    if ((local_4c == 0) || (iVar4 = FUN_0043aef0(pvVar3), iVar4 != 0)) goto LAB_00411041;
  }
  if (7 < local_30) {
    pBVar5 = local_44[0];
    if ((0xfff < local_30 * 2 + 2) &&
       (pBVar5 = *(BYTE **)(local_44[0] + -4), (BYTE *)0x1f < local_44[0] + (-4 - (int)pBVar5))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
LAB_00411041:
                    /* WARNING: Subroutine does not return */
      FUN_0043ab00(1);
    }
    FUN_0043c4c0(pBVar5);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00414900 (addr 00414900, 81 addrs) ====
 idx=188 addr=00414900 name=FUN_00414900 size=81
//// CALLEES: FUN_0040ffe0@0040ffe0, FUN_0043ade0@0043ade0, FUN_0043c4c0@0043c4c0

undefined4 FUN_00414900(LPVOID param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0045ed40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040ffe0();
  FUN_0043ade0();
  if (param_1 != (LPVOID)0x0) {
    FUN_0043c4c0(param_1);
  }
  ExceptionList = local_10;
  return 0;
}


//// FUNC_END


