// ==== FUN_00412d60 (addr 00412d60, 4719 addrs) ====
 idx=179 addr=00412d60 name=FUN_00412d60 size=4719
//// CALLEES: FUN_00404410@00404410, FUN_00407940@00407940, FUN_0040bd60@0040bd60, FUN_0040bea0@0040bea0, FUN_0040c120@0040c120, FUN_0040c170@0040c170, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d030@0040d030, FUN_0040d0a0@0040d0a0, FUN_0040d270@0040d270, FUN_0040ded0@0040ded0, FUN_0040dfc0@0040dfc0, FUN_0040e0b0@0040e0b0, FUN_0040e910@0040e910, FUN_0040ead0@0040ead0, FUN_0040f0f0@0040f0f0, FUN_0040f740@0040f740, FUN_00412190@00412190, FUN_00413fe0@00413fe0, FUN_00414390@00414390, FUN_00414730@00414730, FUN_004187d0@004187d0, FUN_0041f950@0041f950, FUN_00426410@00426410, FUN_0043ab00@0043ab00, FUN_0043bc30@0043bc30, FUN_0043bc50@0043bc50, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412d60(void)

{
  code *pcVar1;
  HWND pHVar2;
  char cVar3;
  LPVOID *ppvVar4;
  uint *puVar5;
  LPCWSTR pWVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 ****ppppuVar11;
  uint ****ppppuVar12;
  undefined4 *lParam;
  uint uVar13;
  short *psVar14;
  undefined4 ***pppuVar15;
  int *lParam_00;
  BYTE *pBVar16;
  LPVOID pvVar17;
  int iVar18;
  uint ***pppuVar19;
  undefined4 in_stack_fffffdc8;
  undefined4 uVar20;
  uint local_214;
  uint local_210;
  uint *local_20c;
  uint local_208;
  undefined1 local_201;
  uint ***local_200;
  uint ***pppuStack_1fc;
  uint ***pppuStack_1f8;
  uint ***pppuStack_1f4;
  undefined8 local_1f0;
  LPVOID local_1e8 [4];
  undefined4 local_1d8;
  uint local_1d4;
  LPVOID local_1d0 [4];
  undefined4 local_1c0;
  uint local_1bc;
  LPVOID local_1b8 [4];
  undefined4 local_1a8;
  uint local_1a4;
  LPVOID local_1a0 [4];
  undefined4 local_190;
  uint local_18c;
  LPVOID local_188 [4];
  undefined4 local_178;
  uint local_174;
  LPVOID local_170 [4];
  undefined4 local_160;
  uint local_15c;
  LPVOID local_158 [4];
  int local_148;
  uint local_144;
  LPVOID local_140 [4];
  int local_130;
  uint local_12c;
  LPVOID local_128;
  LPVOID pvStack_124;
  LPVOID pvStack_120;
  LPVOID pvStack_11c;
  undefined8 local_118;
  uint ***local_110;
  uint ***pppuStack_10c;
  uint ***pppuStack_108;
  uint ***pppuStack_104;
  undefined8 local_100;
  LPVOID local_f8 [4];
  int local_e8;
  uint local_e4;
  LPVOID local_e0 [4];
  undefined4 local_d0;
  uint local_cc;
  LPVOID local_c8;
  LPVOID pvStack_c4;
  LPVOID pvStack_c0;
  LPVOID pvStack_bc;
  undefined8 local_b8;
  undefined4 ****local_b0 [2];
  uint ****ppppuStack_a8;
  uint ***pppuStack_a4;
  uint ***local_a0;
  uint ***pppuStack_9c;
  BYTE *local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  uint ****local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *local_70;
  uint uStack_6c;
  uint ****local_68;
  uint ***pppuStack_64;
  uint ***pppuStack_60;
  uint ***pppuStack_5c;
  uint *local_58;
  uint *puStack_54;
  undefined4 ***local_40;
  undefined4 ***pppuStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  undefined8 local_30;
  undefined1 local_26 [6];
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_26 + 0x22;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_0045f63e;
  local_1c = ExceptionList;
  local_26._2_4_ = DAT_0047a100 ^ (uint)(local_26 + 0x16);
  ExceptionList = &local_1c;
  FUN_0040bea0(&local_c8,&DAT_0047ac3c);
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  if ((int)local_b8 == 0) {
    ppvVar4 = (LPVOID *)FUN_004187d0(&local_98);
    if (&local_c8 != ppvVar4) {
      if (local_b8._4_4_ < 8) {
LAB_00412e20:
        local_c8 = *ppvVar4;
        pvStack_c4 = ppvVar4[1];
        pvStack_c0 = ppvVar4[2];
        pvStack_bc = ppvVar4[3];
        local_b8 = *(undefined8 *)(ppvVar4 + 4);
        ppvVar4[4] = (LPVOID)0x0;
        ppvVar4[5] = (LPVOID)0x7;
        *(undefined2 *)ppvVar4 = 0;
        goto LAB_00412e61;
      }
      pvVar17 = local_c8;
      if ((local_b8._4_4_ * 2 + 2 < 0x1000) ||
         (pvVar17 = *(LPVOID *)((int)local_c8 + -4),
         (uint)((int)local_c8 + (-4 - (int)pvVar17)) < 0x20)) {
        FUN_0043c4c0(pvVar17);
        goto LAB_00412e20;
      }
      goto LAB_00413fb6;
    }
LAB_00412e61:
    if (7 < local_88._4_4_) {
      pBVar16 = local_98;
      if ((0xfff < local_88._4_4_ * 2 + 2) &&
         (pBVar16 = *(BYTE **)(local_98 + -4), (BYTE *)0x1f < local_98 + (-4 - (int)pBVar16)))
      goto LAB_00413fb6;
      FUN_0043c4c0(pBVar16);
    }
    if ((int)local_b8 != 0) goto LAB_00412eb3;
    local_201 = 1;
LAB_00413f56:
    if (local_b8._4_4_ < 8) {
      ExceptionList = local_1c;
    }
    pvVar17 = local_c8;
    if ((local_b8._4_4_ * 2 + 2 < 0x1000) ||
       (pvVar17 = *(LPVOID *)((int)local_c8 + -4),
       (uint)((int)local_c8 + (-4 - (int)pvVar17)) < 0x20)) {
      FUN_0043c4c0(pvVar17);
      ExceptionList = local_1c;
    }
  }
  else {
LAB_00412eb3:
    local_208 = FUN_0041f950();
    local_14._0_1_ = 1;
    puVar5 = (uint *)FUN_00426410(local_1e8);
    local_14._0_1_ = 2;
    pWVar6 = (LPCWSTR)FUN_00407940(local_1d0);
    local_14._0_1_ = 3;
    pbVar7 = (byte *)FUN_0040dfc0(local_1b8,pWVar6);
    local_14._0_1_ = 4;
    puVar8 = (uint *)FUN_00412190((byte *)local_1a0,pbVar7);
    local_14._0_1_ = 5;
    puVar9 = (uint *)FUN_0040dfc0(local_188,(LPCWSTR)&local_c8);
    local_14._0_1_ = 6;
    puVar9 = FUN_00414390((uint *)local_170,(uint *)"{\"session\":\"",puVar9);
    local_14 = CONCAT31(local_14._1_3_,7);
    uVar13 = puVar9[4];
    if (puVar9[5] - uVar13 < 10) {
      local_20c = (uint *)((uint)local_20c & 0xffffff00);
      in_stack_fffffdc8 = 0x412f97;
      puVar9 = FUN_0040d0a0(puVar9,10,local_20c,(uint *)"\",\"name\":\"",10);
    }
    else {
      puVar9[4] = uVar13 + 10;
      puVar10 = puVar9;
      if (0xf < puVar9[5]) {
        puVar10 = (uint *)*puVar9;
      }
      FUN_0043ddf0((uint *)((int)puVar10 + uVar13),(uint *)"\",\"name\":\"",10);
      *(undefined1 *)((int)((int)puVar10 + uVar13) + 10) = 0;
    }
    local_98 = (BYTE *)*puVar9;
    uStack_94 = puVar9[1];
    uStack_90 = puVar9[2];
    uStack_8c = puVar9[3];
    local_88 = *(undefined8 *)(puVar9 + 4);
    puVar9[4] = 0;
    puVar9[5] = 0xf;
    *(undefined1 *)puVar9 = 0;
    local_14._0_1_ = 8;
    FUN_00414730(local_b0,local_208,(uint *)&local_98,puVar8);
    local_14 = CONCAT31(local_14._1_3_,9);
    if ((uint)((int)pppuStack_9c - (int)local_a0) < 0xe) {
      local_210 = (uint)puVar8 & 0xffffff00;
      in_stack_fffffdc8 = 0x41304a;
      ppppuVar11 = (undefined4 ****)
                   FUN_0040d0a0(local_b0,0xe,local_210,(uint *)"\",\"manifest\":\"",0xe);
    }
    else {
      ppppuVar11 = local_b0;
      if ((uint ***)0xf < pppuStack_9c) {
        ppppuVar11 = local_b0[0];
      }
      puVar8 = (uint *)((int)ppppuVar11 + (int)local_a0);
      local_a0 = (uint ***)((int)local_a0 + 0xe);
      FUN_0043ddf0(puVar8,(uint *)"\",\"manifest\":\"",0xe);
      *(undefined1 *)((int)puVar8 + 0xe) = 0;
      ppppuVar11 = local_b0;
    }
    local_40 = *ppppuVar11;
    pppuStack_3c = ppppuVar11[1];
    pppuStack_38 = ppppuVar11[2];
    pppuStack_34 = ppppuVar11[3];
    local_30 = *(undefined8 *)(ppppuVar11 + 4);
    ppppuVar11[4] = (undefined4 ***)0x0;
    ppppuVar11[5] = (undefined4 ***)0xf;
    *(undefined1 *)ppppuVar11 = 0;
    local_14._0_1_ = 10;
    FUN_00414730(&local_80,local_208,(uint *)&local_40,puVar5);
    local_14 = CONCAT31(local_14._1_3_,0xb);
    if (uStack_6c - (int)local_70 < 9) {
      local_214 = (uint)puVar5 & 0xffffff00;
      in_stack_fffffdc8 = 0x4130dd;
      ppppuVar12 = (uint ****)FUN_0040d0a0(&local_80,9,local_214,(uint *)"\",\"hwid\":",9);
    }
    else {
      ppppuVar12 = (uint ****)&local_80;
      if (0xf < uStack_6c) {
        ppppuVar12 = local_80;
      }
      puVar5 = (uint *)((int)ppppuVar12 + (int)local_70);
      local_70 = (uint *)((int)local_70 + 9);
      FUN_0043ddf0(puVar5,(uint *)"\",\"hwid\":",9);
      *(undefined1 *)((int)puVar5 + 9) = 0;
      ppppuVar12 = (uint ****)&local_80;
    }
    local_200 = *ppppuVar12;
    pppuStack_1fc = ppppuVar12[1];
    pppuStack_1f8 = ppppuVar12[2];
    pppuStack_1f4 = ppppuVar12[3];
    local_1f0 = *(undefined8 *)(ppppuVar12 + 4);
    ppppuVar12[4] = (uint ***)0x0;
    ppppuVar12[5] = (uint ***)0xf;
    *(undefined1 *)ppppuVar12 = 0;
    local_14._0_1_ = 0xc;
    uVar20 = 0x413124;
    FUN_00414730(&local_68,local_208,(uint *)&local_200,(uint *)local_208);
    puVar5 = local_58;
    local_14 = CONCAT31(local_14._1_3_,0xd);
    if (puStack_54 == local_58) {
      local_208 = local_208 & 0xffffff00;
      uVar20 = 1;
      in_stack_fffffdc8 = 0x413170;
      ppppuVar12 = (uint ****)FUN_0040d0a0(&local_68,1,local_208,(uint *)&DAT_0046ffb8,1);
    }
    else {
      local_58 = (uint *)((int)local_58 + 1);
      ppppuVar12 = (uint ****)&local_68;
      if ((uint *)0xf < puStack_54) {
        ppppuVar12 = local_68;
      }
      *(undefined2 *)((int)ppppuVar12 + (int)puVar5) = 0x7d;
      ppppuVar12 = (uint ****)&local_68;
    }
    local_110 = *ppppuVar12;
    pppuStack_10c = ppppuVar12[1];
    pppuStack_108 = ppppuVar12[2];
    pppuStack_104 = ppppuVar12[3];
    local_100 = *(undefined8 *)(ppppuVar12 + 4);
    ppppuVar12[4] = (uint ***)0x0;
    ppppuVar12[5] = (uint ***)0xf;
    *(undefined1 *)ppppuVar12 = 0;
    local_14._0_1_ = 0xf;
    if ((uint *)0xf < puStack_54) {
      ppppuVar12 = local_68;
      if ((0xfff < (int)puStack_54 + 1U) &&
         (ppppuVar12 = (uint ****)local_68[-1],
         0x1f < (uint)((int)local_68 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
      FUN_0043c4c0(ppppuVar12);
    }
    local_58 = (uint *)0x0;
    puStack_54 = (uint *)0xf;
    local_68 = (uint ****)((uint)local_68 & 0xffffff00);
    local_14._0_1_ = 0x10;
    if (0xf < local_1f0._4_4_) {
      pppuVar19 = local_200;
      if ((0xfff < local_1f0._4_4_ + 1) &&
         (pppuVar19 = (uint ***)local_200[-1], 0x1f < (uint)((int)local_200 + (-4 - (int)pppuVar19))
         )) goto LAB_00413fb6;
      FUN_0043c4c0(pppuVar19);
    }
    local_14._0_1_ = 0x11;
    if (0xf < uStack_6c) {
      ppppuVar12 = local_80;
      if ((0xfff < uStack_6c + 1) &&
         (ppppuVar12 = (uint ****)local_80[-1],
         0x1f < (uint)((int)local_80 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
      FUN_0043c4c0(ppppuVar12);
    }
    local_70 = (uint *)0x0;
    uStack_6c = 0xf;
    local_80 = (uint ****)((uint)local_80 & 0xffffff00);
    local_14._0_1_ = 0x12;
    if (0xf < local_30._4_4_) {
      pppuVar15 = local_40;
      if ((0xfff < local_30._4_4_ + 1) &&
         (pppuVar15 = (undefined4 ***)local_40[-1],
         0x1f < (uint)((int)local_40 + (-4 - (int)pppuVar15)))) goto LAB_00413fb6;
      FUN_0043c4c0(pppuVar15);
    }
    local_14._0_1_ = 0x13;
    if ((uint ***)0xf < pppuStack_9c) {
      ppppuVar11 = local_b0[0];
      if ((0xfff < (int)pppuStack_9c + 1U) &&
         (ppppuVar11 = (undefined4 ****)local_b0[0][-1],
         0x1f < (uint)((int)local_b0[0] + (-4 - (int)ppppuVar11)))) goto LAB_00413fb6;
      FUN_0043c4c0(ppppuVar11);
    }
    local_a0 = (uint ***)0x0;
    pppuStack_9c = (uint ***)0xf;
    local_b0[0] = (undefined4 ****)((uint)local_b0[0] & 0xffffff00);
    local_14._0_1_ = 0x14;
    if (0xf < local_88._4_4_) {
      pBVar16 = local_98;
      if ((0xfff < local_88._4_4_ + 1) &&
         (pBVar16 = *(BYTE **)(local_98 + -4), (BYTE *)0x1f < local_98 + (-4 - (int)pBVar16)))
      goto LAB_00413fb6;
      FUN_0043c4c0(pBVar16);
    }
    local_14._0_1_ = 0x15;
    if (0xf < local_15c) {
      pvVar17 = local_170[0];
      if ((0xfff < local_15c + 1) &&
         (pvVar17 = *(LPVOID *)((int)local_170[0] + -4),
         0x1f < (uint)((int)local_170[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_160 = 0;
    local_15c = 0xf;
    local_170[0] = (LPVOID)((uint)local_170[0] & 0xffffff00);
    local_14._0_1_ = 0x16;
    if (0xf < local_174) {
      pvVar17 = local_188[0];
      if ((0xfff < local_174 + 1) &&
         (pvVar17 = *(LPVOID *)((int)local_188[0] + -4),
         0x1f < (uint)((int)local_188[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_178 = 0;
    local_174 = 0xf;
    local_188[0] = (LPVOID)((uint)local_188[0] & 0xffffff00);
    local_14._0_1_ = 0x17;
    if (0xf < local_18c) {
      pvVar17 = local_1a0[0];
      if ((0xfff < local_18c + 1) &&
         (pvVar17 = *(LPVOID *)((int)local_1a0[0] + -4),
         0x1f < (uint)((int)local_1a0[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_190 = 0;
    local_18c = 0xf;
    local_1a0[0] = (LPVOID)((uint)local_1a0[0] & 0xffffff00);
    local_14._0_1_ = 0x18;
    if (0xf < local_1a4) {
      pvVar17 = local_1b8[0];
      if ((0xfff < local_1a4 + 1) &&
         (pvVar17 = *(LPVOID *)((int)local_1b8[0] + -4),
         0x1f < (uint)((int)local_1b8[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_1a8 = 0;
    local_1a4 = 0xf;
    local_1b8[0] = (LPVOID)((uint)local_1b8[0] & 0xffffff00);
    local_14._0_1_ = 0x19;
    if (7 < local_1bc) {
      pvVar17 = local_1d0[0];
      if ((0xfff < local_1bc * 2 + 2) &&
         (pvVar17 = *(LPVOID *)((int)local_1d0[0] + -4),
         0x1f < (uint)((int)local_1d0[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_1c0 = 0;
    local_1bc = 7;
    local_1d0[0] = (LPVOID)((uint)local_1d0[0] & 0xffff0000);
    local_14._0_1_ = 0x1a;
    if (0xf < local_1d4) {
      pvVar17 = local_1e8[0];
      if ((0xfff < local_1d4 + 1) &&
         (pvVar17 = *(LPVOID *)((int)local_1e8[0] + -4),
         0x1f < (uint)((int)local_1e8[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_1d8 = 0;
    local_1d4 = 0xf;
    local_1e8[0] = (LPVOID)((uint)local_1e8[0] & 0xffffff00);
    local_14._0_1_ = 0x1b;
    if (0xf < local_e4) {
      pvVar17 = local_f8[0];
      if ((0xfff < local_e4 + 1) &&
         (pvVar17 = *(LPVOID *)((int)local_f8[0] + -4),
         0x1f < (uint)((int)local_f8[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
      FUN_0043c4c0(pvVar17);
    }
    local_e8 = 0;
    local_e4 = 0xf;
    local_f8[0] = (LPVOID)((uint)local_f8[0] & 0xffffff00);
    FUN_0040f740(local_158,L"POST",in_stack_fffffdc8,uVar20,L"/auth/launcher/gate",&local_110,
                 0x46fc70);
    local_14._0_1_ = 0x1c;
    if (local_148 == 0) {
      local_201 = 1;
LAB_00413eac:
      if (0xf < local_144) {
        pvVar17 = local_158[0];
        if ((0xfff < local_144 + 1) &&
           (pvVar17 = *(LPVOID *)((int)local_158[0] + -4),
           0x1f < (uint)((int)local_158[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
        FUN_0043c4c0(pvVar17);
      }
      local_148 = 0;
      local_144 = 0xf;
      local_158[0] = (LPVOID)((uint)local_158[0] & 0xffffff00);
      if (0xf < local_100._4_4_) {
        pppuVar19 = local_110;
        if ((0xfff < local_100._4_4_ + 1) &&
           (pppuVar19 = (uint ***)local_110[-1],
           0x1f < (uint)((int)local_110 + (-4 - (int)pppuVar19)))) goto LAB_00413fb6;
        FUN_0043c4c0(pppuVar19);
      }
      local_100 = 0xf00000000;
      local_110 = (uint ***)((uint)local_110 & 0xffffff00);
      goto LAB_00413f56;
    }
    FUN_0040ded0(local_e0,(LPCSTR)local_158);
    local_14._0_1_ = 0x1d;
    cVar3 = FUN_0040e910((undefined1 (*) [32])local_e0,(uint *)L"outdated");
    if (cVar3 != '\0') {
      FUN_0040e0b0((uint *)&local_128,(undefined1 (*) [32])local_e0,(uint *)L"reason");
      local_14._0_1_ = 0x1e;
      if ((int)local_118 == 0) {
        ppvVar4 = (LPVOID *)FUN_00413fe0(&local_98);
        if (&local_128 != ppvVar4) {
          if (7 < local_118._4_4_) {
            pvVar17 = local_128;
            if ((0xfff < local_118._4_4_ * 2 + 2) &&
               (pvVar17 = *(LPVOID *)((int)local_128 + -4),
               0x1f < (uint)((int)local_128 + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
            FUN_0043c4c0(pvVar17);
          }
          local_128 = *ppvVar4;
          pvStack_124 = ppvVar4[1];
          pvStack_120 = ppvVar4[2];
          pvStack_11c = ppvVar4[3];
          local_118 = *(undefined8 *)(ppvVar4 + 4);
          ppvVar4[4] = (LPVOID)0x0;
          ppvVar4[5] = (LPVOID)0x7;
          *(undefined2 *)ppvVar4 = 0;
        }
        if (7 < local_88._4_4_) {
          pBVar16 = local_98;
          if ((0xfff < local_88._4_4_ * 2 + 2) &&
             (pBVar16 = *(BYTE **)(local_98 + -4), (BYTE *)0x1f < local_98 + (-4 - (int)pBVar16)))
          goto LAB_00413fb6;
          FUN_0043c4c0(pBVar16);
        }
      }
      local_58 = (uint *)0x0;
      puStack_54 = (uint *)0x0;
      local_68 = (uint ****)0x0;
      pppuStack_64 = (uint ***)0x0;
      pppuStack_60 = (uint ***)0x0;
      pppuStack_5c = (uint ***)0x0;
      FUN_0040c350(&local_68,(uint *)L"{\"type\":\"game/exit\",\"exit\":{\"kind\":9,\"reason\":\"",
                   0x2f);
      local_14._0_1_ = 0x1f;
      puVar8 = (uint *)FUN_0040f0f0(&local_98,(ushort *)&local_128);
      local_14._0_1_ = 0x20;
      puVar5 = puVar8 + 4;
      if (7 < puVar8[5]) {
        puVar8 = (uint *)*puVar8;
      }
      FUN_0040d270(&local_68,puVar8,(uint *)*puVar5);
      local_14._0_1_ = 0x1f;
      if (7 < local_88._4_4_) {
        pBVar16 = local_98;
        if ((0xfff < local_88._4_4_ * 2 + 2) &&
           (pBVar16 = *(BYTE **)(local_98 + -4), (BYTE *)0x1f < local_98 + (-4 - (int)pBVar16)))
        goto LAB_00413fb6;
        FUN_0043c4c0(pBVar16);
      }
      FUN_0040c870(&local_68,(uint *)&DAT_004702a0);
      FUN_0040bea0(&local_80,(uint *)&local_68);
      local_14._0_1_ = 0x21;
      if (DAT_0049f020 != (HWND)0x0) {
        lParam = (undefined4 *)FUN_0043c100(0x18);
        *lParam = 0;
        lParam[1] = 0;
        lParam[2] = 0;
        lParam[3] = 0;
        lParam[4] = 0;
        lParam[5] = 0;
        *lParam = local_80;
        lParam[1] = uStack_7c;
        lParam[2] = uStack_78;
        lParam[3] = uStack_74;
        pHVar2 = DAT_0049f020;
        *(ulonglong *)(lParam + 4) = CONCAT44(uStack_6c,local_70);
        local_70 = (uint *)0x0;
        uStack_6c = 7;
        local_80 = (uint ****)((uint)local_80 & 0xffff0000);
        PostMessageW(pHVar2,0x8002,0,(LPARAM)lParam);
      }
      FUN_0040bd60((int *)&local_80);
      if ((uint *)0x7 < puStack_54) {
        ppppuVar12 = local_68;
        if ((0xfff < (int)puStack_54 * 2 + 2U) &&
           (ppppuVar12 = (uint ****)local_68[-1],
           0x1f < (uint)((int)local_68 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
        FUN_0043c4c0(ppppuVar12);
      }
      local_58 = (uint *)0x0;
      puStack_54 = (uint *)0x7;
      local_68 = (uint ****)((uint)local_68 & 0xffff0000);
      if (local_118._4_4_ < 8) {
LAB_00413ce0:
        local_201 = 0;
      }
      else {
        pvVar17 = local_128;
        if ((0xfff < local_118._4_4_ * 2 + 2) &&
           (pvVar17 = *(LPVOID *)((int)local_128 + -4),
           0x1f < (uint)((int)local_128 + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
        FUN_0043c4c0(pvVar17);
        local_201 = 0;
      }
LAB_00413e4f:
      if (7 < local_cc) {
        pvVar17 = local_e0[0];
        if ((0xfff < local_cc * 2 + 2) &&
           (pvVar17 = *(LPVOID *)((int)local_e0[0] + -4),
           0x1f < (uint)((int)local_e0[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
        FUN_0043c4c0(pvVar17);
      }
      local_d0 = 0;
      local_cc = 7;
      local_e0[0] = (LPVOID)((uint)local_e0[0] & 0xffff0000);
      goto LAB_00413eac;
    }
    cVar3 = FUN_0040e910((undefined1 (*) [32])local_e0,(uint *)L"banned");
    if (cVar3 != '\0') {
      FUN_0040e0b0((uint *)local_f8,(undefined1 (*) [32])local_e0,(uint *)L"reason");
      local_14._0_1_ = 0x22;
      if (local_e8 == 0) {
        FUN_0040c240(local_f8,(uint *)L"You are banned from New Life Roleplay.",(uint *)0x26);
      }
      uVar13 = FUN_0040ead0((undefined1 (*) [32])local_e0);
      FUN_0040e0b0((uint *)&local_98,(undefined1 (*) [32])local_e0,(uint *)L"admin");
      local_14._0_1_ = 0x23;
      local_70 = (uint *)0x0;
      local_80 = (uint ****)0x0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_6c = 0;
      FUN_0040c350(&local_80,(uint *)L"{\"type\":\"game/exit\",\"exit\":{\"kind\":2,\"reason\":\"",
                   0x2f);
      local_14._0_1_ = 0x24;
      puVar8 = (uint *)FUN_0040f0f0(&local_40,(ushort *)local_f8);
      local_14._0_1_ = 0x25;
      puVar5 = puVar8 + 4;
      if (7 < puVar8[5]) {
        puVar8 = (uint *)*puVar8;
      }
      FUN_0040d270(&local_80,puVar8,(uint *)*puVar5);
      local_14._0_1_ = 0x24;
      if (7 < local_30._4_4_) {
        pppuVar15 = local_40;
        if ((0xfff < local_30._4_4_ * 2 + 2) &&
           (pppuVar15 = (undefined4 ***)local_40[-1],
           0x1f < (uint)((int)local_40 + (-4 - (int)pppuVar15)))) goto LAB_00413fb6;
        FUN_0043c4c0(pppuVar15);
      }
      FUN_0040c870(&local_80,(uint *)L"\",\"duration\":");
      if ((int)uVar13 < 0) {
        psVar14 = FUN_0040c120((short *)local_26,-uVar13);
        puVar5 = (uint *)(psVar14 + -1);
        *(short *)puVar5 = 0x2d;
      }
      else {
        puVar5 = (uint *)FUN_0040c120((short *)local_26,uVar13);
      }
      FUN_0040c170(&local_68,puVar5,(uint *)local_26);
      local_14._0_1_ = 0x26;
      ppppuVar12 = (uint ****)&local_68;
      if ((uint *)0x7 < puStack_54) {
        ppppuVar12 = local_68;
      }
      FUN_0040d270(&local_80,(uint *)ppppuVar12,local_58);
      local_14._0_1_ = 0x24;
      if ((uint *)0x7 < puStack_54) {
        ppppuVar12 = local_68;
        if ((0xfff < (int)puStack_54 * 2 + 2U) &&
           (ppppuVar12 = (uint ****)local_68[-1],
           0x1f < (uint)((int)local_68 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
        FUN_0043c4c0(ppppuVar12);
      }
      if ((int)local_88 != 0) {
        FUN_0040c870(&local_80,(uint *)L",\"admin\":\"");
        puVar8 = (uint *)FUN_0040f0f0(&local_40,(ushort *)&local_98);
        local_14._0_1_ = 0x27;
        puVar5 = puVar8 + 4;
        if (7 < puVar8[5]) {
          puVar8 = (uint *)*puVar8;
        }
        FUN_0040d270(&local_80,puVar8,(uint *)*puVar5);
        local_14._0_1_ = 0x24;
        if (7 < local_30._4_4_) {
          pppuVar15 = local_40;
          if ((0xfff < local_30._4_4_ * 2 + 2) &&
             (pppuVar15 = (undefined4 ***)local_40[-1],
             0x1f < (uint)((int)local_40 + (-4 - (int)pppuVar15)))) goto LAB_00413fb6;
          FUN_0043c4c0(pppuVar15);
        }
        FUN_0040c870(&local_80,(uint *)&DAT_0046ea48);
      }
      FUN_0040c870(&local_80,(uint *)&DAT_0046fdc8);
      puVar5 = local_70;
      ppppuVar12 = (uint ****)&local_80;
      if (7 < uStack_6c) {
        ppppuVar12 = local_80;
      }
      local_58 = (uint *)0x0;
      puStack_54 = (uint *)0x0;
      local_68 = (uint ****)0x0;
      pppuStack_64 = (uint ***)0x0;
      pppuStack_60 = (uint ***)0x0;
      pppuStack_5c = (uint ***)0x0;
      if ((uint *)0x7ffffffe < local_70) goto LAB_00413fbd;
      if (local_70 < (uint *)0x8) {
        local_68 = (uint ****)*ppppuVar12;
        pppuStack_64 = ppppuVar12[1];
        pppuStack_60 = ppppuVar12[2];
        pppuStack_5c = ppppuVar12[3];
        local_58 = local_70;
        puStack_54 = (uint *)0x7;
      }
      else {
        local_20c = (uint *)((uint)local_70 | 7);
        if (local_20c < (uint *)0x7fffffff) {
          if (local_20c < (uint *)0xa) {
            local_20c = (uint *)0xa;
          }
        }
        else {
          local_20c = (uint *)0x7ffffffe;
        }
        local_68 = (uint ****)FUN_0040d030(&local_68,(uint *)&local_20c);
        puStack_54 = local_20c;
        local_58 = puVar5;
        FUN_0043ddf0((uint *)local_68,(uint *)ppppuVar12,(int)puVar5 * 2 + 2);
      }
      local_14._0_1_ = 0x28;
      ppppuStack_a8 = local_68;
      pppuStack_a4 = pppuStack_64;
      local_a0 = pppuStack_60;
      pppuStack_9c = pppuStack_5c;
      if (DAT_0049f020 != (HWND)0x0) {
        lParam_00 = (int *)FUN_0043c100(0x18);
        local_68 = (uint ****)((uint)local_68 & 0xffff0000);
        *lParam_00 = (int)ppppuStack_a8;
        lParam_00[1] = (int)pppuStack_a4;
        lParam_00[2] = (int)local_a0;
        lParam_00[3] = (int)pppuStack_9c;
        pHVar2 = DAT_0049f020;
        *(ulonglong *)(lParam_00 + 4) = CONCAT44(puStack_54,local_58);
        local_58 = (uint *)0x0;
        puStack_54 = (uint *)0x7;
        PostMessageW(pHVar2,0x8002,0,(LPARAM)lParam_00);
      }
      FUN_0040bd60((int *)&local_68);
      if (7 < uStack_6c) {
        ppppuVar12 = local_80;
        if ((0xfff < uStack_6c * 2 + 2) &&
           (ppppuVar12 = (uint ****)local_80[-1],
           0x1f < (uint)((int)local_80 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
        FUN_0043c4c0(ppppuVar12);
      }
      local_70 = (uint *)0x0;
      uStack_6c = 7;
      local_80 = (uint ****)((uint)local_80 & 0xffff0000);
      if (7 < local_88._4_4_) {
        pBVar16 = local_98;
        if ((0xfff < local_88._4_4_ * 2 + 2) &&
           (pBVar16 = *(BYTE **)(local_98 + -4), (BYTE *)0x1f < local_98 + (-4 - (int)pBVar16)))
        goto LAB_00413fb6;
        FUN_0043c4c0(pBVar16);
      }
      if (7 < local_e4) {
        pvVar17 = local_f8[0];
        if ((0xfff < local_e4 * 2 + 2) &&
           (pvVar17 = *(LPVOID *)((int)local_f8[0] + -4),
           0x1f < (uint)((int)local_f8[0] + (-4 - (int)pvVar17)))) goto LAB_00413fb6;
        FUN_0043c4c0(pvVar17);
      }
      goto LAB_00413ce0;
    }
    FUN_0040e0b0((uint *)local_140,(undefined1 (*) [32])local_e0,(uint *)L"discordToken");
    local_14._0_1_ = 0x29;
    if (local_130 != 0) {
      FUN_0040dfc0(&local_68,(LPCWSTR)local_140);
      local_14._0_1_ = 0x2a;
      iVar18 = FUN_0043bc30((uint *)&DAT_0047ad00);
      if (iVar18 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0043ab00(5);
      }
      if (DAT_0047ad2c == 0x7fffffff) {
        DAT_0047ad2c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_0043ab00(6);
      }
      if (0xf < DAT_0047ad5c) {
        ppppuVar12 = DAT_0047ad48;
        if ((0xfff < DAT_0047ad5c + 1) &&
           (ppppuVar12 = (uint ****)DAT_0047ad48[-1],
           0x1f < (uint)((int)DAT_0047ad48 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
        FUN_0043c4c0(ppppuVar12);
      }
      DAT_0047ad48 = local_68;
      local_68 = (uint ****)((uint)local_68 & 0xffffff00);
      pppuRam0047ad4c = pppuStack_64;
      pppuRam0047ad50 = pppuStack_60;
      pppuRam0047ad54 = pppuStack_5c;
      _DAT_0047ad58 = CONCAT44(puStack_54,local_58);
      local_58 = (uint *)0x0;
      puStack_54 = (uint *)0xf;
      FUN_0043bc50(0x47ad00);
      if ((uint *)0xf < puStack_54) {
        ppppuVar12 = local_68;
        if ((0xfff < (int)puStack_54 + 1U) &&
           (ppppuVar12 = (uint ****)local_68[-1],
           0x1f < (uint)((int)local_68 + (-4 - (int)ppppuVar12)))) goto LAB_00413fb6;
        FUN_0043c4c0(ppppuVar12);
      }
    }
    local_201 = 1;
    if (local_12c < 8) {
LAB_00413e32:
      local_130 = 0;
      local_12c = 7;
      local_140[0] = (LPVOID)((uint)local_140[0] & 0xffff0000);
      goto LAB_00413e4f;
    }
    pvVar17 = local_140[0];
    if ((local_12c * 2 + 2 < 0x1000) ||
       (pvVar17 = *(LPVOID *)((int)local_140[0] + -4),
       (uint)((int)local_140[0] + (-4 - (int)pvVar17)) < 0x20)) {
      FUN_0043c4c0(pvVar17);
      goto LAB_00413e32;
    }
  }
LAB_00413fb6:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
LAB_00413fbd:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_00425700 (addr 00425700, 1545 addrs) ====
 idx=390 addr=00425700 name=FUN_00425700 size=1545
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, FUN_00404410@00404410, FUN_0040bd60@0040bd60, FUN_0040c350@0040c350, FUN_0040c960@0040c960, FUN_0040cb10@0040cb10, FUN_0040dd70@0040dd70, FUN_0041e5b0@0041e5b0, FUN_00420cc0@00420cc0, FUN_004211f0@004211f0, FUN_00422e50@00422e50, FUN_00422f60@00422f60, FUN_00429910@00429910, FUN_00429e10@00429e10, FUN_0043ab00@0043ab00, FUN_0043bc30@0043bc30, FUN_0043bc50@0043bc50, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, GetFileAttributesW@EXTERNAL:000000b0, PostMessageW@EXTERNAL:0000003c, __aulldiv@0043cd20, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00425700(undefined4 *param_1)

{
  char *pcVar1;
  short sVar2;
  uint *puVar3;
  code *pcVar4;
  char *pcVar5;
  longlong lVar6;
  HWND hWnd;
  char cVar7;
  uint *puVar8;
  LPCWSTR ***ppppWVar9;
  uint uVar10;
  HANDLE pvVar11;
  uint uVar12;
  DWORD DVar13;
  LPVOID pvVar14;
  short *psVar15;
  undefined4 *lParam;
  LPCWSTR ***ppppWVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  longlong lVar22;
  undefined8 uVar23;
  uint local_1bc;
  HANDLE local_1b4;
  LPVOID local_1b0 [4];
  undefined4 local_1a0;
  uint local_19c;
  LPCWSTR ***local_198 [4];
  uint local_188;
  uint local_184;
  LPVOID local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int local_170;
  uint uStack_16c;
  undefined4 local_168;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined1 local_14;
  undefined1 auStack_13 [3];
  
  puStack_20 = auStack_13 + 0xf;
  local_14 = 0xff;
  auStack_13 = (undefined1  [3])0xffffff;
  puStack_18 = &DAT_00460c67;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(auStack_13 + 3);
  ExceptionList = &local_1c;
  puVar3 = (uint *)*param_1;
  LOCK();
  local_1bc = *puVar3;
  *puVar3 = *puVar3 + 1;
  UNLOCK();
  if (local_1bc < *(uint *)param_1[1]) {
    do {
      pcVar1 = (char *)(*(int *)param_1[2] + local_1bc * 0x38);
      pcVar17 = pcVar1;
      pcVar5 = pcVar1;
      if (0xf < *(uint *)(*(int *)param_1[2] + 0x14 + local_1bc * 0x38)) {
        pcVar17 = *(char **)pcVar1;
        pcVar5 = *(char **)pcVar1;
      }
      puVar8 = (uint *)FUN_0041e5b0(local_1b0,pcVar17,pcVar5 + *(int *)(pcVar1 + 0x10));
      local_14 = 0;
      auStack_13 = (undefined1  [3])0x0;
      puVar20 = (uint *)param_1[3];
      puVar3 = puVar20 + 4;
      iVar18 = 0x7ffffffe - *puVar3;
      if (iVar18 == 0) goto LAB_00425cf3;
      if (7 < puVar20[5]) {
        puVar20 = (uint *)*puVar20;
      }
      FUN_0040cb10(&local_180,local_1b4,iVar18,puVar20,*puVar3,(uint *)&DAT_004709bc,1);
      local_14 = 1;
      FUN_0040c960(local_198,local_1b4,(uint *)&local_180,puVar8);
      local_14 = 3;
      if (7 < uStack_16c) {
        pvVar14 = local_180;
        if ((uStack_16c * 2 + 2 < 0x1000) ||
           (pvVar14 = *(LPVOID *)((int)local_180 + -4),
           (uint)((int)local_180 + (-4 - (int)pvVar14)) < 0x20)) {
          FUN_0043c4c0(pvVar14);
          goto LAB_00425857;
        }
LAB_00425cec:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)();
LAB_00425cf3:
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
LAB_00425857:
      local_14 = 4;
      if (7 < local_19c) {
        pvVar14 = local_1b0[0];
        if ((0xfff < local_19c * 2 + 2) &&
           (pvVar14 = *(LPVOID *)((int)local_1b0[0] + -4),
           0x1f < (uint)((int)local_1b0[0] + (-4 - (int)pvVar14)))) goto LAB_00425cec;
        FUN_0043c4c0(pvVar14);
      }
      uVar19 = 0;
      local_1a0 = 0;
      local_19c = 7;
      local_1b0[0] = (LPVOID)((uint)local_1b0[0] & 0xffff0000);
      uVar12 = local_184;
      if (local_188 != 0) {
        ppppWVar16 = local_198[0];
        uVar21 = local_188;
        do {
          ppppWVar9 = (LPCWSTR ***)local_198;
          if (7 < uVar12) {
            ppppWVar9 = ppppWVar16;
          }
          if (*(LPCWSTR)((int)ppppWVar9 + uVar19 * 2) == L'/') {
            ppppWVar9 = (LPCWSTR ***)local_198;
            if (7 < uVar12) {
              ppppWVar9 = ppppWVar16;
            }
            *(WCHAR *)((int)ppppWVar9 + uVar19 * 2) = L'\\';
            ppppWVar16 = local_198[0];
            uVar21 = local_188;
            uVar12 = local_184;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar21);
      }
      uVar21 = 0;
      local_1b4 = (HANDLE)**(int **)param_1[4];
      uVar19 = ((*(int **)param_1[4])[1] - (int)local_1b4 >> 3) * -0x55555555;
      if (uVar19 != 0) {
        do {
          uVar10 = FUN_004211f0((undefined4 *)((int)local_1b4 + uVar21 * 0x18),(undefined4 *)pcVar1)
          ;
          if ((char)uVar10 != '\0') {
            ppppWVar16 = (LPCWSTR ***)local_198;
            if (7 < uVar12) {
              ppppWVar16 = local_198[0];
            }
            DVar13 = GetFileAttributesW((LPCWSTR)ppppWVar16);
            *(bool *)(local_1bc + *(int *)param_1[5]) = DVar13 != 0xffffffff;
            goto LAB_00425b29;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < uVar19);
      }
      cVar7 = FUN_00422f60((undefined4 *)pcVar1);
      if (cVar7 == '\0') {
        FUN_00422e50(&local_180,(LPCWSTR)local_198);
        if ((local_170 != 0) &&
           (uVar12 = FUN_004211f0(&local_180,(undefined4 *)(pcVar1 + 0x18)), (char)uVar12 != '\0'))
        {
          *(undefined1 *)(local_1bc + *(int *)param_1[5]) = 1;
        }
      }
      else {
        ppppWVar16 = (LPCWSTR ***)local_198;
        if (7 < local_184) {
          ppppWVar16 = local_198[0];
        }
        pvVar11 = CreateFileW((LPCWSTR)ppppWVar16,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                              (HANDLE)0x0);
        local_1b4 = pvVar11;
        FUN_00420cc0((int *)&local_180,pvVar11);
        local_14 = 5;
        if ((local_170 == 0) ||
           (uVar12 = FUN_004211f0(&local_180,(undefined4 *)(pcVar1 + 0x18)), (char)uVar12 == '\0'))
        {
          if (pvVar11 != (HANDLE)0xffffffff) {
            CloseHandle(pvVar11);
          }
          local_14 = 4;
        }
        else {
          iVar18 = FUN_0043bc30((uint *)&DAT_0047ad60);
          if (iVar18 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0043ab00(5);
          }
          if (DAT_0047ad8c == 0x7fffffff) {
            DAT_0047ad8c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_0043ab00(6);
          }
          local_14 = 6;
          if (DAT_0047dfcc == DAT_0047dfd0) {
            FUN_00429e10(DAT_0047dfcc,&local_1b4);
          }
          else {
            *DAT_0047dfcc = (uint)pvVar11;
            DAT_0047dfcc = DAT_0047dfcc + 1;
          }
          *(undefined1 *)(local_1bc + *(int *)param_1[5]) = 1;
          FUN_0043bc50(0x47ad60);
          local_14 = 4;
        }
      }
      if (0xf < uStack_16c) {
        pvVar14 = local_180;
        if ((0xfff < uStack_16c + 1) &&
           (pvVar14 = *(LPVOID *)((int)local_180 + -4),
           0x1f < (uint)((int)local_180 + (-4 - (int)pvVar14)))) goto LAB_00425cec;
        FUN_0043c4c0(pvVar14);
      }
LAB_00425b29:
      lVar6 = *(longlong *)(pcVar1 + 0x30);
      lVar22 = FUN_00429910((void *)param_1[6],*(uint *)(pcVar1 + 0x30),*(int *)(pcVar1 + 0x34));
      lVar6 = (lVar22 + lVar6) * 100;
      uVar23 = __aulldiv((uint)lVar6,(uint)((ulonglong)lVar6 >> 0x20),*(uint *)param_1[7],
                         ((uint *)param_1[7])[1]);
      local_1b4 = *(HANDLE *)param_1[8];
      if ((int)local_1b4 < (int)uVar23) {
        LOCK();
        pvVar11 = *(HANDLE *)param_1[8];
        if (local_1b4 == pvVar11) {
          *(int *)param_1[8] = (int)uVar23;
          pvVar11 = local_1b4;
        }
        else {
        }
        UNLOCK();
        if (pvVar11 == local_1b4) {
          FUN_0040dd70((undefined2 ****)&local_168,0xa0,0x470ed0,(char)uVar23);
          local_170 = 0;
          psVar15 = (short *)&local_168;
          uStack_16c = 0;
          local_180 = (LPVOID)0x0;
          uStack_17c = 0;
          uStack_178 = 0;
          uStack_174 = 0;
          do {
            sVar2 = *psVar15;
            psVar15 = psVar15 + 1;
          } while (sVar2 != 0);
          FUN_0040c350(&local_180,&local_168,(int)psVar15 - ((int)&local_168 + 2) >> 1);
          _local_14 = CONCAT31(auStack_13,7);
          if (DAT_0049f020 != (HWND)0x0) {
            lParam = (undefined4 *)FUN_0043c100(0x18);
            pvVar14 = local_180;
            local_180 = (LPVOID)((uint)local_180 & 0xffff0000);
            *lParam = pvVar14;
            lParam[1] = uStack_17c;
            lParam[2] = uStack_178;
            lParam[3] = uStack_174;
            hWnd = DAT_0049f020;
            lParam[4] = local_170;
            lParam[5] = uStack_16c;
            local_170 = 0;
            uStack_16c = 7;
            PostMessageW(hWnd,0x8002,0,(LPARAM)lParam);
          }
          FUN_0040bd60((int *)&local_180);
        }
      }
      local_14 = 0xff;
      auStack_13 = (undefined1  [3])0xffffff;
      if (7 < local_184) {
        ppppWVar16 = local_198[0];
        if ((0xfff < local_184 * 2 + 2) &&
           (ppppWVar16 = (LPCWSTR ***)local_198[0][-1],
           0x1f < (uint)((int)local_198[0] + (-4 - (int)ppppWVar16)))) goto LAB_00425cec;
        FUN_0043c4c0(ppppWVar16);
      }
      puVar3 = (uint *)*param_1;
      LOCK();
      local_1bc = *puVar3;
      *puVar3 = *puVar3 + 1;
      UNLOCK();
    } while (local_1bc < *(uint *)param_1[1]);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_004261a0 (addr 004261a0, 620 addrs) ====
 idx=392 addr=004261a0 name=FUN_004261a0 size=620
//// CALLEES: FUN_00404b20@00404b20, FUN_0040bbe0@0040bbe0, FUN_0040c030@0040c030, FUN_0040dc60@0040dc60, FUN_004223a0@004223a0, FUN_00423140@00423140, FUN_00429f90@00429f90, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004261a0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  void *this;
  uint *puVar10;
  LPVOID pvVar11;
  undefined4 *******pppppppuVar12;
  char *pcVar13;
  PUCHAR ******pppppppUVar14;
  undefined4 *extraout_ECX;
  int *piVar15;
  uint uStack_138;
  undefined4 *puStack_12c;
  LPVOID apvStack_120 [5];
  uint uStack_10c;
  LPVOID pvStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  undefined8 uStack_f8;
  LPVOID apvStack_f0 [4];
  undefined4 uStack_e0;
  uint uStack_dc;
  PUCHAR ******pppppppUStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ULONG UStack_c8;
  uint uStack_c4;
  undefined4 *******pppppppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  byte abStack_a8 [32];
  uint uStack_88;
  undefined1 *puStack_84;
  void *pvStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  int *local_50;
  uint local_4c;
  undefined1 local_45;
  LPVOID local_44 [5];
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
  LPVOID local_8;
  
  local_8 = (LPVOID)0xffffffff;
  puStack_c = &DAT_00460d45;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  piVar15 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  local_50 = param_1;
  if (piVar15 != piVar1) {
    do {
      FUN_0040dc60(piVar15);
      piVar15 = piVar15 + 0xe;
    } while (piVar15 != piVar1);
    local_50[1] = *local_50;
  }
  local_1c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_18 = 0xf;
  local_2c = (LPVOID)0x0;
  local_8 = (LPVOID)0x0;
  puVar7 = (uint *)FUN_00404b20(local_44);
  local_8._0_1_ = 1;
  iVar8 = FUN_004223a0(puVar7,(undefined1 (*) [16])&local_2c);
  local_8 = (LPVOID)((uint)local_8._1_3_ << 8);
  if (local_30 < 8) {
LAB_0042626c:
    if (iVar8 == 0) {
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_8 = (LPVOID)CONCAT31(local_8._1_3_,2);
      FUN_00423140((undefined1 (*) [16])&local_2c,&local_60);
      local_4c = 0;
      if ((local_5c - local_60 >> 3) * -0x49249249 != 0) {
        do {
          puVar7 = (uint *)(local_60 + local_4c * 0x38);
          local_54 = (undefined4 *)0xc;
          if ((undefined4 *)puVar7[4] < (undefined4 *)0xc) {
            local_54 = (undefined4 *)puVar7[4];
          }
          puVar10 = puVar7;
          if (0xf < puVar7[5]) {
            puVar10 = (uint *)*puVar7;
          }
          pcVar13 = "../launcher/";
          puVar2 = local_54;
          while (puVar4 = puVar2 + -1, (undefined4 *)0x3 < puVar2) {
            if (*puVar10 != *(uint *)pcVar13) goto LAB_00426308;
            puVar10 = puVar10 + 1;
            pcVar13 = (char *)((int)pcVar13 + 4);
            puVar2 = puVar4;
          }
          if (puVar4 == (undefined4 *)0xfffffffc) {
LAB_0042633c:
            uVar9 = 0;
          }
          else {
LAB_00426308:
            bVar6 = (byte)*puVar10 < (byte)*(uint *)pcVar13;
            if (((byte)*puVar10 == (byte)*(uint *)pcVar13) &&
               ((puVar4 == (undefined4 *)0xfffffffd ||
                ((bVar6 = *(byte *)((int)puVar10 + 1) < *(byte *)((int)pcVar13 + 1),
                 *(byte *)((int)puVar10 + 1) == *(byte *)((int)pcVar13 + 1) &&
                 ((puVar4 == (undefined4 *)0xfffffffe ||
                  ((bVar6 = *(byte *)((int)puVar10 + 2) < *(byte *)((int)pcVar13 + 2),
                   *(byte *)((int)puVar10 + 2) == *(byte *)((int)pcVar13 + 2) &&
                   ((puVar4 == (undefined4 *)0xffffffff ||
                    (bVar6 = *(byte *)((int)puVar10 + 3) < *(byte *)((int)pcVar13 + 3),
                    *(byte *)((int)puVar10 + 3) == *(byte *)((int)pcVar13 + 3)))))))))))))
            goto LAB_0042633c;
            uVar9 = -(uint)bVar6 | 1;
          }
          if ((uVar9 == 0) && ((undefined4 *)0xb < local_54)) {
            puVar2 = (undefined4 *)local_50[1];
            if (puVar2 == (undefined4 *)local_50[2]) {
              uStack_78 = 0x42638f;
              FUN_00429f90(local_50,puVar2,puVar7);
            }
            else {
              local_54 = puVar2;
              FUN_0040c030(puVar2,puVar7);
              local_8._0_1_ = 3;
              FUN_0040c030(puVar2 + 6,puVar7 + 6);
              uVar9 = puVar7[0xd];
              puVar2[0xc] = puVar7[0xc];
              puVar2[0xd] = uVar9;
              local_8 = (LPVOID)CONCAT31(local_8._1_3_,2);
              local_50[1] = local_50[1] + 0x38;
            }
          }
          local_4c = local_4c + 1;
        } while (local_4c < (uint)((local_5c - local_60 >> 3) * -0x49249249));
      }
      local_45 = 1;
      FUN_0040bbe0(&local_60);
    }
    else {
      local_45 = 0;
    }
    if (local_18 < 0x10) {
      ExceptionList = local_10;
    }
    pvVar11 = local_2c;
    if ((local_18 + 1 < 0x1000) ||
       (pvVar11 = *(LPVOID *)((int)local_2c + -4),
       (uint)((int)local_2c + (-4 - (int)pvVar11)) < 0x20)) {
      uStack_78 = 0x4263e8;
      FUN_0043c4c0(pvVar11);
      ExceptionList = local_10;
    }
  }
  else {
    pvVar11 = local_44[0];
    if ((local_30 * 2 + 2 < 0x1000) ||
       (pvVar11 = *(LPVOID *)((int)local_44[0] + -4),
       (uint)((int)local_44[0] + (-4 - (int)pvVar11)) < 0x20)) {
      uStack_78 = 0x426269;
      FUN_0043c4c0(pvVar11);
      goto LAB_0042626c;
    }
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)();
  puStack_84 = abStack_a8 + 0x3c;
  puStack_7c = &DAT_00460e07;
  pvStack_80 = ExceptionList;
  uStack_88 = DAT_0047a100 ^ (uint)(abStack_a8 + 0x34);
  ExceptionList = &pvStack_80;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  UStack_c8 = 0;
  uStack_c4 = 0xf;
  pppppppUStack_d8 = (PUCHAR ******)0x0;
  uStack_78 = 0;
  puVar7 = FUN_00426870(apvStack_120);
  uStack_78 = CONCAT31(uStack_78._1_3_,1);
  this = (void *)FUN_00404b20(apvStack_f0);
  uStack_78 = 2;
  puVar10 = FUN_0040c870(this,(uint *)&DAT_004709bc);
  pvStack_108 = (LPVOID)*puVar10;
  uStack_104 = puVar10[1];
  uStack_100 = puVar10[2];
  uStack_fc = puVar10[3];
  uStack_f8 = *(undefined8 *)(puVar10 + 4);
  puVar10[4] = 0;
  puVar10[5] = 7;
  *(undefined2 *)puVar10 = 0;
  uStack_78 = 3;
  FUN_0040c960(&pppppppuStack_c0,extraout_ECX,(uint *)&pvStack_108,puVar7);
  uStack_78 = 4;
  cVar5 = FUN_00421070((LPCWSTR)&pppppppuStack_c0,&pppppppUStack_d8);
  if ((cVar5 == '\0') || (bVar6 = false, UStack_c8 == 0)) {
    bVar6 = true;
  }
  uStack_78 = 3;
  if (7 < uStack_ac) {
    pppppppuVar12 = pppppppuStack_c0;
    if ((0xfff < uStack_ac * 2 + 2) &&
       (pppppppuVar12 = (undefined4 *******)pppppppuStack_c0[-1],
       0x1f < (uint)((int)pppppppuStack_c0 + (-4 - (int)pppppppuVar12)))) goto LAB_00426865;
    FUN_0043c4c0(pppppppuVar12);
  }
  uStack_78 = 2;
  uStack_b0 = 0;
  uStack_ac = 7;
  pppppppuStack_c0 = (undefined4 *******)((uint)pppppppuStack_c0 & 0xffff0000);
  if (7 < uStack_f8._4_4_) {
    pvVar11 = pvStack_108;
    if ((0xfff < uStack_f8._4_4_ * 2 + 2) &&
       (pvVar11 = *(LPVOID *)((int)pvStack_108 - 4),
       0x1f < (uint)((int)pvStack_108 + (-4 - (int)pvVar11)))) goto LAB_00426865;
    FUN_0043c4c0(pvVar11);
  }
  uStack_78 = 1;
  if (7 < uStack_dc) {
    pvVar11 = apvStack_f0[0];
    if ((0xfff < uStack_dc * 2 + 2) &&
       (pvVar11 = *(LPVOID *)((int)apvStack_f0[0] + -4),
       0x1f < (uint)((int)apvStack_f0[0] + (-4 - (int)pvVar11)))) goto LAB_00426865;
    FUN_0043c4c0(pvVar11);
  }
  uStack_e0 = 0;
  uStack_78 = 0;
  uStack_dc = 7;
  apvStack_f0[0] = (LPVOID)((uint)apvStack_f0[0] & 0xffff0000);
  if (7 < uStack_10c) {
    pvVar11 = apvStack_120[0];
    if ((0xfff < uStack_10c * 2 + 2) &&
       (pvVar11 = *(LPVOID *)((int)apvStack_120[0] + -4),
       0x1f < (uint)((int)apvStack_120[0] + (-4 - (int)pvVar11)))) goto LAB_00426865;
    FUN_0043c4c0(pvVar11);
  }
  if (bVar6) {
    *extraout_ECX = 0;
    extraout_ECX[1] = 0;
    extraout_ECX[2] = 0;
    extraout_ECX[3] = 0;
    extraout_ECX[4] = 0;
    extraout_ECX[5] = 0xf;
    *(undefined1 *)extraout_ECX = 0;
  }
  else {
    pppppppUVar14 = (PUCHAR ******)&pppppppUStack_d8;
    if (0xf < uStack_c4) {
      pppppppUVar14 = pppppppUStack_d8;
    }
    bVar6 = FUN_00420fd0((PUCHAR)pppppppUVar14,UStack_c8,abStack_a8);
    if (bVar6) {
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0xf;
      pppppppuStack_c0 = (undefined4 *******)0x0;
      uStack_78 = CONCAT31(uStack_78._1_3_,5);
      pppppppuVar12 = (undefined4 *******)FUN_0043c100(0x50);
      uStack_ac = 0x4f;
      *(undefined1 *)pppppppuVar12 = pppppppuStack_c0._0_1_;
      iVar8 = 0;
      uStack_b0 = 0;
      puStack_12c = extraout_ECX;
      pppppppuStack_c0 = pppppppuVar12;
      do {
        if (uStack_b0 < uStack_ac) {
          pppppppuVar12 = &pppppppuStack_c0;
          if (0xf < uStack_ac) {
            pppppppuVar12 = pppppppuStack_c0;
          }
          pcVar13 = (char *)((int)pppppppuVar12 + uStack_b0);
          uStack_b0 = uStack_b0 + 1;
          *pcVar13 = "0123456789abcdef"[abStack_a8[iVar8] >> 4];
          pcVar13[1] = '\0';
        }
        else {
          uStack_138 = uStack_138 & 0xffffff00;
          FUN_0040c520(&pppppppuStack_c0,uStack_b0,uStack_138,
                       "0123456789abcdef"[abStack_a8[iVar8] >> 4]);
        }
        uVar9 = uStack_b0;
        if (uStack_b0 < uStack_ac) {
          pppppppuVar12 = &pppppppuStack_c0;
          if (0xf < uStack_ac) {
            pppppppuVar12 = pppppppuStack_c0;
          }
          pcVar13 = (char *)((int)pppppppuVar12 + uStack_b0);
          uStack_b0 = uStack_b0 + 1;
          *pcVar13 = "0123456789abcdef"[abStack_a8[iVar8] & 0xf];
          *(undefined1 *)((int)pppppppuVar12 + uVar9 + 1) = 0;
        }
        else {
          puStack_12c = (undefined4 *)((uint)puStack_12c & 0xffffff00);
          FUN_0040c520(&pppppppuStack_c0,uStack_b0,puStack_12c,
                       "0123456789abcdef"[abStack_a8[iVar8] & 0xf]);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x20);
      *extraout_ECX = 0;
      extraout_ECX[1] = 0;
      extraout_ECX[2] = 0;
      extraout_ECX[3] = 0;
      extraout_ECX[4] = 0;
      extraout_ECX[5] = 0;
      *extraout_ECX = pppppppuStack_c0;
      extraout_ECX[1] = uStack_bc;
      extraout_ECX[2] = uStack_b8;
      extraout_ECX[3] = uStack_b4;
      *(ulonglong *)(extraout_ECX + 4) = CONCAT44(uStack_ac,uStack_b0);
    }
    else {
      *extraout_ECX = 0;
      extraout_ECX[1] = 0;
      extraout_ECX[2] = 0;
      extraout_ECX[3] = 0;
      extraout_ECX[4] = 0;
      extraout_ECX[5] = 0xf;
      *(undefined1 *)extraout_ECX = 0;
    }
  }
  if (0xf < uStack_c4) {
    pppppppUVar14 = pppppppUStack_d8;
    if ((0xfff < uStack_c4 + 1) &&
       (pppppppUVar14 = (PUCHAR ******)pppppppUStack_d8[-1],
       (PUCHAR)0x1f < (PUCHAR)((int)pppppppUStack_d8 + (-4 - (int)pppppppUVar14)))) {
LAB_00426865:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0043c4c0(pppppppUVar14);
  }
  ExceptionList = pvStack_80;
}


//// FUNC_END


// ==== FUN_0042a700 (addr 0042a700, 298 addrs) ====
 idx=427 addr=0042a700 name=FUN_0042a700 size=298
//// CALLEES: FUN_0040bd60@0040bd60, FUN_0040c350@0040c350, FUN_0040dd70@0040dd70, FUN_0043c100@0043c100, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042a700(undefined4 param_1,undefined1 param_2)

{
  short sVar1;
  HWND hWnd;
  uint uVar2;
  short *psVar3;
  uint *lParam;
  uint local_200;
  uint uStack_1fc;
  uint uStack_1f8;
  uint uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00461210;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  FUN_0040dd70((undefined2 ****)&local_1e8,0xe0,0x470fc8,param_2);
  local_1f0 = 0;
  psVar3 = (short *)&local_1e8;
  uStack_1ec = 0;
  local_200 = 0;
  uStack_1fc = 0;
  uStack_1f8 = 0;
  uStack_1f4 = 0;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_0040c350(&local_200,&local_1e8,(int)psVar3 - ((int)&local_1e8 + 2) >> 1);
  local_14 = 0;
  if (DAT_0049f020 != (HWND)0x0) {
    lParam = (uint *)FUN_0043c100(0x18);
    uVar2 = local_200;
    local_200 = local_200 & 0xffff0000;
    *lParam = uVar2;
    lParam[1] = uStack_1fc;
    lParam[2] = uStack_1f8;
    lParam[3] = uStack_1f4;
    hWnd = DAT_0049f020;
    *(ulonglong *)(lParam + 4) = CONCAT44(uStack_1ec,local_1f0);
    local_1f0 = 0;
    uStack_1ec = 7;
    PostMessageW(hWnd,0x8002,0,(LPARAM)lParam);
  }
  FUN_0040bd60((int *)&local_200);
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0042ae70 (addr 0042ae70, 3165 addrs) ====
 idx=434 addr=0042ae70 name=FUN_0042ae70 size=3165
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, FUN_00404370@00404370, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040c960@0040c960, FUN_0040dd70@0040dd70, FUN_00414390@00414390, FUN_00414a80@00414a80, FUN_0041e5b0@0041e5b0, FUN_0042a840@0042a840, FUN_0042eaf0@0042eaf0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, SetFilePointerEx@EXTERNAL:000000b5, WinHttpCloseHandle@EXTERNAL:00000006, WinHttpOpenRequest@EXTERNAL:00000005, WinHttpQueryDataAvailable@EXTERNAL:0000000a, WinHttpQueryHeaders@EXTERNAL:00000001, WinHttpReadData@EXTERNAL:00000004, WinHttpReceiveResponse@EXTERNAL:00000002, WinHttpSendRequest@EXTERNAL:00000007, WriteFile@EXTERNAL:000000ac, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042ae70(uint *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  short sVar1;
  char *pcVar2;
  uint uVar3;
  code *pcVar4;
  LARGE_INTEGER liDistanceToMove;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  wchar_t *pwVar8;
  int iVar9;
  int iVar10;
  LPCWSTR lpFileName;
  LPVOID pvVar11;
  BOOL BVar12;
  uint uVar13;
  uint ***pppuVar14;
  uint ****ppppuVar15;
  undefined4 ****ppppuVar16;
  char *pcVar17;
  wchar_t *pwVar18;
  short *psVar19;
  uint *puVar20;
  uint *_Dst;
  uint *puVar21;
  bool bVar22;
  DWORD dwMoveMethod;
  undefined4 local_198;
  DWORD local_194;
  HANDLE local_190;
  DWORD local_18c;
  uint *local_188;
  uint local_184;
  int local_180;
  uint local_17c;
  uint local_178;
  uint *puStack_174;
  int local_170;
  uint ****local_16c;
  uint *local_168;
  uint local_164;
  LPVOID local_160 [5];
  uint local_14c;
  undefined4 ****local_148 [5];
  uint local_134;
  LPVOID local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint *puStack_124;
  uint *local_120;
  uint *local_11c;
  undefined4 ****local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int local_108;
  uint local_104;
  uint ****local_100;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  int local_f0;
  uint *puStack_ec;
  undefined4 local_e8;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_004612d2;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_170 = param_4;
  local_168 = param_3;
  uVar13 = *param_3;
  pcVar17 = (char *)(uVar13 + 0x18);
  pcVar2 = pcVar17;
  if (0xf < *(uint *)(uVar13 + 0x2c)) {
    pcVar2 = *(char **)pcVar17;
    pcVar17 = *(char **)pcVar17;
  }
  puStack_174 = param_1;
  FUN_0041e5b0(local_160,pcVar17,pcVar2 + *(int *)(uVar13 + 0x28));
  local_14 = 0;
  local_120 = (uint *)0x0;
  local_130 = (LPVOID)0x0;
  uStack_12c = 0;
  uStack_128 = 0;
  puStack_124 = (uint *)0x0;
  local_11c = (uint *)0x0;
  pwVar8 = L"/content/";
  do {
    pwVar18 = pwVar8;
    pwVar8 = pwVar18 + 1;
  } while (*pwVar18 != L'\0');
  FUN_0040c350(&local_130,(uint *)L"/content/",(int)(pwVar18 + -0x2388f2) >> 1);
  local_14._0_1_ = 1;
  FUN_0040c960(local_148,puStack_174,(uint *)&local_130,(uint *)local_160);
  local_14._0_1_ = 3;
  if ((uint *)0x7 < local_11c) {
    pvVar11 = local_130;
    if ((0xfff < (int)local_11c * 2 + 2U) &&
       (pvVar11 = *(LPVOID *)((int)local_130 + -4),
       0x1f < (uint)((int)local_130 + (-4 - (int)pvVar11)))) goto LAB_0042bac8;
    FUN_0043c4c0(pvVar11);
  }
  local_14._0_1_ = 4;
  if (7 < local_14c) {
    pvVar11 = local_160[0];
    if ((0xfff < local_14c * 2 + 2) &&
       (pvVar11 = *(LPVOID *)((int)local_160[0] + -4),
       0x1f < (uint)((int)local_160[0] + (-4 - (int)pvVar11)))) goto LAB_0042bac8;
    FUN_0043c4c0(pvVar11);
  }
  ppppuVar16 = local_148;
  if (7 < local_134) {
    ppppuVar16 = local_148[0];
  }
  iVar9 = WinHttpOpenRequest(param_2,&DAT_0046fc68,ppppuVar16,0,0,0,0x800000);
  uVar5 = s_request_0047109c._0_4_;
  local_180 = iVar9;
  if (iVar9 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 7;
    param_1[5] = 0xf;
    *param_1 = uVar5;
    *(undefined2 *)(param_1 + 1) = s_request_0047109c._4_2_;
    *(char *)((int)param_1 + 6) = s_request_0047109c[6];
    *(undefined1 *)((int)param_1 + 7) = 0;
  }
  else {
    local_104 = 7;
    local_108 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    local_118 = (undefined4 ****)0x0;
    local_14._0_1_ = 5;
    uVar13 = *(uint *)(local_170 + 0x10);
    local_164 = *(uint *)(local_170 + 0x14);
    if (uVar13 != 0 || local_164 != 0) {
      uVar3 = *(uint *)(local_170 + 8);
      local_164 = local_164 + *(int *)(local_170 + 0xc) + (uint)CARRY4(uVar13,uVar3) + -1 +
                  (uint)(uVar13 + uVar3 != 0);
      FUN_0040dd70((undefined2 ****)&local_e8,0x60,0x4710a4,(char)uVar3);
      psVar19 = (short *)&local_e8;
      do {
        sVar1 = *psVar19;
        psVar19 = psVar19 + 1;
      } while (sVar1 != 0);
      FUN_0040c240(&local_118,&local_e8,(uint *)((int)psVar19 - ((int)&local_e8 + 2) >> 1));
    }
    ppppuVar16 = (undefined4 ****)0x0;
    if ((local_108 != 0) && (ppppuVar16 = &local_118, 7 < local_104)) {
      ppppuVar16 = local_118;
    }
    dwMoveMethod = 0;
    iVar10 = WinHttpSendRequest(iVar9,ppppuVar16,-(uint)(local_108 != 0),0,0,0);
    if ((iVar10 == 0) || (iVar10 = WinHttpReceiveResponse(iVar9,0), iVar10 == 0)) {
      WinHttpCloseHandle(iVar9);
      uVar5 = s_network_004710d4._0_4_;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 7;
      param_1[5] = 0xf;
      *param_1 = uVar5;
      *(undefined2 *)(param_1 + 1) = s_network_004710d4._4_2_;
      *(char *)((int)param_1 + 6) = s_network_004710d4[6];
      *(undefined1 *)((int)param_1 + 7) = 0;
    }
    else {
      local_17c = 0;
      local_198 = 4;
      WinHttpQueryHeaders(iVar9,0x20000013,0,&local_17c,&local_198,0);
      if (*(int *)(local_170 + 0x10) == 0 && *(int *)(local_170 + 0x14) == 0) {
        if (local_17c != 200) goto LAB_0042b21e;
      }
      else if (local_17c != 0xce) {
LAB_0042b21e:
        WinHttpCloseHandle(iVar9);
        FUN_0042eaf0((uint *)&local_130,local_17c);
        local_14._0_1_ = 6;
        FUN_00414390(param_1,(uint *)"http ",(uint *)&local_130);
        if ((uint *)0xf < local_11c) {
          pvVar11 = local_130;
          if ((0xfff < (int)local_11c + 1U) &&
             (pvVar11 = *(LPVOID *)((int)local_130 + -4),
             0x1f < (uint)((int)local_130 + (-4 - (int)pvVar11)))) goto LAB_0042bac8;
          FUN_0043c4c0(pvVar11);
        }
        local_120 = (uint *)0x0;
        local_11c = (uint *)0xf;
        local_130 = (LPVOID)((uint)local_130 & 0xffffff00);
        goto LAB_0042ba0f;
      }
      lpFileName = (LPCWSTR)(local_168 + 7);
      if (7 < local_168[0xc]) {
        lpFileName = *(LPCWSTR *)lpFileName;
      }
      local_190 = CreateFileW(lpFileName,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0)
      ;
      if (local_190 == (HANDLE)0xffffffff) {
        WinHttpCloseHandle(iVar9);
        uVar5 = s_cannot_write_004710e4._8_4_;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0xc;
        uVar6 = s_cannot_write_004710e4._0_8_;
        param_1[5] = 0xf;
        *(undefined8 *)param_1 = uVar6;
        param_1[2] = uVar5;
        *(undefined1 *)(param_1 + 3) = 0;
      }
      else {
        liDistanceToMove.s.HighPart = 0;
        liDistanceToMove.s.LowPart = *(uint *)(local_170 + 0xc);
        BVar12 = SetFilePointerEx(local_190,liDistanceToMove,(PLARGE_INTEGER)0x0,dwMoveMethod);
        if (BVar12 == 0) {
          CloseHandle(local_190);
          WinHttpCloseHandle(iVar9);
          uVar13 = DAT_004710f4;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 4;
          param_1[5] = 0xf;
          *param_1 = uVar13;
          *(undefined1 *)(param_1 + 1) = 0;
        }
        else {
          local_f0 = 0;
          uStack_fc = 0;
          uStack_f8 = 0;
          uStack_f4 = 0;
          puStack_ec = (uint *)0xf;
          local_100 = (uint ****)0x0;
          local_14._0_1_ = 7;
          puStack_124 = (uint *)0x0;
          local_120 = (uint *)0x0;
          local_11c = (uint *)0x0;
          uVar13 = FUN_0043c100(0x40023);
          if (uVar13 == 0) goto LAB_0042bac8;
          _Dst = (uint *)(uVar13 + 0x23 & 0xffffffe0);
          _Dst[-1] = uVar13;
          local_11c = _Dst + 0x10000;
          local_168 = _Dst;
          puStack_124 = _Dst;
          _memset(_Dst,0,0x40000);
          local_120 = local_11c;
          local_14._0_1_ = 8;
          local_164 = 0;
          local_178 = 0;
          puStack_174 = (uint *)0x0;
          iVar9 = WinHttpQueryDataAvailable(local_180,&local_164);
          local_188 = puStack_174;
          local_184 = local_178;
          while (iVar9 != 0) {
            if (local_164 == 0) goto LAB_0042b4be;
            local_18c = 0;
            uVar13 = (int)local_11c - (int)_Dst;
            if (local_164 < (uint)((int)local_11c - (int)_Dst)) {
              uVar13 = local_164;
            }
            iVar9 = WinHttpReadData(local_180,_Dst,uVar13,&local_18c);
            if ((iVar9 == 0) || (local_18c == 0)) {
              puStack_174 = puStack_ec;
              if ((uint *)0x3 < puStack_ec) {
                local_f0 = 4;
                ppppuVar15 = (uint ****)&local_100;
                if ((uint *)0xf < puStack_ec) {
                  ppppuVar15 = local_100;
                }
                *ppppuVar15 = (uint ***)0x64616572;
                *(char *)(ppppuVar15 + 1) = '\0';
                goto LAB_0042b4be;
              }
              if ((uint *)(0x7fffffff - ((uint)puStack_ec >> 1)) < puStack_ec) {
                local_168 = (uint *)0x7fffffff;
                puVar20 = (uint *)0x80000023;
LAB_0042b76c:
                pppuVar14 = (uint ***)FUN_0043c100((SIZE_T)puVar20);
                if (pppuVar14 == (uint ***)0x0) goto LAB_0042bac8;
                local_16c = (uint ****)((int)pppuVar14 + 0x23U & 0xffffffe0);
                local_16c[-1] = pppuVar14;
              }
              else {
                puVar21 = (uint *)(((uint)puStack_ec >> 1) + (int)puStack_ec);
                local_168 = (uint *)0xf;
                if ((uint *)0xf < puVar21) {
                  local_168 = puVar21;
                }
                puVar21 = (uint *)((int)local_168 + 1);
                if (puVar21 == (uint *)0x0) {
                  local_16c = (uint ****)0x0;
                }
                else {
                  if ((uint *)0xfff < puVar21) {
                    puVar20 = local_168 + 9;
                    if (puVar21 < puVar20) goto LAB_0042b76c;
                    goto LAB_0042bacf;
                  }
                  local_16c = (uint ****)FUN_0043c100((SIZE_T)puVar21);
                }
              }
              puStack_ec = local_168;
              local_f0 = 4;
              *local_16c = DAT_004710fc;
              *(char *)(local_16c + 1) = '\0';
              if (puStack_174 < (uint *)0x10) {
LAB_0042b706:
                local_100 = local_16c;
                puStack_ec = local_168;
                goto LAB_0042b4be;
              }
              ppppuVar15 = local_100;
              if ((0xfff < (int)puStack_174 + 1U) &&
                 (ppppuVar15 = (uint ****)local_100[-1],
                 (char *)0x1f < (char *)((int)local_100 + (-4 - (int)ppppuVar15))))
              goto LAB_0042bac8;
              FUN_0043c4c0(ppppuVar15);
              local_100 = local_16c;
              goto LAB_0042b4be;
            }
            local_194 = 0;
            BVar12 = WriteFile(local_190,_Dst,local_18c,&local_194,(LPOVERLAPPED)0x0);
            if ((BVar12 == 0) || (local_194 != local_18c)) {
              puStack_174 = puStack_ec;
              if ((uint *)0x9 < puStack_ec) {
                local_f0 = 10;
                ppppuVar15 = (uint ****)&local_100;
                if ((uint *)0xf < puStack_ec) {
                  ppppuVar15 = local_100;
                }
                FUN_0043ddf0((uint *)ppppuVar15,(uint *)"disk full?",10);
                *(undefined1 *)((int)ppppuVar15 + 10) = 0;
                _Dst = local_168;
                goto LAB_0042b4be;
              }
              if ((uint *)(0x7fffffff - ((uint)puStack_ec >> 1)) < puStack_ec) {
                local_168 = (uint *)0x7fffffff;
                puVar20 = (uint *)0x80000023;
LAB_0042b656:
                pppuVar14 = (uint ***)FUN_0043c100((SIZE_T)puVar20);
                if (pppuVar14 == (uint ***)0x0) goto LAB_0042bac8;
                local_16c = (uint ****)((int)pppuVar14 + 0x23U & 0xffffffe0);
                local_16c[-1] = pppuVar14;
              }
              else {
                puVar21 = (uint *)(((uint)puStack_ec >> 1) + (int)puStack_ec);
                local_168 = (uint *)0xf;
                if ((uint *)0xf < puVar21) {
                  local_168 = puVar21;
                }
                puVar21 = (uint *)((int)local_168 + 1);
                if (puVar21 == (uint *)0x0) {
                  local_16c = (uint ****)0x0;
                }
                else {
                  if ((uint *)0xfff < puVar21) {
                    puVar20 = local_168 + 9;
                    if (puVar21 < puVar20) goto LAB_0042b656;
                    goto LAB_0042bacf;
                  }
                  local_16c = (uint ****)FUN_0043c100((SIZE_T)puVar21);
                }
              }
              uVar7 = s_disk_full__00471104._8_2_;
              puStack_ec = local_168;
              local_f0 = 10;
              *(undefined8 *)local_16c = s_disk_full__00471104._0_8_;
              *(undefined2 *)(local_16c + 2) = uVar7;
              *(char *)((int)local_16c + 10) = '\0';
              if (puStack_174 < (uint *)0x10) goto LAB_0042b706;
              ppppuVar15 = local_100;
              if ((0xfff < (int)puStack_174 + 1U) &&
                 (ppppuVar15 = (uint ****)local_100[-1],
                 (char *)0x1f < (char *)((int)local_100 + (-4 - (int)ppppuVar15))))
              goto LAB_0042bac8;
              FUN_0043c4c0(ppppuVar15);
              local_100 = local_16c;
              goto LAB_0042b4be;
            }
            bVar22 = CARRY4(local_184,local_18c);
            local_184 = local_184 + local_18c;
            local_188 = (uint *)((int)local_188 + (uint)bVar22);
            FUN_0042a840(local_18c,0);
            local_164 = 0;
            iVar9 = WinHttpQueryDataAvailable(local_180,&local_164);
          }
          FUN_00414a80(&local_100,(uint *)&DAT_004710fc,4);
LAB_0042b4be:
          CloseHandle(local_190);
          WinHttpCloseHandle(local_180);
          ppppuVar15 = local_100;
          uVar5 = s_short_segment_00471110._8_4_;
          if (local_f0 == 0) {
            if ((*(uint *)(local_170 + 0x10) == 0 && *(uint **)(local_170 + 0x14) == (uint *)0x0) ||
               ((local_184 == *(uint *)(local_170 + 0x10) &&
                (local_188 == *(uint **)(local_170 + 0x14))))) {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = 0;
              param_1[5] = 0xf;
              *(undefined1 *)param_1 = 0;
              puVar21 = _Dst;
              if ((0xfff < (uint)((int)local_11c - (int)_Dst)) &&
                 (puVar21 = (uint *)_Dst[-1], 0x1f < (uint)((int)_Dst + (-4 - (int)puVar21))))
              goto LAB_0042bac8;
              FUN_0043c4c0(puVar21);
              if ((uint *)0xf < puStack_ec) {
                ppppuVar15 = local_100;
                if ((0xfff < (int)puStack_ec + 1U) &&
                   (ppppuVar15 = (uint ****)local_100[-1],
                   (char *)0x1f < (char *)((int)local_100 + (-4 - (int)ppppuVar15))))
                goto LAB_0042bac8;
                FUN_0043c4c0(ppppuVar15);
                local_f0 = 0;
                puStack_ec = (uint *)0xf;
                local_100 = (uint ****)((uint)local_100 & 0xffffff00);
                goto LAB_0042ba0f;
              }
            }
            else {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = 0xd;
              uVar6 = s_short_segment_00471110._0_8_;
              param_1[5] = 0xf;
              *(undefined8 *)param_1 = uVar6;
              param_1[2] = uVar5;
              *(char *)(param_1 + 3) = s_short_segment_00471110[0xc];
              *(undefined1 *)((int)param_1 + 0xd) = 0;
              puVar21 = _Dst;
              if ((0xfff < (uint)((int)local_11c - (int)_Dst)) &&
                 (puVar21 = (uint *)_Dst[-1], 0x1f < (uint)((int)_Dst + (-4 - (int)puVar21))))
              goto LAB_0042bac8;
              FUN_0043c4c0(puVar21);
              if ((uint *)0xf < puStack_ec) {
                ppppuVar15 = local_100;
                if ((0xfff < (int)puStack_ec + 1U) &&
                   (ppppuVar15 = (uint ****)local_100[-1],
                   (char *)0x1f < (char *)((int)local_100 + (-4 - (int)ppppuVar15))))
                goto LAB_0042bac8;
                FUN_0043c4c0(ppppuVar15);
                local_f0 = 0;
                puStack_ec = (uint *)0xf;
                local_100 = (uint ****)((uint)local_100 & 0xffffff00);
                goto LAB_0042ba0f;
              }
            }
          }
          else {
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            param_1[4] = 0;
            param_1[5] = 0;
            local_100 = (uint ****)((uint)local_100 & 0xffffff00);
            *param_1 = (uint)ppppuVar15;
            param_1[1] = uStack_fc;
            param_1[2] = uStack_f8;
            param_1[3] = uStack_f4;
            *(ulonglong *)(param_1 + 4) = CONCAT44(puStack_ec,local_f0);
            local_f0 = 0;
            puStack_ec = (uint *)0xf;
            puVar21 = _Dst;
            if ((0xfff < (uint)((int)local_11c - (int)_Dst)) &&
               (puVar21 = (uint *)_Dst[-1], 0x1f < (uint)((int)_Dst + (-4 - (int)puVar21))))
            goto LAB_0042bac8;
            FUN_0043c4c0(puVar21);
            if ((uint *)0xf < puStack_ec) {
              ppppuVar15 = local_100;
              if ((0xfff < (int)puStack_ec + 1U) &&
                 (ppppuVar15 = (uint ****)local_100[-1],
                 (char *)0x1f < (char *)((int)local_100 + (-4 - (int)ppppuVar15))))
              goto LAB_0042bac8;
              FUN_0043c4c0(ppppuVar15);
            }
          }
          local_f0 = 0;
          puStack_ec = (uint *)0xf;
          local_100 = (uint ****)((uint)local_100 & 0xffffff00);
        }
      }
    }
LAB_0042ba0f:
    if (7 < local_104) {
      ppppuVar16 = local_118;
      if ((0xfff < local_104 * 2 + 2) &&
         (ppppuVar16 = (undefined4 ****)local_118[-1],
         0x1f < (uint)((int)local_118 + (-4 - (int)ppppuVar16)))) goto LAB_0042bac8;
      FUN_0043c4c0(ppppuVar16);
    }
    local_108 = 0;
    local_104 = 7;
    local_118 = (undefined4 ****)((uint)local_118 & 0xffff0000);
  }
  if (7 < local_134) {
    ppppuVar16 = local_148[0];
    if ((0xfff < local_134 * 2 + 2) &&
       (ppppuVar16 = (undefined4 ****)local_148[0][-1],
       0x1f < (uint)((int)local_148[0] + (-4 - (int)ppppuVar16)))) {
LAB_0042bac8:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)();
LAB_0042bacf:
                    /* WARNING: Subroutine does not return */
      FUN_00404370();
    }
    FUN_0043c4c0(ppppuVar16);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0042bae0 (addr 0042bae0, 996 addrs) ====
 idx=435 addr=0042bae0 name=FUN_0042bae0 size=996
//// CALLEES: BCryptCloseAlgorithmProvider@EXTERNAL:00000048, BCryptDestroyHash@EXTERNAL:0000004c, BCryptHashData@EXTERNAL:0000004b, CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, DeleteFileW@EXTERNAL:0000008d, FUN_0042aa20@0042aa20, FUN_0042aae0@0042aae0, FUN_0042adf0@0042adf0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, MoveFileExW@EXTERNAL:000000b3, ReadFile@EXTERNAL:000000a9, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042bae0(undefined8 *param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  HANDLE hObject;
  int iVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  LPCWSTR pWVar10;
  BOOL BVar11;
  LPCWSTR lpExistingFileName;
  LPCWSTR lpFileName;
  PUCHAR pbInput;
  PUCHAR pUVar12;
  BCRYPT_ALG_HANDLE local_60;
  BCRYPT_HASH_HANDLE pvStack_5c;
  LPVOID pvStack_58;
  undefined4 uStack_54;
  int local_50;
  HANDLE local_4c;
  DWORD local_48;
  undefined8 *local_44;
  char local_3d;
  LPVOID local_3c [5];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  LPVOID local_14;
  
  puStack_20 = (undefined1 *)(local_3c + 0xe);
  local_14 = (LPVOID)0xffffffff;
  puStack_18 = &DAT_00461315;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_3c + 0xb);
  ExceptionList = &local_1c;
  pWVar10 = (LPCWSTR)(param_2 + 7);
  if (7 < (uint)param_2[0xc]) {
    pWVar10 = (LPCWSTR)param_2[7];
  }
  local_44 = param_1;
  hObject = CreateFileW(pWVar10,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  uVar2 = s_reopen_00471120._0_4_;
  if (hObject == (HANDLE)0xffffffff) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 2) = 6;
    *(undefined4 *)((int)param_1 + 0x14) = 0xf;
    *(undefined4 *)param_1 = uVar2;
    *(undefined2 *)((int)param_1 + 4) = s_reopen_00471120._4_2_;
    *(undefined1 *)((int)param_1 + 6) = 0;
  }
  else {
    local_60 = (BCRYPT_ALG_HANDLE)0x0;
    pvStack_5c = (BCRYPT_HASH_HANDLE)0x0;
    pvStack_58 = (LPVOID)0x0;
    uStack_54 = 0;
    local_50 = 0;
    local_14 = (LPVOID)0x0;
    local_4c = hObject;
    bVar5 = FUN_0042aa20(&local_60);
    if (bVar5) {
      iVar6 = FUN_0043c100(0x100023);
      if (iVar6 == 0) goto LAB_0042bec3;
      pbInput = (PUCHAR)(iVar6 + 0x23U & 0xffffffe0);
      *(int *)(pbInput + -4) = iVar6;
      _memset(pbInput,0,0x100000);
      local_44 = (undefined8 *)0x100000;
      local_14 = (LPVOID)CONCAT31(local_14._1_3_,1);
      local_48 = 0;
      iVar6 = ReadFile(local_4c,pbInput,0x100000,&local_48,(LPOVERLAPPED)0x0);
      while (iVar6 != 0) {
        if (local_48 == 0) {
          CloseHandle(local_4c);
          iVar6 = *param_2;
          puVar8 = (undefined4 *)FUN_0042aae0(&local_60,(int *)local_3c);
          uVar9 = FUN_0042adf0(puVar8,(undefined4 *)(iVar6 + 0x18));
          local_3d = (char)uVar9;
          if (0xf < local_28) {
            pvVar7 = local_3c[0];
            if ((0xfff < local_28 + 1) &&
               (pvVar7 = *(LPVOID *)((int)local_3c[0] + -4),
               0x1f < (uint)((int)local_3c[0] + (-4 - (int)pvVar7)))) goto LAB_0042bec3;
            FUN_0043c4c0(pvVar7);
          }
          if (local_3d == '\0') {
            pWVar10 = (LPCWSTR)(param_2 + 7);
            if (7 < (uint)param_2[0xc]) {
              pWVar10 = *(LPCWSTR *)pWVar10;
            }
            DeleteFileW(pWVar10);
            uVar2 = s_hash_mismatch_0047113c._8_4_;
            *(undefined4 *)param_1 = 0;
            *(undefined4 *)((int)param_1 + 4) = 0;
            *(undefined4 *)(param_1 + 1) = 0;
            *(undefined4 *)((int)param_1 + 0xc) = 0;
            *(undefined4 *)(param_1 + 2) = 0xd;
            uVar3 = s_hash_mismatch_0047113c._0_8_;
            *(undefined4 *)((int)param_1 + 0x14) = 0xf;
            *param_1 = uVar3;
            *(undefined4 *)(param_1 + 1) = uVar2;
            *(char *)((int)param_1 + 0xc) = s_hash_mismatch_0047113c[0xc];
            *(undefined1 *)((int)param_1 + 0xd) = 0;
          }
          else {
            pWVar10 = (LPCWSTR)(param_2 + 1);
            if (7 < (uint)param_2[6]) {
              pWVar10 = *(LPCWSTR *)pWVar10;
            }
            lpFileName = (LPCWSTR)(param_2 + 7);
            lpExistingFileName = lpFileName;
            if (7 < (uint)param_2[0xc]) {
              lpExistingFileName = *(LPCWSTR *)lpFileName;
            }
            BVar11 = MoveFileExW(lpExistingFileName,pWVar10,1);
            if (BVar11 == 0) {
              if (7 < (uint)param_2[0xc]) {
                lpFileName = *(LPCWSTR *)lpFileName;
              }
              DeleteFileW(lpFileName);
              uVar2 = s_replace_failed_0047114c._8_4_;
              *(undefined4 *)param_1 = 0;
              *(undefined4 *)((int)param_1 + 4) = 0;
              *(undefined4 *)(param_1 + 1) = 0;
              *(undefined4 *)((int)param_1 + 0xc) = 0;
              *(undefined4 *)(param_1 + 2) = 0xe;
              uVar3 = s_replace_failed_0047114c._0_8_;
              *(undefined4 *)((int)param_1 + 0x14) = 0xf;
              *param_1 = uVar3;
              *(undefined4 *)(param_1 + 1) = uVar2;
              *(undefined2 *)((int)param_1 + 0xc) = s_replace_failed_0047114c._12_2_;
              *(undefined1 *)((int)param_1 + 0xe) = 0;
            }
            else {
              *(undefined4 *)param_1 = 0;
              *(undefined4 *)((int)param_1 + 4) = 0;
              *(undefined4 *)(param_1 + 1) = 0;
              *(undefined4 *)((int)param_1 + 0xc) = 0;
              *(undefined4 *)(param_1 + 2) = 0;
              *(undefined4 *)((int)param_1 + 0x14) = 0xf;
              *(undefined1 *)param_1 = 0;
            }
          }
          goto LAB_0042bcf3;
        }
        if (pvStack_5c != (BCRYPT_HASH_HANDLE)0x0) {
          BCryptHashData(pvStack_5c,pbInput,local_48,0);
        }
        local_48 = 0;
        iVar6 = ReadFile(local_4c,pbInput,0x100000,&local_48,(LPOVERLAPPED)0x0);
      }
      CloseHandle(local_4c);
      uVar2 = s_reread_00471134._0_4_;
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((int)param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 2) = 6;
      *(undefined4 *)((int)param_1 + 0x14) = 0xf;
      *(undefined4 *)param_1 = uVar2;
      *(undefined2 *)((int)param_1 + 4) = s_reread_00471134._4_2_;
      *(undefined1 *)((int)param_1 + 6) = 0;
LAB_0042bcf3:
      pUVar12 = pbInput;
      if (((undefined8 *)0xfff < local_44) &&
         (pUVar12 = *(PUCHAR *)(pbInput + -4), (PUCHAR)0x1f < pbInput + (-4 - (int)pUVar12)))
      goto LAB_0042bec3;
      FUN_0043c4c0(pUVar12);
    }
    else {
      CloseHandle(hObject);
      cVar4 = s_hash_init_00471128[8];
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((int)param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 2) = 9;
      uVar3 = s_hash_init_00471128._0_8_;
      *(undefined4 *)((int)param_1 + 0x14) = 0xf;
      *param_1 = uVar3;
      *(char *)(param_1 + 1) = cVar4;
      *(undefined1 *)((int)param_1 + 9) = 0;
    }
    if (pvStack_5c != (BCRYPT_HASH_HANDLE)0x0) {
      BCryptDestroyHash(pvStack_5c);
    }
    if (local_60 != (BCRYPT_ALG_HANDLE)0x0) {
      BCryptCloseAlgorithmProvider(local_60,0);
    }
    if (pvStack_58 != (LPVOID)0x0) {
      pvVar7 = pvStack_58;
      if ((0xfff < (uint)(local_50 - (int)pvStack_58)) &&
         (pvVar7 = *(LPVOID *)((int)pvStack_58 + -4),
         0x1f < (uint)((int)pvStack_58 + (-4 - (int)pvVar7)))) {
LAB_0042bec3:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0043c4c0(pvVar7);
    }
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0042bed0 (addr 0042bed0, 2256 addrs) ====
 idx=436 addr=0042bed0 name=FUN_0042bed0 size=2256
//// CALLEES: BCryptCloseAlgorithmProvider@EXTERNAL:00000048, BCryptDestroyHash@EXTERNAL:0000004c, BCryptHashData@EXTERNAL:0000004b, CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, DeleteFileW@EXTERNAL:0000008d, FUN_0040bab0@0040bab0, FUN_0040bdc0@0040bdc0, FUN_0040c240@0040c240, FUN_004297b0@004297b0, FUN_0042aa20@0042aa20, FUN_0042aae0@0042aae0, FUN_0042ad10@0042ad10, FUN_0042adf0@0042adf0, FUN_0042ae70@0042ae70, FUN_0042c7b0@0042c7b0, FUN_0042c900@0042c900, FUN_0042ca40@0042ca40, FUN_0042cb90@0042cb90, FUN_0042cd20@0042cd20, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, ReadFile@EXTERNAL:000000a9, Sleep@EXTERNAL:00000084, WinHttpCloseHandle@EXTERNAL:00000006, WinHttpConnect@EXTERNAL:00000009, WinHttpOpen@EXTERNAL:00000003, WinHttpSetTimeouts@EXTERNAL:00000008, __security_check_cookie@0043c0f0, _memset@0043dc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042bed0(uint param_1,LPCWSTR param_2,undefined4 *param_3)

{
  code *pcVar1;
  LPVOID *ppvVar2;
  LPCWSTR pWVar3;
  HANDLE hObject;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  LPVOID pvVar8;
  PUCHAR pbInput;
  LPCWSTR pWVar9;
  LPVOID local_130;
  LPVOID pvStack_12c;
  LPVOID pvStack_128;
  LPVOID pvStack_124;
  undefined8 local_120;
  BCRYPT_ALG_HANDLE local_118;
  BCRYPT_HASH_HANDLE pvStack_114;
  LPVOID pvStack_110;
  undefined4 uStack_10c;
  int local_108;
  uint local_104;
  uint local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  LPCWSTR local_a8;
  undefined4 *local_a4;
  HANDLE local_a0;
  DWORD local_9c;
  char local_95;
  uint local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  LPVOID local_58 [5];
  uint local_44;
  LPVOID local_40 [2];
  undefined8 local_38;
  undefined8 local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  LPVOID local_14;
  
  puStack_20 = (undefined1 *)(local_40 + 0xf);
  local_14 = (LPVOID)0xffffffff;
  puStack_18 = &DAT_00461366;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_40 + 0xc);
  ExceptionList = &local_1c;
  local_a4 = param_3;
  local_104 = 0;
  param_3[4] = 0;
  puVar6 = param_3;
  if (7 < (uint)param_3[5]) {
    puVar6 = (undefined4 *)*param_3;
  }
  *(undefined2 *)puVar6 = 0;
  local_100 = param_1;
  local_9c = WinHttpOpen(L"NLRPLauncher/0.11",0,0,0,0,local_24);
  if (local_9c == 0) {
    ppvVar2 = (LPVOID *)FUN_0042c7b0(local_40);
  }
  else {
    WinHttpSetTimeouts(local_9c,15000,15000,60000,120000);
    local_a0 = (HANDLE)WinHttpConnect(local_9c,L"cdn.newliferp.online",0x1bb,0);
    if (local_a0 != (HANDLE)0x0) {
      local_80 = 0;
      local_7c = 7;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      local_90 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      local_68 = 0;
      local_64 = 7;
      local_78 = 0;
      local_60 = 0;
      local_5c = 0;
      local_14 = (LPVOID)0x0;
      pWVar9 = param_2 + 10;
      local_94 = local_100;
      local_a8 = pWVar9;
      if ((LPCWSTR)&local_90 != param_2) {
        pWVar3 = param_2;
        if (7 < *(uint *)pWVar9) {
          pWVar3 = *(LPCWSTR *)param_2;
        }
        FUN_0040c240(&local_90,(uint *)pWVar3,*(uint **)(param_2 + 8));
      }
      if ((LPCWSTR)&local_78 != param_2) {
        pWVar3 = param_2;
        if (7 < *(uint *)(param_2 + 10)) {
          pWVar3 = *(LPCWSTR *)param_2;
        }
        FUN_0040c240(&local_78,(uint *)pWVar3,*(uint **)(param_2 + 8));
      }
      FUN_0042ad10((uint *)param_2);
      pWVar3 = param_2;
      if (7 < *(uint *)pWVar9) {
        pWVar3 = *(LPCWSTR *)param_2;
      }
      hObject = CreateFileW(pWVar3,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
      if (hObject == (HANDLE)0xffffffff) {
        WinHttpCloseHandle(local_a0);
        WinHttpCloseHandle(local_9c);
        local_e8 = 0xce00e6;
        local_e4 = &DAT_004b00e8;
        local_e0 = 0xb500fd;
        local_dc = 0x4400ff;
        local_d8 = 0xa900f9;
        local_d4 = 0x4d00f2;
        local_d0 = 0x8900e8;
        local_cc = 0x63001c;
        local_c8 = 0x990001;
        local_c4 = 0x770008;
        local_c0 = 0x95001c;
        local_bc = 0x3a0005;
        local_b8 = 0xbc0029;
        local_b4 = 0x6f007b;
        local_b0 = 0xab5293d0;
        FUN_004297b0(local_40,(int)&local_e8);
        FUN_0040bdc0(local_a4,(int *)local_40);
        if (7 < local_30._4_4_) {
          pvVar8 = local_40[0];
          if ((0xfff < local_30._4_4_ * 2 + 2) &&
             (pvVar8 = *(LPVOID *)((int)local_40[0] + -4),
             0x1f < (uint)((int)local_40[0] + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
          FUN_0043c4c0(pvVar8);
        }
        local_95 = '\0';
        goto LAB_0042c770;
      }
      CloseHandle(hObject);
      pvStack_12c = (LPVOID)0x0;
      pvStack_128 = (LPVOID)0x0;
      pvStack_124 = (LPVOID)0x0;
      local_120 = 0xf00000000;
      local_130 = (LPVOID)0x0;
      local_14 = (LPVOID)CONCAT31(local_14._1_3_,1);
      local_fc = 0;
      do {
        local_40[0] = (LPVOID)0x0;
        local_38 = 0;
        local_30 = 0;
        ppvVar2 = (LPVOID *)FUN_0042ae70((uint *)local_58,local_a0,&local_94,(int)local_40);
        if (&local_130 != ppvVar2) {
          if (0xf < local_120._4_4_) {
            pvVar8 = local_130;
            if ((0xfff < local_120._4_4_ + 1) &&
               (pvVar8 = *(LPVOID *)((int)local_130 + -4),
               0x1f < (uint)((int)local_130 + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
            FUN_0043c4c0(pvVar8);
          }
          local_130 = *ppvVar2;
          pvStack_12c = ppvVar2[1];
          pvStack_128 = ppvVar2[2];
          pvStack_124 = ppvVar2[3];
          local_120 = *(undefined8 *)(ppvVar2 + 4);
          ppvVar2[4] = (LPVOID)0x0;
          ppvVar2[5] = (LPVOID)0xf;
          *(undefined1 *)ppvVar2 = 0;
        }
        if (0xf < local_44) {
          pvVar8 = local_58[0];
          if ((0xfff < local_44 + 1) &&
             (pvVar8 = *(LPVOID *)((int)local_58[0] + -4),
             0x1f < (uint)((int)local_58[0] + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
          FUN_0043c4c0(pvVar8);
        }
        iVar5 = local_fc;
        if ((int)local_120 == 0) break;
        Sleep(local_fc * 500 + 500);
        local_fc = iVar5 + 1;
      } while (local_fc < 3);
      WinHttpCloseHandle(local_a0);
      WinHttpCloseHandle(local_9c);
      pWVar9 = local_a8;
      if ((int)local_120 == 0) {
        pWVar3 = param_2;
        if (7 < *(uint *)local_a8) {
          pWVar3 = *(LPCWSTR *)param_2;
        }
        local_a0 = CreateFileW(pWVar3,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,
                               (HANDLE)0x0);
        if (local_a0 == (HANDLE)0xffffffff) {
          piVar4 = FUN_0042ca40(local_58);
          goto LAB_0042c451;
        }
        local_108 = 0;
        local_118 = (BCRYPT_ALG_HANDLE)0x0;
        pvStack_114 = (BCRYPT_HASH_HANDLE)0x0;
        pvStack_110 = (LPVOID)0x0;
        uStack_10c = 0;
        local_14 = (LPVOID)CONCAT31(local_14._1_3_,2);
        local_95 = FUN_0042aa20(&local_118);
        if ((bool)local_95) {
          iVar5 = FUN_0043c100(0x100023);
          if (iVar5 == 0) goto LAB_0042c79f;
          pbInput = (PUCHAR)(iVar5 + 0x23U & 0xffffffe0);
          *(int *)(pbInput + -4) = iVar5;
          _memset(pbInput,0,0x100000);
          local_9c = 0;
          iVar5 = ReadFile(local_a0,pbInput,0x100000,&local_9c,(LPOVERLAPPED)0x0);
          while (iVar5 != 0) {
            if (local_9c == 0) goto LAB_0042c583;
            if (pvStack_114 != (BCRYPT_HASH_HANDLE)0x0) {
              BCryptHashData(pvStack_114,pbInput,local_9c,0);
            }
            local_9c = 0;
            iVar5 = ReadFile(local_a0,pbInput,0x100000,&local_9c,(LPOVERLAPPED)0x0);
          }
          local_95 = '\0';
LAB_0042c583:
          if ((PUCHAR)0x1f < pbInput + (-4 - (int)*(LPVOID *)(pbInput + -4))) goto LAB_0042c79f;
          FUN_0043c4c0(*(LPVOID *)(pbInput + -4));
          pWVar9 = local_a8;
        }
        CloseHandle(local_a0);
        if (local_95 == '\0') {
LAB_0042c5f1:
          local_95 = '\x01';
        }
        else {
          puVar6 = (undefined4 *)FUN_0042aae0(&local_118,(int *)local_58);
          local_104 = 1;
          uVar7 = FUN_0042adf0(puVar6,(undefined4 *)(local_100 + 0x18));
          local_95 = '\0';
          if ((char)uVar7 == '\0') goto LAB_0042c5f1;
        }
        if (((local_104 & 1) != 0) && (0xf < local_44)) {
          pvVar8 = local_58[0];
          if ((0xfff < local_44 + 1) &&
             (pvVar8 = *(LPVOID *)((int)local_58[0] + -4),
             0x1f < (uint)((int)local_58[0] + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
          FUN_0043c4c0(pvVar8);
        }
        if (local_95 == '\0') {
          local_95 = '\x01';
        }
        else {
          if (7 < *(uint *)pWVar9) {
            param_2 = *(LPCWSTR *)param_2;
          }
          DeleteFileW(param_2);
          piVar4 = FUN_0042cb90(local_58);
          FUN_0040bdc0(local_a4,piVar4);
          if (7 < local_44) {
            pvVar8 = local_58[0];
            if ((0xfff < local_44 * 2 + 2) &&
               (pvVar8 = *(LPVOID *)((int)local_58[0] + -4),
               0x1f < (uint)((int)local_58[0] + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
            FUN_0043c4c0(pvVar8);
          }
          local_95 = '\0';
        }
        if (pvStack_114 != (BCRYPT_HASH_HANDLE)0x0) {
          BCryptDestroyHash(pvStack_114);
        }
        if (local_118 != (BCRYPT_ALG_HANDLE)0x0) {
          BCryptCloseAlgorithmProvider(local_118,0);
        }
        if (pvStack_110 != (LPVOID)0x0) {
          pvVar8 = pvStack_110;
          if ((0xfff < (uint)(local_108 - (int)pvStack_110)) &&
             (pvVar8 = *(LPVOID *)((int)pvStack_110 + -4),
             0x1f < (uint)((int)pvStack_110 + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
          FUN_0043c4c0(pvVar8);
          pvStack_110 = (LPVOID)0x0;
          uStack_10c = 0;
          local_108 = 0;
        }
      }
      else {
        if (7 < *(uint *)local_a8) {
          param_2 = *(LPCWSTR *)param_2;
        }
        DeleteFileW(param_2);
        piVar4 = FUN_0042c900(local_58);
LAB_0042c451:
        FUN_0040bdc0(local_a4,piVar4);
        if (7 < local_44) {
          pvVar8 = local_58[0];
          if ((0xfff < local_44 * 2 + 2) &&
             (pvVar8 = *(LPVOID *)((int)local_58[0] + -4),
             0x1f < (uint)((int)local_58[0] + (-4 - (int)pvVar8)))) goto LAB_0042c79f;
          FUN_0043c4c0(pvVar8);
        }
        local_95 = '\0';
      }
      if (local_120._4_4_ < 0x10) {
LAB_0042c770:
        FUN_0042cd20((int)&local_94);
        ExceptionList = local_1c;
      }
      pvVar8 = local_130;
      if ((local_120._4_4_ + 1 < 0x1000) ||
         (pvVar8 = *(LPVOID *)((int)local_130 + -4),
         (uint)((int)local_130 + (-4 - (int)pvVar8)) < 0x20)) {
        FUN_0043c4c0(pvVar8);
        goto LAB_0042c770;
      }
      goto LAB_0042c79f;
    }
    WinHttpCloseHandle(local_9c);
    local_f8 = 0xee0076;
    local_f4 = 0xc10033;
    local_f0 = 0x95006d;
    local_ec = 0xce0024;
    local_e8 = 0x890069;
    local_e4 = (undefined *)0xd0002c;
    local_e0 = 0xbe0070;
    local_dc = 0xe900ca;
    local_d8 = 0xb90091;
    local_d4 = 0xfd00d3;
    local_d0 = 0xb5008c;
    local_cc = 0xb000de;
    local_c8 = 0x9c00b9;
    local_c4 = 0x9600ae;
    local_c0 = 0x9f00a4;
    local_bc = 0x9c00e4;
    local_b8 = 0xcf00a7;
    local_b4 = 0xe6;
    local_b0 = 0x54fcc635;
    FUN_0040bab0(local_40,(int)&local_f8);
    ppvVar2 = local_40;
  }
  FUN_0040bdc0(param_3,(int *)ppvVar2);
  if (7 < local_30._4_4_) {
    pvVar8 = local_40[0];
    if ((0xfff < local_30._4_4_ * 2 + 2) &&
       (pvVar8 = *(LPVOID *)((int)local_40[0] + -4),
       0x1f < (uint)((int)local_40[0] + (-4 - (int)pvVar8)))) {
LAB_0042c79f:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0043c4c0(pvVar8);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0042cdc0 (addr 0042cdc0, 748 addrs) ====
 idx=442 addr=0042cdc0 name=FUN_0042cdc0 size=748
//// CALLEES: FUN_0040d0a0@0040d0a0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, WinHttpCloseHandle@EXTERNAL:00000006, WinHttpConnect@EXTERNAL:00000009, WinHttpOpen@EXTERNAL:00000003, WinHttpOpenRequest@EXTERNAL:00000005, WinHttpQueryDataAvailable@EXTERNAL:0000000a, WinHttpQueryHeaders@EXTERNAL:00000001, WinHttpReadData@EXTERNAL:00000004, WinHttpReceiveResponse@EXTERNAL:00000002, WinHttpSendRequest@EXTERNAL:00000007, WinHttpSetTimeouts@EXTERNAL:00000008, _memset@0043dc90

uint __fastcall FUN_0042cdc0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *_Dst;
  uint *puVar7;
  uint *puVar8;
  code *pcVar9;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  uint *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0046146d;
  local_10 = ExceptionList;
  uVar1 = DAT_0047a100 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  param_2[4] = 0;
  puVar6 = param_2;
  if (0xf < (uint)param_2[5]) {
    puVar6 = (undefined4 *)*param_2;
  }
  *(undefined1 *)puVar6 = 0;
  iVar2 = WinHttpOpen(L"NLRPLauncher/0.11",0,0,0,0,uVar1);
  uVar1 = 0;
  if (iVar2 == 0) goto LAB_0042ce58;
  WinHttpSetTimeouts(iVar2,15000,15000,30000,60000);
  iVar3 = WinHttpConnect(iVar2,L"cdn.newliferp.online",0x1bb,0);
  if (iVar3 == 0) {
    uVar1 = WinHttpCloseHandle(iVar2);
    goto LAB_0042ce58;
  }
  local_11 = '\0';
  iVar4 = WinHttpOpenRequest(iVar3,&DAT_0046fc68,param_1,0,0,0,0x800000);
  pcVar9 = WinHttpCloseHandle_exref;
  local_28 = iVar4;
  if (iVar4 == 0) {
LAB_0042d051:
    (*pcVar9)(iVar3);
    uVar1 = (*pcVar9)(iVar2);
    if (local_11 == '\0') {
      param_2[4] = 0;
      if (0xf < (uint)param_2[5]) {
        param_2 = (undefined4 *)*param_2;
      }
      *(undefined1 *)param_2 = 0;
      ExceptionList = local_10;
      return uVar1 & 0xffffff00;
    }
  }
  else {
    iVar5 = WinHttpSendRequest(iVar4,0,0,0,0,0,0);
    if (iVar5 == 0) {
LAB_0042d04e:
      (*pcVar9)(iVar4);
      goto LAB_0042d051;
    }
    iVar5 = WinHttpReceiveResponse(iVar4,0);
    if (iVar5 == 0) goto LAB_0042d04e;
    local_1c = 0;
    local_2c = 4;
    WinHttpQueryHeaders(iVar4,0x20000013,0,&local_1c,&local_2c,0);
    if (local_1c != 200) goto LAB_0042d04e;
    local_11 = '\x01';
    uVar1 = FUN_0043c100(0x10023);
    if (uVar1 != 0) {
      _Dst = (uint *)(uVar1 + 0x23 & 0xffffffe0);
      _Dst[-1] = uVar1;
      local_24 = _Dst;
      _memset(_Dst,0,0x10000);
      local_8 = 0;
      local_18 = 0;
      iVar5 = WinHttpQueryDataAvailable(iVar4,&local_18);
      puVar7 = _Dst;
      while (iVar5 != 0) {
        if (local_18 == 0) goto LAB_0042d01c;
        uVar1 = (int)_Dst + (0x10000 - (int)puVar7);
        local_20 = 0;
        if (local_18 < uVar1) {
          uVar1 = local_18;
        }
        iVar4 = WinHttpReadData(iVar4,puVar7,uVar1,&local_20);
        uVar1 = local_20;
        if (iVar4 == 0) break;
        if (local_20 == 0) goto LAB_0042d01c;
        iVar4 = param_2[4];
        if ((uint)(param_2[5] - iVar4) < local_20) {
          local_30 = local_30 & 0xffffff00;
          FUN_0040d0a0(param_2,local_20,local_30,puVar7,local_20);
        }
        else {
          param_2[4] = iVar4 + local_20;
          puVar6 = param_2;
          if (0xf < (uint)param_2[5]) {
            puVar6 = (undefined4 *)*param_2;
          }
          FUN_0043ddf0((uint *)((int)puVar6 + iVar4),local_24,local_20);
          *(undefined1 *)(uVar1 + (int)puVar6 + iVar4) = 0;
          puVar7 = local_24;
        }
        iVar4 = local_28;
        local_18 = 0;
        iVar5 = WinHttpQueryDataAvailable(local_28,&local_18);
      }
      local_11 = '\0';
LAB_0042d01c:
      puVar8 = puVar7;
      if (((uint)((int)_Dst + (0x10000 - (int)puVar7)) < 0x1000) ||
         (puVar8 = (uint *)puVar7[-1], (uint)((int)puVar7 + (-4 - (int)puVar8)) < 0x20)) {
        FUN_0043c4c0(puVar8);
        iVar4 = local_28;
        pcVar9 = WinHttpCloseHandle_exref;
        goto LAB_0042d04e;
      }
    }
    pcVar9 = (code *)swi(0x29);
    uVar1 = (*pcVar9)();
  }
  if (param_2[4] != 0) {
    ExceptionList = local_10;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
LAB_0042ce58:
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}


//// FUNC_END


// ==== FUN_0042d0b0 (addr 0042d0b0, 3946 addrs) ====
 idx=443 addr=0042d0b0 name=FUN_0042d0b0 size=3946
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, DeleteFileW@EXTERNAL:0000008d, FUN_00404370@00404370, FUN_00404410@00404410, FUN_00404b20@00404b20, FUN_0040c240@0040c240, FUN_0040cb10@0040cb10, FUN_0040ccb0@0040ccb0, FUN_0040d270@0040d270, FUN_0040dc20@0040dc20, FUN_0041e5b0@0041e5b0, FUN_004292f0@004292f0, FUN_00429a50@00429a50, FUN_00429c50@00429c50, FUN_0042a1c0@0042a1c0, FUN_0042a700@0042a700, FUN_0042ad10@0042ad10, FUN_0042e030@0042e030, FUN_0042e8c0@0042e8c0, FUN_0042ede0@0042ede0, FUN_0042f130@0042f130, FUN_0042f210@0042f210, FUN_0043ab00@0043ab00, FUN_0043b080@0043b080, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_004403e6@004403e6, GetCurrentThreadId@0043b070, GetTickCount@EXTERNAL:000000a2, SetEndOfFile@EXTERNAL:000000b4, SetFilePointerEx@EXTERNAL:000000b5, WinHttpCloseHandle@EXTERNAL:00000006, WinHttpOpen@EXTERNAL:00000003, WinHttpSetTimeouts@EXTERNAL:00000008, __aulldiv@0043cd20, __beginthreadex@00440355, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0042d0b0(int *param_1,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  LARGE_INTEGER liDistanceToMove;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint ******ppppppuVar8;
  LPVOID *ppvVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  HANDLE hFile;
  uint uVar12;
  uint ******ppppppuVar13;
  int *piVar14;
  uintptr_t uVar15;
  DWORD DVar16;
  int *piVar17;
  char *pcVar18;
  uint *puVar19;
  undefined4 *puVar20;
  LPCWSTR lpFileName;
  uint uVar21;
  LPVOID *ppvVar22;
  uintptr_t *puVar23;
  bool bVar24;
  undefined8 uVar25;
  HANDLE hFile_00;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 local_12c;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int *local_118;
  int local_114;
  LPVOID local_110;
  uintptr_t *puStack_10c;
  uintptr_t *puStack_108;
  uintptr_t *puStack_104;
  undefined4 *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  int *local_f4;
  LPVOID *local_f0;
  uint local_ec;
  int local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  undefined4 local_d8;
  LPVOID *local_d4;
  uint local_d0;
  int *local_cc;
  undefined8 local_c8;
  undefined8 local_bc;
  uint *local_b4;
  uint *local_b0;
  uint *local_ac;
  int *local_a8;
  undefined1 local_a1;
  LPVOID local_a0;
  uintptr_t *puStack_9c;
  uintptr_t *puStack_98;
  uintptr_t *puStack_94;
  undefined8 local_90;
  LPVOID local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  uint uStack_74;
  uint ******local_70 [4];
  int local_60;
  uint local_5c;
  uint ******local_58 [4];
  uint *local_48;
  uint local_44;
  int *local_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint *****local_14;
  
  pvVar4 = ExceptionList;
  puStack_20 = (undefined1 *)(local_58 + 0x15);
  local_14 = (uint *****)0xffffffff;
  puStack_18 = &DAT_004614f7;
  local_1c = ExceptionList;
  uVar5 = DAT_0047a100 ^ (uint)(local_58 + 0x12);
  ExceptionList = &local_1c;
  param_2[4] = 0;
  piVar14 = param_2;
  if (7 < (uint)param_2[5]) {
    piVar14 = (int *)*param_2;
  }
  *(undefined2 *)piVar14 = 0;
  if (*param_1 == param_1[1]) {
    ExceptionList = pvVar4;
  }
  local_118 = param_2;
  local_a8 = param_1;
  local_24 = uVar5;
  FUN_004292f0();
  FUN_00404b20(local_70);
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  DAT_0049f058 = 0;
  LOCK();
  UNLOCK();
  LOCK();
  DAT_0047ad90 = 0xffffffff;
  UNLOCK();
  DAT_0049f040 = 0;
  LOCK();
  UNLOCK();
  DAT_0049f060 = 0;
  LOCK();
  local_c8 = 0x100000000;
  UNLOCK();
  _DAT_0049f050 = GetTickCount();
  LOCK();
  UNLOCK();
  local_cc = (int *)*param_1;
  local_bc._4_4_ = (LPVOID *)((param_1[1] - (int)local_cc >> 3) * -0x49249249);
  if (local_bc._4_4_ == (LPVOID *)0x0) {
LAB_0042d253:
    DAT_0049f048 = 1;
    DAT_0049f04c = 0;
  }
  else {
    local_c8 = 0;
    local_c8._4_4_ = 0;
    local_c8._0_4_ = 0;
    local_d4 = (LPVOID *)0x0;
    DAT_0049f048 = (uint)local_c8;
    DAT_0049f04c = local_c8._4_4_;
    do {
      bVar24 = CARRY4(DAT_0049f048,local_cc[(int)local_d4 * 0xe + 0xc]);
      DAT_0049f048 = DAT_0049f048 + local_cc[(int)local_d4 * 0xe + 0xc];
      DAT_0049f04c = DAT_0049f04c + local_cc[(int)local_d4 * 0xe + 0xd] + (uint)bVar24;
      local_d4 = (LPVOID *)((int)local_d4 + 1);
    } while (local_d4 < local_bc._4_4_);
    if (DAT_0049f048 == 0 && DAT_0049f04c == 0) goto LAB_0042d253;
  }
  DAT_0049f054 = _DAT_0049f050;
  FUN_0042a700(&DAT_00471048,0);
  local_114 = WinHttpOpen(L"NLRPLauncher/0.11",0,0,0,0,uVar5);
  if (local_114 == 0) {
    FUN_0040c240(local_118,(uint *)L"Could not start the download.",(uint *)0x1d);
    local_a1 = 0;
  }
  else {
    WinHttpSetTimeouts(local_114,15000,15000,60000,300000);
    local_100 = (undefined4 *)0x0;
    local_fc = (undefined4 *)0x0;
    local_f8 = (undefined4 *)0x0;
    iVar6 = local_a8[1] - *local_a8 >> 3;
    uVar5 = iVar6 * -0x49249249;
    if (uVar5 != 0) {
      if (0x4444444 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0040dc20();
      }
      uVar21 = iVar6 * -0x2492491c;
      if (uVar21 == 0) {
        local_100 = (undefined4 *)0x0;
      }
      else if (uVar21 < 0x1000) {
        local_100 = (undefined4 *)FUN_0043c100(uVar21);
      }
      else {
        if (uVar21 + 0x23 <= uVar21) {
                    /* WARNING: Subroutine does not return */
          FUN_00404370();
        }
        iVar7 = FUN_0043c100(uVar21 + 0x23);
        if (iVar7 == 0) goto LAB_0042dfe0;
        local_100 = (undefined4 *)(iVar7 + 0x23U & 0xffffffe0);
        local_100[-1] = iVar7;
      }
      local_f8 = local_100 + iVar6 * -0x9249247;
      local_fc = local_100;
      do {
        *local_fc = 0;
        local_fc[1] = 0;
        local_fc[2] = 0;
        local_fc[3] = 0;
        local_fc[4] = 0;
        local_fc[5] = 0;
        local_fc[6] = 7;
        *(undefined2 *)(local_fc + 1) = 0;
        local_fc[7] = 0;
        local_fc[8] = 0;
        local_fc[9] = 0;
        local_fc[10] = 0;
        local_fc[0xb] = 0;
        local_fc[0xc] = 7;
        *(undefined2 *)(local_fc + 7) = 0;
        local_fc[0xd] = 0;
        *(undefined1 *)(local_fc + 0xe) = 0;
        local_fc = local_fc + 0xf;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    local_b4 = (uint *)0x0;
    local_b0 = (uint *)0x0;
    local_ac = (uint *)0x0;
    local_124 = 0;
    local_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    local_144 = 0;
    local_12c = 0;
    local_140 = 0;
    local_120 = 0xffffffff;
    local_148 = 2;
    local_11c = 0;
    local_e4 = (int *)0x0;
    local_e0 = (int *)0x0;
    local_dc = (int *)0x0;
    local_14._0_1_ = 3;
    iVar6 = *local_a8;
    local_cc = (int *)0x0;
    if ((local_a8[1] - iVar6 >> 3) * -0x49249249 != 0) {
      do {
        local_f4 = local_100 + (int)local_cc * 0xf;
        local_e8 = (int)local_cc * 0x38;
        *local_f4 = local_e8 + iVar6;
        pcVar18 = (char *)(local_e8 + *local_a8);
        piVar14 = (int *)(pcVar18 + 0x10);
        pcVar1 = pcVar18;
        if (0xf < *(uint *)(pcVar18 + 0x14)) {
          pcVar1 = *(char **)pcVar18;
          pcVar18 = *(char **)pcVar18;
        }
        FUN_0041e5b0(local_58,pcVar18,pcVar1 + *piVar14);
        local_14._0_1_ = 4;
        puVar19 = (uint *)0x0;
        uVar5 = local_44;
        ppppppuVar13 = local_58[0];
        if (local_48 != (uint *)0x0) {
          do {
            ppppppuVar8 = (uint ******)local_58;
            if (7 < uVar5) {
              ppppppuVar8 = ppppppuVar13;
            }
            if (*(short *)((int)ppppppuVar8 + (int)puVar19 * 2) == 0x2f) {
              ppppppuVar8 = (uint ******)local_58;
              if (7 < uVar5) {
                ppppppuVar8 = ppppppuVar13;
              }
              *(undefined2 *)((int)ppppppuVar8 + (int)puVar19 * 2) = 0x5c;
              uVar5 = local_44;
              ppppppuVar13 = local_58[0];
            }
            puVar19 = (uint *)((int)puVar19 + 1);
          } while (puVar19 < local_48);
        }
        if (local_60 == 0x7ffffffe) {
LAB_0042e002:
                    /* WARNING: Subroutine does not return */
          FUN_00404410();
        }
        ppppppuVar8 = (uint ******)local_70;
        if (7 < local_5c) {
          ppppppuVar8 = local_70[0];
        }
        FUN_0040cb10(&local_40,local_d8,local_60,(uint *)ppppppuVar8,local_60,(uint *)&DAT_004709bc,
                     1);
        local_14._0_1_ = 5;
        ppppppuVar8 = (uint ******)local_58;
        if (7 < uVar5) {
          ppppppuVar8 = ppppppuVar13;
        }
        puVar19 = FUN_0040d270(&local_40,(uint *)ppppppuVar8,local_48);
        piVar14 = local_f4;
        local_110 = (LPVOID)*puVar19;
        puStack_10c = (uintptr_t *)puVar19[1];
        puStack_108 = (uintptr_t *)puVar19[2];
        puStack_104 = (uintptr_t *)puVar19[3];
        ppvVar22 = (LPVOID *)(local_f4 + 1);
        local_c8 = *(undefined8 *)(puVar19 + 4);
        puVar19[4] = 0;
        puVar19[5] = 7;
        *(undefined2 *)puVar19 = 0;
        local_a0 = local_110;
        puStack_9c = puStack_10c;
        puStack_98 = puStack_108;
        puStack_94 = puStack_104;
        local_90 = local_c8;
        local_bc._4_4_ = ppvVar22;
        if (ppvVar22 == &local_a0) {
          local_90._4_4_ = (uint)((ulonglong)local_c8 >> 0x20);
          uVar25 = local_c8;
          if (7 < local_90._4_4_) {
            pvVar11 = local_110;
            if ((0xfff < local_90._4_4_ * 2 + 2) &&
               (pvVar11 = *(LPVOID *)((int)local_110 - 4),
               0x1f < (uint)((int)local_110 + (-4 - (int)pvVar11)))) goto LAB_0042dfe0;
            FUN_0043c4c0(pvVar11);
            uVar25 = local_90;
          }
        }
        else {
          if (7 < (uint)local_f4[6]) {
            pvVar11 = *ppvVar22;
            pvVar10 = pvVar11;
            if ((0xfff < local_f4[6] * 2 + 2U) &&
               (pvVar10 = *(LPVOID *)((int)pvVar11 - 4),
               0x1f < (uint)((int)pvVar11 + (-4 - (int)pvVar10)))) goto LAB_0042dfe0;
            FUN_0043c4c0(pvVar10);
          }
          *ppvVar22 = local_110;
          piVar14[2] = (int)puStack_10c;
          piVar14[3] = (int)puStack_108;
          piVar14[4] = (int)puStack_104;
          *(undefined8 *)(piVar14 + 5) = local_c8;
          uVar25 = local_90;
        }
        local_90 = uVar25;
        local_14._0_1_ = 4;
        if (7 < local_30._4_4_) {
          piVar17 = local_40;
          if (0xfff < local_30._4_4_ * 2 + 2) {
            piVar17 = (int *)local_40[-1];
            if (0x1f < (uint)((int)local_40 + (-4 - (int)piVar17))) goto LAB_0042dfe0;
          }
          FUN_0043c4c0(piVar17);
        }
        iVar6 = piVar14[5];
        if (0x7ffffffeU - iVar6 < 8) goto LAB_0042e002;
        ppvVar9 = ppvVar22;
        if (7 < (uint)piVar14[6]) {
          ppvVar9 = *ppvVar22;
        }
        FUN_0040cb10(&local_88,local_d8,iVar6,(uint *)ppvVar9,iVar6,(uint *)L".nlrpnew",8);
        ppvVar9 = (LPVOID *)(piVar14 + 7);
        if (ppvVar9 == &local_88) {
          if (7 < uStack_74) {
            pvVar11 = local_88;
            if (0xfff < uStack_74 * 2 + 2) {
              pvVar11 = *(LPVOID *)((int)local_88 + -4);
              if (0x1f < (uint)((int)local_88 + (-4 - (int)pvVar11))) goto LAB_0042dfe0;
              ppvVar22 = local_bc._4_4_;
            }
            FUN_0043c4c0(pvVar11);
          }
        }
        else {
          if (7 < (uint)local_f4[0xc]) {
            pvVar11 = *ppvVar9;
            pvVar10 = pvVar11;
            if (0xfff < local_f4[0xc] * 2 + 2U) {
              pvVar10 = *(LPVOID *)((int)pvVar11 + -4);
              if (0x1f < (uint)((int)pvVar11 + (-4 - (int)pvVar10))) goto LAB_0042dfe0;
            }
            FUN_0043c4c0(pvVar10);
          }
          *ppvVar9 = local_88;
          piVar14[8] = iStack_84;
          piVar14[9] = iStack_80;
          piVar14[10] = iStack_7c;
          piVar14[0xb] = local_78;
          piVar14[0xc] = uStack_74;
        }
        FUN_0042ad10((uint *)ppvVar22);
        piVar14 = local_f4;
        if (7 < (uint)local_f4[0xc]) {
          ppvVar9 = *ppvVar9;
        }
        hFile_00 = (HANDLE)0x40000000;
        hFile = CreateFileW((LPCWSTR)ppvVar9,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                            (HANDLE)0x0);
        iVar6 = local_e8;
        if (hFile == (HANDLE)0xffffffff) {
          LOCK();
          *(undefined1 *)(piVar14 + 0xe) = 1;
          UNLOCK();
          puVar20 = (undefined4 *)(local_e8 + *local_a8);
          puVar19 = puVar20 + 4;
          if (0x7fffffff - *puVar19 < 0x10) goto LAB_0042e002;
          if (0xf < (uint)puVar20[5]) {
            puVar20 = (undefined4 *)*puVar20;
          }
          FUN_0040ccb0(&local_40,local_d8,puVar20,puVar20,*puVar19,(uint *)" (cannot create)",0x10);
          piVar14 = local_40;
          local_14._0_1_ = 6;
          if (local_e0 == local_dc) {
            FUN_00429c50(&local_e4,local_e0,(int *)&local_40);
            uVar5 = local_30._4_4_;
          }
          else {
            local_40 = (int *)((uint)local_40 & 0xffffff00);
            *local_e0 = (int)piVar14;
            local_e0[1] = (int)puStack_3c;
            local_e0[2] = (int)uStack_38;
            local_e0[3] = uStack_38._4_4_;
            local_e0[4] = (int)local_30;
            local_e0[5] = local_30._4_4_;
            local_e0 = local_e0 + 6;
            uVar5 = 0xf;
          }
          local_14._0_1_ = 4;
          if (0xf < uVar5) {
            piVar14 = local_40;
            if (0xfff < uVar5 + 1) {
              piVar14 = (int *)local_40[-1];
              if (0x1f < (uint)((int)local_40 + (-4 - (int)piVar14))) goto LAB_0042dfe0;
            }
            FUN_0043c4c0(piVar14);
          }
        }
        else {
          liDistanceToMove.s.HighPart = *(LONG *)(*local_a8 + 0x34 + local_e8);
          liDistanceToMove.s.LowPart = *(DWORD *)(*local_a8 + 0x30 + local_e8);
          SetFilePointerEx(hFile_00,liDistanceToMove,(PLARGE_INTEGER)0x0,0);
          SetEndOfFile(hFile);
          CloseHandle(hFile);
          uVar5 = *(uint *)(*local_a8 + 0x30 + iVar6);
          iVar6 = *(int *)(*local_a8 + 0x34 + iVar6);
          if ((iVar6 == 0) && (uVar5 < 0x800001)) {
            local_40 = local_cc;
            uStack_38 = 0;
            local_30 = 0;
            if (local_b0 == local_ac) {
              FUN_0042f210(&local_b4,local_b0,(uint *)&local_40);
              ppvVar22 = (LPVOID *)0x1;
            }
            else {
              *local_b0 = (uint)local_cc;
              local_b0[1] = (uint)puStack_3c;
              local_b0[2] = 0;
              local_b0[3] = 0;
              local_b0[4] = 0;
              local_b0[5] = 0;
              local_b0 = local_b0 + 6;
              ppvVar22 = (LPVOID *)0x1;
            }
          }
          else {
            ppvVar22 = (LPVOID *)
                       (uVar5 + 0x3fffff >> 0x16 | (iVar6 + (uint)(0xffc00000 < uVar5)) * 0x400);
            if (ppvVar22 < (LPVOID *)0x11) {
              uVar25 = __aulldiv((uVar5 + (int)ppvVar22) - 1,
                                 iVar6 + (uint)CARRY4(uVar5,(uint)ppvVar22) + -1 +
                                 (uint)(uVar5 + (int)ppvVar22 != 0),(uint)ppvVar22,0);
              local_ec = (uint)uVar25;
              if (ppvVar22 == (LPVOID *)0x0) goto LAB_0042da88;
            }
            else {
              ppvVar22 = (LPVOID *)0x10;
              uVar21 = iVar6 + (uint)(0xfffffff0 < uVar5);
              local_ec = uVar5 + 0xf >> 4 | uVar21 * 0x10000000;
              uVar25 = CONCAT44(uVar21 >> 4,local_ec);
            }
            uVar21 = (uint)((ulonglong)uVar25 >> 0x20);
            local_f0 = (LPVOID *)0x0;
            uVar5 = (uint)uVar25;
            local_bc._4_4_ = ppvVar22;
            do {
              local_d4 = (LPVOID *)((ulonglong)uVar5 * ZEXT48(local_f0));
              local_d0 = uVar21 * (int)local_f0 + (int)((ulonglong)uVar5 * ZEXT48(local_f0) >> 0x20)
              ;
              ppvVar22 = *(LPVOID **)(local_e8 + 0x30 + *local_a8);
              uVar5 = *(uint *)(local_e8 + 0x34 + *local_a8);
              if ((uVar5 < local_d0) || ((uVar5 <= local_d0 && (ppvVar22 <= local_d4)))) {
                ppvVar22 = local_f0;
                goto LAB_0042da88;
              }
              local_c8 = CONCAT44((LPVOID *)((int)local_d4 + local_ec),(uint)local_c8);
              uVar12 = local_d0 + uVar21 + (uint)CARRY4((uint)local_d4,local_ec);
              if ((uVar12 < uVar5) ||
                 ((uVar12 <= uVar5 && ((LPVOID *)((int)local_d4 + local_ec) <= ppvVar22)))) {
                uVar5 = uVar21;
                uVar12 = local_ec;
              }
              else {
                uVar5 = (uVar5 - local_d0) - (uint)(ppvVar22 < local_d4);
                uVar12 = (int)ppvVar22 - (int)local_d4;
              }
              local_40 = local_cc;
              uStack_38 = CONCAT44(local_d0,local_d4);
              local_30 = CONCAT44(uVar5,uVar12);
              if (local_b0 == local_ac) {
                FUN_0042f210(&local_b4,local_b0,(uint *)&local_40);
              }
              else {
                *local_b0 = (uint)local_cc;
                local_b0[1] = (uint)puStack_3c;
                local_b0[2] = (uint)local_d4;
                local_b0[3] = local_d0;
                local_b0[4] = uVar12;
                local_b0[5] = uVar5;
                local_b0 = local_b0 + 6;
              }
              local_f0 = (LPVOID *)((int)local_f0 + 1);
              uVar5 = local_ec;
            } while (local_f0 < local_bc._4_4_);
            ppvVar22 = local_bc._4_4_;
          }
LAB_0042da88:
          LOCK();
          local_f4[0xd] = (int)ppvVar22;
          UNLOCK();
        }
        local_14._0_1_ = 3;
        if (7 < local_44) {
          ppppppuVar13 = local_58[0];
          if (0xfff < local_44 * 2 + 2) {
            ppppppuVar13 = (uint ******)local_58[0][-1];
            if (0x1f < (uint)((int)local_58[0] + (-4 - (int)ppppppuVar13))) goto LAB_0042dfe0;
          }
          FUN_0043c4c0(ppppppuVar13);
        }
        local_cc = (int *)((int)local_cc + 1);
        iVar6 = *local_a8;
      } while (local_cc < (int *)((local_a8[1] - iVar6 >> 3) * -0x49249249));
    }
    FUN_0042ede0(local_b4,local_b0,((int)local_b0 - (int)local_b4 >> 3) * -0x55555555,local_a8);
    local_40 = &local_114;
    local_d8 = 0;
    puStack_3c = &local_d8;
    puStack_10c = (uintptr_t *)0x0;
    uStack_38 = CONCAT44(&local_100,&local_b4);
    local_30 = CONCAT44(&local_e4,&local_148);
    puStack_108 = (uintptr_t *)0x0;
    puStack_104 = (uintptr_t *)0x0;
    uVar5 = ((int)local_b0 - (int)local_b4 >> 3) * -0x55555555;
    if (uVar5 < 0x10) {
      if (1 < uVar5) goto LAB_0042dbb6;
    }
    else {
      uVar5 = 0x10;
LAB_0042dbb6:
      uVar21 = 1;
      do {
        local_14._0_1_ = 7;
        piVar14 = (int *)FUN_0043c100(0x18);
        local_c8 = CONCAT44(piVar14,(uint)local_c8);
        *piVar14 = (int)local_40;
        piVar14[1] = (int)puStack_3c;
        piVar14[2] = (int)uStack_38;
        piVar14[3] = uStack_38._4_4_;
        piVar14[4] = (int)local_30;
        piVar14[5] = local_30._4_4_;
        local_14._0_1_ = 8;
        uVar15 = __beginthreadex((void *)0x0,0,FUN_0042f1b0,piVar14,0,(uint *)((int)&local_bc + 4));
        ppvVar22 = local_bc._4_4_;
        local_bc._0_4_ = uVar15;
        if (uVar15 == 0) goto LAB_0042dfe7;
        local_14._0_1_ = 9;
        if (puStack_108 == puStack_104) {
          FUN_00429a50(&puStack_10c,puStack_108,(undefined4 *)&local_bc);
        }
        else {
          local_bc._0_4_ = 0;
          local_bc._4_4_ = (LPVOID *)0x0;
          *puStack_108 = uVar15;
          puStack_108[1] = (uintptr_t)ppvVar22;
          puStack_108 = puStack_108 + 2;
        }
        local_14._0_1_ = 7;
        if (local_bc._4_4_ != (LPVOID *)0x0) goto LAB_0042e01c;
        uVar21 = uVar21 + 1;
      } while (uVar21 < uVar5);
    }
    local_14._0_1_ = 7;
    FUN_0042e030(&local_40);
    local_bc._4_4_ = (LPVOID *)0x0;
    if ((int)puStack_108 - (int)puStack_10c >> 3 != 0) {
      do {
        puVar23 = puStack_10c;
        if (puStack_10c[(int)local_bc._4_4_ * 2 + 1] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0043ab00(1);
        }
        uVar15 = puStack_10c[(int)local_bc._4_4_ * 2 + 1];
        DVar16 = GetCurrentThreadId();
        ppvVar22 = local_bc._4_4_;
        if (uVar15 == DVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_0043ab00(5);
        }
        iVar6 = FUN_0043b080((HANDLE)puVar23[(int)local_bc._4_4_ * 2],
                             puVar23[(int)local_bc._4_4_ * 2 + 1],(DWORD *)0x0);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0043ab00(2);
        }
        puVar23[(int)ppvVar22 * 2] = 0;
        puVar23[(int)ppvVar22 * 2 + 1] = 0;
        local_bc._4_4_ = (LPVOID *)((int)ppvVar22 + 1);
      } while (local_bc._4_4_ < (LPVOID *)((int)puStack_108 - (int)puStack_10c >> 3));
    }
    local_14._0_1_ = 3;
    puVar23 = puStack_10c;
    if (puStack_10c != (uintptr_t *)0x0) {
      for (; puVar23 != puStack_108; puVar23 = puVar23 + 2) {
        if (puVar23[1] != 0) {
LAB_0042e01c:
                    /* WARNING: Subroutine does not return */
          FUN_004403e6();
        }
      }
      puVar23 = puStack_10c;
      if (0xfff < (uint)(((int)puStack_104 - (int)puStack_10c >> 3) * 8)) {
        puVar23 = (uintptr_t *)puStack_10c[-1];
        if (0x1f < (uint)((int)puStack_10c + (-4 - (int)puVar23))) goto LAB_0042dfe0;
      }
      FUN_0043c4c0(puVar23);
    }
    WinHttpCloseHandle(local_114);
    uVar5 = 0;
    if (((int)local_fc - (int)local_100 >> 2) * -0x11111111 != 0) {
      do {
        if (*(char *)(local_100 + uVar5 * 0xf + 0xe) != '\0') {
          lpFileName = (LPCWSTR)(local_100 + uVar5 * 0xf + 7);
          if (7 < (uint)local_100[uVar5 * 0xf + 0xc]) {
            lpFileName = *(LPCWSTR *)lpFileName;
          }
          DeleteFileW(lpFileName);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(((int)local_fc - (int)local_100 >> 2) * -0x11111111));
    }
    if (local_e4 == local_e0) {
      FUN_0042a700(&DAT_004711c8,100);
      local_a1 = 1;
    }
    else {
      piVar17 = FUN_0042e8c0(&local_40);
      piVar14 = local_118;
      if (local_118 != piVar17) {
        if (7 < (uint)local_118[5]) {
          pvVar11 = (LPVOID)*local_118;
          pvVar10 = pvVar11;
          if (0xfff < local_118[5] * 2 + 2U) {
            pvVar10 = *(LPVOID *)((int)pvVar11 + -4);
            if (0x1f < (uint)((int)pvVar11 + (-4 - (int)pvVar10))) goto LAB_0042dfe0;
          }
          FUN_0043c4c0(pvVar10);
        }
        piVar14[4] = 0;
        piVar14[5] = 7;
        *(undefined2 *)piVar14 = 0;
        iVar6 = piVar17[1];
        iVar7 = piVar17[2];
        iVar3 = piVar17[3];
        *piVar14 = *piVar17;
        piVar14[1] = iVar6;
        piVar14[2] = iVar7;
        piVar14[3] = iVar3;
        *(undefined8 *)(piVar14 + 4) = *(undefined8 *)(piVar17 + 4);
        piVar17[4] = 0;
        piVar17[5] = 7;
        *(undefined2 *)piVar17 = 0;
      }
      if (7 < local_30._4_4_) {
        piVar14 = local_40;
        if (0xfff < local_30._4_4_ * 2 + 2) {
          piVar14 = (int *)local_40[-1];
          if (0x1f < (uint)((int)local_40 + (-4 - (int)piVar14))) goto LAB_0042dfe0;
        }
        FUN_0043c4c0(piVar14);
      }
      local_a1 = 0;
    }
    if (local_e4 != (int *)0x0) {
      FUN_0042a1c0(local_e4,local_e0);
      piVar14 = local_e4;
      if (0xfff < (uint)(((int)local_dc - (int)local_e4 >> 3) * 8)) {
        piVar14 = (int *)local_e4[-1];
        if (0x1f < (uint)((int)local_e4 + (-4 - (int)piVar14))) goto LAB_0042dfe0;
      }
      FUN_0043c4c0(piVar14);
      local_e4 = (int *)0x0;
      local_e0 = (int *)0x0;
      local_dc = (int *)0x0;
    }
    if (local_b4 != (uint *)0x0) {
      puVar19 = local_b4;
      if (0xfff < (uint)(((int)local_ac - (int)local_b4 >> 3) * 8)) {
        puVar19 = (uint *)local_b4[-1];
        if (0x1f < (uint)((int)local_b4 + (-4 - (int)puVar19))) goto LAB_0042dfe0;
      }
      FUN_0043c4c0(puVar19);
      local_b4 = (uint *)0x0;
      local_b0 = (uint *)0x0;
      local_ac = (uint *)0x0;
    }
    FUN_0042f130((int *)&local_100);
  }
  if (7 < local_5c) {
    ppppppuVar13 = local_70[0];
    if (0xfff < local_5c * 2 + 2) {
      ppppppuVar13 = (uint ******)local_70[0][-1];
      if (0x1f < (uint)((int)local_70[0] + (-4 - (int)ppppppuVar13))) {
LAB_0042dfe0:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)();
LAB_0042dfe7:
        local_bc = (ulonglong)(uintptr_t)local_bc;
                    /* WARNING: Subroutine does not return */
        FUN_0043ab00(6);
      }
    }
    FUN_0043c4c0(ppppppuVar13);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0042fac0 (addr 0042fac0, 3125 addrs) ====
 idx=459 addr=0042fac0 name=FUN_0042fac0 size=3125
//// CALLEES: DeleteFileW@EXTERNAL:0000008d, FUN_00404410@00404410, FUN_00404b20@00404b20, FUN_0040bbe0@0040bbe0, FUN_0040bea0@0040bea0, FUN_0040c030@0040c030, FUN_0040cb10@0040cb10, FUN_0040ce50@0040ce50, FUN_0040d030@0040d030, FUN_0040d200@0040d200, FUN_0040d270@0040d270, FUN_0040d2e0@0040d2e0, FUN_0041e5b0@0041e5b0, FUN_00422e50@00422e50, FUN_004261a0@004261a0, FUN_00429f90@00429f90, FUN_0042d0b0@0042d0b0, FUN_00431690@00431690, FUN_00431770@00431770, FUN_00431890@00431890, FUN_0043aa40@0043aa40, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, FUN_004468e2@004468e2, FindClose@EXTERNAL:000000af, FindFirstFileW@EXTERNAL:000000d0, FindNextFileW@EXTERNAL:000000ab, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0042fac0(void)

{
  WCHAR WVar1;
  char *pcVar2;
  code *pcVar3;
  char cVar4;
  undefined2 uVar5;
  LPCWSTR ****pppppWVar6;
  uint *****pppppuVar7;
  uint *****pppppuVar8;
  BOOL BVar9;
  LPCWSTR lpFileName;
  char *pcVar10;
  uint *puVar11;
  WCHAR *pWVar12;
  uint uVar13;
  int *piVar14;
  uint *****pppppuVar15;
  int iVar16;
  byte *pbVar17;
  uint ****ppppuVar18;
  uint *****local_354;
  uint *****local_350;
  uint *****local_34c;
  int local_348;
  int local_344;
  undefined4 local_340;
  int *local_33c;
  int *local_338;
  int *local_334;
  uint ****local_330;
  undefined4 local_32c;
  uint *****local_328;
  uint *****local_324;
  char local_31d;
  uint *****local_31c;
  uint local_318;
  uint *****local_314;
  uint *****local_310;
  _WIN32_FIND_DATAW local_30c;
  LPCWSTR ****local_bc [4];
  undefined4 local_ac;
  uint local_a8;
  uint *****local_a4 [4];
  int local_94;
  uint local_90;
  uint *****local_8c [4];
  uint *local_7c;
  uint local_78;
  uint *****local_74;
  uint ****ppppuStack_70;
  uint ****ppppuStack_6c;
  uint ****ppppuStack_68;
  uint *****local_64;
  uint ****local_60;
  uint *****local_5c [4];
  uint *****local_4c;
  uint local_48;
  uint *****local_44;
  uint ****ppppuStack_40;
  uint ****ppppuStack_3c;
  uint ****ppppuStack_38;
  uint *****local_34;
  uint ****local_30;
  uint *****local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_0046164a;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_348 = 0;
  local_344 = 0;
  local_340 = 0;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  cVar4 = FUN_004261a0(&local_348);
  if ((cVar4 != '\0') && (local_348 != local_344)) {
    FUN_00404b20(local_a4);
    local_354 = (uint *****)0x0;
    local_350 = (uint *****)0x0;
    local_34c = (uint *****)0x0;
    local_8 = 2;
    local_330 = (uint ****)0x0;
    local_32c = 0;
    local_330 = (uint ****)FUN_0043c100(0x28);
    *local_330 = (uint ***)local_330;
    local_330[1] = (uint ***)local_330;
    local_330[2] = (uint ***)local_330;
    *(undefined2 *)(local_330 + 3) = 0x101;
    local_8 = 3;
    local_314 = (uint *****)0x0;
    if ((local_344 - local_348 >> 3) * -0x49249249 != 0) {
      do {
        local_318 = (int)local_314 * 0x38;
        pcVar10 = (char *)(local_348 + local_318);
        piVar14 = (int *)(pcVar10 + 0x10);
        pcVar2 = pcVar10;
        if (0xf < *(uint *)(pcVar10 + 0x14)) {
          pcVar2 = *(char **)pcVar10;
          pcVar10 = *(char **)pcVar10;
        }
        FUN_0041e5b0(local_8c,pcVar10,pcVar2 + *piVar14);
        local_8 = 4;
        puVar11 = (uint *)0x0;
        uVar13 = local_78;
        pppppuVar8 = local_8c[0];
        if (local_7c != (uint *)0x0) {
          do {
            pppppuVar7 = (uint *****)local_8c;
            if (7 < uVar13) {
              pppppuVar7 = pppppuVar8;
            }
            if (*(short *)((int)pppppuVar7 + (int)puVar11 * 2) == 0x2f) {
              pppppuVar7 = (uint *****)local_8c;
              if (7 < uVar13) {
                pppppuVar7 = pppppuVar8;
              }
              *(undefined2 *)((int)pppppuVar7 + (int)puVar11 * 2) = 0x5c;
              uVar13 = local_78;
              pppppuVar8 = local_8c[0];
            }
            puVar11 = (uint *)((int)puVar11 + 1);
          } while (puVar11 < local_7c);
        }
        if (local_94 == 0x7ffffffe) goto LAB_004306ef;
        pppppuVar7 = (uint *****)local_a4;
        if (7 < local_90) {
          pppppuVar7 = local_a4[0];
        }
        FUN_0040cb10(local_5c,local_324,local_94,(uint *)pppppuVar7,local_94,(uint *)&DAT_004709bc,1
                    );
        local_8 = 5;
        pppppuVar7 = (uint *****)local_8c;
        if (7 < uVar13) {
          pppppuVar7 = pppppuVar8;
        }
        puVar11 = FUN_0040d270(local_5c,(uint *)pppppuVar7,local_7c);
        local_2c = (uint *****)*puVar11;
        uStack_28 = puVar11[1];
        uStack_24 = puVar11[2];
        uStack_20 = puVar11[3];
        local_1c = *(undefined8 *)(puVar11 + 4);
        puVar11[4] = 0;
        puVar11[5] = 7;
        *(undefined2 *)puVar11 = 0;
        local_8 = 7;
        if (7 < local_48) {
          pppppuVar8 = local_5c[0];
          if ((0xfff < local_48 * 2 + 2) &&
             (pppppuVar8 = (uint *****)local_5c[0][-1],
             0x1f < (uint)((int)local_5c[0] + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
          FUN_0043c4c0(pppppuVar8);
        }
        pppppuVar8 = (uint *****)local_1c;
        local_5c[0] = (uint *****)((uint)local_5c[0] & 0xffff0000);
        local_64 = (uint *****)0x0;
        local_60 = (uint ****)0x0;
        local_328 = (uint *****)&local_2c;
        if (7 < local_1c._4_4_) {
          local_328 = local_2c;
        }
        local_4c = (uint *****)0x0;
        local_48 = 7;
        local_31c = (uint *****)local_1c;
        local_74 = (uint *****)0x0;
        ppppuStack_70 = (uint ****)0x0;
        ppppuStack_6c = (uint ****)0x0;
        ppppuStack_68 = (uint ****)0x0;
        if ((uint *****)0x7ffffffe < (uint *****)local_1c) goto LAB_004306ef;
        if ((uint *****)local_1c < (uint *****)0x8) {
          pppppuVar7 = (uint *****)*local_328;
          local_64 = (uint *****)local_1c;
          pppppuVar15 = (uint *****)0x7;
          local_74 = pppppuVar7;
          ppppuStack_70 = local_328[1];
          ppppuStack_6c = local_328[2];
          ppppuStack_68 = local_328[3];
          local_60 = (uint ****)0x7;
        }
        else {
          local_310 = (uint *****)((uint)(uint *****)local_1c | 7);
          if (local_310 < (uint ****)0x7fffffff) {
            if (local_310 < (uint ****)0xa) {
              local_310 = (uint *****)0xa;
            }
          }
          else {
            local_310 = (uint *****)0x7ffffffe;
          }
          pppppuVar7 = (uint *****)FUN_0040d030(&local_74,(uint *)&local_310);
          pppppuVar15 = local_310;
          local_64 = pppppuVar8;
          local_60 = (uint ****)local_310;
          local_74 = pppppuVar7;
          FUN_0043ddf0((uint *)pppppuVar7,(uint *)local_328,(int)local_31c * 2 + 2);
        }
        local_8 = 8;
        local_310 = (uint *****)0x0;
        if (local_31c != (uint *****)0x0) {
          while( true ) {
            pppppuVar8 = (uint *****)&local_74;
            if ((uint ****)0x7 < pppppuVar15) {
              pppppuVar8 = pppppuVar7;
            }
            uVar5 = FUN_004468e2((uint)*(ushort *)((int)pppppuVar8 + (int)local_310 * 2));
            pppppuVar8 = (uint *****)&local_74;
            if ((uint ****)0x7 < pppppuVar15) {
              pppppuVar8 = pppppuVar7;
            }
            *(undefined2 *)((int)pppppuVar8 + (int)local_310 * 2) = uVar5;
            local_310 = (uint *****)((int)local_310 + 1);
            if (local_64 <= local_310) break;
            pppppuVar15 = (uint *****)local_60;
            pppppuVar7 = local_74;
          }
        }
        FUN_00431690(&local_330,(int *)&local_338,(uint *)&local_74);
        iVar16 = local_318 + local_348;
        pbVar17 = (byte *)(iVar16 + 0x18);
        FUN_00422e50(local_5c,(LPCWSTR)&local_2c);
        pppppuVar8 = local_5c[0];
        if (0xf < *(uint *)(iVar16 + 0x2c)) {
          pbVar17 = *(byte **)pbVar17;
        }
        pppppuVar7 = (uint *****)local_5c;
        if (0xf < local_48) {
          pppppuVar7 = local_5c[0];
        }
        local_31d = FUN_0040d2e0((byte *)pppppuVar7,(uint)local_4c,pbVar17,*(uint *)(iVar16 + 0x28))
        ;
        if (0xf < local_48) {
          pppppuVar7 = pppppuVar8;
          if ((0xfff < local_48 + 1) &&
             (pppppuVar7 = (uint *****)pppppuVar8[-1],
             0x1f < (uint)((int)pppppuVar8 + (-4 - (int)pppppuVar7)))) goto LAB_004306b5;
          FUN_0043c4c0(pppppuVar7);
        }
        pppppuVar8 = local_350;
        if (local_31d == '\0') {
          puVar11 = (uint *)(local_318 + local_348);
          if (local_350 == local_34c) {
            FUN_00429f90(&local_354,local_350,puVar11);
          }
          else {
            local_324 = local_350;
            FUN_0040c030(local_350,puVar11);
            local_8 = 9;
            FUN_0040c030(pppppuVar8 + 6,puVar11 + 6);
            ppppuVar18 = (uint ****)puVar11[0xd];
            pppppuVar8[0xc] = (uint ****)puVar11[0xc];
            pppppuVar8[0xd] = ppppuVar18;
            local_350 = local_350 + 0xe;
          }
        }
        local_8 = 7;
        if ((uint ****)0x7 < local_60) {
          pppppuVar8 = local_74;
          if ((0xfff < (int)local_60 * 2 + 2U) &&
             (pppppuVar8 = (uint *****)local_74[-1],
             0x1f < (uint)((int)local_74 + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
          FUN_0043c4c0(pppppuVar8);
        }
        local_8 = 4;
        if (7 < local_1c._4_4_) {
          pppppuVar8 = local_2c;
          if ((0xfff < local_1c._4_4_ * 2 + 2) &&
             (pppppuVar8 = (uint *****)local_2c[-1],
             0x1f < (uint)((int)local_2c + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
          FUN_0043c4c0(pppppuVar8);
        }
        local_8 = 3;
        local_1c = 0x700000000;
        local_2c = (uint *****)((uint)local_2c & 0xffff0000);
        if (7 < local_78) {
          pppppuVar8 = local_8c[0];
          if ((0xfff < local_78 * 2 + 2) &&
             (pppppuVar8 = (uint *****)local_8c[0][-1],
             0x1f < (uint)((int)local_8c[0] + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
          FUN_0043c4c0(pppppuVar8);
        }
        local_314 = (uint *****)((int)local_314 + 1);
      } while (local_314 < (uint *****)((local_344 - local_348 >> 3) * -0x49249249));
    }
    local_318 = local_318 & 0xffffff00;
    if (local_354 == local_350) {
LAB_004300c9:
      if (0x7ffffffeU - local_94 < 0x18) {
LAB_004306ef:
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      pppppuVar8 = (uint *****)local_a4;
      if (7 < local_90) {
        pppppuVar8 = local_a4[0];
      }
      FUN_0040cb10(&local_2c,local_324,local_94,(uint *)pppppuVar8,local_94,
                   (uint *)L"\\..\\launcher\\web\\assets\\",0x18);
      local_8 = 0xb;
      if ((uint *****)local_1c == (uint *****)0x7ffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      pppppuVar8 = (uint *****)&local_2c;
      if (7 < local_1c._4_4_) {
        pppppuVar8 = local_2c;
      }
      FUN_0040cb10(local_bc,local_324,(uint *****)local_1c,(uint *)pppppuVar8,
                   (int)(uint *****)local_1c,(uint *)&DAT_0047126c,1);
      pppppWVar6 = (LPCWSTR ****)local_bc;
      if (7 < local_a8) {
        pppppWVar6 = local_bc[0];
      }
      local_31c = FindFirstFileW((LPCWSTR)pppppWVar6,&local_30c);
      if (7 < local_a8) {
        pppppWVar6 = local_bc[0];
        if ((0xfff < local_a8 * 2 + 2) &&
           (pppppWVar6 = (LPCWSTR ****)local_bc[0][-1],
           0x1f < (uint)((int)local_bc[0] + (-4 - (int)pppppWVar6)))) goto LAB_004306b5;
        FUN_0043c4c0(pppppWVar6);
      }
      local_ac = 0;
      local_bc[0] = (LPCWSTR ****)((uint)local_bc[0] & 0xffff0000);
      local_a8 = 7;
      if (local_31c != (uint *****)0xffffffff) {
        local_33c = (int *)0x0;
        local_338 = (int *)0x0;
        local_334 = (int *)0x0;
        local_8 = 0xc;
        do {
          if (((byte)local_30c.dwFileAttributes & 0x10) == 0) {
            pWVar12 = local_30c.cFileName;
            do {
              WVar1 = *pWVar12;
              pWVar12 = pWVar12 + 1;
            } while (WVar1 != L'\0');
            uVar13 = (int)pWVar12 - (int)(local_30c.cFileName + 1) >> 1;
            if (0x7ffffffeU - (int)(uint *****)local_1c < uVar13) goto LAB_004306ef;
            pppppuVar8 = (uint *****)&local_2c;
            if (7 < local_1c._4_4_) {
              pppppuVar8 = local_2c;
            }
            FUN_0040cb10(local_5c,local_324,local_30c.cFileName,(uint *)pppppuVar8,
                         (int)(uint *****)local_1c,(uint *)local_30c.cFileName,uVar13);
            pppppuVar8 = local_4c;
            local_8 = 0xd;
            local_328 = (uint *****)local_5c;
            if (7 < local_48) {
              local_328 = local_5c[0];
            }
            local_34 = (uint *****)0x0;
            local_30 = (uint ****)0x0;
            local_310 = local_4c;
            local_44 = (uint *****)0x0;
            ppppuStack_40 = (uint ****)0x0;
            ppppuStack_3c = (uint ****)0x0;
            ppppuStack_38 = (uint ****)0x0;
            if ((uint *****)0x7ffffffe < local_4c) goto LAB_004306ef;
            if (local_4c < (uint *****)0x8) {
              pppppuVar7 = (uint *****)*local_328;
              local_34 = local_4c;
              pppppuVar15 = (uint *****)0x7;
              local_44 = pppppuVar7;
              ppppuStack_40 = local_328[1];
              ppppuStack_3c = local_328[2];
              ppppuStack_38 = local_328[3];
              local_30 = (uint ****)0x7;
            }
            else {
              local_314 = (uint *****)((uint)local_4c | 7);
              if (local_314 < (uint ****)0x7fffffff) {
                if (local_314 < (uint ****)0xa) {
                  local_314 = (uint *****)0xa;
                }
              }
              else {
                local_314 = (uint *****)0x7ffffffe;
              }
              pppppuVar7 = (uint *****)FUN_0040d030(&local_44,(uint *)&local_314);
              pppppuVar15 = local_314;
              local_34 = pppppuVar8;
              local_30 = (uint ****)local_314;
              local_44 = pppppuVar7;
              FUN_0043ddf0((uint *)pppppuVar7,(uint *)local_328,(int)local_310 * 2 + 2);
            }
            _local_8 = CONCAT31(auStack_7,0xe);
            local_314 = (uint *****)0x0;
            if (local_310 != (uint *****)0x0) {
              while( true ) {
                pppppuVar8 = (uint *****)&local_44;
                if ((uint ****)0x7 < pppppuVar15) {
                  pppppuVar8 = pppppuVar7;
                }
                uVar5 = FUN_004468e2((uint)*(ushort *)((int)pppppuVar8 + (int)local_314 * 2));
                pppppuVar8 = (uint *****)&local_44;
                if ((uint ****)0x7 < pppppuVar15) {
                  pppppuVar8 = pppppuVar7;
                }
                *(undefined2 *)((int)pppppuVar8 + (int)local_314 * 2) = uVar5;
                local_314 = (uint *****)((int)local_314 + 1);
                if (local_34 <= local_314) break;
                pppppuVar15 = (uint *****)local_30;
                pppppuVar7 = local_44;
              }
            }
            FUN_00431770(&local_330,(int *)&ppppuStack_68,&local_44);
            ppppuVar18 = local_60;
            if (*(char *)((int)local_60 + 0xd) == '\0') {
              local_310 = (uint *****)(local_60 + 4);
              local_328 = (uint *****)local_60[8];
              if ((uint ***)0x7 < local_60[9]) {
                local_310 = (uint *****)*local_310;
              }
              local_324 = (uint *****)&local_44;
              if ((uint ****)0x7 < local_30) {
                local_324 = local_44;
              }
              local_314 = local_34;
              pppppuVar8 = local_34;
              if (local_328 < local_34) {
                pppppuVar8 = local_328;
              }
              pppppuVar7 = (uint *****)FUN_0043aa40();
              if (pppppuVar7 == pppppuVar8) {
                if (local_314 < local_328) goto LAB_0043043b;
              }
              else if (*(ushort *)((int)local_324 + (int)pppppuVar7 * 2) <
                       *(ushort *)((int)local_310 + (int)pppppuVar7 * 2)) goto LAB_0043043b;
            }
            else {
LAB_0043043b:
              ppppuVar18 = local_330;
            }
            if (ppppuVar18 == local_330) {
              if (local_338 == local_334) {
                FUN_0040ce50(&local_33c,local_338,(uint *)local_5c);
              }
              else {
                FUN_0040bea0(local_338,(uint *)local_5c);
                local_338 = local_338 + 6;
              }
            }
            local_8 = 0xd;
            if ((uint ****)0x7 < local_30) {
              pppppuVar8 = local_44;
              if ((0xfff < (int)local_30 * 2 + 2U) &&
                 (pppppuVar8 = (uint *****)local_44[-1],
                 0x1f < (uint)((int)local_44 + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
              FUN_0043c4c0(pppppuVar8);
            }
            local_8 = 0xc;
            if (7 < local_48) {
              pppppuVar8 = local_5c[0];
              if ((0xfff < local_48 * 2 + 2) &&
                 (pppppuVar8 = (uint *****)local_5c[0][-1],
                 0x1f < (uint)((int)local_5c[0] + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
              FUN_0043c4c0(pppppuVar8);
            }
          }
          BVar9 = FindNextFileW(local_31c,&local_30c);
        } while (BVar9 != 0);
        FindClose(local_31c);
        uVar13 = 0;
        if (((int)local_338 - (int)local_33c >> 3) * -0x55555555 != 0) {
          do {
            lpFileName = (LPCWSTR)(local_33c + uVar13 * 6);
            if (7 < (uint)local_33c[uVar13 * 6 + 5]) {
              lpFileName = *(LPCWSTR *)lpFileName;
            }
            BVar9 = DeleteFileW(lpFileName);
            local_318 = local_318 & 0xff;
            if (BVar9 != 0) {
              local_318 = 1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)(((int)local_338 - (int)local_33c >> 3) * -0x55555555));
        }
        if (local_33c != (int *)0x0) {
          FUN_0040d200(local_33c,local_338);
          piVar14 = local_33c;
          if ((0xfff < (uint)(((int)local_334 - (int)local_33c >> 3) * 8)) &&
             (piVar14 = (int *)local_33c[-1], 0x1f < (uint)((int)local_33c + (-4 - (int)piVar14))))
          goto LAB_004306b5;
          FUN_0043c4c0(piVar14);
        }
      }
      if (7 < local_1c._4_4_) {
        pppppuVar8 = local_2c;
        if ((0xfff < local_1c._4_4_ * 2 + 2) &&
           (pppppuVar8 = (uint *****)local_2c[-1],
           0x1f < (uint)((int)local_2c + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
        FUN_0043c4c0(pppppuVar8);
      }
LAB_00430645:
      FUN_00431890(&local_330,(int *)local_330[1]);
      FUN_0043c4c0(local_330);
      FUN_0040bbe0((int *)&local_354);
      if (local_90 < 8) goto LAB_004306c3;
      pppppuVar8 = local_a4[0];
      if ((local_90 * 2 + 2 < 0x1000) ||
         (pppppuVar8 = (uint *****)local_a4[0][-1],
         (uint)((int)local_a4[0] + (-4 - (int)pppppuVar8)) < 0x20)) {
        FUN_0043c4c0(pppppuVar8);
        goto LAB_004306c3;
      }
    }
    else {
      local_1c = 0x700000000;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      local_2c = (uint *****)0x0;
      local_8 = 10;
      cVar4 = FUN_0042d0b0((int *)&local_354,(int *)&local_2c);
      if (cVar4 != '\0') {
        local_8 = 3;
        local_318 = CONCAT31(local_318._1_3_,1);
        if (7 < local_1c._4_4_) {
          pppppuVar8 = local_2c;
          if ((0xfff < local_1c._4_4_ * 2 + 2) &&
             (pppppuVar8 = (uint *****)local_2c[-1],
             0x1f < (uint)((int)local_2c + (-4 - (int)pppppuVar8)))) goto LAB_004306b5;
          FUN_0043c4c0(pppppuVar8);
        }
        goto LAB_004300c9;
      }
      if (local_1c._4_4_ < 8) {
LAB_0043011b:
        local_318 = local_318 & 0xffffff00;
        goto LAB_00430645;
      }
      pppppuVar8 = local_2c;
      if ((local_1c._4_4_ * 2 + 2 < 0x1000) ||
         (pppppuVar8 = (uint *****)local_2c[-1],
         (uint)((int)local_2c + (-4 - (int)pppppuVar8)) < 0x20)) {
        FUN_0043c4c0(pppppuVar8);
        goto LAB_0043011b;
      }
    }
LAB_004306b5:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)();
  }
  local_318 = local_318 & 0xffffff00;
LAB_004306c3:
  FUN_0040bbe0(&local_348);
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00430720 (addr 00430720, 3943 addrs) ====
 idx=461 addr=00430720 name=FUN_00430720 size=3943
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateProcessW@EXTERNAL:000000b6, DeleteFileW@EXTERNAL:0000008d, FUN_00404410@00404410, FUN_0040bd60@0040bd60, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040cb10@0040cb10, FUN_0040d030@0040d030, FUN_0040d270@0040d270, FUN_0040dc60@0040dc60, FUN_00414a80@00414a80, FUN_0041e5b0@0041e5b0, FUN_00422e50@00422e50, FUN_00425d20@00425d20, FUN_0042bed0@0042bed0, FUN_0042fac0@0042fac0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, GetModuleFileNameW@EXTERNAL:00000083, MoveFileExW@EXTERNAL:000000b3, PostMessageW@EXTERNAL:0000003c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00430720(void)

{
  WCHAR WVar1;
  code *pcVar2;
  byte bVar3;
  HWND hWnd;
  char cVar4;
  undefined4 *******pppppppuVar5;
  WCHAR *******pppppppWVar6;
  uint *puVar7;
  BOOL BVar8;
  uint *puVar9;
  undefined4 *lParam;
  uint *******pppppppuVar10;
  LPCWSTR ******pppppppWVar11;
  LPCWSTR ******pppppppWVar12;
  LPWSTR ******pppppppWVar13;
  char *******pppppppcVar14;
  byte bVar15;
  WCHAR *pWVar16;
  char *******pppppppcVar17;
  uint uVar18;
  uint *******pppppppuVar19;
  wchar_t *lpFileName;
  _STARTUPINFOW local_3ec;
  _STARTUPINFOW local_3a8;
  _PROCESS_INFORMATION local_364;
  _PROCESS_INFORMATION local_354;
  LPCWSTR ******local_344;
  LPCWSTR ******local_340;
  byte local_339;
  LPCWSTR ******local_338;
  LPCWSTR ******local_334;
  byte local_32d;
  int local_32c [14];
  undefined4 *******local_2f4 [4];
  int local_2e4;
  uint local_2e0;
  LPWSTR ******local_2dc;
  uint uStack_2d8;
  uint uStack_2d4;
  uint uStack_2d0;
  undefined8 local_2cc;
  uint *******local_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  uint local_2b4;
  uint local_2b0;
  char *******local_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  int local_29c;
  uint local_298;
  LPCWSTR ******local_294 [4];
  undefined4 local_284;
  uint local_280;
  LPCWSTR ******local_27c [4];
  undefined4 local_26c;
  uint local_268;
  LPCWSTR ******local_264;
  uint uStack_260;
  uint uStack_25c;
  uint uStack_258;
  undefined8 local_254;
  WCHAR *******local_24c;
  LPCWSTR *****ppppppWStack_248;
  LPCWSTR *****ppppppWStack_244;
  LPCWSTR *****ppppppWStack_240;
  LPCWSTR ******local_23c;
  LPCWSTR ******pppppppWStack_238;
  LPCWSTR ******local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  LPCWSTR ******local_224;
  uint local_220;
  WCHAR local_21c;
  undefined1 local_21a [518];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_00461714;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_2b4 = 0;
  uStack_2c0 = 0;
  uStack_2bc = 0;
  uStack_2b8 = 0;
  local_2b0 = 0xf;
  local_2c4 = (uint *******)0x0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  uStack_2a0 = 0;
  local_29c = 0;
  local_298 = 0xf;
  local_2ac = (char *******)0x0;
  local_8 = 1;
  auStack_7 = (undefined1  [3])0x0;
  cVar4 = FUN_00425d20(&local_2c4,(undefined1 (*) [16])&local_2ac);
  if (cVar4 == '\0') {
    local_32d = 0;
    pppppppuVar19 = local_2c4;
LAB_004315c7:
    if (0xf < local_298) {
      pppppppcVar14 = local_2ac;
      if ((0xfff < local_298 + 1) &&
         (pppppppcVar14 = (char *******)local_2ac[-1],
         (char *)0x1f < (char *)((int)local_2ac + (-4 - (int)pppppppcVar14)))) goto LAB_0043166b;
      FUN_0043c4c0(pppppppcVar14);
    }
    local_29c = 0;
    local_298 = 0xf;
    local_2ac = (char *******)((uint)local_2ac & 0xffffff00);
    if (local_2b0 < 0x10) {
      ExceptionList = local_10;
    }
    pppppppuVar10 = pppppppuVar19;
    if ((local_2b0 + 1 < 0x1000) ||
       (pppppppuVar10 = (uint *******)pppppppuVar19[-1],
       (uint)((int)pppppppuVar19 + (-4 - (int)pppppppuVar10)) < 0x20)) {
      FUN_0043c4c0(pppppppuVar10);
      ExceptionList = local_10;
    }
  }
  else {
    GetModuleFileNameW((HMODULE)0x0,&local_21c,0x104);
    local_224 = (LPCWSTR ******)0x0;
    pWVar16 = &local_21c;
    local_220 = 0;
    local_234 = (LPCWSTR ******)0x0;
    uStack_230 = 0;
    uStack_22c = 0;
    uStack_228 = 0;
    do {
      WVar1 = *pWVar16;
      pWVar16 = pWVar16 + 1;
    } while (WVar1 != L'\0');
    FUN_0040c350(&local_234,(uint *)&local_21c,(int)pWVar16 - (int)local_21a >> 1);
    local_8 = 2;
    FUN_00422e50(local_2f4,(LPCWSTR)&local_234);
    pppppppuVar19 = local_2c4;
    local_8 = 3;
    if (local_2e4 == 0) {
      local_32d = 0;
LAB_00431534:
      if (0xf < local_2e0) {
        pppppppuVar5 = local_2f4[0];
        if ((0xfff < local_2e0 + 1) &&
           (pppppppuVar5 = (undefined4 *******)local_2f4[0][-1],
           0x1f < (uint)((int)local_2f4[0] + (-4 - (int)pppppppuVar5)))) goto LAB_0043166b;
        FUN_0043c4c0(pppppppuVar5);
      }
      if (7 < local_220) {
        pppppppWVar11 = local_234;
        if ((0xfff < local_220 * 2 + 2) &&
           (pppppppWVar11 = (LPCWSTR ******)local_234[-1],
           0x1f < (uint)((int)local_234 + (-4 - (int)pppppppWVar11)))) goto LAB_0043166b;
        FUN_0043c4c0(pppppppWVar11);
      }
      local_224 = (LPCWSTR ******)0x0;
      local_220 = 7;
      local_234 = (LPCWSTR ******)((uint)local_234 & 0xffff0000);
      goto LAB_004315c7;
    }
    if ((local_2e4 != 0x40) || (local_2b4 != 0x40)) {
LAB_00430bee:
      local_254 = 0;
      local_264 = (LPCWSTR ******)0x0;
      uStack_260 = 0;
      uStack_25c = 0;
      uStack_258 = 0;
      FUN_0040c350(&local_264,
                   (uint *)L"{\"type\":\"update/progress\",\"pct\":0,\"label\":\"Updating launcher",
                   0x3c);
      local_8 = 5;
      if (local_29c != 0) {
        FUN_0040c870(&local_264,(uint *)L" to v");
        pppppppcVar14 = (char *******)&local_2ac;
        if (0xf < local_298) {
          pppppppcVar14 = local_2ac;
        }
        pppppppcVar17 = (char *******)&local_2ac;
        if (0xf < local_298) {
          pppppppcVar17 = local_2ac;
        }
        puVar9 = (uint *)FUN_0041e5b0(&local_24c,(char *)pppppppcVar17,
                                      (char *)((int)pppppppcVar14 + local_29c));
        local_8 = 6;
        puVar7 = puVar9 + 4;
        if (7 < puVar9[5]) {
          puVar9 = (uint *)*puVar9;
        }
        FUN_0040d270(&local_264,puVar9,(uint *)*puVar7);
        local_8 = 5;
        if ((LPCWSTR ******)0x7 < pppppppWStack_238) {
          pppppppWVar6 = local_24c;
          if ((0xfff < (int)pppppppWStack_238 * 2 + 2U) &&
             (pppppppWVar6 = (WCHAR *******)local_24c[-1],
             0x1f < (uint)((int)local_24c + (-4 - (int)pppppppWVar6)))) goto LAB_0043166b;
          FUN_0043c4c0(pppppppWVar6);
        }
      }
      FUN_0040c870(&local_264,(uint *)L"\\u2026\"}");
      pppppppWVar11 = (LPCWSTR ******)local_254;
      local_338 = (LPCWSTR ******)&local_264;
      if (7 < local_254._4_4_) {
        local_338 = local_264;
      }
      local_23c = (LPCWSTR ******)0x0;
      pppppppWStack_238 = (LPCWSTR ******)0x0;
      local_24c = (WCHAR *******)0x0;
      ppppppWStack_248 = (LPCWSTR *****)0x0;
      ppppppWStack_244 = (LPCWSTR *****)0x0;
      ppppppWStack_240 = (LPCWSTR *****)0x0;
      if ((LPCWSTR ******)0x7ffffffe < (LPCWSTR ******)local_254) {
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      if ((LPCWSTR ******)local_254 < (LPCWSTR ******)0x8) {
        local_24c = (WCHAR *******)*local_338;
        ppppppWStack_248 = local_338[1];
        ppppppWStack_244 = local_338[2];
        ppppppWStack_240 = local_338[3];
        local_23c = (LPCWSTR ******)local_254;
        pppppppWStack_238 = (LPCWSTR ******)0x7;
      }
      else {
        local_334 = (LPCWSTR ******)((uint)(LPCWSTR ******)local_254 | 7);
        if (local_334 < (LPCWSTR ******)0x7fffffff) {
          if (local_334 < (LPCWSTR ******)0xa) {
            local_334 = (LPCWSTR ******)0xa;
          }
        }
        else {
          local_334 = (LPCWSTR ******)0x7ffffffe;
        }
        local_24c = (WCHAR *******)FUN_0040d030(&local_24c,(uint *)&local_334);
        local_23c = pppppppWVar11;
        pppppppWStack_238 = local_334;
        FUN_0043ddf0((uint *)local_24c,(uint *)local_338,(int)pppppppWVar11 * 2 + 2);
      }
      local_8 = 7;
      local_354.hProcess = local_24c;
      local_354.hThread = ppppppWStack_248;
      local_354.dwProcessId = (DWORD)ppppppWStack_244;
      local_354.dwThreadId = (DWORD)ppppppWStack_240;
      if (DAT_0049f020 != (HWND)0x0) {
        lParam = (undefined4 *)FUN_0043c100(0x18);
        local_24c = (WCHAR *******)((uint)local_24c & 0xffff0000);
        *lParam = local_354.hProcess;
        lParam[1] = local_354.hThread;
        lParam[2] = local_354.dwProcessId;
        lParam[3] = local_354.dwThreadId;
        hWnd = DAT_0049f020;
        *(ulonglong *)(lParam + 4) = CONCAT44(pppppppWStack_238,local_23c);
        local_23c = (LPCWSTR ******)0x0;
        pppppppWStack_238 = (LPCWSTR ******)0x7;
        PostMessageW(hWnd,0x8002,0,(LPARAM)lParam);
      }
      FUN_0040bd60((int *)&local_24c);
      local_8 = 3;
      if (7 < local_254._4_4_) {
        pppppppWVar11 = local_264;
        if ((0xfff < local_254._4_4_ * 2 + 2) &&
           (pppppppWVar11 = (LPCWSTR ******)local_264[-1],
           0x1f < (uint)((int)local_264 + (-4 - (int)pppppppWVar11)))) goto LAB_0043166b;
        FUN_0043c4c0(pppppppWVar11);
      }
      FUN_0042fac0();
      if (0x7ffffffeU - (int)local_224 < 4) {
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      pppppppWVar11 = (LPCWSTR ******)&local_234;
      if (7 < local_220) {
        pppppppWVar11 = local_234;
      }
      lpFileName = L".new";
      FUN_0040cb10(local_27c,local_338,local_224,(uint *)pppppppWVar11,(int)local_224,
                   (uint *)L".new",4);
      DeleteFileW(lpFileName);
      local_32c[4] = 0;
      local_32c[1] = 0;
      local_32c[2] = 0;
      local_32c[3] = 0;
      local_32c[5] = 0xf;
      local_32c[7] = 0;
      local_32c[8] = 0;
      local_32c[9] = 0;
      local_32c[0] = 0;
      local_32c[10] = 0;
      local_32c[0xb] = 0xf;
      local_32c[6] = 0;
      local_8 = 9;
      FUN_00414a80(local_32c,(uint *)"../launcher/nlrp_launcher.exe",0x1d);
      pppppppuVar10 = (uint *******)&local_2c4;
      if (0xf < local_2b0) {
        pppppppuVar10 = pppppppuVar19;
      }
      FUN_00414a80(local_32c + 6,(uint *)pppppppuVar10,local_2b4);
      local_23c = (LPCWSTR ******)0x0;
      local_32c[0xc] = 0;
      local_32c[0xd] = 0;
      ppppppWStack_248 = (LPCWSTR *****)0x0;
      ppppppWStack_244 = (LPCWSTR *****)0x0;
      ppppppWStack_240 = (LPCWSTR *****)0x0;
      pppppppWStack_238 = (LPCWSTR ******)0x7;
      local_24c = (WCHAR *******)0x0;
      local_8 = 10;
      cVar4 = FUN_0042bed0(local_32c,(LPCWSTR)local_27c,&local_24c);
      if (cVar4 == '\0') {
        pppppppWVar11 = (LPCWSTR ******)local_27c;
        if (7 < local_268) {
          pppppppWVar11 = local_27c[0];
        }
        DeleteFileW((LPCWSTR)pppppppWVar11);
        local_32d = 0;
      }
      else {
        if (0x7ffffffeU - (int)local_224 < 4) {
                    /* WARNING: Subroutine does not return */
          FUN_00404410();
        }
        pppppppWVar11 = (LPCWSTR ******)&local_234;
        if (7 < local_220) {
          pppppppWVar11 = local_234;
        }
        FUN_0040cb10(local_294,local_338,local_224,(uint *)pppppppWVar11,(int)local_224,
                     (uint *)L".old",4);
        local_8 = 0xb;
        pppppppWVar11 = (LPCWSTR ******)local_294;
        if (7 < local_280) {
          pppppppWVar11 = local_294[0];
        }
        DeleteFileW((LPCWSTR)pppppppWVar11);
        pppppppWVar11 = (LPCWSTR ******)local_294;
        if (7 < local_280) {
          pppppppWVar11 = local_294[0];
        }
        pppppppWVar12 = (LPCWSTR ******)&local_234;
        if (7 < local_220) {
          pppppppWVar12 = local_234;
        }
        BVar8 = MoveFileExW((LPCWSTR)pppppppWVar12,(LPCWSTR)pppppppWVar11,1);
        if (BVar8 == 0) {
LAB_004310e8:
          pppppppWVar11 = (LPCWSTR ******)local_27c;
          if (7 < local_268) {
            pppppppWVar11 = local_27c[0];
          }
          DeleteFileW((LPCWSTR)pppppppWVar11);
          local_32d = 0;
        }
        else {
          pppppppWVar11 = (LPCWSTR ******)&local_234;
          if (7 < local_220) {
            pppppppWVar11 = local_234;
          }
          pppppppWVar12 = (LPCWSTR ******)local_27c;
          if (7 < local_268) {
            pppppppWVar12 = local_27c[0];
          }
          BVar8 = MoveFileExW((LPCWSTR)pppppppWVar12,(LPCWSTR)pppppppWVar11,1);
          if (BVar8 == 0) {
            pppppppWVar11 = (LPCWSTR ******)&local_234;
            if (7 < local_220) {
              pppppppWVar11 = local_234;
            }
            pppppppWVar12 = (LPCWSTR ******)local_294;
            if (7 < local_280) {
              pppppppWVar12 = local_294[0];
            }
            MoveFileExW((LPCWSTR)pppppppWVar12,(LPCWSTR)pppppppWVar11,1);
            goto LAB_004310e8;
          }
          local_3ec.lpReserved = (LPWSTR)0x0;
          local_3ec.lpDesktop = (LPWSTR)0x0;
          local_3ec.lpTitle = (LPWSTR)0x0;
          local_3ec.dwX = 0;
          local_3ec.dwY = 0;
          local_3ec.dwXSize = 0;
          local_3ec.dwYSize = 0;
          local_3ec.dwXCountChars = 0;
          local_3ec.dwYCountChars = 0;
          local_3ec.dwFillAttribute = 0;
          local_3ec.dwFlags = 0;
          local_3ec.wShowWindow = 0;
          local_3ec.cbReserved2 = 0;
          local_3ec.lpReserved2 = (LPBYTE)0x0;
          local_3ec.hStdInput = (HANDLE)0x0;
          local_3ec.hStdOutput = (HANDLE)0x0;
          local_3ec.hStdError = (HANDLE)0x0;
          local_3ec.cb = 0x44;
          local_338 = local_224;
          local_364.hProcess = (HANDLE)0x0;
          local_364.hThread = (HANDLE)0x0;
          local_364.dwProcessId = 0;
          local_364.dwThreadId = 0;
          if (local_224 == (LPCWSTR ******)0x7ffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_00404410();
          }
          uVar18 = (int)local_224 + 1;
          local_340 = (LPCWSTR ******)&local_234;
          if (7 < local_220) {
            local_340 = local_234;
          }
          pppppppWVar11 = (LPCWSTR ******)&local_264;
          local_254 = 0;
          local_264 = (LPCWSTR ******)0x0;
          uStack_260 = 0;
          uStack_25c = 0;
          uStack_258 = 0;
          pppppppWVar12 = (LPCWSTR ******)0x7;
          if (7 < uVar18) {
            local_334 = (LPCWSTR ******)(uVar18 | 7);
            if (local_334 < (LPCWSTR ******)0x7fffffff) {
              if (local_334 < (LPCWSTR ******)0xa) {
                local_334 = (LPCWSTR ******)0xa;
              }
            }
            else {
              local_334 = (LPCWSTR ******)0x7ffffffe;
            }
            pppppppWVar11 = (LPCWSTR ******)FUN_0040d030(&local_264,(uint *)&local_334);
            pppppppWVar12 = local_334;
            local_264 = pppppppWVar11;
          }
          local_254 = CONCAT44(pppppppWVar12,uVar18);
          *(WCHAR *)pppppppWVar11 = DAT_0046ea48;
          FUN_0043ddf0((uint *)((int)pppppppWVar11 + 2),(uint *)local_340,(int)local_338 * 2);
          *(WCHAR *)((int)pppppppWVar11 + uVar18 * 2) = L'\0';
          local_8 = 0xc;
          puVar7 = FUN_0040c870(&local_264,(uint *)L"\" --relaunch");
          local_2dc = (LPWSTR ******)*puVar7;
          uStack_2d8 = puVar7[1];
          uStack_2d4 = puVar7[2];
          uStack_2d0 = puVar7[3];
          local_2cc = *(undefined8 *)(puVar7 + 4);
          puVar7[4] = 0;
          puVar7[5] = 7;
          *(undefined2 *)puVar7 = 0;
          if (7 < local_254._4_4_) {
            pppppppWVar11 = local_264;
            if ((0xfff < local_254._4_4_ * 2 + 2) &&
               (pppppppWVar11 = (LPCWSTR ******)local_264[-1],
               0x1f < (uint)((int)local_264 + (-4 - (int)pppppppWVar11)))) goto LAB_0043166b;
            FUN_0043c4c0(pppppppWVar11);
          }
          pppppppWVar13 = (LPWSTR ******)&local_2dc;
          if (7 < local_2cc._4_4_) {
            pppppppWVar13 = local_2dc;
          }
          pppppppWVar11 = (LPCWSTR ******)&local_234;
          if (7 < local_220) {
            pppppppWVar11 = local_234;
          }
          BVar8 = CreateProcessW((LPCWSTR)pppppppWVar11,(LPWSTR)pppppppWVar13,
                                 (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                                 (LPVOID)0x0,(LPCWSTR)0x0,&local_3ec,&local_364);
          if (BVar8 == 0) {
            pppppppWVar11 = (LPCWSTR ******)local_27c;
            if (7 < local_268) {
              pppppppWVar11 = local_27c[0];
            }
            pppppppWVar12 = (LPCWSTR ******)&local_234;
            if (7 < local_220) {
              pppppppWVar12 = local_234;
            }
            MoveFileExW((LPCWSTR)pppppppWVar12,(LPCWSTR)pppppppWVar11,1);
            pppppppWVar11 = (LPCWSTR ******)&local_234;
            if (7 < local_220) {
              pppppppWVar11 = local_234;
            }
            pppppppWVar12 = (LPCWSTR ******)local_294;
            if (7 < local_280) {
              pppppppWVar12 = local_294[0];
            }
            MoveFileExW((LPCWSTR)pppppppWVar12,(LPCWSTR)pppppppWVar11,1);
            pppppppWVar11 = (LPCWSTR ******)local_27c;
            if (7 < local_268) {
              pppppppWVar11 = local_27c[0];
            }
            DeleteFileW((LPCWSTR)pppppppWVar11);
            local_32d = 0;
          }
          else {
            CloseHandle(local_364.hThread);
            CloseHandle(local_364.hProcess);
            local_32d = 1;
          }
          if (7 < local_2cc._4_4_) {
            pppppppWVar13 = local_2dc;
            if ((0xfff < local_2cc._4_4_ * 2 + 2) &&
               (pppppppWVar13 = (LPWSTR ******)local_2dc[-1],
               0x1f < (uint)((int)local_2dc + (-4 - (int)pppppppWVar13)))) goto LAB_0043166b;
            FUN_0043c4c0(pppppppWVar13);
          }
          local_2cc = 0x700000000;
          local_2dc = (LPWSTR ******)((uint)local_2dc & 0xffff0000);
        }
        if (7 < local_280) {
          pppppppWVar11 = local_294[0];
          if ((0xfff < local_280 * 2 + 2) &&
             (pppppppWVar11 = (LPCWSTR ******)local_294[0][-1],
             0x1f < (uint)((int)local_294[0] + (-4 - (int)pppppppWVar11)))) goto LAB_0043166b;
          FUN_0043c4c0(pppppppWVar11);
        }
        local_284 = 0;
        local_280 = 7;
        local_294[0] = (LPCWSTR ******)((uint)local_294[0] & 0xffff0000);
      }
      if ((LPCWSTR ******)0x7 < pppppppWStack_238) {
        pppppppWVar6 = local_24c;
        if ((0xfff < (int)pppppppWStack_238 * 2 + 2U) &&
           (pppppppWVar6 = (WCHAR *******)local_24c[-1],
           0x1f < (uint)((int)local_24c + (-4 - (int)pppppppWVar6)))) goto LAB_0043166b;
        FUN_0043c4c0(pppppppWVar6);
      }
      FUN_0040dc60(local_32c);
      if (7 < local_268) {
        pppppppWVar11 = local_27c[0];
        if ((0xfff < local_268 * 2 + 2) &&
           (pppppppWVar11 = (LPCWSTR ******)local_27c[0][-1],
           0x1f < (uint)((int)local_27c[0] + (-4 - (int)pppppppWVar11)))) goto LAB_0043166b;
        FUN_0043c4c0(pppppppWVar11);
      }
      local_26c = 0;
      local_268 = 7;
      local_27c[0] = (LPCWSTR ******)((uint)local_27c[0] & 0xffff0000);
      pppppppuVar19 = local_2c4;
      goto LAB_00431534;
    }
    uVar18 = 0;
    do {
      pppppppuVar5 = local_2f4;
      if (0xf < local_2e0) {
        pppppppuVar5 = local_2f4[0];
      }
      local_32d = *(byte *)((int)pppppppuVar5 + uVar18);
      pppppppuVar10 = (uint *******)&local_2c4;
      if (0xf < local_2b0) {
        pppppppuVar10 = local_2c4;
      }
      local_339 = *(byte *)((int)pppppppuVar10 + uVar18);
      bVar3 = local_32d + 0x20;
      if (0x19 < (byte)(local_32d + 0xbf)) {
        bVar3 = local_32d;
      }
      local_334 = (LPCWSTR ******)(uint)bVar3;
      bVar15 = local_339 + 0x20;
      if (0x19 < (byte)(local_339 + 0xbf)) {
        bVar15 = local_339;
      }
      if (bVar3 != bVar15) goto LAB_00430bee;
      uVar18 = uVar18 + 1;
    } while (uVar18 < 0x40);
    cVar4 = FUN_0042fac0();
    if (cVar4 == '\0') {
LAB_00430be2:
      local_32d = 0;
      goto LAB_00431534;
    }
    local_3a8.lpReserved = (LPWSTR)0x0;
    local_3a8.lpDesktop = (LPWSTR)0x0;
    local_3a8.lpTitle = (LPWSTR)0x0;
    local_3a8.dwX = 0;
    local_3a8.dwY = 0;
    local_3a8.dwXSize = 0;
    local_3a8.dwYSize = 0;
    local_3a8.dwXCountChars = 0;
    local_3a8.dwYCountChars = 0;
    local_3a8.dwFillAttribute = 0;
    local_3a8.dwFlags = 0;
    local_3a8.wShowWindow = 0;
    local_3a8.cbReserved2 = 0;
    local_3a8.lpReserved2 = (LPBYTE)0x0;
    local_3a8.hStdInput = (HANDLE)0x0;
    local_3a8.hStdOutput = (HANDLE)0x0;
    local_3a8.hStdError = (HANDLE)0x0;
    local_3a8.cb = 0x44;
    local_334 = local_224;
    local_354.hProcess = (WCHAR *******)0x0;
    local_354.hThread = (LPCWSTR *****)0x0;
    local_354.dwProcessId = 0;
    local_354.dwThreadId = 0;
    if (local_224 == (LPCWSTR ******)0x7ffffffe) goto LAB_00431672;
    local_24c = (WCHAR *******)0x0;
    ppppppWStack_248 = (LPCWSTR *****)0x0;
    ppppppWStack_244 = (LPCWSTR *****)0x0;
    ppppppWStack_240 = (LPCWSTR *****)0x0;
    local_338 = (LPCWSTR ******)&local_234;
    if (7 < local_220) {
      local_338 = local_234;
    }
    pppppppWVar6 = (WCHAR *******)&local_24c;
    local_340 = (LPCWSTR ******)((int)local_224 + 1);
    local_23c = (LPCWSTR ******)0x0;
    pppppppWStack_238 = (LPCWSTR ******)0x0;
    pppppppWVar11 = (LPCWSTR ******)0x7;
    if ((LPCWSTR ******)0x7 < local_340) {
      local_344 = (LPCWSTR ******)((uint)local_340 | 7);
      if (local_344 < (LPCWSTR ******)0x7fffffff) {
        if (local_344 < (LPCWSTR ******)0xa) {
          local_344 = (LPCWSTR ******)0xa;
        }
      }
      else {
        local_344 = (LPCWSTR ******)0x7ffffffe;
      }
      pppppppWVar6 = (WCHAR *******)FUN_0040d030(&local_24c,(uint *)&local_344);
      pppppppWVar11 = local_344;
      local_24c = pppppppWVar6;
    }
    local_23c = local_340;
    pppppppWStack_238 = pppppppWVar11;
    *(WCHAR *)pppppppWVar6 = DAT_0046ea48;
    FUN_0043ddf0((uint *)((int)pppppppWVar6 + 2),(uint *)local_338,(int)local_334 * 2);
    *(WCHAR *)((int)pppppppWVar6 + ((int)local_334 + 1) * 2) = L'\0';
    local_8 = 4;
    puVar7 = FUN_0040c870(&local_24c,(uint *)L"\" --relaunch");
    local_264 = (LPCWSTR ******)*puVar7;
    uStack_260 = puVar7[1];
    uStack_25c = puVar7[2];
    uStack_258 = puVar7[3];
    local_254 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 7;
    *(undefined2 *)puVar7 = 0;
    if ((LPCWSTR ******)0x7 < pppppppWStack_238) {
      pppppppWVar6 = local_24c;
      if ((0xfff < (int)pppppppWStack_238 * 2 + 2U) &&
         (pppppppWVar6 = (WCHAR *******)local_24c[-1],
         0x1f < (uint)((int)local_24c + (-4 - (int)pppppppWVar6)))) goto LAB_0043166b;
      FUN_0043c4c0(pppppppWVar6);
    }
    pppppppWVar11 = (LPCWSTR ******)&local_264;
    if (7 < local_254._4_4_) {
      pppppppWVar11 = local_264;
    }
    pppppppWVar12 = (LPCWSTR ******)&local_234;
    if (7 < local_220) {
      pppppppWVar12 = local_234;
    }
    BVar8 = CreateProcessW((LPCWSTR)pppppppWVar12,(LPWSTR)pppppppWVar11,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCWSTR)0x0,&local_3a8,
                           &local_354);
    if (BVar8 == 0) {
      if (7 < local_254._4_4_) {
        pppppppWVar11 = local_264;
        if ((0xfff < local_254._4_4_ * 2 + 2) &&
           (pppppppWVar11 = (LPCWSTR ******)local_264[-1],
           0x1f < (uint)((int)local_264 + (-4 - (int)pppppppWVar11)))) goto LAB_0043166b;
        FUN_0043c4c0(pppppppWVar11);
      }
      goto LAB_00430be2;
    }
    CloseHandle(local_354.hThread);
    CloseHandle(local_354.hProcess);
    if (local_254._4_4_ < 8) {
LAB_00430b96:
      local_32d = 1;
      goto LAB_00431534;
    }
    pppppppWVar11 = local_264;
    if ((local_254._4_4_ * 2 + 2 < 0x1000) ||
       (pppppppWVar11 = (LPCWSTR ******)local_264[-1],
       (uint)((int)local_264 + (-4 - (int)pppppppWVar11)) < 0x20)) {
      FUN_0043c4c0(pppppppWVar11);
      goto LAB_00430b96;
    }
  }
LAB_0043166b:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_00431672:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_00422260 (addr 00422260, 316 addrs) ====
 idx=374 addr=00422260 name=FUN_00422260 size=316
//// CALLEES: CloseHandle@EXTERNAL:00000099, CreateFileW@EXTERNAL:000000a7, CryptProtectData@EXTERNAL:000000df, FUN_00421a70@00421a70, FUN_00421ed0@00421ed0, FUN_0043c4c0@0043c4c0, LocalFree@EXTERNAL:0000008e, WriteFile@EXTERNAL:000000ac, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00422260(BYTE param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  HANDLE hFile;
  LPCWSTR ***ppppWVar4;
  DATA_BLOB local_48;
  DATA_BLOB local_40;
  DWORD local_38;
  DATA_BLOB local_34;
  LPCWSTR ***local_2c [4];
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  LPCWSTR **local_8;
  
  local_8 = (LPCWSTR **)0xffffffff;
  puStack_c = &DAT_004606fd;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  FUN_00421a70(local_2c);
  local_8 = (LPCWSTR **)0x0;
  if (local_1c != 0) {
    local_48.pbData = &param_1;
    local_48.cbData = 8;
    puVar2 = FUN_00421ed0();
    local_40.cbData = puVar2[4];
    local_40.pbData = (BYTE *)FUN_00421ed0();
    if (0xf < *(uint *)(local_40.pbData + 0x14)) {
      local_40.pbData = *(BYTE **)local_40.pbData;
    }
    local_34.cbData = 0;
    local_34.pbData = (BYTE *)0x0;
    BVar3 = CryptProtectData(&local_48,L"NLRP content mark",&local_40,(PVOID)0x0,
                             (CRYPTPROTECT_PROMPTSTRUCT *)0x0,1,&local_34);
    if (BVar3 != 0) {
      ppppWVar4 = (LPCWSTR ***)local_2c;
      if (7 < local_18) {
        ppppWVar4 = local_2c[0];
      }
      hFile = CreateFileW((LPCWSTR)ppppWVar4,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                          (HANDLE)0x0);
      if (hFile != (HANDLE)0xffffffff) {
        local_38 = 0;
        WriteFile(hFile,local_34.pbData,local_34.cbData,&local_38,(LPOVERLAPPED)0x0);
        CloseHandle(hFile);
      }
      LocalFree(local_34.pbData);
    }
  }
  if (7 < local_18) {
    ppppWVar4 = local_2c[0];
    if ((0xfff < local_18 * 2 + 2) &&
       (ppppWVar4 = (LPCWSTR ***)local_2c[0][-1],
       0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppWVar4)))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0043c4c0(ppppWVar4);
  }
  ExceptionList = local_10;
}


//// FUNC_END


