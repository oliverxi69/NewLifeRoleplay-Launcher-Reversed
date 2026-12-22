// ==== FUN_0043c100 (addr 0043c100, 64 addrs) ====
 idx=622 addr=0043c100 name=FUN_0043c100 size=64
//// CALLEES: FUN_00404370@00404370, FUN_0043ad60@0043ad60, FUN_00447480@00447480, FUN_0044a670@0044a670

void __cdecl FUN_0043c100(SIZE_T param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_00447480(param_1);
  while( true ) {
    if (iVar2 != 0) {
      return;
    }
    bVar1 = FUN_0044a670(param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) break;
    iVar2 = FUN_00447480(param_1);
  }
  if (param_1 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_00404370();
  }
                    /* WARNING: Subroutine does not return */
  FUN_0043ad60();
}


//// FUNC_END


// ==== FUN_0043c4c0 (addr 0043c4c0, 16 addrs) ====
 idx=633 addr=0043c4c0 name=FUN_0043c4c0 size=16
//// CALLEES: thunk_FUN_0044c2c0@0043cef0

void __cdecl FUN_0043c4c0(LPVOID param_1)

{
  thunk_FUN_0044c2c0(param_1);
  return;
}


//// FUNC_END


// ==== FUN_0040ba30 (addr 0040ba30, 126 addrs) ====
 idx=100 addr=0040ba30 name=FUN_0040ba30 size=126
//// CALLEES: FUN_0043aa40@0043aa40

int __fastcall FUN_0040ba30(undefined4 *param_1,short *param_2)

{
  short sVar1;
  undefined4 in_EAX;
  uint3 uVar4;
  int iVar2;
  int iVar3;
  short *psVar5;
  
  psVar5 = param_2;
  do {
    sVar1 = *psVar5;
    in_EAX = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  iVar3 = param_1[4];
  if (7 < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  uVar4 = (uint3)((uint)in_EAX >> 8);
  if (iVar3 != (int)psVar5 - (int)(param_2 + 1) >> 1) {
    return CONCAT31(uVar4,1);
  }
  if (iVar3 == 0) {
    return (uint)uVar4 << 8;
  }
  iVar2 = FUN_0043aa40();
  if (iVar2 == iVar3) {
    return 0;
  }
  iVar3 = (-(uint)(*(ushort *)((int)param_1 + iVar2 * 2) < (ushort)param_2[iVar2]) & 0xfffffffe) + 1
  ;
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
}


//// FUNC_END


// ==== FUN_0040bea0 (addr 0040bea0, 165 addrs) ====
 idx=109 addr=0040bea0 name=FUN_0040bea0 size=165
//// CALLEES: FUN_00404410@00404410, FUN_0040d030@0040d030, FUN_0043ddf0@0043ddf0

uint * __thiscall FUN_0040bea0(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  uVar1 = param_1[4];
  puVar5 = param_1;
  if (7 < param_1[5]) {
    puVar5 = (uint *)*param_1;
  }
  if (0x7ffffffe < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00404410();
  }
  if (uVar1 < 8) {
    *(uint *)((int)this + 0x10) = uVar1;
    *(undefined4 *)((int)this + 0x14) = 7;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(uint *)this = *puVar5;
    *(uint *)((int)this + 4) = uVar1;
    *(uint *)((int)this + 8) = uVar2;
    *(uint *)((int)this + 0xc) = uVar3;
    return this;
  }
  param_1 = (uint *)(uVar1 | 7);
  if (param_1 < (uint *)0x7fffffff) {
    if (param_1 < (uint *)0xa) {
      param_1 = (uint *)0xa;
    }
  }
  else {
    param_1 = (uint *)0x7ffffffe;
  }
  puVar4 = (uint *)FUN_0040d030(this,(uint *)&param_1);
  *(uint **)((int)this + 0x14) = param_1;
  *(uint **)this = puVar4;
  *(uint *)((int)this + 0x10) = uVar1;
  FUN_0043ddf0(puVar4,puVar5,uVar1 * 2 + 2);
  return this;
}


//// FUNC_END


// ==== FUN_0040c240 (addr 0040c240, 261 addrs) ====
 idx=115 addr=0040c240 name=FUN_0040c240 size=261
//// CALLEES: FUN_00404410@00404410, FUN_0040d030@0040d030, FUN_0043c4c0@0043c4c0, FUN_0043ddf0@0043ddf0

uint * __thiscall FUN_0040c240(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  LPVOID pvVar2;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  LPVOID pvVar6;
  
  puVar4 = param_2;
  puVar1 = *(uint **)((int)this + 0x14);
  if (param_2 <= puVar1) {
    param_2 = this;
    if ((uint *)0x7 < puVar1) {
      param_2 = *(uint **)this;
    }
    *(uint **)((int)this + 0x10) = puVar4;
    FUN_0043ddf0(param_2,param_1,(int)puVar4 * 2);
    *(undefined2 *)((int)puVar4 * 2 + (int)param_2) = 0;
    return this;
  }
  if ((uint *)0x7ffffffe < param_2) {
LAB_0040c340:
                    /* WARNING: Subroutine does not return */
    FUN_00404410();
  }
  param_2 = (uint *)((uint)param_2 | 7);
  if (param_2 < (uint *)0x7fffffff) {
    if ((uint *)(0x7ffffffe - ((uint)puVar1 >> 1)) < puVar1) {
      param_2 = (uint *)0x7ffffffe;
    }
    else {
      puVar5 = (uint *)(((uint)puVar1 >> 1) + (int)puVar1);
      if (param_2 < puVar5) {
        param_2 = puVar5;
      }
    }
  }
  else {
    param_2 = (uint *)0x7ffffffe;
  }
  puVar5 = (uint *)FUN_0040d030(this,(uint *)&param_2);
  *(uint **)((int)this + 0x10) = puVar4;
  *(uint **)((int)this + 0x14) = param_2;
  FUN_0043ddf0(puVar5,param_1,(int)puVar4 * 2);
  *(undefined2 *)((int)puVar4 * 2 + (int)puVar5) = 0;
  if ((uint *)0x7 < puVar1) {
    pvVar2 = *(LPVOID *)this;
    pvVar6 = pvVar2;
    if ((0xfff < (int)puVar1 * 2 + 2U) &&
       (pvVar6 = *(LPVOID *)((int)pvVar2 + -4), 0x1f < (uint)((int)pvVar2 + (-4 - (int)pvVar6)))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)();
      goto LAB_0040c340;
    }
    FUN_0043c4c0(pvVar6);
  }
  *(uint **)this = puVar5;
  return this;
}


//// FUNC_END


// ==== FUN_0040c350 (addr 0040c350, 149 addrs) ====
 idx=116 addr=0040c350 name=FUN_0040c350 size=149
//// CALLEES: FUN_00404410@00404410, FUN_0040d030@0040d030, FUN_0043ddf0@0043ddf0

void __thiscall FUN_0040c350(void *this,uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = param_2;
  if (0x7ffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00404410();
  }
  if (param_2 < 8) {
    *(uint *)((int)this + 0x10) = param_2;
    uVar1 = param_2 * 2;
    *(undefined4 *)((int)this + 0x14) = 7;
    FUN_0043ddf0(this,param_1,uVar1);
    *(undefined2 *)(uVar1 + (int)this) = 0;
    return;
  }
  param_2 = param_2 | 7;
  if (param_2 < 0x7fffffff) {
    if (param_2 < 10) {
      param_2 = 10;
    }
  }
  else {
    param_2 = 0x7ffffffe;
  }
  puVar2 = (uint *)FUN_0040d030(this,&param_2);
  *(uint *)((int)this + 0x10) = uVar1;
  uVar1 = uVar1 * 2;
  *(uint **)this = puVar2;
  *(uint *)((int)this + 0x14) = param_2;
  FUN_0043ddf0(puVar2,param_1,uVar1);
  *(undefined2 *)(uVar1 + (int)puVar2) = 0;
  return;
}


//// FUNC_END


// ==== FUN_0040d8c0 (addr 0040d8c0, 11 addrs) ====
 idx=145 addr=0040d8c0 name=FUN_0040d8c0 size=11
//// CALLEES: FUN_0043ada0@0043ada0

void FUN_0040d8c0(void)

{
  code *pcVar1;
  
  FUN_0043ada0(0x46f7c8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


//// FUNC_END


// ==== FUN_0040f0f0 (addr 0040f0f0, 340 addrs) ====
 idx=165 addr=0040f0f0 name=FUN_0040f0f0 size=340
//// CALLEES: FUN_0040c740@0040c740, FUN_0040c870@0040c870, FUN_0040dd70@0040dd70, __security_check_cookie@0043c0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0040f0f0(undefined4 *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *local_38;
  undefined2 ***local_34 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined2 ***local_14;
  
  local_1c = ExceptionList;
  puStack_20 = (undefined1 *)(local_34 + 0xc);
  puStack_18 = &DAT_0045ef1e;
  local_24 = DAT_0047a100 ^ (uint)(local_34 + 9);
  ExceptionList = &local_1c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 7;
  *(undefined2 *)param_1 = 0;
  local_14 = (undefined2 ***)0x0;
  if (*(uint *)(param_2 + 10) < 8) {
    local_38 = param_2;
  }
  else {
    local_38 = *(ushort **)param_2;
  }
  puVar1 = local_38 + *(int *)(param_2 + 8);
  for (; local_38 != puVar1; local_38 = local_38 + 1) {
    uVar2 = *local_38;
    switch(uVar2) {
    case 9:
      FUN_0040c870(param_1,(uint *)&DAT_0046fc50);
      break;
    case 10:
      FUN_0040c870(param_1,(uint *)&DAT_0046fc40);
      break;
    default:
      if (uVar2 < 0x20) {
        FUN_0040dd70(local_34,8,0x46fc58,(char)uVar2);
        FUN_0040c870(param_1,(uint *)local_34);
      }
      else {
        FUN_0040c740(param_1,uVar2);
      }
      break;
    case 0xd:
      FUN_0040c870(param_1,(uint *)&DAT_0046fc48);
      break;
    case 0x22:
      FUN_0040c870(param_1,(uint *)&DAT_0046fc30);
      break;
    case 0x5c:
      FUN_0040c870(param_1,(uint *)&DAT_0046fc38);
    }
  }
  ExceptionList = local_1c;
}


//// FUNC_END


