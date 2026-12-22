// ==== FUN_0040f740 (addr 0040f740, 720 addrs) ====
 idx=167 addr=0040f740 name=FUN_0040f740 size=720
//// CALLEES: FUN_0040d0a0@0040d0a0, FUN_00414ce0@00414ce0, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, WinHttpCloseHandle@EXTERNAL:00000006, WinHttpConnect@EXTERNAL:00000009, WinHttpOpen@EXTERNAL:00000003, WinHttpOpenRequest@EXTERNAL:00000005, WinHttpQueryDataAvailable@EXTERNAL:0000000a, WinHttpReadData@EXTERNAL:00000004, WinHttpReceiveResponse@EXTERNAL:00000002, WinHttpSendRequest@EXTERNAL:00000007, WinHttpSetTimeouts@EXTERNAL:00000008, _memset@0043dc90

undefined4 * __fastcall
FUN_0040f740(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,int param_7)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045efc6;
  local_10 = ExceptionList;
  uVar2 = DAT_0047a100 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_8 = 0;
  local_2c = 1;
  local_18 = param_1;
  local_28 = WinHttpOpen(L"NLRPLauncher/0.11",0,0,0,0,uVar2);
  if (local_28 != 0) {
    WinHttpSetTimeouts(local_28,10000,10000,15000,20000);
    local_38 = WinHttpConnect(local_28,L"api.newliferp.online",0x1bb,0);
    if (local_38 != 0) {
      local_1c = WinHttpOpenRequest(local_38,param_2,param_5,0,0,0,0x800000);
      if (local_1c != 0) {
        iVar4 = param_6[4];
        if (iVar4 == 0) {
          param_6 = (undefined4 *)0x0;
        }
        else if (0xf < (uint)param_6[5]) {
          param_6 = (undefined4 *)*param_6;
        }
        iVar3 = WinHttpSendRequest(local_1c,param_7,-(uint)(param_7 != 0),param_6,iVar4,iVar4,0);
        iVar4 = local_1c;
        uVar2 = local_30;
        if (iVar3 != 0) {
          iVar3 = WinHttpReceiveResponse(local_1c,0);
          uVar2 = local_30;
          if (iVar3 != 0) {
            local_14 = 0;
            iVar4 = WinHttpQueryDataAvailable(iVar4,&local_14);
            uVar2 = local_30;
            local_30 = local_14;
            while( true ) {
              local_14 = local_30;
              if ((iVar4 == 0) || (uVar2 = local_30, local_30 == 0)) goto LAB_0040f9da;
              puVar6 = (uint *)0x0;
              local_44 = (uint *)0x0;
              local_40 = 0;
              local_24 = 0;
              local_3c = 0;
              if (local_30 != 0) {
                FUN_00414ce0(&local_44,local_30);
                uVar2 = local_30;
                puVar6 = local_44;
                _memset(local_44,0,local_30);
                local_40 = (int)puVar6 + uVar2;
                local_24 = local_3c;
              }
              iVar4 = local_24;
              local_8 = 1;
              local_20 = 0;
              local_3c = local_24;
              iVar3 = WinHttpReadData(local_1c,puVar6,local_14,&local_20);
              param_1 = local_18;
              if ((iVar3 == 0) || (local_30 = local_20, local_20 == 0)) break;
              iVar4 = local_18[4];
              if ((uint)(local_18[5] - iVar4) < local_20) {
                local_34 = local_34 & 0xffffff00;
                FUN_0040d0a0(local_18,local_20,local_34,puVar6,local_20);
              }
              else {
                local_18[4] = iVar4 + local_20;
                puVar5 = local_18;
                if (0xf < (uint)local_18[5]) {
                  puVar5 = (undefined4 *)*local_18;
                }
                FUN_0043ddf0((uint *)((int)puVar5 + iVar4),puVar6,local_20);
                *(undefined1 *)(local_30 + (int)puVar5 + iVar4) = 0;
                param_1 = local_18;
              }
              local_8 = local_8 & 0xffffff00;
              if (puVar6 != (uint *)0x0) {
                puVar7 = puVar6;
                if ((0xfff < (uint)(local_24 - (int)puVar6)) &&
                   (puVar7 = (uint *)puVar6[-1], 0x1f < (uint)((int)puVar6 + (-4 - (int)puVar7)))) {
LAB_0040fa08:
                  pcVar1 = (code *)swi(0x29);
                  (*pcVar1)();
                  pcVar1 = (code *)swi(3);
                  puVar5 = (undefined4 *)(*pcVar1)();
                  return puVar5;
                }
                FUN_0043c4c0(puVar7);
                local_44 = (uint *)0x0;
                local_40 = 0;
                local_3c = 0;
              }
              local_14 = 0;
              iVar4 = WinHttpQueryDataAvailable(local_1c,&local_14);
              uVar2 = local_30;
              local_30 = local_14;
            }
            if (puVar6 != (uint *)0x0) {
              puVar7 = puVar6;
              if ((0xfff < (uint)(iVar4 - (int)puVar6)) &&
                 (puVar7 = (uint *)puVar6[-1], 0x1f < (uint)((int)puVar6 + (-4 - (int)puVar7))))
              goto LAB_0040fa08;
              FUN_0043c4c0(puVar7);
            }
            param_1 = local_18;
            uVar2 = local_30;
          }
        }
LAB_0040f9da:
        local_30 = uVar2;
        WinHttpCloseHandle(local_1c);
      }
      WinHttpCloseHandle(local_38);
    }
    WinHttpCloseHandle(local_28);
  }
  ExceptionList = local_10;
  return param_1;
}


//// FUNC_END


// ==== FUN_0042e030 (addr 0042e030, 2174 addrs) ====
 idx=444 addr=0042e030 name=FUN_0042e030 size=2174
//// CALLEES: FUN_00404410@00404410, FUN_0040ccb0@0040ccb0, FUN_0040d0a0@0040d0a0, FUN_00429c50@00429c50, FUN_0042ae70@0042ae70, FUN_0042bae0@0042bae0, FUN_0043ab00@0043ab00, FUN_0043bc30@0043bc30, FUN_0043bc50@0043bc50, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0, Sleep@EXTERNAL:00000084, WinHttpCloseHandle@EXTERNAL:00000006, WinHttpConnect@EXTERNAL:00000009, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042e030(undefined4 *param_1)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  uint ****ppppuVar4;
  uint ****ppppuVar5;
  undefined4 ****ppppuVar6;
  undefined4 ***pppuVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 ***local_9c;
  undefined4 ***pppuStack_98;
  undefined4 ***pppuStack_94;
  undefined4 ***pppuStack_90;
  undefined8 local_8c;
  uint ****local_84;
  undefined4 ***pppuStack_80;
  undefined4 ***pppuStack_7c;
  undefined4 ***pppuStack_78;
  undefined8 local_74;
  uint ****local_6c;
  uint ***pppuStack_68;
  uint ***pppuStack_64;
  uint ***pppuStack_60;
  uint ***local_5c;
  uint ***pppuStack_58;
  undefined4 ****local_54 [4];
  int local_44;
  uint uStack_40;
  undefined4 ****local_3c;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  undefined4 ***pppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined1 local_14;
  undefined1 auStack_13 [3];
  
  puStack_20 = auStack_13 + 0xf;
  local_14 = 0xff;
  auStack_13 = (undefined1  [3])0xffffff;
  puStack_18 = &DAT_0046158e;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(auStack_13 + 3);
  ExceptionList = &local_1c;
  iVar3 = WinHttpConnect(*(undefined4 *)*param_1,L"cdn.newliferp.online",0x1bb,0,local_24);
  if (iVar3 != 0) {
    puVar12 = (uint *)param_1[1];
    LOCK();
    uVar8 = *puVar12;
    *puVar12 = *puVar12 + 1;
    UNLOCK();
    piVar9 = (int *)param_1[2];
    if (uVar8 < (uint)((piVar9[1] - *piVar9 >> 3) * -0x55555555)) {
      do {
        piVar9 = (int *)(*piVar9 + uVar8 * 0x18);
        puVar12 = (uint *)(*(int *)param_1[3] + *piVar9 * 0x3c);
        if ((char)puVar12[0xe] != '\0') goto LAB_0042e841;
        local_5c = (uint ***)0x0;
        pppuStack_68 = (uint ***)0x0;
        pppuStack_64 = (uint ***)0x0;
        pppuStack_60 = (uint ***)0x0;
        pppuStack_58 = (uint ***)0xf;
        local_6c = (uint ****)0x0;
        local_14 = 0;
        auStack_13 = (undefined1  [3])0x0;
        iVar11 = 0;
        do {
          ppppuVar4 = (uint ****)FUN_0042ae70((uint *)&local_9c,iVar3,puVar12,(int)piVar9);
          if (&local_6c != (uint *****)ppppuVar4) {
            if ((uint ***)0xf < pppuStack_58) {
              ppppuVar5 = local_6c;
              if ((0xfff < (int)pppuStack_58 + 1U) &&
                 (ppppuVar5 = (uint ****)local_6c[-1],
                 0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar5)))) goto LAB_0042e897;
              FUN_0043c4c0(ppppuVar5);
            }
            local_6c = (uint ****)*ppppuVar4;
            pppuStack_68 = ppppuVar4[1];
            pppuStack_64 = ppppuVar4[2];
            pppuStack_60 = ppppuVar4[3];
            local_5c = ppppuVar4[4];
            pppuStack_58 = ppppuVar4[5];
            ppppuVar4[4] = (uint ***)0x0;
            ppppuVar4[5] = (uint ***)0xf;
            *(undefined1 *)ppppuVar4 = 0;
          }
          if (0xf < local_8c._4_4_) {
            pppuVar7 = local_9c;
            if ((0xfff < local_8c._4_4_ + 1) &&
               (pppuVar7 = (undefined4 ***)local_9c[-1],
               0x1f < (uint)((int)local_9c + (-4 - (int)pppuVar7)))) goto LAB_0042e897;
            FUN_0043c4c0(pppuVar7);
          }
          if (local_5c == (uint ***)0x0) {
            puVar10 = puVar12 + 0xd;
            LOCK();
            uVar8 = *puVar10;
            *puVar10 = *puVar10 - 1;
            UNLOCK();
            if ((uVar8 != 1) || ((char)puVar12[0xe] != '\0')) goto LAB_0042e808;
            FUN_0042bae0((undefined8 *)&local_84,(int *)puVar12);
            local_14 = 5;
            if ((uint)local_74 != 0) {
              LOCK();
              *(undefined1 *)(puVar12 + 0xe) = 1;
              UNLOCK();
              puVar10 = (uint *)param_1[4];
              iVar11 = FUN_0043bc30(puVar10);
              if (iVar11 != 0) goto LAB_0042e8ae;
              uVar8 = puVar10[0xb];
              if (uVar8 == 0x7fffffff) goto LAB_0042e8a3;
              local_14 = 6;
              piVar9 = (int *)param_1[5];
              if ((uint)((piVar9[1] - *piVar9 >> 3) * -0x55555555) < 10) {
                puVar12 = (uint *)*puVar12;
                puVar1 = puVar12 + 4;
                if (0x7fffffff - *puVar1 < 2) goto LAB_0042e89e;
                if (0xf < puVar12[5]) {
                  puVar12 = (uint *)*puVar12;
                }
                FUN_0040ccb0(local_54,puVar10,puVar12,puVar12,*puVar1,(uint *)&DAT_00471160,2);
                _local_14 = CONCAT31(auStack_13,7);
                ppppuVar4 = (uint ****)&local_84;
                if (0xf < local_74._4_4_) {
                  ppppuVar4 = local_84;
                }
                if (uStack_40 - local_44 < (uint)local_74) {
                  local_c4 = local_c4 & 0xffffff00;
                  ppppuVar6 = (undefined4 ****)
                              FUN_0040d0a0(local_54,(uint)local_74,local_c4,(uint *)ppppuVar4,
                                           (uint)local_74);
                }
                else {
                  ppppuVar6 = local_54;
                  if (0xf < uStack_40) {
                    ppppuVar6 = local_54[0];
                  }
                  puVar12 = (uint *)(local_44 + (int)ppppuVar6);
                  local_44 = local_44 + (uint)local_74;
                  FUN_0043ddf0(puVar12,(uint *)ppppuVar4,(uint)local_74);
                  *(undefined1 *)((uint)local_74 + (int)puVar12) = 0;
                  ppppuVar6 = local_54;
                }
                local_3c = (undefined4 ****)0x0;
                pppuStack_38 = (undefined4 ***)0x0;
                pppuStack_34 = (undefined4 ***)0x0;
                pppuStack_30 = (undefined4 ***)0x0;
                local_2c = 0;
                local_3c = (undefined4 ****)*ppppuVar6;
                pppuStack_38 = ppppuVar6[1];
                pppuStack_34 = ppppuVar6[2];
                pppuStack_30 = ppppuVar6[3];
                local_2c = *(undefined8 *)(ppppuVar6 + 4);
                ppppuVar6[4] = (undefined4 ***)0x0;
                ppppuVar6[5] = (undefined4 ***)0xf;
                *(undefined1 *)ppppuVar6 = 0;
                _local_14 = CONCAT31(auStack_13,8);
                uVar8 = (uint)local_2c;
                if (local_2c._4_4_ == (uint)local_2c) {
                  local_c8 = local_c8 & 0xffffff00;
                  ppppuVar6 = (undefined4 ****)
                              FUN_0040d0a0(&local_3c,1,local_c8,(uint *)&DAT_0047115c,1);
                }
                else {
                  local_2c = CONCAT44(local_2c._4_4_,(uint)local_2c + 1);
                  ppppuVar6 = &local_3c;
                  if (0xf < local_2c._4_4_) {
                    ppppuVar6 = local_3c;
                  }
                  *(undefined2 *)(uVar8 + (int)ppppuVar6) = 0x29;
                  ppppuVar6 = &local_3c;
                }
                local_9c = *ppppuVar6;
                pppuStack_98 = ppppuVar6[1];
                pppuStack_94 = ppppuVar6[2];
                pppuStack_90 = ppppuVar6[3];
                local_8c = *(undefined8 *)(ppppuVar6 + 4);
                ppppuVar6[4] = (undefined4 ***)0x0;
                ppppuVar6[5] = (undefined4 ***)0xf;
                *(undefined1 *)ppppuVar6 = 0;
                local_14 = 9;
                puVar12 = (uint *)piVar9[1];
                if (puVar12 == (uint *)piVar9[2]) {
                  FUN_00429c50(piVar9,(int *)puVar12,(int *)&local_9c);
                  uVar8 = local_8c._4_4_;
                }
                else {
                  *puVar12 = (uint)local_9c;
                  puVar12[1] = (uint)pppuStack_98;
                  puVar12[2] = (uint)pppuStack_94;
                  puVar12[3] = (uint)pppuStack_90;
                  local_9c = (undefined4 ***)((uint)local_9c & 0xffffff00);
                  *(undefined8 *)(puVar12 + 4) = local_8c;
                  piVar9[1] = piVar9[1] + 0x18;
                  uVar8 = 0xf;
                }
                local_14 = 8;
                if (0xf < uVar8) {
                  pppuVar7 = local_9c;
                  if ((0xfff < uVar8 + 1) &&
                     (pppuVar7 = (undefined4 ***)local_9c[-1],
                     0x1f < (uint)((int)local_9c + (-4 - (int)pppuVar7)))) goto LAB_0042e897;
                  FUN_0043c4c0(pppuVar7);
                }
                local_14 = 7;
                if (0xf < local_2c._4_4_) {
                  ppppuVar6 = local_3c;
                  if ((0xfff < local_2c._4_4_ + 1) &&
                     (ppppuVar6 = (undefined4 ****)local_3c[-1],
                     0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar6)))) goto LAB_0042e897;
                  FUN_0043c4c0(ppppuVar6);
                }
                local_14 = 6;
                local_2c = 0xf00000000;
                local_3c = (undefined4 ****)((uint)local_3c & 0xffffff00);
                if (0xf < uStack_40) {
                  ppppuVar6 = local_54[0];
                  if ((0xfff < uStack_40 + 1) &&
                     (ppppuVar6 = (undefined4 ****)local_54[0][-1],
                     0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar6)))) goto LAB_0042e897;
                  FUN_0043c4c0(ppppuVar6);
                }
              }
              FUN_0043bc50((int)puVar10);
            }
            local_14 = 0;
            if (local_74._4_4_ < 0x10) goto LAB_0042e808;
            ppppuVar4 = local_84;
            if ((0xfff < local_74._4_4_ + 1) &&
               (ppppuVar4 = (uint ****)local_84[-1],
               0x1f < (uint)((int)local_84 + (-4 - (int)ppppuVar4)))) goto LAB_0042e897;
            FUN_0043c4c0(ppppuVar4);
            goto LAB_0042e808;
          }
          Sleep(iVar11 * 500 + 500);
          iVar11 = iVar11 + 1;
        } while (iVar11 < 3);
        LOCK();
        *(undefined1 *)(puVar12 + 0xe) = 1;
        UNLOCK();
        puVar10 = (uint *)param_1[4];
        iVar11 = FUN_0043bc30(puVar10);
        if (iVar11 != 0) {
LAB_0042e8ae:
                    /* WARNING: Subroutine does not return */
          FUN_0043ab00(5);
        }
        uVar8 = puVar10[0xb];
        if (uVar8 == 0x7fffffff) {
LAB_0042e8a3:
          puVar10[0xb] = uVar8 - 1;
                    /* WARNING: Subroutine does not return */
          FUN_0043ab00(6);
        }
        local_14 = 1;
        piVar9 = (int *)param_1[5];
        if (9 < (uint)((piVar9[1] - *piVar9 >> 3) * -0x55555555)) goto LAB_0042e4c3;
        puVar12 = (uint *)*puVar12;
        puVar1 = puVar12 + 4;
        if (0x7fffffff - *puVar1 < 2) goto LAB_0042e89e;
        if (0xf < puVar12[5]) {
          puVar12 = (uint *)*puVar12;
        }
        FUN_0040ccb0(local_54,puVar10,puVar12,puVar12,*puVar1,(uint *)&DAT_00471160,2);
        _local_14 = CONCAT31(auStack_13,2);
        ppppuVar4 = (uint ****)&local_6c;
        if ((uint ***)0xf < pppuStack_58) {
          ppppuVar4 = local_6c;
        }
        if ((uint ***)(uStack_40 - local_44) < local_5c) {
          local_bc = local_bc & 0xffffff00;
          ppppuVar6 = (undefined4 ****)
                      FUN_0040d0a0(local_54,(uint)local_5c,local_bc,(uint *)ppppuVar4,(uint)local_5c
                                  );
        }
        else {
          ppppuVar6 = local_54;
          if (0xf < uStack_40) {
            ppppuVar6 = local_54[0];
          }
          puVar12 = (uint *)(local_44 + (int)ppppuVar6);
          local_44 = local_44 + (int)local_5c;
          FUN_0043ddf0(puVar12,(uint *)ppppuVar4,(uint)local_5c);
          *(undefined1 *)((int)local_5c + (int)puVar12) = 0;
          ppppuVar6 = local_54;
        }
        local_3c = (undefined4 ****)0x0;
        pppuStack_38 = (undefined4 ***)0x0;
        pppuStack_34 = (undefined4 ***)0x0;
        pppuStack_30 = (undefined4 ***)0x0;
        local_2c = 0;
        local_3c = (undefined4 ****)*ppppuVar6;
        pppuStack_38 = ppppuVar6[1];
        pppuStack_34 = ppppuVar6[2];
        pppuStack_30 = ppppuVar6[3];
        local_2c = *(undefined8 *)(ppppuVar6 + 4);
        ppppuVar6[4] = (undefined4 ***)0x0;
        ppppuVar6[5] = (undefined4 ***)0xf;
        *(undefined1 *)ppppuVar6 = 0;
        _local_14 = CONCAT31(auStack_13,3);
        uVar8 = (uint)local_2c;
        if (local_2c._4_4_ == (uint)local_2c) {
          local_c0 = local_c0 & 0xffffff00;
          ppppuVar6 = (undefined4 ****)FUN_0040d0a0(&local_3c,1,local_c0,(uint *)&DAT_0047115c,1);
        }
        else {
          local_2c = CONCAT44(local_2c._4_4_,(uint)local_2c + 1);
          ppppuVar6 = &local_3c;
          if (0xf < local_2c._4_4_) {
            ppppuVar6 = local_3c;
          }
          *(undefined2 *)((int)ppppuVar6 + uVar8) = 0x29;
          ppppuVar6 = &local_3c;
        }
        local_84 = (uint ****)*ppppuVar6;
        pppuStack_80 = ppppuVar6[1];
        pppuStack_7c = ppppuVar6[2];
        pppuStack_78 = ppppuVar6[3];
        local_74 = *(undefined8 *)(ppppuVar6 + 4);
        ppppuVar6[4] = (undefined4 ***)0x0;
        ppppuVar6[5] = (undefined4 ***)0xf;
        *(undefined1 *)ppppuVar6 = 0;
        local_14 = 4;
        puVar12 = (uint *)piVar9[1];
        if (puVar12 == (uint *)piVar9[2]) {
          FUN_00429c50(piVar9,(int *)puVar12,(int *)&local_84);
          uVar8 = local_74._4_4_;
        }
        else {
          *puVar12 = (uint)local_84;
          puVar12[1] = (uint)pppuStack_80;
          puVar12[2] = (uint)pppuStack_7c;
          puVar12[3] = (uint)pppuStack_78;
          local_84 = (uint ****)((uint)local_84 & 0xffffff00);
          *(undefined8 *)(puVar12 + 4) = local_74;
          piVar9[1] = piVar9[1] + 0x18;
          uVar8 = 0xf;
        }
        local_14 = 3;
        if (0xf < uVar8) {
          ppppuVar4 = local_84;
          if ((uVar8 + 1 < 0x1000) ||
             (ppppuVar4 = (uint ****)local_84[-1],
             (uint)((int)local_84 + (-4 - (int)ppppuVar4)) < 0x20)) {
            FUN_0043c4c0(ppppuVar4);
            goto LAB_0042e441;
          }
LAB_0042e897:
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)();
LAB_0042e89e:
                    /* WARNING: Subroutine does not return */
          FUN_00404410();
        }
LAB_0042e441:
        local_14 = 2;
        if (0xf < local_2c._4_4_) {
          ppppuVar6 = local_3c;
          if ((0xfff < local_2c._4_4_ + 1) &&
             (ppppuVar6 = (undefined4 ****)local_3c[-1],
             0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar6)))) goto LAB_0042e897;
          FUN_0043c4c0(ppppuVar6);
        }
        local_14 = 1;
        local_2c = 0xf00000000;
        local_3c = (undefined4 ****)((uint)local_3c & 0xffffff00);
        if (0xf < uStack_40) {
          ppppuVar6 = local_54[0];
          if ((0xfff < uStack_40 + 1) &&
             (ppppuVar6 = (undefined4 ****)local_54[0][-1],
             0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar6)))) goto LAB_0042e897;
          FUN_0043c4c0(ppppuVar6);
        }
LAB_0042e4c3:
        FUN_0043bc50((int)puVar10);
LAB_0042e808:
        local_14 = 0xff;
        auStack_13 = (undefined1  [3])0xffffff;
        if ((uint ***)0xf < pppuStack_58) {
          ppppuVar4 = local_6c;
          if ((0xfff < (int)pppuStack_58 + 1U) &&
             (ppppuVar4 = (uint ****)local_6c[-1],
             0x1f < (uint)((int)local_6c + (-4 - (int)ppppuVar4)))) goto LAB_0042e897;
          FUN_0043c4c0(ppppuVar4);
        }
LAB_0042e841:
        puVar12 = (uint *)param_1[1];
        LOCK();
        uVar8 = *puVar12;
        *puVar12 = *puVar12 + 1;
        UNLOCK();
        piVar9 = (int *)param_1[2];
      } while (uVar8 < (uint)((piVar9[1] - *piVar9 >> 3) * -0x55555555));
    }
    WinHttpCloseHandle(iVar3);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_0042aa20 (addr 0042aa20, 184 addrs) ====
 idx=429 addr=0042aa20 name=FUN_0042aa20 size=184
//// CALLEES: BCryptCreateHash@EXTERNAL:00000047, BCryptGetProperty@EXTERNAL:00000049, BCryptOpenAlgorithmProvider@EXTERNAL:0000004a, FUN_0042f3b0@0042f3b0, _memset@0043dc90

bool __fastcall FUN_0042aa20(BCRYPT_ALG_HANDLE *param_1)

{
  NTSTATUS NVar1;
  BCRYPT_ALG_HANDLE pvVar2;
  uint uVar3;
  size_t _Size;
  uint local_10;
  void *local_c;
  uint local_8;
  
  local_10 = BCryptOpenAlgorithmProvider(param_1,L"SHA256",(LPCWSTR)0x0,0);
  if (local_10 != 0) {
    return false;
  }
  local_8 = local_10;
  NVar1 = BCryptGetProperty(*param_1,L"ObjectLength",(PUCHAR)&local_8,4,&local_10,0);
  if (NVar1 != 0) {
    return false;
  }
  local_c = param_1[3];
  pvVar2 = param_1[2];
  uVar3 = (int)local_c - (int)pvVar2;
  if (local_8 < uVar3) {
    pvVar2 = (BCRYPT_ALG_HANDLE)((int)pvVar2 + local_8);
  }
  else {
    if (local_8 <= uVar3) goto LAB_0042aaad;
    if ((uint)((int)param_1[4] - (int)pvVar2) < local_8) {
      FUN_0042f3b0(param_1 + 2,local_8);
      goto LAB_0042aaad;
    }
    _Size = local_8 - uVar3;
    _memset(local_c,0,_Size);
    pvVar2 = (BCRYPT_ALG_HANDLE)((int)local_c + _Size);
  }
  param_1[3] = pvVar2;
LAB_0042aaad:
  NVar1 = BCryptCreateHash(*param_1,param_1 + 1,param_1[2],local_8,(PUCHAR)0x0,0,0);
  return NVar1 == 0;
}


//// FUNC_END


