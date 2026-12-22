// ==== FUN_00409aa0 (addr 00409aa0, 1946 addrs) ====
 idx=90 addr=00409aa0 name=FUN_00409aa0 size=1946
//// CALLEES: FUN_00404550@00404550, FUN_00404c90@00404c90, FUN_00404fa0@00404fa0, FUN_00405290@00405290, FUN_00405650@00405650, FUN_00406540@00406540, FUN_00406a70@00406a70, FUN_004070d0@004070d0, FUN_004072a0@004072a0, FUN_00407780@00407780, FUN_00408010@00408010, FUN_00408610@00408610, FUN_00408830@00408830, FUN_0040ba30@0040ba30, FUN_0040bea0@0040bea0, FUN_0040c240@0040c240, FUN_0040c350@0040c350, FUN_0040d8c0@0040d8c0, FUN_004101e0@004101e0, FUN_00410eb0@00410eb0, FUN_00411c90@00411c90, FUN_00412270@00412270, FUN_004158f0@004158f0, FUN_00416620@00416620, FUN_004172f0@004172f0, FUN_0043aa30@0043aa30, FUN_0043aa60@0043aa60, FUN_0043ab00@0043ab00, FUN_0043aef0@0043aef0, FUN_0043c100@0043c100, FUN_0043c4c0@0043c4c0, PostMessageW@EXTERNAL:0000003c, RegCloseKey@EXTERNAL:0000001a, RegCreateKeyExW@EXTERNAL:0000001b, RegSetValueExW@EXTERNAL:00000010, ReleaseCapture@EXTERNAL:0000002d, SendMessageW@EXTERNAL:00000032, SetTimer@EXTERNAL:00000023, ShellExecuteW@EXTERNAL:0000001f, ShowWindow@EXTERNAL:00000024, __beginthreadex@00440355, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00409aa0(HKEY__ param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  HANDLE pvVar4;
  int iVar5;
  ushort *puVar6;
  LSTATUS LVar7;
  undefined1 (*pauVar8) [32];
  int iVar9;
  LPCWSTR ******pppppppWVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint auStackY_2ac [128];
  uint *in_stack_ffffff60;
  HKEY__ local_7c;
  undefined1 (*local_78) [32];
  LPCWSTR ******local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  uint local_60;
  undefined1 (*local_5c [4]) [32];
  uint *local_4c;
  uint local_48;
  undefined1 (*local_44 [4]) [32];
  undefined4 local_34;
  uint local_30;
  undefined1 (*local_2c) [32];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 (*local_8) [32];
  
  local_8 = (undefined1 (*) [32])0xffffffff;
  puStack_c = &DAT_0045eb05;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"ui/ready");
  if (cVar2 != '\0') {
    DAT_0049f01f = 1;
    FUN_00408610();
    SetTimer(DAT_0049f020,5,0x32,(TIMERPROC)0x0);
    FUN_00408830();
    if (DAT_0047ac18 != 0) {
      FUN_004101e0(&DAT_0047ac08);
      DAT_0047ac18 = 0;
      puVar3 = &DAT_0047ac08;
      if (7 < DAT_0047ac1c) {
        puVar3 = DAT_0047ac08;
      }
      *(undefined2 *)puVar3 = 0;
      ExceptionList = local_10;
    }
LAB_00409c70:
    FUN_00410eb0();
    ExceptionList = local_10;
  }
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"update/retry");
  if (cVar2 != '\0') {
    FUN_00408830();
    ExceptionList = local_10;
  }
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"auth/login");
  if (cVar2 != '\0') {
    local_78 = (undefined1 (*) [32])FUN_0043c100(1);
    local_8 = (undefined1 (*) [32])0x0;
    pvVar4 = (HANDLE)__beginthreadex((void *)0x0,0,FUN_00414900,local_78,0,(uint *)&local_7c);
    if (pvVar4 == (HANDLE)0x0) goto LAB_0040a224;
    local_8 = (undefined1 (*) [32])0x1;
    if ((local_7c.unused != 0) && (iVar5 = FUN_0043aef0(pvVar4), iVar5 == 0)) {
      ExceptionList = local_10;
    }
    goto LAB_0040a21d;
  }
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"server/requestStatus");
  if (cVar2 != '\0') {
    FUN_004158f0();
    ExceptionList = local_10;
  }
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"game/play");
  if (cVar2 != '\0') {
    if (DAT_0047dfbc != (int *)0x0) {
      (**(code **)(*DAT_0047dfbc + 0x80))();
    }
    local_78 = (undefined1 (*) [32])FUN_0043c100(1);
    local_8 = (undefined1 (*) [32])0x2;
    pvVar4 = (HANDLE)__beginthreadex((void *)0x0,0,FUN_0040cdf0,local_78,0,(uint *)&local_7c);
    if (pvVar4 != (HANDLE)0x0) {
      local_8 = (undefined1 (*) [32])0x3;
      if ((local_7c.unused == 0) || (iVar5 = FUN_0043aef0(pvVar4), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0043ab00(1);
      }
      ExceptionList = local_10;
    }
LAB_0040a224:
    local_7c.unused = 0;
                    /* WARNING: Subroutine does not return */
    FUN_0043ab00(6);
  }
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"auth/resumeRetry");
  if (cVar2 != '\0') goto LAB_00409c70;
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"auth/logout");
  if (cVar2 != '\0') {
    FUN_00411c90();
    ExceptionList = local_10;
  }
  cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"settings/setUsername");
  if (cVar2 == '\0') {
    cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"settings/setServer");
    if (cVar2 == '\0') {
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"settings/setQuality");
      if (cVar2 != '\0') {
        FUN_004072a0(auStackY_2ac + 0x82,(undefined1 (*) [32])param_1.unused,(uint *)L"quality");
        FUN_00416620(in_stack_ffffff60);
        FUN_00408010();
        FUN_00408610();
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"settings/setVsync");
      if (cVar2 != '\0') {
        cVar2 = FUN_00407780((undefined1 (*) [32])param_1.unused);
        FUN_00405650(cVar2);
        FUN_00408010();
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"settings/setPerf");
      if (cVar2 != '\0') {
        FUN_004072a0(auStackY_2ac + 0x82,(undefined1 (*) [32])param_1.unused,(uint *)L"perf");
        FUN_00405290(in_stack_ffffff60);
        FUN_00408010();
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"settings/setPacks");
      if (cVar2 != '\0') {
        FUN_004072a0(auStackY_2ac + 0x82,(undefined1 (*) [32])param_1.unused,
                     (uint *)L"packsDisabled");
        FUN_00406540(in_stack_ffffff60);
        FUN_00408010();
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"quality/probeResult");
      if (cVar2 != '\0') {
        FUN_004072a0((uint *)local_44,(undefined1 (*) [32])param_1.unused,(uint *)L"tier");
        local_8 = (undefined1 (*) [32])0x9;
        FUN_004172f0((BYTE *)local_44);
        FUN_00406a70(local_44);
        goto LAB_00409ec2;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"window/minimize");
      if (cVar2 != '\0') {
        ShowWindow(DAT_0049f020,6);
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"window/close");
      if (cVar2 != '\0') {
        PostMessageW(DAT_0049f020,0x10,0,0);
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"window/dragStart");
      if (cVar2 != '\0') {
        ReleaseCapture();
        SendMessageW(DAT_0049f020,0xa1,2,0);
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"crash/report");
      if (cVar2 != '\0') {
        FUN_00412270();
        ExceptionList = local_10;
      }
      cVar2 = FUN_00404550((undefined1 (*) [32])param_1.unused,(uint *)L"shell/openExternal");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
      }
      local_1c = (uint *)0x0;
      local_18 = 0;
      local_2c = (undefined1 (*) [32])0x0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      FUN_0040c350(&local_2c,(uint *)L"\"url\":\"",7);
      local_8 = (undefined1 (*) [32])0xa;
      local_78 = (undefined1 (*) [32])&local_2c;
      if (7 < local_18) {
        local_78 = local_2c;
      }
      local_7c.unused = param_1.unused;
      if (7 < *(uint *)(param_1.unused + 0x14)) {
        local_7c.unused = *(int *)param_1.unused;
      }
      if (local_1c <= *(uint **)(param_1.unused + 0x10)) {
        if (local_1c == (uint *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = local_7c.unused + (int)*(uint **)(param_1.unused + 0x10) * 2;
          iVar11 = FUN_0043aa60((undefined1 (*) [32])local_7c.unused,iVar5,local_78,(uint)local_1c);
          if ((iVar11 == iVar5) || (iVar5 = iVar11 - local_7c.unused >> 1, iVar5 == -1))
          goto LAB_0040a1fb;
        }
        local_78 = (undefined1 (*) [32])((int)local_1c + iVar5);
        local_7c.unused = param_1.unused;
        if (7 < *(uint *)(param_1.unused + 0x14)) {
          local_7c.unused = *(int *)param_1.unused;
        }
        iVar5 = (int)local_78 * 2;
        if (local_78 < *(undefined1 (**) [32])(param_1.unused + 0x10)) {
          iVar11 = local_7c.unused + (int)*(undefined1 (**) [32])(param_1.unused + 0x10) * 2;
          iVar9 = FUN_0043aa30();
          iVar5 = (int)local_78 * 2;
          if (iVar9 == iVar11) goto LAB_0040a15d;
          iVar11 = iVar9 - local_7c.unused >> 1;
        }
        else {
LAB_0040a15d:
          iVar11 = -1;
        }
        if (iVar11 != -1) {
          local_64 = 0;
          local_60 = 0;
          local_74 = (LPCWSTR ******)0x0;
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          if (*(undefined1 (**) [32])(param_1.unused + 0x10) < local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0040d8c0();
          }
          uVar13 = (int)*(undefined1 (**) [32])(param_1.unused + 0x10) - (int)local_78;
          uVar12 = iVar11 - (int)local_78;
          if (uVar13 < (uint)(iVar11 - (int)local_78)) {
            uVar12 = uVar13;
          }
          if (7 < *(uint *)(param_1.unused + 0x14)) {
            param_1.unused = *(int *)param_1.unused;
          }
          FUN_0040c350(&local_74,(uint *)(iVar5 + param_1.unused),uVar12);
          pppppppWVar10 = (LPCWSTR ******)&local_74;
          if (7 < local_60) {
            pppppppWVar10 = local_74;
          }
          ShellExecuteW((HWND)0x0,L"open",(LPCWSTR)pppppppWVar10,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
          if (7 < local_60) {
            pppppppWVar10 = local_74;
            if ((0xfff < local_60 * 2 + 2) &&
               (pppppppWVar10 = (LPCWSTR ******)local_74[-1],
               0x1f < (uint)((int)local_74 + (-4 - (int)pppppppWVar10)))) goto LAB_0040a216;
            FUN_0043c4c0(pppppppWVar10);
          }
        }
      }
LAB_0040a1fb:
      if (local_18 < 8) {
        ExceptionList = local_10;
      }
      uVar12 = local_18 * 2 + 2;
      local_5c[0] = local_2c;
    }
    else {
      FUN_004072a0((uint *)local_44,(undefined1 (*) [32])param_1.unused,(uint *)L"server");
      local_8 = (undefined1 (*) [32])0x7;
      FUN_0040bea0(&local_2c,(uint *)local_44);
      local_8 = (undefined1 (*) [32])CONCAT31(local_8._1_3_,8);
      FUN_00404c90();
      iVar5 = FUN_0040ba30(&local_2c,L"beta");
      if (((char)iVar5 != '\0') &&
         (iVar5 = FUN_0040ba30(&local_2c,L"localhost"), (char)iVar5 != '\0')) {
        FUN_0040c240(&local_2c,(uint *)L"nlrp",(uint *)0x4);
      }
      pauVar8 = (undefined1 (*) [32])&local_2c;
      if (7 < local_18) {
        pauVar8 = local_2c;
      }
      FUN_0040c240(&DAT_0047dfa4,(uint *)pauVar8,local_1c);
      FUN_00404fa0();
      local_8 = (undefined1 (*) [32])CONCAT31(local_8._1_3_,7);
      if (7 < local_18) {
        pauVar8 = local_2c;
        if ((0xfff < local_18 * 2 + 2) &&
           (pauVar8 = *(undefined1 (**) [32])((int)local_2c[-1] + 0x1c),
           0x1f < (uint)((int)local_2c + (-4 - (int)pauVar8)))) goto LAB_0040a216;
        FUN_0043c4c0(pauVar8);
      }
      FUN_00408010();
      FUN_004158f0();
LAB_00409ec2:
      if (local_30 < 8) {
        ExceptionList = local_10;
      }
      uVar12 = local_30 * 2 + 2;
      local_5c[0] = local_44[0];
    }
LAB_00409da6:
    pauVar8 = local_5c[0];
    if ((uVar12 < 0x1000) ||
       (pauVar8 = *(undefined1 (**) [32])((int)local_5c[0][-1] + 0x1c),
       (uint)((int)local_5c[0] + (-4 - (int)pauVar8)) < 0x20)) {
      FUN_0043c4c0(pauVar8);
      ExceptionList = local_10;
    }
  }
  else {
    puVar6 = (ushort *)
             FUN_004072a0((uint *)local_44,(undefined1 (*) [32])param_1.unused,(uint *)L"name");
    local_8 = (undefined1 (*) [32])0x4;
    FUN_004070d0(local_5c,puVar6);
    local_8 = (undefined1 (*) [32])CONCAT31(local_8._1_3_,6);
    if (local_30 < 8) {
LAB_00409d09:
      local_34 = 0;
      local_30 = 7;
      local_44[0] = (undefined1 (*) [32])((uint)local_44[0] & 0xffff0000);
      if (local_4c != (uint *)0x0) {
        pauVar8 = (undefined1 (*) [32])local_5c;
        if (7 < local_48) {
          pauVar8 = local_5c[0];
        }
        FUN_0040c240(&DAT_0047abe8,(uint *)pauVar8,local_4c);
        LVar7 = RegCreateKeyExW((HKEY)0x80000001,L"Software\\SAMP",0,(LPWSTR)0x0,0,0x20006,
                                (LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_7c,(LPDWORD)0x0);
        if (LVar7 == 0) {
          pauVar8 = (undefined1 (*) [32])local_5c;
          if (7 < local_48) {
            pauVar8 = local_5c[0];
          }
          RegSetValueExW((HKEY)local_7c.unused,L"PlayerName",0,1,(BYTE *)pauVar8,
                         (int)local_4c * 2 + 2);
          RegCloseKey((HKEY)local_7c.unused);
        }
      }
      if (local_48 < 8) {
        ExceptionList = local_10;
      }
      uVar12 = local_48 * 2 + 2;
      goto LAB_00409da6;
    }
    pauVar8 = local_44[0];
    if ((local_30 * 2 + 2 < 0x1000) ||
       (pauVar8 = *(undefined1 (**) [32])((int)local_44[0][-1] + 0x1c),
       (uint)((int)local_44[0] + (-4 - (int)pauVar8)) < 0x20)) {
      FUN_0043c4c0(pauVar8);
      goto LAB_00409d09;
    }
  }
LAB_0040a216:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
LAB_0040a21d:
                    /* WARNING: Subroutine does not return */
  FUN_0043ab00(1);
}


//// FUNC_END


// ==== FUN_00404550 (addr 00404550, 498 addrs) ====
 idx=62 addr=00404550 name=FUN_00404550 size=498
//// CALLEES: FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0043aa60@0043aa60, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00404550(undefined1 (*param_1) [32],uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 (*pauVar4) [32];
  undefined1 (*local_50) [32];
  undefined1 (*local_44) [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint local_34;
  uint local_30;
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
  puStack_c = &DAT_0045e345;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_34 = 0;
  local_30 = 0;
  local_44 = (undefined1 (*) [32])0x0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  FUN_0040c350(&local_44,(uint *)L"\"type\":\"",8);
  local_8 = 0;
  FUN_0040c870(&local_44,param_2);
  FUN_0040c870(&local_44,(uint *)&DAT_0046ea48);
  uVar1 = *(uint *)(*param_1 + 0x10);
  pauVar4 = (undefined1 (*) [32])&local_44;
  if (7 < local_30) {
    pauVar4 = local_44;
  }
  local_50 = param_1;
  if (7 < *(uint *)(*param_1 + 0x14)) {
    local_50 = *(undefined1 (**) [32])*param_1;
  }
  if ((uVar1 < local_34) ||
     ((local_34 != 0 &&
      ((puVar3 = (undefined1 *)FUN_0043aa60(local_50,(int)(*local_50 + uVar1 * 2),pauVar4,local_34),
       puVar3 == *local_50 + uVar1 * 2 || ((int)puVar3 - (int)local_50 >> 1 == -1)))))) {
    local_1c = 0;
    local_18 = 0;
    local_2c = (undefined1 (*) [32])0x0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    FUN_0040c350(&local_2c,(uint *)L"\"type\": \"",9);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0040c870(&local_2c,param_2);
    FUN_0040c870(&local_2c,(uint *)&DAT_0046ea48);
    pauVar4 = (undefined1 (*) [32])&local_2c;
    if (7 < local_18) {
      pauVar4 = local_2c;
    }
    puVar3 = *param_1;
    if (7 < *(uint *)(*param_1 + 0x14)) {
      param_1 = *(undefined1 (**) [32])*param_1;
    }
    if ((local_1c <= *(uint *)(puVar3 + 0x10)) && (local_1c != 0)) {
      FUN_0043aa60(param_1,(int)(*param_1 + *(uint *)(puVar3 + 0x10) * 2),pauVar4,local_1c);
    }
    if (7 < local_18) {
      pauVar4 = local_2c;
      if ((0xfff < local_18 * 2 + 2) &&
         (pauVar4 = *(undefined1 (**) [32])(local_2c[-1] + 0x1c),
         0x1f < (uint)((int)local_2c + (-4 - (int)pauVar4)))) goto LAB_0040473e;
      FUN_0043c4c0(pauVar4);
    }
    local_1c = 0;
    local_18 = 7;
    local_2c = (undefined1 (*) [32])((uint)local_2c & 0xffff0000);
  }
  if (7 < local_30) {
    pauVar4 = local_44;
    if ((0xfff < local_30 * 2 + 2) &&
       (pauVar4 = *(undefined1 (**) [32])(local_44[-1] + 0x1c),
       0x1f < (uint)((int)local_44 + (-4 - (int)pauVar4)))) {
LAB_0040473e:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0043c4c0(pauVar4);
  }
  ExceptionList = local_10;
}


//// FUNC_END


// ==== FUN_00404750 (addr 00404750, 956 addrs) ====
 idx=63 addr=00404750 name=FUN_00404750 size=956
//// CALLEES: FUN_00404410@00404410, FUN_0040c350@0040c350, FUN_0040cb10@0040cb10, FUN_0043c4c0@0043c4c0, GetModuleFileNameW@EXTERNAL:00000083, PathFileExistsW@EXTERNAL:0000001d, PathRemoveFileSpecW@EXTERNAL:0000001c, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00404750(undefined4 *param_1)

{
  WCHAR WVar1;
  code *pcVar2;
  BOOL BVar3;
  LPCWSTR ***ppppWVar4;
  uint ****ppppuVar5;
  WCHAR *pWVar6;
  LPCWSTR ***local_27c [5];
  uint local_268;
  LPCWSTR ***local_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int local_254;
  uint uStack_250;
  LPCWSTR ***local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int local_23c;
  uint uStack_238;
  uint ****local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int local_224;
  uint local_220;
  WCHAR local_21c;
  undefined1 local_21a [518];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0045e396;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_21a + 0x216);
  ExceptionList = &local_10;
  GetModuleFileNameW((HMODULE)0x0,&local_21c,0x104);
  PathRemoveFileSpecW(&local_21c);
  local_224 = 0;
  pWVar6 = &local_21c;
  local_220 = 0;
  local_234 = (uint ****)0x0;
  uStack_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  do {
    WVar1 = *pWVar6;
    pWVar6 = pWVar6 + 1;
  } while (WVar1 != L'\0');
  FUN_0040c350(&local_234,(uint *)&local_21c,(int)pWVar6 - (int)local_21a >> 1);
  local_8 = 0;
  if (0x7ffffffeU - local_224 < 4) goto LAB_00404afc;
  ppppuVar5 = (uint ****)&local_234;
  if (7 < local_220) {
    ppppuVar5 = local_234;
  }
  FUN_0040cb10(&local_264,param_1,local_224,(uint *)ppppuVar5,local_224,(uint *)L"\\web",4);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0x7ffffffeU - local_254 < 0xb) {
                    /* WARNING: Subroutine does not return */
    FUN_00404410();
  }
  ppppWVar4 = (LPCWSTR ***)&local_264;
  if (7 < uStack_250) {
    ppppWVar4 = local_264;
  }
  FUN_0040cb10(&local_24c,param_1,local_254,(uint *)ppppWVar4,local_254,(uint *)L"\\index.html",0xb)
  ;
  ppppWVar4 = (LPCWSTR ***)&local_24c;
  if (7 < uStack_238) {
    ppppWVar4 = local_24c;
  }
  BVar3 = PathFileExistsW((LPCWSTR)ppppWVar4);
  if (uStack_238 < 8) {
LAB_004048f0:
    if (BVar3 == 0) {
      if (0x7ffffffeU - local_224 < 0xe) {
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      ppppuVar5 = (uint ****)&local_234;
      if (7 < local_220) {
        ppppuVar5 = local_234;
      }
      FUN_0040cb10(&local_24c,0,local_224,(uint *)ppppuVar5,local_224,(uint *)L"\\..\\..\\ui\\dist",
                   0xe);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (0x7ffffffeU - local_23c < 0xb) {
                    /* WARNING: Subroutine does not return */
        FUN_00404410();
      }
      ppppWVar4 = (LPCWSTR ***)&local_24c;
      if (7 < uStack_238) {
        ppppWVar4 = local_24c;
      }
      FUN_0040cb10(local_27c,0,local_23c,(uint *)ppppWVar4,local_23c,(uint *)L"\\index.html",0xb);
      ppppWVar4 = (LPCWSTR ***)local_27c;
      if (7 < local_268) {
        ppppWVar4 = local_27c[0];
      }
      BVar3 = PathFileExistsW((LPCWSTR)ppppWVar4);
      if (7 < local_268) {
        ppppWVar4 = local_27c[0];
        if ((0xfff < local_268 * 2 + 2) &&
           (ppppWVar4 = (LPCWSTR ***)local_27c[0][-1],
           0x1f < (uint)((int)local_27c[0] + (-4 - (int)ppppWVar4)))) goto LAB_00404af5;
        FUN_0043c4c0(ppppWVar4);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      if (BVar3 == 0) {
        *param_1 = local_264;
        param_1[1] = uStack_260;
        param_1[2] = uStack_25c;
        param_1[3] = uStack_258;
        *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_250,local_254);
        if (7 < uStack_238) {
          local_264 = local_24c;
          uStack_250 = uStack_238;
          goto LAB_00404a71;
        }
      }
      else {
        *param_1 = local_24c;
        param_1[1] = uStack_248;
        param_1[2] = uStack_244;
        param_1[3] = uStack_240;
        *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_238,local_23c);
        if (7 < uStack_250) {
LAB_00404a71:
          ppppWVar4 = local_264;
          if ((0xfff < uStack_250 * 2 + 2) &&
             (ppppWVar4 = (LPCWSTR ***)local_264[-1],
             0x1f < (uint)((int)local_264 + (-4 - (int)ppppWVar4)))) goto LAB_00404af5;
          FUN_0043c4c0(ppppWVar4);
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
      *param_1 = local_264;
      param_1[1] = uStack_260;
      param_1[2] = uStack_25c;
      param_1[3] = uStack_258;
      *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_250,local_254);
    }
    if (local_220 < 8) {
      ExceptionList = local_10;
    }
    ppppuVar5 = local_234;
    if ((local_220 * 2 + 2 < 0x1000) ||
       (ppppuVar5 = (uint ****)local_234[-1], (uint)((int)local_234 + (-4 - (int)ppppuVar5)) < 0x20)
       ) {
      FUN_0043c4c0(ppppuVar5);
      ExceptionList = local_10;
    }
  }
  else {
    ppppWVar4 = local_24c;
    if ((uStack_238 * 2 + 2 < 0x1000) ||
       (ppppWVar4 = (LPCWSTR ***)local_24c[-1],
       (uint)((int)local_24c + (-4 - (int)ppppWVar4)) < 0x20)) {
      FUN_0043c4c0(ppppWVar4);
      goto LAB_004048f0;
    }
  }
LAB_00404af5:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_00404afc:
                    /* WARNING: Subroutine does not return */
  FUN_00404410();
}


//// FUNC_END


// ==== FUN_00408010 (addr 00408010, 1516 addrs) ====
 idx=85 addr=00408010 name=FUN_00408010 size=1516
//// CALLEES: FUN_00404b20@00404b20, FUN_00404c90@00404c90, FUN_004050f0@004050f0, FUN_004055c0@004055c0, FUN_004063a0@004063a0, FUN_004071d0@004071d0, FUN_00407940@00407940, FUN_00407c90@00407c90, FUN_0040bea0@0040bea0, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d270@0040d270, FUN_00416410@00416410, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00408010(void)

{
  uint *puVar1;
  code *pcVar2;
  char cVar3;
  uint *puVar4;
  ushort *puVar5;
  uint ****ppppuVar6;
  LPVOID pvVar7;
  wchar_t *pwVar8;
  undefined4 ****ppppuVar9;
  LPVOID local_9c [5];
  uint local_88;
  LPVOID local_84 [5];
  uint local_70;
  LPVOID local_6c [5];
  uint local_58;
  uint ****local_54 [4];
  uint *local_44;
  uint local_40;
  undefined4 ****local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  uint ***local_14;
  
  puStack_20 = (undefined1 *)(local_54 + 0x14);
  local_14 = (uint ***)0xffffffff;
  puStack_18 = &DAT_0045e8a0;
  local_1c = ExceptionList;
  local_24 = DAT_0047a100 ^ (uint)(local_54 + 0x11);
  ExceptionList = &local_1c;
  FUN_00407940(local_9c);
  local_14 = (uint ***)0x0;
  FUN_00404b20(local_84);
  local_14._0_1_ = 1;
  local_2c = 0;
  local_3c = (undefined4 ****)0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  local_28 = 0;
  FUN_0040c350(&local_3c,(uint *)L"{\"type\":\"settings/info\",\"playerName\":\"",0x26);
  local_14._0_1_ = 2;
  puVar4 = FUN_004071d0(local_6c,(ushort *)local_9c);
  local_14._0_1_ = 3;
  puVar1 = puVar4 + 4;
  if (7 < puVar4[5]) {
    puVar4 = (uint *)*puVar4;
  }
  FUN_0040d270(&local_3c,puVar4,(uint *)*puVar1);
  local_14._0_1_ = 2;
  if (7 < local_58) {
    pvVar7 = local_6c[0];
    if ((0xfff < local_58 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_6c[0] + -4),
       0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  FUN_0040c870(&local_3c,(uint *)L"\",\"gtaPath\":\"");
  puVar4 = FUN_004071d0(local_6c,(ushort *)local_84);
  local_14._0_1_ = 4;
  puVar1 = puVar4 + 4;
  if (7 < puVar4[5]) {
    puVar4 = (uint *)*puVar4;
  }
  FUN_0040d270(&local_3c,puVar4,(uint *)*puVar1);
  local_14._0_1_ = 2;
  if (7 < local_58) {
    pvVar7 = local_6c[0];
    if ((0xfff < local_58 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_6c[0] + -4),
       0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  FUN_0040c870(&local_3c,(uint *)L"\",\"resolution\":\"");
  puVar5 = (ushort *)FUN_00407c90(local_6c);
  local_14._0_1_ = 5;
  puVar4 = FUN_004071d0(local_54,puVar5);
  local_14._0_1_ = 6;
  puVar1 = puVar4 + 4;
  if (7 < puVar4[5]) {
    puVar4 = (uint *)*puVar4;
  }
  FUN_0040d270(&local_3c,puVar4,(uint *)*puVar1);
  local_14._0_1_ = 5;
  if (7 < local_40) {
    ppppuVar6 = local_54[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (ppppuVar6 = (uint ****)local_54[0][-1],
       0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar6)))) goto LAB_004085fb;
    FUN_0043c4c0(ppppuVar6);
  }
  local_14._0_1_ = 2;
  local_44 = (uint *)0x0;
  local_40 = 7;
  local_54[0] = (uint ****)((uint)local_54[0] & 0xffff0000);
  if (7 < local_58) {
    pvVar7 = local_6c[0];
    if ((0xfff < local_58 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_6c[0] + -4),
       0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  FUN_0040c870(&local_3c,(uint *)L"\",\"autoUpdate\":true,\"server\":\"");
  FUN_00404c90();
  FUN_0040bea0(local_54,&DAT_0047dfa4);
  local_14._0_1_ = 7;
  ppppuVar6 = (uint ****)local_54;
  if (7 < local_40) {
    ppppuVar6 = local_54[0];
  }
  FUN_0040d270(&local_3c,(uint *)ppppuVar6,local_44);
  local_14._0_1_ = 2;
  if (7 < local_40) {
    ppppuVar6 = local_54[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (ppppuVar6 = (uint ****)local_54[0][-1],
       0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar6)))) goto LAB_004085fb;
    FUN_0043c4c0(ppppuVar6);
  }
  FUN_0040c870(&local_3c,(uint *)L"\",\"quality\":\"");
  puVar4 = (uint *)FUN_00416410();
  local_14._0_1_ = 8;
  puVar1 = puVar4 + 4;
  if (7 < puVar4[5]) {
    puVar4 = (uint *)*puVar4;
  }
  FUN_0040d270(&local_3c,puVar4,(uint *)*puVar1);
  local_14._0_1_ = 2;
  if (7 < local_58) {
    pvVar7 = local_6c[0];
    if ((0xfff < local_58 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_6c[0] + -4),
       0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  FUN_0040c870(&local_3c,(uint *)L"\",\"vsync\":");
  cVar3 = FUN_004055c0();
  pwVar8 = L"true";
  if (cVar3 == '\0') {
    pwVar8 = L"false";
  }
  FUN_0040c870(&local_3c,(uint *)pwVar8);
  FUN_0040c870(&local_3c,(uint *)L",\"perf\":\"");
  FUN_004050f0();
  FUN_0040bea0(local_6c,&DAT_0047df8c);
  local_14._0_1_ = 9;
  puVar4 = FUN_004071d0(local_54,(ushort *)local_6c);
  local_14._0_1_ = 10;
  puVar1 = puVar4 + 4;
  if (7 < puVar4[5]) {
    puVar4 = (uint *)*puVar4;
  }
  FUN_0040d270(&local_3c,puVar4,(uint *)*puVar1);
  local_14._0_1_ = 9;
  if (7 < local_40) {
    ppppuVar6 = local_54[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (ppppuVar6 = (uint ****)local_54[0][-1],
       0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar6)))) goto LAB_004085fb;
    FUN_0043c4c0(ppppuVar6);
  }
  local_14._0_1_ = 2;
  local_44 = (uint *)0x0;
  local_40 = 7;
  local_54[0] = (uint ****)((uint)local_54[0] & 0xffff0000);
  if (7 < local_58) {
    pvVar7 = local_6c[0];
    if ((0xfff < local_58 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_6c[0] + -4),
       0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  FUN_0040c870(&local_3c,(uint *)L"\",\"packsDisabled\":\"");
  FUN_004063a0();
  FUN_0040bea0(local_6c,&DAT_0047df70);
  local_14._0_1_ = 0xb;
  puVar4 = FUN_004071d0(local_54,(ushort *)local_6c);
  local_14._0_1_ = 0xc;
  puVar1 = puVar4 + 4;
  if (7 < puVar4[5]) {
    puVar4 = (uint *)*puVar4;
  }
  FUN_0040d270(&local_3c,puVar4,(uint *)*puVar1);
  local_14._0_1_ = 0xb;
  if (7 < local_40) {
    ppppuVar6 = local_54[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (ppppuVar6 = (uint ****)local_54[0][-1],
       0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar6)))) goto LAB_004085fb;
    FUN_0043c4c0(ppppuVar6);
  }
  local_14._0_1_ = 2;
  local_44 = (uint *)0x0;
  local_40 = 7;
  local_54[0] = (uint ****)((uint)local_54[0] & 0xffff0000);
  if (7 < local_58) {
    pvVar7 = local_6c[0];
    if ((0xfff < local_58 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_6c[0] + -4),
       0x1f < (uint)((int)local_6c[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  FUN_0040c870(&local_3c,(uint *)&DAT_0046f030);
  ppppuVar9 = &local_3c;
  if (7 < local_28) {
    ppppuVar9 = local_3c;
  }
  if (DAT_0047dfbc != (int *)0x0) {
    (**(code **)(*DAT_0047dfbc + 0x80))(DAT_0047dfbc,ppppuVar9);
  }
  if (7 < local_28) {
    ppppuVar9 = local_3c;
    if ((0xfff < local_28 * 2 + 2) &&
       (ppppuVar9 = (undefined4 ****)local_3c[-1],
       0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar9)))) goto LAB_004085fb;
    FUN_0043c4c0(ppppuVar9);
  }
  local_2c = 0;
  local_28 = 7;
  local_3c = (undefined4 ****)((uint)local_3c & 0xffff0000);
  if (7 < local_70) {
    pvVar7 = local_84[0];
    if ((0xfff < local_70 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_84[0] + -4),
       0x1f < (uint)((int)local_84[0] + (-4 - (int)pvVar7)))) goto LAB_004085fb;
    FUN_0043c4c0(pvVar7);
  }
  if (7 < local_88) {
    pvVar7 = local_9c[0];
    if ((0xfff < local_88 * 2 + 2) &&
       (pvVar7 = *(LPVOID *)((int)local_9c[0] + -4),
       0x1f < (uint)((int)local_9c[0] + (-4 - (int)pvVar7)))) {
LAB_004085fb:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0043c4c0(pvVar7);
  }
  ExceptionList = local_1c;
}


//// FUNC_END


// ==== FUN_00408610 (addr 00408610, 531 addrs) ====
 idx=86 addr=00408610 name=FUN_00408610 size=531
//// CALLEES: FUN_00406a70@00406a70, FUN_004071d0@004071d0, FUN_0040c350@0040c350, FUN_0040c870@0040c870, FUN_0040d270@0040d270, FUN_00416860@00416860, FUN_0043c4c0@0043c4c0, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00408610(void)

{
  uint *puVar1;
  code *pcVar2;
  uint *puVar3;
  uint ****ppppuVar4;
  LPVOID pvVar5;
  undefined4 ****ppppuVar6;
  LPVOID local_74 [5];
  uint local_60;
  LPVOID local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint local_48;
  uint ****local_44 [4];
  uint *local_34;
  uint local_30;
  undefined4 ****local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  uint ***local_8;
  
  puStack_c = &DAT_0045e8f5;
  local_10 = ExceptionList;
  local_14 = DAT_0047a100 ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  local_4c = 0;
  local_48 = 7;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  local_5c = (LPVOID)0x0;
  local_8 = (uint ***)0x0;
  FUN_00416860(local_44,&local_5c);
  local_8._0_1_ = 1;
  FUN_00406a70(local_44);
  local_1c = 0;
  local_18 = 0;
  local_2c = (undefined4 ****)0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  FUN_0040c350(&local_2c,(uint *)L"{\"type\":\"quality/tier\",\"tier\":\"",0x1f);
  local_8._0_1_ = 2;
  ppppuVar4 = (uint ****)local_44;
  if (7 < local_30) {
    ppppuVar4 = local_44[0];
  }
  FUN_0040d270(&local_2c,(uint *)ppppuVar4,local_34);
  FUN_0040c870(&local_2c,(uint *)L"\",\"detail\":\"");
  puVar3 = FUN_004071d0(local_74,(ushort *)&local_5c);
  local_8._0_1_ = 3;
  puVar1 = puVar3 + 4;
  if (7 < puVar3[5]) {
    puVar3 = (uint *)*puVar3;
  }
  FUN_0040d270(&local_2c,puVar3,(uint *)*puVar1);
  local_8 = (uint ***)CONCAT31(local_8._1_3_,2);
  if (7 < local_60) {
    pvVar5 = local_74[0];
    if ((0xfff < local_60 * 2 + 2) &&
       (pvVar5 = *(LPVOID *)((int)local_74[0] + -4),
       0x1f < (uint)((int)local_74[0] + (-4 - (int)pvVar5)))) goto LAB_0040881f;
    FUN_0043c4c0(pvVar5);
  }
  FUN_0040c870(&local_2c,(uint *)&DAT_0046f030);
  ppppuVar6 = &local_2c;
  if (7 < local_18) {
    ppppuVar6 = local_2c;
  }
  if (DAT_0047dfbc != (int *)0x0) {
    (**(code **)(*DAT_0047dfbc + 0x80))(DAT_0047dfbc,ppppuVar6);
  }
  if (7 < local_18) {
    ppppuVar6 = local_2c;
    if ((0xfff < local_18 * 2 + 2) &&
       (ppppuVar6 = (undefined4 ****)local_2c[-1],
       0x1f < (uint)((int)local_2c + (-4 - (int)ppppuVar6)))) goto LAB_0040881f;
    FUN_0043c4c0(ppppuVar6);
  }
  local_1c = 0;
  local_18 = 7;
  local_2c = (undefined4 ****)((uint)local_2c & 0xffff0000);
  if (7 < local_30) {
    ppppuVar4 = local_44[0];
    if ((0xfff < local_30 * 2 + 2) &&
       (ppppuVar4 = (uint ****)local_44[0][-1],
       0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar4)))) goto LAB_0040881f;
    FUN_0043c4c0(ppppuVar4);
  }
  if (7 < local_48) {
    pvVar5 = local_5c;
    if ((0xfff < local_48 * 2 + 2) &&
       (pvVar5 = *(LPVOID *)((int)local_5c + -4), 0x1f < (uint)((int)local_5c + (-4 - (int)pvVar5)))
       ) {
LAB_0040881f:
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


// ==== FUN_00408830 (addr 00408830, 149 addrs) ====
 idx=87 addr=00408830 name=FUN_00408830 size=149
//// CALLEES: FUN_0043ab00@0043ab00, FUN_0043aef0@0043aef0, FUN_0043c100@0043c100, __beginthreadex@00440355

void FUN_00408830(void)

{
  HANDLE pvVar1;
  int iVar2;
  uint local_18;
  void *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0045e935;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (void *)FUN_0043c100(1);
  local_8 = 0;
  pvVar1 = (HANDLE)__beginthreadex((void *)0x0,0,FUN_0040cd90,local_14,0,&local_18);
  if (pvVar1 == (HANDLE)0x0) {
    local_18 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_0043ab00(6);
  }
  local_8 = 1;
  if (local_18 != 0) {
    iVar2 = FUN_0043aef0(pvVar1);
    if (iVar2 == 0) {
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0043ab00(1);
}


//// FUNC_END


