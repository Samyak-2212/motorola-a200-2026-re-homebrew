/*
 * Reconstructed module: firmware_0x8807xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 553
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88070024 (size 228 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_820912e8@0x820912e8, FUN_8232c938@0x8232c938, FUN_8232c9b8@0x8232c9b8, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c, FUN_8806fd54@0x8806fd54
 * -------------------------------------------------------------------------- */
void FUN_88070024(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [4];
  undefined1 local_34;
  undefined1 *local_18;
  undefined1 *local_14;
  
  param_1 = param_1 & 0xff;
  FUN_81c03130(0x1234000c);
  FUN_81c03130(param_1 + 0x12340000);
  if ((undefined1 *)(DAT_824108c4 ^ 1) == (undefined1 *)0x0) {
    local_18 = auStack_38;
    local_14 = (undefined1 *)(DAT_824108c4 ^ 1);
    FUN_8232c938(local_18,0,0);
    local_34 = DAT_82410910;
    uVar1 = FUN_820912e8();
    FUN_8232c9b8(local_18,uVar1,0);
    if (param_1 == 0) {
      DAT_824108c4 = 2;
      goto LAB_880700fe;
    }
    DAT_824108c4 = (byte)local_14;
    DAT_824108cc = 1;
    if (DAT_824108d5 != '\x01') goto LAB_880700fe;
    if (DAT_824108d9 != '\x01') goto LAB_880700fe;
    local_14 = &DAT_824108cc;
    iVar2 = FUN_8806fd54(1);
    if (iVar2 != 0) {
      DAT_824108c5 = 1;
      goto LAB_880700fe;
    }
    DAT_824108c5 = 0;
    local_14[1] = 1;
  }
  else {
    if ((undefined1 *)(DAT_824108c5 ^ 1) != (undefined1 *)0x0) goto LAB_880700fe;
    local_18 = auStack_38;
    local_14 = (undefined1 *)(DAT_824108c5 ^ 1);
    FUN_8232c938(local_18,0,1);
    local_34 = DAT_82410910;
    uVar1 = FUN_820912e8();
    FUN_8232c9b8(local_18,uVar1,1);
    if (param_1 == 0) {
      DAT_824108c5 = 2;
      goto LAB_880700fe;
    }
    DAT_824108c5 = (byte)local_14;
    DAT_824108cd = 1;
  }
  FUN_8806a928(0x14b);
  FUN_8806a93c(0x14b,14400000,0x8806ff99);
LAB_880700fe:
                    /* WARNING: Could not recover jumptable at 0x88070104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070130 (size 32 bytes)
 * Callees : FUN_8806355c@0x8806355c
 * -------------------------------------------------------------------------- */
void FUN_88070130(undefined4 param_1)

{
  int in_lo;
  
  FUN_8806355c(param_1,10,in_lo + -0x7dbeefe0);
  *(undefined1 *)(in_lo + -0x7dbeefcd) = 0x66;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070154 (size 188 bytes)
 * Strings : 13800138000 | src/SalesTrack.c
 * Callees : FUN_81c03130@0x81c03130, FUN_81e038f0@0x81e038f0, FUN_81e03d70@0x81e03d70, FUN_820273a0@0x820273a0, FUN_8806355c@0x8806355c, FUN_8806a928@0x8806a928, thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
void FUN_88070154(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [52];
  uint local_18;
  undefined1 *local_14;
  
  local_14 = (undefined1 *)(param_2 & 0xff);
  local_18 = param_1;
  FUN_81c03130(0x12340012);
  FUN_81e038f0(auStack_4c,0,0x32);
  FUN_8806355c(local_18,local_14,auStack_4c);
  local_14 = &DAT_824108e4;
  local_18 = FUN_81e03d70(&DAT_824108e4);
  local_18 = local_18 & 0xff;
  uVar1 = FUN_81e03d70(auStack_4c);
  uVar3 = 0;
  if (local_18 <= (uVar1 & 0xff)) {
    uVar3 = (uVar1 & 0xff) - local_18 & 0xff;
  }
  puVar4 = auStack_4c + uVar3;
  iVar2 = thunk_FUN_81e03ce4(puVar4,local_14 + (DAT_824108e4 == '+'));
  if ((iVar2 == 0) || (iVar2 = thunk_FUN_81e03ce4(puVar4,"13800138000"), iVar2 == 0)) {
    if (DAT_824108dc != '\0') {
      FUN_8806a928(0x14b);
      DAT_824108dd = 0;
      DAT_824108dc = '\0';
      FUN_820273a0(0x3c,1,&DAT_824108dc,0x34,auStack_50,"src/SalesTrack.c",0x382);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8807020c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070224 (size 198 bytes)
 * Strings : src/SalesTrack.c
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820273a0@0x820273a0, FUN_8202e564@0x8202e564, FUN_822bc344@0x822bc344, FUN_8806a7f4@0x8806a7f4, FUN_8806ac74@0x8806ac74, FUN_8806b584@0x8806b584, FUN_8806ff24@0x8806ff24
 * -------------------------------------------------------------------------- */
void FUN_88070224(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [40];
  
  FUN_81e035c0(auStack_34,&DAT_8809e62c,0x22);
  if ((DAT_824108d4 != '\x01') || (iVar2 = 0, DAT_824108d8 != '\x01')) {
    if (DAT_824108d5 != '\x01') {
      return;
    }
    if (DAT_824108d9 != '\x01') {
      return;
    }
    iVar2 = 1;
  }
  (&DAT_824108c4)[iVar2] = 0;
  DAT_824108dd = 1;
  FUN_820273a0(0x3c,1,&DAT_824108dc,0x34,auStack_38,"src/SalesTrack.c",0x1fe);
  DAT_824108c8 = 1;
  FUN_8806b584(1);
  FUN_8806ac74(0x5f4d,0,0,0);
  pcVar1 = DAT_823d2630;
  uVar3 = FUN_8202e564(0x66e3);
  (*pcVar1)(0x82410964,uVar3);
  uVar3 = (*DAT_823d262c)(0x82410964);
  FUN_822bc344(0,0,0x668a,0,0,0,0x82410964,uVar3,0);
  FUN_8806a7f4(0x880703ad,auStack_34,0x11,0);
  FUN_8806ff24();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070318 (size 126 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_820271d0@0x820271d0, FUN_8224ead4@0x8224ead4, FUN_8224eb0c@0x8224eb0c, FUN_82253a5c@0x82253a5c, FUN_8806a928@0x8806a928, FUN_88070224@0x88070224
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070318(void)

{
  int iVar1;
  
  iVar1 = FUN_8224eb0c();
  if (((iVar1 != 0) && (DAT_824108c8 != '\x01')) && (DAT_824108dc != '\0')) {
    FUN_81e038f0(0x82410914,0,0x28);
    FUN_81e038f0(0x8241093c,0,0x28);
    iVar1 = FUN_8224ead4(0);
    if (iVar1 != 1) {
      FUN_820271d0(0x82410914,_DAT_82468f60);
    }
    iVar1 = FUN_8224ead4(1);
    if (iVar1 != 1) {
      FUN_820271d0(0x8241093c,_DAT_82468f64);
    }
    if ((DAT_824108dc == '\x01') && (iVar1 = FUN_82253a5c(0x5f4d), iVar1 == 0)) {
      FUN_88070224();
    }
    FUN_8806a928(0x14b);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880703ac (size 32 bytes)
 * Callees : FUN_822542e4@0x822542e4, FUN_822548b8@0x822548b8, FUN_8806aa3c@0x8806aa3c
 * -------------------------------------------------------------------------- */
void FUN_880703ac(void)

{
  FUN_8806aa3c();
  FUN_822542e4(0x5f4d);
  FUN_822548b8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880703cc (size 66 bytes)
 * Callees : FUN_820912e8@0x820912e8, FUN_8224eaf0@0x8224eaf0, FUN_82318d60@0x82318d60, FUN_82318dcc@0x82318dcc
 * -------------------------------------------------------------------------- */
void FUN_880703cc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = 0;
  do {
    iVar1 = FUN_8224eaf0(uVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_820912e8();
      FUN_82318d60(uVar2,uVar3 & 0xff);
      uVar2 = FUN_820912e8();
      FUN_82318dcc(uVar2,uVar3 & 0xff);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 2);
                    /* WARNING: Could not recover jumptable at 0x8807040a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070410 (size 32 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88070410(short param_1,short param_2)

{
  if (param_2 < param_1) {
    param_2 = param_1;
  }
  return (int)param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070430 (size 20 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070430(void)

{
  (*_DAT_82459714)(0x88070e15);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807044c (size 338 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_8807044c(undefined2 *param_1)

{
  if (DAT_82414396 == '\0') {
    switch(_DAT_82414394) {
    case 0:
      *param_1 = 0xf;
      return &DAT_8809e650;
    case 1:
      *param_1 = 0x1c;
      return &DAT_8809e670;
    case 2:
      *param_1 = 0x18;
      return &DAT_8809e6a8;
    case 3:
      *param_1 = 0x42;
      return &DAT_8809e6d8;
    case 4:
      *param_1 = 0x22;
      return &DAT_8809e75c;
    case 5:
      *param_1 = 0x26;
      return &DAT_8809e7a0;
    case 6:
      *param_1 = 0x14;
      return &DAT_8809e7ec;
    case 7:
      *param_1 = 0x15;
      return &DAT_8809e814;
    case 8:
      *param_1 = 0xf;
      return &DAT_8809e840;
    case 9:
      *param_1 = 0x15;
      return &DAT_8809e860;
    }
  }
  else if (DAT_82414396 == '\x01') {
    switch(_DAT_82414394) {
    case 0:
      *param_1 = 0x36;
      return &DAT_8809e88c;
    case 1:
      *param_1 = 0x1d;
      return &DAT_8809e8f8;
    case 2:
      *param_1 = 0x29;
      return &DAT_8809e934;
    case 3:
      *param_1 = 0x28;
      return &DAT_8809e988;
    case 4:
      *param_1 = 0x3a;
      return &DAT_8809e9d8;
    case 5:
      *param_1 = 0x32;
      return &DAT_8809ea4c;
    case 6:
      *param_1 = 0x14;
      return &DAT_8809eab0;
    case 7:
      *param_1 = 0x1c;
      return &DAT_8809ead8;
    case 8:
      *param_1 = 0x2a;
      return &DAT_8809eb10;
    case 9:
      *param_1 = 0x35;
      return &DAT_8809eb64;
    }
  }
  else if (DAT_82414396 == '\x02') {
    switch(_DAT_82414394) {
    case 0:
      *param_1 = 0x5e;
      return &DAT_8809ebd0;
    case 1:
      *param_1 = 0x28;
      return &DAT_8809ec8c;
    case 2:
      *param_1 = 0x38;
      return &DAT_8809ecdc;
    case 3:
      *param_1 = 0x40;
      return &DAT_8809ed4c;
    case 4:
      *param_1 = 0x66;
      return &DAT_8809edcc;
    case 5:
      *param_1 = 0x14;
      return &DAT_8809ee98;
    case 6:
      *param_1 = 0x27;
      return &DAT_8809eec0;
    case 7:
      *param_1 = 0x43;
      return &DAT_8809ef10;
    case 8:
      *param_1 = 0x26;
      return &DAT_8809ef98;
    case 9:
      *param_1 = 0x1d;
      return &DAT_8809efe4;
    }
  }
  return (undefined *)0x0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070660 (size 196 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88070684) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070660(void)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = (uint)_DAT_82414390;
  if (uVar6 != 0xffffffff) {
    do {
      bVar1 = *(byte *)(uVar6 * 4 + -0x7dbebc2b);
      if ((bVar1 >> 3 & 1) != 0) {
        if ((int)_DAT_82414390 == uVar6) {
          uVar2 = (uint)(bVar1 >> 4);
          puVar3 = &DAT_8241439c;
LAB_880706c2:
          puVar4 = (undefined4 *)(puVar3 + uVar2 * 4);
switchD_880706de_caseD_0:
          uVar5 = *puVar4;
        }
        else {
          uVar2 = (uint)(bVar1 >> 4);
          if ((*(ushort *)(uVar6 * 4 + -0x7dbebc2c) & 0x7ff) == 0x7ff) {
            puVar3 = &DAT_824143c4;
            goto LAB_880706c2;
          }
          puVar4 = (undefined4 *)&DAT_824143ac;
          switch(uVar2) {
          case 0:
          case 1:
            goto switchD_880706de_caseD_0;
          case 2:
          case 3:
            uVar5 = _DAT_824143b0;
            break;
          case 4:
            uVar5 = _DAT_824143b4;
            break;
          case 5:
            uVar5 = _DAT_824143b8;
            break;
          case 6:
            uVar5 = _DAT_824143bc;
            break;
          case 7:
            uVar5 = _DAT_824143c0;
            break;
          default:
            goto switchD_880706de_default;
          }
        }
        (*_DAT_824596f4)(((int)uVar6 % 0x17) * 5 + 6,((int)uVar6 / 0x17) * 5 + 6,uVar5);
      }
switchD_880706de_default:
      uVar6 = *(ushort *)(uVar6 * 4 + -0x7dbebc2c) & 0x7ff;
    } while (uVar6 != 0x7ff);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070750 (size 52 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88070750(char param_1,char param_2)

{
  if (DAT_820202e0 == 8) {
    if ((int)param_2 != (int)DAT_820202da) {
      DAT_820202e0 = (short)param_1;
      return;
    }
  }
  else if ((DAT_820202e2 == 8) && ((int)param_2 != (int)DAT_820202e0)) {
    DAT_820202e2 = (short)param_1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807078c (size 18 bytes)
 * Callees : FUN_88070750@0x88070750
 * -------------------------------------------------------------------------- */
void FUN_8807078c(void)

{
  FUN_88070750(0,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880707a0 (size 18 bytes)
 * Callees : FUN_88070750@0x88070750
 * -------------------------------------------------------------------------- */
void FUN_880707a0(void)

{
  FUN_88070750(1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880707b4 (size 18 bytes)
 * Callees : FUN_88070750@0x88070750
 * -------------------------------------------------------------------------- */
void FUN_880707b4(void)

{
  FUN_88070750(2,3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880707c8 (size 18 bytes)
 * Callees : FUN_88070750@0x88070750
 * -------------------------------------------------------------------------- */
void FUN_880707c8(void)

{
  FUN_88070750(3,2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880707dc (size 24 bytes)
 * Callees : FUN_8214c4e8@0x8214c4e8
 * -------------------------------------------------------------------------- */
void FUN_880707dc(void)

{
  DAT_82414397 = 1;
  DAT_820202dc = 1;
  FUN_8214c4e8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880707fc (size 88 bytes)
 * Callees : FUN_822cd3a8@0x822cd3a8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8807080e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880707fc(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  pcVar1 = _DAT_824596f4;
  iVar3 = (int)_DAT_82414392;
  uVar2 = FUN_822cd3a8(0x8e40);
  (*pcVar1)(((iVar3 % 0x17 & 0xffU) * 5 & 0xff) + 6 & 0xff,
            ((iVar3 / 0x17 & 0xffU) * 5 & 0xff) + 6 & 0xff,uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807085c (size 134 bytes)
 * Callees : FUN_822cd3a8@0x822cd3a8, FUN_8807044c@0x8807044c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88070878) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807085c(void)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  short local_28 [4];
  code *local_20;
  uint local_1c;
  uint local_18;
  
  psVar2 = (short *)FUN_8807044c(local_28);
  for (iVar4 = 0; iVar4 < local_28[0]; iVar4 = (iVar4 + 1) * 0x10000 >> 0x10) {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
    local_18 = ((int)sVar1 % 0x17) * 5 + 6U & 0xffff;
    local_20 = _DAT_824596f4;
    local_1c = ((int)sVar1 / 0x17) * 5 + 6U & 0xffff;
    uVar3 = FUN_822cd3a8(0x8e42);
    (*local_20)((int)(short)local_18,(int)(short)local_1c,uVar3);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880708e8 (size 126 bytes)
 * Callees : FUN_822cd3a8@0x822cd3a8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880708fa) */
/* WARNING: Removing unreachable block (ram,0x88070944) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880708e8(void)

{
  short sVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  
  iVar4 = (int)_DAT_82414398;
  iVar5 = 0x73;
  sVar1 = _DAT_82414398;
  do {
    pcVar2 = _DAT_824596f4;
    sVar1 = sVar1 / 10;
    iVar6 = iVar4 % 10;
    iVar4 = (int)sVar1;
    uVar3 = FUN_822cd3a8((short)iVar6 + -0x71bd);
    (*pcVar2)(iVar5,0x70,uVar3);
    iVar5 = (iVar5 + -5) * 0x10000 >> 0x10;
  } while (0 < iVar4);
                    /* WARNING: Could not recover jumptable at 0x88070962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070970 (size 218 bytes)
 * Callees : FUN_8229ab48@0x8229ab48, FUN_822cd3a8@0x822cd3a8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880709de) */
/* WARNING: Removing unreachable block (ram,0x88070a28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070970(void)

{
  short sVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  FUN_8229ab48(3,3,0x7b,0x67,&DAT_8809f024);
  FUN_8229ab48(3,0x6b,0x7b,DAT_82020990 + -5,&DAT_8809f024);
  FUN_8229ab48(6,0x6e,0x78,DAT_82020990 + -8,&DAT_8809f044);
  pcVar2 = _DAT_824596f4;
  uVar3 = FUN_822cd3a8(0x8e4d);
  (*pcVar2)(8,0x70,uVar3);
  iVar4 = (int)((_DAT_82414394 + 1 + (uint)DAT_82414396 * 10) * 0x10000) >> 0x10;
  sVar5 = (short)(iVar4 % 10);
  iVar6 = 0x2d;
  sVar1 = (short)(iVar4 / 10);
  while( true ) {
    pcVar2 = _DAT_824596f4;
    uVar3 = FUN_822cd3a8(sVar5 + -0x71bd);
    (*pcVar2)(iVar6,0x70,uVar3);
    iVar6 = (iVar6 + -5) * 0x10000 >> 0x10;
    if (sVar1 < 1) break;
    sVar5 = sVar1 % 10;
    sVar1 = sVar1 / 10;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070a64 (size 156 bytes)
 * Callees : FUN_88068af4@0x88068af4, FUN_8807044c@0x8807044c, FUN_880707dc@0x880707dc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070a64(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  int in_hi;
  short local_380 [2];
  short local_37c [440];
  
  psVar2 = (short *)FUN_8807044c(local_380);
  iVar3 = 0;
  DAT_820202e4 = 1;
  iVar6 = 0;
  do {
    if (*(byte *)(iVar3 * 4 + -0x7dbebc2b) >> 4 == 8) {
      psVar5 = psVar2;
      for (iVar4 = 0; iVar4 < local_380[0]; iVar4 = (iVar4 + 1) * 0x10000 >> 0x10) {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
        if ((short)iVar3 == sVar1) goto LAB_88070ab4;
      }
      local_37c[iVar6] = (short)iVar3;
      iVar6 = (iVar6 + 1) * 0x10000 >> 0x10;
    }
LAB_88070ab4:
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x1b5) {
      if (iVar6 == 0) {
        FUN_880707dc();
      }
      else {
        iVar3 = FUN_88068af4();
        if (iVar6 == 0) {
          trap(7);
        }
        else {
          in_hi = iVar3 % iVar6;
        }
        _DAT_82414392 = local_37c[in_hi];
      }
                    /* WARNING: Could not recover jumptable at 0x88070afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88070b0c (size 732 bytes)
 * Callees : FUN_8233092c@0x8233092c, FUN_82331cf0@0x82331cf0, FUN_8807044c@0x8807044c, FUN_880707dc@0x880707dc, FUN_88070a64@0x88070a64
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88070b1e) */
/* WARNING: Removing unreachable block (ram,0x88070c1a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070b0c(void)

{
  short sVar1;
  bool bVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  ushort uVar11;
  code *UNRECOVERED_JUMPTABLE;
  int iVar12;
  uint uVar13;
  short local_20 [4];
  uint local_18;
  int local_14;
  
  iVar12 = (int)(short)_DAT_82414390 / 0x17;
  uVar13 = (int)(short)_DAT_82414390 % 0x17;
  local_18 = uVar13;
  local_14 = iVar12;
  psVar3 = (short *)FUN_8807044c(local_20);
  if (DAT_820202e0 != 8) {
    DAT_820202da = DAT_820202e0;
    if (DAT_820202e2 == 8) {
      DAT_820202e0 = 8;
    }
    else {
      DAT_820202e0 = DAT_820202e2;
      DAT_820202e2 = 8;
    }
  }
  if (DAT_820202da == 1) {
    iVar12 = local_14 + 1;
  }
  else if ((short)DAT_820202da < 2) {
    if (DAT_820202da == 0) {
      iVar12 = local_14 + -1;
    }
  }
  else if (DAT_820202da == 2) {
    uVar13 = local_18 + 1;
  }
  else if (DAT_820202da == 3) {
    uVar13 = local_18 - 1;
  }
  if (((0x16 < uVar13) || (iVar12 < 0)) || (0x12 < iVar12)) {
LAB_88070dd8:
    FUN_880707dc();
    goto LAB_88070dde;
  }
  uVar5 = (uint)(short)_DAT_82414390;
  uVar13 = iVar12 * 0x17 + uVar13;
  uVar6 = uVar5;
  while (uVar8 = *(ushort *)(uVar6 * 4 + -0x7dbebc2c) & 0x7ff, uVar8 != 0x7ff) {
    if (uVar6 == uVar13) goto LAB_88070dd8;
    uVar6 = uVar8;
  }
  for (iVar12 = 0; iVar12 < local_20[0]; iVar12 = iVar12 + 1) {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
    if ((int)sVar1 == uVar13) goto LAB_88070dd8;
  }
  bVar2 = true;
  uVar6 = uVar5;
  if ((int)_DAT_82414392 != uVar13) {
    while( true ) {
      iVar12 = uVar6 * 4;
      uVar8 = *(ushort *)(iVar12 + -0x7dbebc2c) & 0x7ff;
      if (uVar8 == 0x7ff) break;
      uVar5 = uVar6;
      uVar6 = uVar8;
    }
    iVar4 = uVar5 * 4;
    *(byte *)(iVar12 + -0x7dbebc2b) = *(byte *)(iVar12 + -0x7dbebc2b) & 0xf | 0x80;
    *(ushort *)(iVar4 + -0x7dbebc2c) = *(ushort *)(iVar4 + -0x7dbebc2c) | 0x7ff;
    *(byte *)(iVar4 + -0x7dbebc2b) = *(byte *)(iVar4 + -0x7dbebc2b) & 0xf7;
    iVar12 = ((int)uVar6 % 0x17) * 5;
    iVar4 = ((int)uVar6 / 0x17) * 5;
    (*_DAT_82459614)(iVar12 + 6,iVar4 + 6,iVar12 + 10,iVar4 + 10);
    bVar2 = false;
  }
  uVar8 = (uint)(short)_DAT_82414390;
  uVar5 = uVar8;
  uVar6 = uVar8;
  while( true ) {
    uVar7 = uVar5;
    iVar12 = uVar7 * 4;
    uVar5 = *(ushort *)(iVar12 + -0x7dbebc2c) & 0x7ff;
    if (uVar5 == 0x7ff) break;
    *(byte *)(uVar5 * 4 + -0x7dbebc2b) = *(byte *)(uVar5 * 4 + -0x7dbebc2b) & 0xf7;
    uVar6 = uVar7;
  }
  iVar4 = uVar6 - uVar7;
  if (iVar4 == -1) {
    bVar9 = *(byte *)(iVar12 + -0x7dbebc2b) & 0xf;
    bVar10 = 0x30;
LAB_88070cac:
    bVar9 = bVar9 | bVar10;
LAB_88070cae:
    *(byte *)(iVar12 + -0x7dbebc2b) = bVar9;
  }
  else {
    if (iVar4 == 1) {
      bVar9 = *(byte *)(iVar12 + -0x7dbebc2b) & 0xf;
      bVar10 = 0x20;
      goto LAB_88070cac;
    }
    if (iVar4 < 0xffff) {
      bVar9 = *(byte *)(iVar12 + -0x7dbebc2b) & 0xf;
      goto LAB_88070cae;
    }
    if (1 < iVar4) {
      bVar9 = *(byte *)(iVar12 + -0x7dbebc2b) & 0xf;
      bVar10 = 0x10;
      goto LAB_88070cac;
    }
  }
  *(byte *)(uVar7 * 4 + -0x7dbebc2b) = *(byte *)(uVar7 * 4 + -0x7dbebc2b) | 8;
  bVar9 = *(byte *)(uVar8 * 4 + -0x7dbebc2b);
  bVar10 = bVar9 >> 4;
  if (bVar10 == 1) {
    if (DAT_820202da == 2) {
LAB_88070d2e:
      bVar10 = 0x40;
    }
    else {
      if (DAT_820202da != 3) goto LAB_88070d44;
LAB_88070d16:
      bVar10 = 0x50;
    }
LAB_88070d40:
    *(byte *)(uVar8 * 4 + -0x7dbebc2b) = bVar9 & 0xf | bVar10;
  }
  else if (bVar10 < 2) {
    if (bVar10 == 0) {
      if (DAT_820202da == 2) {
LAB_88070d3a:
        bVar10 = 0x60;
        goto LAB_88070d40;
      }
      uVar11 = DAT_820202da ^ 3;
LAB_88070d1e:
      if (uVar11 == 0) {
        bVar10 = 0x70;
        goto LAB_88070d40;
      }
    }
  }
  else {
    if (bVar10 == 2) {
      uVar11 = DAT_820202da ^ 1;
      if (DAT_820202da == 0) goto LAB_88070d16;
      goto LAB_88070d1e;
    }
    if (bVar10 == 3) {
      if (DAT_820202da == 0) goto LAB_88070d2e;
      if (DAT_820202da == 1) goto LAB_88070d3a;
    }
  }
LAB_88070d44:
  iVar12 = uVar13 * 4;
  *(byte *)(uVar8 * 4 + -0x7dbebc2b) = *(byte *)(uVar8 * 4 + -0x7dbebc2b) | 8;
  *(byte *)(iVar12 + -0x7dbebc2b) = *(byte *)(iVar12 + -0x7dbebc2b) & 0xf | (char)DAT_820202da << 4;
  *(ushort *)(iVar12 + -0x7dbebc2c) =
       *(ushort *)(iVar12 + -0x7dbebc2c) & 0xf800 | _DAT_82414390 & 0x7ff;
  *(byte *)(iVar12 + -0x7dbebc2b) = *(byte *)(iVar12 + -0x7dbebc2b) | 8;
  _DAT_82414390 = (ushort)uVar13;
  if (bVar2) {
    _DAT_82414398 = _DAT_82414398 + 1;
    if (((DAT_823d0d6d != '\0') && (DAT_823d0d71 != '\0')) && (iVar12 = FUN_8233092c(), iVar12 != 0)
       ) {
      FUN_82331cf0(&MIDI_8809f064,0x8a,0x1e,2);
    }
    if (0x96 < DAT_820202d8) {
      DAT_820202d8 = DAT_820202d8 + -1;
    }
    FUN_88070a64();
  }
LAB_88070dde:
                    /* WARNING: Could not recover jumptable at 0x88070de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070e14 (size 78 bytes)
 * Callees : FUN_88070660@0x88070660, FUN_880707fc@0x880707fc, FUN_880708e8@0x880708e8, FUN_88070b0c@0x88070b0c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070e14(void)

{
  (*_DAT_82459710)((int)DAT_820202d8,0x88070e15);
  FUN_88070b0c();
  if (DAT_82414397 == '\0') {
    if (DAT_820202e4 != '\0') {
      FUN_880707fc();
    }
    FUN_88070660();
    FUN_880708e8();
  }
  (*_DAT_82459730)(0,0,DAT_8202098c,DAT_82020990);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070e84 (size 302 bytes)
 * Callees : FUN_822cd3a8@0x822cd3a8, FUN_88068af4@0x88068af4, FUN_88070a64@0x88070a64
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88070f52) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070e84(void)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  _DAT_82414398 = 0;
  DAT_82414397 = 0;
  if (DAT_82414396 != '\x01') {
    if (DAT_82414396 == '\0') {
      DAT_820202d8 = 300;
      goto LAB_88070eb2;
    }
    if (DAT_82414396 != '\x02') goto LAB_88070eb2;
  }
  DAT_820202d8 = 0xe6;
LAB_88070eb2:
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 4;
    *(byte *)(iVar1 + -0x7dbebc2b) = *(byte *)(iVar1 + -0x7dbebc2b) & 0xf | 0x80;
    *(ushort *)(iVar1 + -0x7dbebc2c) = *(ushort *)(iVar1 + -0x7dbebc2c) | 0x7ff;
    iVar4 = iVar4 + 1;
    *(byte *)(iVar1 + -0x7dbebc2b) = *(byte *)(iVar1 + -0x7dbebc2b) & 0xf7;
  } while (iVar4 != 0x1b5);
  puVar6 = (undefined4 *)&DAT_8241439c;
  iVar4 = 0x8e32;
  do {
    iVar1 = iVar4 + 1;
    uVar2 = FUN_822cd3a8(iVar4);
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
    iVar4 = iVar1;
  } while (iVar1 != 0x8e36);
  puVar6 = (undefined4 *)&DAT_824143c4;
  iVar4 = 0x8e3c;
  do {
    iVar1 = iVar4 + 1;
    uVar2 = FUN_822cd3a8(iVar4);
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
    iVar4 = iVar1;
  } while (iVar1 != 0x8e40);
  puVar6 = (undefined4 *)&DAT_824143ac;
  iVar4 = 0x8e36;
  do {
    iVar1 = iVar4 + 1;
    uVar2 = FUN_822cd3a8(iVar4);
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
    iVar4 = iVar1;
  } while (iVar1 != 0x8e3c);
  iVar4 = FUN_88068af4();
  iVar4 = (iVar4 + 1) * 0x10000;
  uVar5 = iVar4 >> 0x1f;
  _DAT_82414394 = (undefined2)(((int)(((iVar4 >> 0x10 ^ uVar5) - uVar5) * 0x10000) >> 0x10) % 10);
  DAT_820202da = 2;
  _DAT_82414390 = 6;
  iVar4 = 6;
  uVar3 = 5;
  do {
    iVar1 = iVar4 * 4;
    *(byte *)(iVar1 + -0x7dbebc2b) = *(byte *)(iVar1 + -0x7dbebc2b) & 0xf | 0x20;
    *(ushort *)(iVar1 + -0x7dbebc2c) = *(ushort *)(iVar1 + -0x7dbebc2c) & 0xf800 | uVar3;
    iVar4 = iVar4 + -1;
    *(byte *)(iVar1 + -0x7dbebc2b) = *(byte *)(iVar1 + -0x7dbebc2b) | 8;
    uVar3 = uVar3 - 1 & 0x7ff;
  } while (iVar4 != 0);
  _DAT_824143d8 = _DAT_824143d8 | 0x7ff;
  FUN_88070a64();
                    /* WARNING: Could not recover jumptable at 0x88070fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88070fe0 (size 160 bytes)
 * Callees : FUN_88070660@0x88070660, FUN_880707fc@0x880707fc, FUN_8807085c@0x8807085c, FUN_88070970@0x88070970, FUN_88070e84@0x88070e84
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88070fe0(void)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_820202dc == '\x01') {
    FUN_88070e84();
    DAT_820202dc = '\0';
  }
  uVar1 = (uint)_DAT_82414390;
  while( true ) {
    iVar2 = uVar1 * 4;
    if ((*(ushort *)(iVar2 + -0x7dbebc2c) & 0x7ff) == 0x7ff) break;
    *(byte *)(iVar2 + -0x7dbebc2b) = *(byte *)(iVar2 + -0x7dbebc2b) | 8;
    uVar1 = *(ushort *)(iVar2 + -0x7dbebc2c) & 0x7ff;
  }
  *(byte *)(iVar2 + -0x7dbebc2b) = *(byte *)(iVar2 + -0x7dbebc2b) | 8;
  (*_DAT_82459634)(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
  FUN_88070970();
  FUN_8807085c();
  FUN_88070660();
  FUN_880707fc();
  (*_DAT_82459710)((int)DAT_820202d8,0x88070e15);
  (*_DAT_82459730)(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
                    /* WARNING: Could not recover jumptable at 0x8807106a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880710a8 (size 122 bytes)
 * Callees : FUN_822cca70@0x822cca70, FUN_8806a468@0x8806a468, FUN_88070fe0@0x88070fe0
 * -------------------------------------------------------------------------- */
void FUN_880710a8(void)

{
  FUN_822cca70();
  FUN_8806a468(&DAT_822548b9,10,1);
  FUN_8806a468(&DAT_822548b9,0xb,1);
  FUN_8806a468(0x8807078d,0xd,0);
  FUN_8806a468(0x880707a1,0xe,0);
  FUN_8806a468(0x880707b5,0x10,0);
  FUN_8806a468(0x880707c9,0xf,0);
  FUN_8806a468(0x8807078d,2,0);
  FUN_8806a468(0x880707a1,8,0);
  FUN_8806a468(0x880707b5,6,0);
  FUN_8806a468(0x880707c9,4,0);
  FUN_88070fe0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071138 (size 86 bytes)
 * Callees : FUN_8214c304@0x8214c304, FUN_8233092c@0x8233092c, FUN_82331cf0@0x82331cf0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071138(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_823d0d6d != '\0') && (DAT_823d0d71 != '\0')) && (iVar1 = FUN_8233092c(), iVar1 != 0)) {
    FUN_82331cf0(&DAT_8214c7e0,0x35e,0x1e,2,0,0,DAT_823d0d6e,4);
  }
  FUN_8214c304(0x8e4e,0x8e4f,0x8e50,(int)_DAT_82414398);
                    /* WARNING: Could not recover jumptable at 0x8807118a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071258 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88071258(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071438 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_88071438(void)

{
  FUN_880355b4(0x16,&DAT_8809f178,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071464 (size 30 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_88071464(void)

{
  if (((_DAT_82415da0 == 4) || (_DAT_82415da0 == 7)) || (_DAT_82415da0 == 0xe)) {
    return true;
  }
  return _DAT_82415da0 == 0x11;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071488 (size 14 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_88071488(void)

{
  return _DAT_82415da0 == 0xe;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807149c (size 22 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8807149c(void)

{
  return _DAT_82415da0 == 5 || _DAT_82415da0 == 0x18;
}

/* --------------------------------------------------------------------------
 * Address : 0x880714b8 (size 20 bytes)
 * Callees : FUN_822542e4@0x822542e4
 * -------------------------------------------------------------------------- */
void FUN_880714b8(void)

{
  FUN_822542e4(0x9e39);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880714cc (size 46 bytes)
 * Callees : FUN_8806ac74@0x8806ac74, FUN_88071464@0x88071464, FUN_8807149c@0x8807149c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880714cc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88071464();
  if (((iVar1 != 0) || (iVar1 = FUN_8807149c(), iVar1 != 0)) || (_DAT_82415c88 != 0)) {
    FUN_8806ac74(0x9e39,0,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x880714f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071500 (size 44 bytes)
 * Callees : FUN_82253a5c@0x82253a5c, FUN_822540e4@0x822540e4
 * -------------------------------------------------------------------------- */
void FUN_88071500(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_82253a5c(0x9e35);
  if ((iVar1 != 0) || (iVar1 = FUN_82253a5c(0x9e36), iVar1 != 0)) {
    FUN_822540e4(0x4d8b);
  }
                    /* WARNING: Could not recover jumptable at 0x88071528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807152c (size 132 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807152c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 *param_6,undefined2 param_7,undefined2 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 param_13,int param_14)

{
  _DAT_82416138 = param_1;
  _DAT_8241613c = param_2;
  _DAT_82416140 = param_3;
  _DAT_82416144 = param_4;
  _DAT_82416150 = param_6;
  _DAT_8241614c = param_5;
  _DAT_82416154 = param_7;
  _DAT_823d25fc = *param_6;
  _DAT_82416156 = param_8;
  _DAT_82416158 = param_9;
  _DAT_8241615c = param_10;
  _DAT_82416164 = param_11;
  _DAT_82416160 = param_12;
  DAT_82416168 = param_13;
  if (param_14 == 0) {
    _DAT_82416148 = 0x88071649;
  }
  else {
    _DAT_82416148 = 0x88071675;
    if (param_14 != 1) {
      _DAT_82416148 = 0x8807168d;
    }
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880715f8 (size 18 bytes)
 * Callees : FUN_821a0b68@0x821a0b68
 * -------------------------------------------------------------------------- */
void FUN_880715f8(void)

{
  FUN_821a0b68(DAT_823d25fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071610 (size 18 bytes)
 * Callees : FUN_8219b6a8@0x8219b6a8
 * -------------------------------------------------------------------------- */
void FUN_88071610(void)

{
  FUN_8219b6a8(DAT_823d25fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071628 (size 24 bytes)
 * Callees : FUN_82272b90@0x82272b90
 * -------------------------------------------------------------------------- */
void FUN_88071628(void)

{
  DAT_824111ef = 0;
  FUN_82272b90(DAT_823d25fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071648 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88071648(void)

{
  undefined1 uVar1;
  
  if (DAT_823d1258 == '\0') {
    uVar1 = DAT_823d25fc;
  }
  else {
    uVar1 = 10;
  }
  FUN_82330ddc(0,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807164c (size 30 bytes)
 * Callees : FUN_82330ddc@0x82330ddc
 * -------------------------------------------------------------------------- */
void FUN_8807164c(void)

{
  int in_v0;
  undefined1 uVar1;
  
  if (in_v0 == 0) {
    uVar1 = DAT_823d25fc;
  }
  else {
    uVar1 = 10;
  }
  FUN_82330ddc(0,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071674 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88071674(void)

{
  FUN_82330ddc(4,DAT_823d25fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071678 (size 16 bytes)
 * Callees : FUN_82330ddc@0x82330ddc
 * -------------------------------------------------------------------------- */
void FUN_88071678(void)

{
  FUN_82330ddc(4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807168c (size 38 bytes)
 * Callees : FUN_8208cfa8@0x8208cfa8, FUN_822f53ec@0x822f53ec, FUN_82330ddc@0x82330ddc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807168c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8208cfa8();
  if (iVar1 == 1) {
    FUN_82330ddc(1,DAT_823d25fc);
  }
  else {
    FUN_822f53ec(_DAT_823d25fc);
  }
                    /* WARNING: Could not recover jumptable at 0x880716ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880716b8 (size 28 bytes)
 * Callees : FUN_82272a48@0x82272a48
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880716b8(void)

{
  if (_DAT_823d25fc == 0) {
    _DAT_823d25fc = 1;
  }
  FUN_82272a48(DAT_823d25fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880716d8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880716d8(void)

{
  FUN_8806b284(DAT_823d25fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880716dc (size 16 bytes)
 * Callees : FUN_8806b284@0x8806b284
 * -------------------------------------------------------------------------- */
void FUN_880716dc(void)

{
  FUN_8806b284();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880716f0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880716f0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82416164 != 0) {
    FUN_8806a928(0x8a);
  }
  if (_DAT_82416160 != (code *)0x0) {
    (*_DAT_82416160)();
  }
                    /* WARNING: Could not recover jumptable at 0x8807170c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880716f4 (size 28 bytes)
 * Callees : FUN_8806a928@0x8806a928
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880716f4(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    FUN_8806a928(0x8a);
  }
  if (_DAT_82416160 != (code *)0x0) {
    (*_DAT_82416160)();
  }
                    /* WARNING: Could not recover jumptable at 0x8807170c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071718 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071718(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82416164 != 0) {
    FUN_8806a928(0x8a);
  }
  FUN_822548b8();
                    /* WARNING: Could not recover jumptable at 0x88071730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807171c (size 24 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_8806a928@0x8806a928
 * -------------------------------------------------------------------------- */
void FUN_8807171c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    FUN_8806a928(0x8a);
  }
  FUN_822548b8();
                    /* WARNING: Could not recover jumptable at 0x88071730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071738 (size 74 bytes)
 * Callees : FUN_822bd338@0x822bd338, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071738(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82416164 != 0) {
    FUN_8806a928(0x8a);
  }
  FUN_822bd338(0);
  *_DAT_82416150 = _DAT_823d25fc;
  (*_DAT_82416148)();
  if (_DAT_82416140 != (code *)0x0) {
    (*_DAT_82416140)();
  }
  if (_DAT_82416164 != 0) {
    FUN_8806a93c(0x8a,2000,0x88071719);
  }
                    /* WARNING: Could not recover jumptable at 0x8807177e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807179c (size 74 bytes)
 * Callees : FUN_822bd338@0x822bd338, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807179c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82416164 != 0) {
    FUN_8806a928(0x8a);
  }
  FUN_822bd338(0xf);
  *_DAT_82416150 = _DAT_823d25fc;
  (*_DAT_82416148)();
  if (_DAT_82416144 != (code *)0x0) {
    (*_DAT_82416144)();
  }
  if (_DAT_82416164 != 0) {
    FUN_8806a93c(0x8a,2000,0x88071719);
  }
                    /* WARNING: Could not recover jumptable at 0x880717e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071800 (size 74 bytes)
 * Callees : FUN_822bd438@0x822bd438, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071800(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82416164 != 0) {
    FUN_8806a928(0x8a);
  }
  FUN_822bd438();
  *_DAT_82416150 = _DAT_823d25fc;
  (*_DAT_82416148)();
  if (_DAT_82416138 != (code *)0x0) {
    (*_DAT_82416138)();
  }
  if (_DAT_82416164 != 0) {
    FUN_8806a93c(0x8a,2000,0x88071719);
  }
                    /* WARNING: Could not recover jumptable at 0x88071846. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071864 (size 92 bytes)
 * Callees : FUN_822bd41c@0x822bd41c, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071864(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82416164 != 0) {
    FUN_8806a928(0x8a);
  }
  FUN_822bd41c();
  *_DAT_82416150 = _DAT_823d25fc;
  if (DAT_824111ef != '\0') {
    if (7 < *_DAT_82416150) {
      *_DAT_82416150 = 7;
    }
  }
  (*_DAT_82416148)();
  if (_DAT_8241613c != (code *)0x0) {
    (*_DAT_8241613c)();
  }
  if (_DAT_82416164 != 0) {
    FUN_8806a93c(0x8a,2000,0x88071719);
  }
                    /* WARNING: Could not recover jumptable at 0x880718bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880718dc (size 222 bytes)
 * Callees : FUN_82253a34@0x82253a34, FUN_82255b54@0x82255b54, FUN_822bec00@0x822bec00, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_8806a468@0x8806a468, FUN_8806a7f4@0x8806a7f4, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880718dc(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = FUN_82253a34(0x632a);
  FUN_8806ac74(0x632a,0x880716f1,0,0);
  FUN_822bec00(_DAT_8241614c,0x630d,_DAT_82416154,0,_DAT_82416156,0,_DAT_82416150,uVar1);
  if (_DAT_82416164 != 0) {
    uVar1 = FUN_82255b54();
    FUN_8806a7f4(0x88071719,&DAT_82255ef0,uVar1,0);
  }
  FUN_822ced28(_DAT_82416158,1);
  FUN_822ced04(_DAT_8241615c,1);
  FUN_8806a468(0x88071865,0x10,0);
  FUN_8806a468(0x8807179d,0x10,2);
  FUN_8806a468(0x88071801,0xf,0);
  FUN_8806a468(0x88071739,0xf,2);
  if (DAT_82416168 != '\0') {
    FUN_8806a468(0x88071865,0xd,0);
    FUN_8806a468(0x8807179d,0xd,2);
    FUN_8806a468(0x88071801,0xe,0);
    FUN_8806a468(0x88071739,0xe,2);
  }
  if (_DAT_82416164 != 0) {
    FUN_8806a93c(0x8a,2000,0x88071719);
  }
                    /* WARNING: Could not recover jumptable at 0x880719b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880719f8 (size 22 bytes)
 * Callees : FUN_8807179c@0x8807179c, FUN_880718dc@0x880718dc
 * -------------------------------------------------------------------------- */
void FUN_880719f8(void)

{
  FUN_880718dc();
  FUN_8807179c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071a10 (size 22 bytes)
 * Callees : FUN_88071738@0x88071738, FUN_880718dc@0x880718dc
 * -------------------------------------------------------------------------- */
void FUN_88071a10(void)

{
  FUN_880718dc();
  FUN_88071738();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071a28 (size 156 bytes)
 * Callees : FUN_821975e0@0x821975e0, FUN_8219c444@0x8219c444, FUN_8219ee88@0x8219ee88, FUN_821a18fc@0x821a18fc, FUN_8807152c@0x8807152c, FUN_88071864@0x88071864, FUN_880718dc@0x880718dc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071a28(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_821975e0();
  if (iVar1 == 0) {
    iVar1 = FUN_8219ee88();
    if (iVar1 == 0) goto LAB_88071aae;
    _DAT_8241616c = 0;
    _DAT_8241616c = FUN_821a18fc();
    uVar4 = 0xa21e;
    uVar5 = 0x880715f9;
    puVar2 = &DAT_821a1bd9;
    puVar3 = &DAT_821a1c11;
  }
  else {
    _DAT_8241616c = 0;
    _DAT_8241616c = FUN_8219c444();
    uVar4 = 0x7884;
    uVar5 = 0x88071611;
    puVar2 = &DAT_8219b5f5;
    puVar3 = &DAT_8219b64d;
  }
  FUN_8807152c(puVar2,puVar3,0,0,uVar4,&DAT_8241616c,0,0,0,0,2000,uVar5,1,2);
LAB_88071aae:
  FUN_880718dc();
  FUN_88071864();
                    /* WARNING: Could not recover jumptable at 0x88071ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071ae0 (size 156 bytes)
 * Callees : FUN_821975e0@0x821975e0, FUN_8219c444@0x8219c444, FUN_8219ee88@0x8219ee88, FUN_821a18fc@0x821a18fc, FUN_8807152c@0x8807152c, FUN_88071800@0x88071800, FUN_880718dc@0x880718dc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071ae0(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_821975e0();
  if (iVar1 == 0) {
    iVar1 = FUN_8219ee88();
    if (iVar1 == 0) goto LAB_88071b66;
    _DAT_8241616c = 0;
    _DAT_8241616c = FUN_821a18fc();
    uVar4 = 0xa21e;
    uVar5 = 0x880715f9;
    puVar2 = &DAT_821a1bd9;
    puVar3 = &DAT_821a1c11;
  }
  else {
    _DAT_8241616c = 0;
    _DAT_8241616c = FUN_8219c444();
    uVar4 = 0x7884;
    uVar5 = 0x88071611;
    puVar2 = &DAT_8219b5f5;
    puVar3 = &DAT_8219b64d;
  }
  FUN_8807152c(puVar2,puVar3,0,0,uVar4,&DAT_8241616c,0,0,0,0,2000,uVar5,1,2);
LAB_88071b66:
  FUN_880718dc();
  FUN_88071800();
                    /* WARNING: Could not recover jumptable at 0x88071b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071b98 (size 344 bytes)
 * Callees : FUN_8224695c@0x8224695c, FUN_82271444@0x82271444, FUN_82271450@0x82271450, FUN_8806a468@0x8806a468, FUN_8806a574@0x8806a574, FUN_8806b160@0x8806b160, FUN_8807152c@0x8807152c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88071b98(void)

{
  bool bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_8224695c();
  if (iVar2 == 2) {
    _DAT_8241616c = FUN_82271444();
    uVar3 = 0x63ac;
    uVar4 = 0x880716b9;
    uVar5 = 0;
LAB_88071c06:
    FUN_8807152c(0,0,0,0,uVar3,&DAT_8241616c,0,0,0,0,1000,uVar4,1,uVar5);
    bVar1 = true;
  }
  else {
    if (_DAT_8246728c != 0) {
      _DAT_8241616c = FUN_8806b160();
LAB_88071bfa:
      uVar3 = 0x632b;
      uVar4 = 0x880716d9;
      uVar5 = 1;
      goto LAB_88071c06;
    }
    iVar2 = FUN_8224695c();
    if ((iVar2 != 0) && (iVar2 = FUN_8806a574(), iVar2 != 0x4aee)) {
      _DAT_8241616c = FUN_8806b160();
      goto LAB_88071bfa;
    }
    bVar1 = false;
  }
  if (DAT_8201fc84 == '\0') {
LAB_88071c90:
    if (!bVar1) goto LAB_88071ce8;
  }
  else {
    if (DAT_8240e600 != '\0') goto LAB_88071c90;
    _DAT_8241616c = FUN_82271450();
    FUN_8807152c(&DAT_82277645,&DAT_82277645,0,0,0x63ac,&DAT_8241616c,0,0,0,0,2000,0x88071629,0,2);
  }
  if (DAT_82416168 != '\0') {
    FUN_8806a468(0x88071a29,0xd,0);
    FUN_8806a468(0x880719f9,0xd,2);
    FUN_8806a468(0x88071ae1,0xe,0);
    FUN_8806a468(0x88071a11,0xe,2);
  }
  FUN_8806a468(0x88071a29,0x16,0);
  FUN_8806a468(0x880719f9,0x16,2);
  FUN_8806a468(0x88071ae1,0x17,0);
  FUN_8806a468(0x88071a11,0x17,2);
LAB_88071ce8:
                    /* WARNING: Could not recover jumptable at 0x88071cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071d24 (size 26 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88071d24(void)

{
  if (DAT_820203f2 == '\f') {
    DAT_820203f2 = 1;
    DAT_820203f0 = DAT_820203f0 + 1;
    return;
  }
  DAT_820203f2 = DAT_820203f2 + '\x01';
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071d44 (size 226 bytes)
 * Callees : FUN_822d02b0@0x822d02b0, FUN_822d02e0@0x822d02e0, FUN_8806a93c@0x8806a93c, FUN_88071d24@0x88071d24
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88071dc8) */
/* WARNING: Removing unreachable block (ram,0x88071dd8) */

void FUN_88071d44(void)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8806a93c(0x71,1000,0x88071d45);
  if (DAT_820203f6 != ';') {
    DAT_820203f6 = DAT_820203f6 + '\x01';
    goto LAB_88071e20;
  }
  DAT_820203f6 = '\0';
  if (DAT_820203f5 == ';') {
    DAT_820203f5 = '\0';
    if (DAT_820203f4 == '\x17') {
      DAT_820203f4 = '\0';
      if (DAT_820203f7 == '\x06') {
        DAT_820203f7 = '\0';
      }
      else {
        DAT_820203f7 = DAT_820203f7 + '\x01';
      }
      if (DAT_820203f2 < 0xd) {
        uVar1 = 1 << ((int)(char)DAT_820203f2 & 0x1fU);
        if ((uVar1 & 0x15aa) == 0) {
          if ((uVar1 & 0xa50) != 0) {
            bVar2 = DAT_820203f3 ^ 0x1e;
            goto LAB_88071db8;
          }
          if ((uVar1 & 4) == 0) goto LAB_88071e14;
          if ((((uint)DAT_820203f0 % 100 == 0) && ((uint)DAT_820203f0 % 400 == 0)) ||
             (bVar2 = 0x1c, (DAT_820203f0 & 3) == 0)) {
            bVar2 = 0x1d;
          }
          if (bVar2 != DAT_820203f3) {
            DAT_820203f3 = DAT_820203f3 + 1;
            goto LAB_88071e14;
          }
        }
        else {
          bVar2 = DAT_820203f3 ^ 0x1f;
LAB_88071db8:
          if (bVar2 != 0) {
            DAT_820203f3 = DAT_820203f3 + 1;
            goto LAB_88071e14;
          }
        }
        DAT_820203f3 = 1;
        FUN_88071d24();
      }
    }
    else {
      DAT_820203f4 = DAT_820203f4 + '\x01';
    }
  }
  else {
    DAT_820203f5 = DAT_820203f5 + '\x01';
  }
LAB_88071e14:
  FUN_822d02b0();
  FUN_822d02e0();
LAB_88071e20:
                    /* WARNING: Could not recover jumptable at 0x88071e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071e30 (size 24 bytes)
 * -------------------------------------------------------------------------- */
char FUN_88071e30(char param_1)

{
  if ((byte)(param_1 + 0xbfU) < 0x1a) {
    param_1 = param_1 + ' ';
  }
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071e48 (size 66 bytes)
 * Callees : FUN_88071e30@0x88071e30
 * -------------------------------------------------------------------------- */
void FUN_88071e48(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  while (0 < param_3) {
    iVar1 = FUN_88071e30(*param_1);
    param_3 = param_3 + -1;
    iVar2 = FUN_88071e30(*param_2);
    if (iVar2 != iVar1) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x88071e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071e8c (size 52 bytes)
 * Callees : FUN_88077b78@0x88077b78
 * -------------------------------------------------------------------------- */
int FUN_88071e8c(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = FUN_88077b78();
  iVar2 = iVar2 + -1;
  psVar3 = (short *)(param_1 + iVar2 * 2);
  while( true ) {
    if (iVar2 < 0) {
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
    sVar1 = *psVar3;
    psVar3 = psVar3 + -1;
    if (sVar1 == 0x2e) break;
    iVar2 = iVar2 + -1;
  }
  return param_1 + (iVar2 + 1) * 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071ec0 (size 62 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_88071e48@0x88071e48
 * -------------------------------------------------------------------------- */
int FUN_88071ec0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_81e03d70();
  iVar3 = FUN_81e03d70(param_2);
  iVar4 = 1;
  if (iVar2 == iVar3) {
    cVar1 = FUN_88071e48(param_1,param_2,iVar2);
    iVar4 = (int)cVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072024 (size 26 bytes)
 * Callees : FUN_88071f00@0x88071f00
 * -------------------------------------------------------------------------- */
void FUN_88072024(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_88071f00(param_1,0,0,param_2,param_3,param_4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072040 (size 64 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_88071e8c@0x88071e8c, FUN_88072024@0x88072024, FUN_88072104@0x88072104
 * -------------------------------------------------------------------------- */
undefined4 FUN_88072040(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [44];
  
  FUN_81e038f0(auStack_38,0,0x21);
  iVar1 = FUN_88071e8c(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_88072104(auStack_38,iVar1,0x40);
    uVar2 = FUN_88072024(0,auStack_38,0,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072080 (size 22 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88072080(char *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    for (; (*param_1 != '\0' || (param_1[1] != '\0')); param_1 = param_1 + 2) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072098 (size 70 bytes)
 * -------------------------------------------------------------------------- */
undefined1 * FUN_88072098(undefined1 *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
  }
  else {
    uVar1 = 1;
    if (param_1 != (undefined1 *)0x0) {
      for (; (*(char *)(param_2 + uVar1) != '\0' || (*(char *)(param_2 + (uVar1 - 1)) != '\0'));
          uVar1 = uVar1 + 2 & 0xffff) {
        param_1[uVar1 - 1] = *(undefined1 *)(param_2 + (uVar1 - 1));
        param_1[uVar1] = *(char *)(param_2 + uVar1);
      }
      param_1[uVar1 - 1] = 0;
      param_1[uVar1] = 0;
      return param_1;
    }
  }
  return (undefined1 *)0x0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880720e0 (size 34 bytes)
 * Callees : FUN_88072080@0x88072080, FUN_88072098@0x88072098
 * -------------------------------------------------------------------------- */
int FUN_880720e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88072080();
  FUN_88072098(param_1 + iVar1 * 2,param_2);
                    /* WARNING: Treating indirect jump as return */
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072104 (size 34 bytes)
 * -------------------------------------------------------------------------- */
short FUN_88072104(char *param_1,char *param_2,int param_3)

{
  short sVar1;
  
  sVar1 = 0;
  for (; (param_3 != 0 && ((*param_2 != '\0' || (param_2[1] != '\0')))); param_2 = param_2 + 2) {
    *param_1 = *param_2;
    sVar1 = sVar1 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -2;
  }
  return sVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072148 (size 22 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072148(void)

{
  _DAT_82431ec0 = 8;
  DAT_82431ed0 = 0;
  _DAT_82431ecc = 0;
  DAT_82431ed1 = 0;
  _DAT_82431ec8 = 0;
  DAT_82431ed2 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072164 (size 16 bytes)
 * Callees : FUN_88072148@0x88072148
 * -------------------------------------------------------------------------- */
void FUN_88072164(void)

{
  FUN_88072148();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072180 (size 34 bytes)
 * Callees : FUN_8208cfa8@0x8208cfa8, FUN_8806af7c@0x8806af7c
 * -------------------------------------------------------------------------- */
void FUN_88072180(void)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_8208cfa8();
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = *(undefined1 *)(DAT_820203f8 + 0x188);
  }
  FUN_8806af7c(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880721a8 (size 34 bytes)
 * Callees : FUN_8235df74@0x8235df74, FUN_8806af7c@0x8806af7c
 * -------------------------------------------------------------------------- */
void FUN_880721a8(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(DAT_820203f8 + 0x184) == 0) {
    FUN_8235df74(1);
  }
  else {
    FUN_8806af7c(3);
  }
                    /* WARNING: Could not recover jumptable at 0x880721c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880721d0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880721d0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82431ecc == 0) {
    if (param_1 == 0) goto LAB_880721f4;
  }
  else if (param_1 != 0) goto LAB_880721f4;
  _DAT_82431ecc = param_1;
  if (param_1 == 0) {
    FUN_88072180();
  }
  else {
    FUN_880721a8();
  }
LAB_880721f4:
                    /* WARNING: Could not recover jumptable at 0x880721f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880721d4 (size 38 bytes)
 * Callees : FUN_88072180@0x88072180, FUN_880721a8@0x880721a8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880721d4(int param_1)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    if (param_1 == 0) goto LAB_880721f4;
  }
  else if (param_1 != 0) goto LAB_880721f4;
  _DAT_82431ecc = param_1;
  if (param_1 == 0) {
    FUN_88072180();
  }
  else {
    FUN_880721a8();
  }
LAB_880721f4:
                    /* WARNING: Could not recover jumptable at 0x880721f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072200 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072200(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82431ecc == 0) {
    _DAT_82431ecc = 1;
    FUN_880721a8();
  }
                    /* WARNING: Could not recover jumptable at 0x88072214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072204 (size 20 bytes)
 * Callees : FUN_880721a8@0x880721a8
 * -------------------------------------------------------------------------- */
void FUN_88072204(void)

{
  int in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v1 == 0) {
    *(undefined4 *)(in_v0 + 0xc) = 1;
    FUN_880721a8();
  }
                    /* WARNING: Could not recover jumptable at 0x88072214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807221c (size 80 bytes)
 * Callees : FUN_82180f70@0x82180f70, FUN_8233093c@0x8233093c, FUN_88040194@0x88040194
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807221c(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_82431ed1 == '\0') {
    if (DAT_82431ed0 != '\x01') {
      return 0;
    }
    iVar1 = FUN_88040194(8,0);
    *(undefined2 *)(iVar1 + 6) = _DAT_82431ec4;
    iVar2 = FUN_8233093c();
    *(ushort *)(iVar1 + 4) = (ushort)(iVar2 != 0);
    FUN_82180f70(0x17,0x68,0x101356,iVar1,0);
  }
  DAT_82431ed1 = 2;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072274 (size 62 bytes)
 * Callees : FUN_82180f70@0x82180f70, FUN_88040194@0x88040194
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_88072274(void)

{
  int iVar1;
  
  if (DAT_82431ed1 == '\0') {
    if (DAT_82431ed0 != '\0') {
      return 0;
    }
    iVar1 = FUN_88040194(6,0);
    *(char *)(iVar1 + 4) = (char)_DAT_82431ec4;
    FUN_82180f70(0x17,0x68,0x101353,iVar1,0);
  }
  DAT_82431ed1 = 1;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880722bc (size 62 bytes)
 * Callees : FUN_880721d0@0x880721d0, FUN_88072274@0x88072274, FUN_8807256c@0x8807256c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880722bc(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = DAT_82431ed1;
  DAT_82431ed1 = 0;
  if (DAT_82431ed0 != '\0') {
    DAT_82431ed0 = '\0';
    FUN_880721d0(0);
    FUN_8807256c(_DAT_82431ec0,0,0x4a);
    if ((_DAT_82431ec8 == 0) && (cVar1 == '\x01')) {
      FUN_88072274();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880722f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072300 (size 74 bytes)
 * Callees : FUN_880721d0@0x880721d0, FUN_88072274@0x88072274, FUN_8807256c@0x8807256c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072300(int param_1)

{
  ushort uVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar2 = DAT_82431ed1;
  DAT_82431ed1 = 0;
  if (DAT_82431ed0 != '\0') {
    DAT_82431ed0 = '\0';
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x10) + 4);
    FUN_880721d0(0);
    FUN_8807256c(_DAT_82431ec0,0,-(uint)uVar1 >> 0x1f);
    if ((_DAT_82431ec8 == 0) && (cVar2 == '\x01')) {
      FUN_88072274();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88072346. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072350 (size 60 bytes)
 * Callees : FUN_880721d0@0x880721d0, FUN_8807221c@0x8807221c, FUN_88072620@0x88072620
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072350(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = DAT_82431ed1;
  DAT_82431ed1 = 0;
  DAT_82431ed0 = 1;
  FUN_88072620(_DAT_82431ec0,0);
  if (cVar1 == '\x02') {
    FUN_8807221c();
  }
  else if (_DAT_82431ec8 == 0) {
    FUN_880721d0(1);
  }
                    /* WARNING: Could not recover jumptable at 0x88072388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072390 (size 96 bytes)
 * Callees : FUN_880721d0@0x880721d0, FUN_8807221c@0x8807221c, FUN_8807256c@0x8807256c, FUN_88072620@0x88072620, FUN_88072654@0x88072654
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072390(int param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = DAT_82431ed1;
  DAT_82431ed1 = 0;
  if (*(short *)(*(int *)(param_1 + 0x10) + 4) == 0) {
    DAT_82431ed0 = 1;
    FUN_88072620(_DAT_82431ec0,0);
    if (cVar1 != '\x02') {
      if (_DAT_82431ec8 == 0) {
        FUN_880721d0(1);
      }
    }
    else {
      FUN_8807221c();
    }
  }
  else {
    FUN_88072654(_DAT_82431ec0,0,1);
    if (cVar1 == '\x02') {
      FUN_8807256c(_DAT_82431ec0,0,0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880723ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880723f4 (size 46 bytes)
 * Callees : FUN_88072274@0x88072274, FUN_88072654@0x88072654
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880723f4(undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  _DAT_82431ec0 = *param_1;
  _DAT_82431ec4 = *(undefined2 *)(param_1[4] + 6);
  DAT_82431ed2 = *(undefined1 *)(param_1[4] + 5);
  if (DAT_82431ed0 == '\0') {
    FUN_88072274();
  }
  else {
    FUN_88072654(_DAT_82431ec0,0,2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807241e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072428 (size 32 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_88072180@0x88072180
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072428(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82431ecc != 0) {
    _DAT_82431ecc = 0;
    FUN_88072180();
  }
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Could not recover jumptable at 0x88072444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072450 (size 44 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_880721d0@0x880721d0, FUN_8807221c@0x8807221c, FUN_880725ac@0x880725ac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072450(void)

{
  int iVar1;
  
  FUN_880721d0(0);
  iVar1 = FUN_8807221c();
  if (iVar1 == 0) {
    FUN_880725ac(_DAT_82431ec0,0,0);
  }
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072484 (size 74 bytes)
 * Callees : FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_88072484(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_3;
  local_14 = param_4;
  local_24 = (undefined4 *)FUN_8202a828();
  local_24[1] = param_2;
  *local_24 = param_1;
  local_24[2] = 0x39;
  local_24[3] = local_18;
  local_24[5] = 0;
  local_24[4] = local_14;
  local_28 = local_18;
  uVar1 = FUN_8806e954(local_24[1]);
  FUN_822f4160(uVar1,&local_28,0xffffffff,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880724e8 (size 74 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880724e8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_88040194(0x24,0);
  FUN_81e035c0(iVar1 + 4,param_2,0x14);
  *(undefined1 *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *(undefined4 *)(iVar1 + 0x18) = param_5;
  FUN_88072484(param_1,6,0x10135c,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072538 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072538(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10135a,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807256c (size 58 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_8807256c(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_88040194(8,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  *(undefined2 *)(iVar1 + 6) = param_3;
  FUN_88072484(6,param_1,0x101358,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880725ac (size 58 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880725ac(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_88040194(8,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  *(undefined2 *)(iVar1 + 6) = param_3;
  FUN_88072484(6,param_1,0x101357,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880725ec (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880725ec(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x101356,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072620 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072620(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(6,param_1,0x101355,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072654 (size 58 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072654(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_88040194(8,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  *(undefined2 *)(iVar1 + 6) = param_3;
  FUN_88072484(6,param_1,0x101354,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072694 (size 68 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072694(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_88040194(8,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  *(undefined1 *)(iVar1 + 5) = param_3;
  *(undefined2 *)(iVar1 + 6) = param_4;
  FUN_88072484(param_1,6,0x101353,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880726dc (size 44 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880726dc(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_1;
  FUN_88072484(6,*(undefined4 *)(DAT_820203f8 + 4),0x10131f,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072710 (size 44 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072710(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_1;
  FUN_88072484(6,*(undefined4 *)(DAT_820203f8 + 4),0x10131d,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072744 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072744(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10131b,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072778 (size 48 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072778(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined2 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10131a,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880727ac (size 36 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880727ac(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_88040194(4,0);
  FUN_88072484(param_1,6,0x101319,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880727d4 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880727d4(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x101318,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072808 (size 44 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072808(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(8,0);
  *(undefined4 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10129e,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072838 (size 36 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072838(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_88040194(4,0);
  FUN_88072484(param_1,6,0x10129d,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072860 (size 70 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_88040194(0x408,0);
  *(undefined4 *)(iVar1 + 0x404) = param_3;
  FUN_81e035c0(iVar1 + 4,param_2,0x400);
  FUN_88072484(param_1,6,0x10129c,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880728ac (size 58 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880728ac(undefined4 param_1,undefined2 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_88040194(8,0);
  *(undefined2 *)(iVar1 + 4) = param_2;
  *(undefined1 *)(iVar1 + 6) = param_3;
  FUN_88072484(param_1,6,0x101294,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880728ec (size 102 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880728ec(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(0x414,0);
  *(undefined1 *)(iVar1 + 4) = 0;
  FUN_81e035c0(iVar1 + 6,*(undefined4 *)(param_2 + 4),0x400);
  *(undefined1 *)(iVar1 + 0x406) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(iVar1 + 0x407) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)(iVar1 + 0x408) = *(undefined1 *)(param_2 + 10);
  *(undefined2 *)(iVar1 + 0x40a) = *(undefined2 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0x40c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(iVar1 + 0x410) = *(undefined4 *)(param_2 + 0x14);
  FUN_88072484(param_1,6,0x101296,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072958 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072958(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x101295,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807298c (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_8807298c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10128d,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880729c0 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880729c0(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10128b,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880729f4 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_880729f4(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x101289,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072a28 (size 102 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072a28(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_88040194(0x418,0);
  FUN_81e035c0(iVar1 + 6,param_2,0x400);
  *(undefined1 *)(iVar1 + 0x406) = param_3;
  *(undefined1 *)(iVar1 + 0x40c) = param_6;
  *(undefined4 *)(iVar1 + 0x408) = param_5;
  *(undefined1 *)(iVar1 + 0x407) = param_4;
  FUN_88072484(param_1,6,0x101285);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072a94 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072a94(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x101289,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072ac8 (size 144 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822f3eb4@0x822f3eb4, FUN_822f402c@0x822f402c, FUN_88040194@0x88040194, FUN_880556d8@0x880556d8, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88072ac8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88040194(0x428,0);
  if (iVar1 == 0) {
    FUN_822f3eb4(_DAT_82493c60);
    _DAT_82493c64 = 1;
  }
  else {
    *(undefined1 *)(iVar1 + 4) = 0;
    FUN_81e035c0(iVar1 + 6,*(undefined4 *)(param_2 + 4),0x208);
    _DAT_82459b08 = (uint)*(byte *)(param_2 + 8);
    *(byte *)(iVar1 + 0x41a) = *(byte *)(param_2 + 8);
    *(undefined1 *)(iVar1 + 0x41b) = *(undefined1 *)(param_2 + 9);
    *(undefined1 *)(iVar1 + 0x41c) = *(undefined1 *)(param_2 + 10);
    *(undefined2 *)(iVar1 + 0x41e) = *(undefined2 *)(param_2 + 0xc);
    *(undefined4 *)(iVar1 + 0x420) = *(undefined4 *)(param_2 + 0x10);
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    *(undefined2 *)(iVar1 + 0x414) = 0;
    *(undefined4 *)(iVar1 + 0x424) = uVar3;
    iVar2 = FUN_880556d8();
    if (iVar2 == 0) {
      FUN_822f402c(500);
    }
    FUN_88072484(param_1,6,0x101287,iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x88072b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072b68 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072b68(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x10125a,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072b9c (size 78 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072b9c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(0x18,0);
  *(undefined1 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(iVar1 + 0x10) = *(undefined1 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(iVar1 + 0x11) = *(undefined1 *)(param_2 + 0xd);
  *(undefined1 *)(iVar1 + 0x14) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(iVar1 + 0x15) = *(undefined1 *)(param_2 + 0xf);
  *(undefined2 *)(iVar1 + 0x12) = *(undefined2 *)(param_2 + 0x10);
  *(undefined1 *)(iVar1 + 0x16) = *(undefined1 *)(param_2 + 0x12);
  FUN_88072484(param_1,6,0x101258,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072bf0 (size 46 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072bf0(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_2;
  FUN_88072484(param_1,6,0x101252,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072c24 (size 62 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072484@0x88072484
 * -------------------------------------------------------------------------- */
void FUN_88072c24(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_88040194(0xc,0);
  *(undefined2 *)(iVar1 + 4) = *param_2;
  *(undefined1 *)(iVar1 + 6) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(iVar1 + 7) = *(undefined1 *)((int)param_2 + 3);
  *(undefined1 *)(iVar1 + 8) = *(undefined1 *)(param_2 + 2);
  *(undefined2 *)(iVar1 + 10) = param_2[3];
  FUN_88072484(param_1,6,0x101250,iVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072c68 (size 114 bytes)
 * Callees : FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_88072c68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 *local_1c;
  
  if (param_1 == 6) {
    local_1c = (undefined4 *)FUN_8202a828(0xd);
    uVar1 = 0xd;
  }
  else {
    if ((param_1 != 0x11) && (param_1 == 1)) {
      local_1c = (undefined4 *)FUN_8202a828(6);
      *local_1c = 6;
      uVar1 = 0x37;
      goto LAB_88072caa;
    }
    local_1c = (undefined4 *)FUN_8202a828(6);
    uVar1 = 6;
  }
  *local_1c = uVar1;
  uVar1 = 0x39;
LAB_88072caa:
  local_1c[2] = uVar1;
  local_1c[3] = param_2;
  local_1c[4] = param_3;
  local_1c[1] = param_1;
  local_1c[5] = param_4;
  local_20 = param_2;
  uVar1 = FUN_8806e954(local_1c[1]);
  FUN_822f4160(uVar1,&local_20,0xffffffff,0);
                    /* WARNING: Could not recover jumptable at 0x88072cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072cdc (size 56 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072cdc(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(10,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(undefined1 *)(iVar2 + 5) = param_1;
  *(undefined1 *)(iVar2 + 4) = uVar1;
  *(undefined2 *)(iVar2 + 6) = *(undefined2 *)(DAT_820203f8 + 0x30);
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101292,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072d1c (size 88 bytes)
 * Callees : FUN_820293b4@0x820293b4, FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072d1c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_88040194(10,0);
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar1 + 4) = *(undefined1 *)(iVar2 + 4);
  *(undefined1 *)(iVar1 + 5) = *(undefined1 *)(iVar2 + 5);
  *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(iVar2 + 6);
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar2 + 8);
  if (-1 < *(int *)(DAT_820203f8 + 0x164)) {
    FUN_820293b4(*(int *)(DAT_820203f8 + 0x164),0,0);
  }
  *(undefined1 *)(DAT_820203f8 + 2) = 0;
  FUN_88072c68(8,0x101292,iVar1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072d7c (size 50 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072d7c(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(6,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(undefined1 *)(iVar2 + 5) = param_1;
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101291,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072db8 (size 54 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072db8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_88040194(6,0);
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar1 + 4) = *(undefined1 *)(iVar2 + 4);
  *(undefined1 *)(iVar1 + 5) = *(undefined1 *)(iVar2 + 5);
  *(undefined1 *)(DAT_820203f8 + 2) = 0;
  FUN_88072c68(8,0x101291,iVar1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072df8 (size 50 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072df8(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(6,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(undefined1 *)(iVar2 + 5) = param_1;
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x10128e,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072e34 (size 50 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072e34(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(6,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(undefined1 *)(iVar2 + 5) = param_1;
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101288,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072e70 (size 50 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072e70(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(6,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(undefined1 *)(iVar2 + 5) = param_1;
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101286,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072eac (size 52 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072eac(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(0x10,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(uint *)(iVar2 + 8) = param_1 & 0xff;
  *(short *)(iVar2 + 0xc) = (short)(param_1 & 0xff);
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101247,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072ee8 (size 52 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072ee8(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_88040194(0x10,0);
  uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
  *(uint *)(iVar2 + 8) = param_1 & 0xff;
  *(short *)(iVar2 + 0xc) = (short)(param_1 & 0xff);
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101243,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072f24 (size 44 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88072f24(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_88040194(6,0);
  *(undefined1 *)(iVar1 + 4) = param_1;
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101235,iVar1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88072f58 (size 180 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8212b1ec@0x8212b1ec, FUN_88040194@0x88040194, FUN_88072c68@0x88072c68, FUN_88077968@0x88077968
 * -------------------------------------------------------------------------- */
void FUN_88072f58(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_20 [4];
  uint local_18;
  uint local_14;
  
  uVar3 = 0x101941;
  local_18 = param_4 & 0xffff;
  param_2 = param_2 & 0xffff;
  if (param_1 == 0x101941) {
    if (1 < param_2 - 0x32) goto LAB_88073002;
    local_14 = 1;
    iVar1 = FUN_88040194(10,0);
    *(char *)(iVar1 + 5) = (char)param_2;
    *(short *)(iVar1 + 6) = (short)local_14;
    uVar2 = 0;
  }
  else {
    if (((param_1 ^ 0x101943) != 0) || (1 < param_2 - 0x32)) goto LAB_88073002;
    local_14 = param_1 ^ 0x101943;
    iVar1 = FUN_88040194(8,0);
    local_14 = FUN_88077968(local_18,0,0,0,local_14);
    *(char *)(iVar1 + 5) = (char)param_2;
    *(undefined2 *)(iVar1 + 6) = 1;
    *(undefined1 *)(iVar1 + 4) = *(undefined1 *)(DAT_820203f8 + 0x189);
    local_20[0] = (undefined2)local_18;
    uVar3 = FUN_8212b1ec(local_14,local_20);
    FUN_81e035c0(uVar3,param_3,local_18);
    uVar3 = 0x101943;
    uVar2 = local_14;
  }
  FUN_88072c68(1,uVar3,iVar1,uVar2);
LAB_88073002:
                    /* WARNING: Could not recover jumptable at 0x88073008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073018 (size 50 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
void FUN_88073018(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_88040194(10,0);
  *(undefined1 *)(iVar1 + 4) = param_1;
  *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(DAT_820203f8 + 0x30);
  FUN_88072c68(*(undefined4 *)(DAT_820203f8 + 4),0x101262,iVar1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073054 (size 180 bytes)
 * Callees : FUN_822e6d8c@0x822e6d8c, FUN_88073cb8@0x88073cb8, FUN_88073ec4@0x88073ec4, FUN_88073f2c@0x88073f2c, FUN_8807b9b8@0x8807b9b8, FUN_8807bd84@0x8807bd84, FUN_8807d100@0x8807d100
 * -------------------------------------------------------------------------- */
void FUN_88073054(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined4 *)(DAT_820203f8 + 0x2e) = 0;
  *(undefined4 *)(DAT_820203f8 + 0xb6) = 0x82431ed4;
  *(undefined4 *)(DAT_820203f8 + 0xb8) = *(undefined4 *)(DAT_820203f8 + 0xb6);
  *(undefined4 *)(DAT_820203f8 + 0xba) = 0;
  *(undefined4 *)(DAT_820203f8 + 0xbc) = 0;
  *(undefined4 *)(DAT_820203f8 + 6) = 8;
  *(undefined1 *)(DAT_820203f8 + 8) = 0;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)DAT_820203f8 + iVar2 + 0x33a) = 0xc;
    *(undefined1 *)((int)DAT_820203f8 + iVar2 + 0x343) = 0xc;
    iVar1 = iVar2 + 1;
    *(undefined1 *)((int)DAT_820203f8 + iVar2 + 0x34c) = 0xb;
    iVar2 = iVar1;
  } while (iVar1 != 9);
  iVar2 = FUN_88073ec4();
  if ((((iVar2 != 0) && (iVar2 = FUN_8807b9b8(), iVar2 != 0)) &&
      (iVar2 = FUN_8807d100(), iVar2 != 0)) &&
     (((iVar2 = FUN_88073f2c(), iVar2 != 0 && (iVar2 = FUN_88073cb8(), iVar2 != 0)) &&
      (iVar2 = FUN_822e6d8c(), iVar2 != 0)))) {
    FUN_8807bd84();
    *DAT_820203f8 = 6;
    *(undefined1 *)(DAT_820203f8 + 1) = 0;
    *(undefined4 *)(DAT_820203f8 + 4) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x88073104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073110 (size 598 bytes)
 * Callees : FUN_822e5734@0x822e5734, FUN_822e5b6c@0x822e5b6c, FUN_822e5d04@0x822e5d04, FUN_822e5da8@0x822e5da8, FUN_822e5eb0@0x822e5eb0, FUN_822e6058@0x822e6058, FUN_822e610c@0x822e610c, FUN_822e6264@0x822e6264
 * -------------------------------------------------------------------------- */
void FUN_88073110(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8807bc9c();
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc);
    if (uVar2 == 0x101292) {
      FUN_88072d1c(param_1);
    }
    else if (uVar2 < 0x101293) {
      if (uVar2 == 0x101269) {
        FUN_88073ef8(param_1);
      }
      else if (uVar2 < 0x10126a) {
        if (uVar2 == 0x101254) {
          FUN_8807b168(param_1);
        }
        else if (uVar2 < 0x101255) {
          if (uVar2 == 0x101250) {
            FUN_8807b2d8(param_1);
          }
          else if (uVar2 == 0x101252) {
            FUN_8807aee0(param_1);
          }
          else if (uVar2 == 0x10124a) {
            FUN_8807b514(param_1);
          }
        }
        else if (uVar2 == 0x101258) {
          FUN_8807b038(param_1);
        }
        else if (uVar2 == 0x10125a) {
          FUN_8807af3c(param_1);
        }
        else if (uVar2 == 0x101256) {
          FUN_8807afcc(param_1);
        }
      }
      else if (uVar2 == 0x10128b) {
        FUN_822e6264(param_1);
      }
      else if (uVar2 < 0x10128c) {
        if (uVar2 == 0x101287) {
          FUN_822e68e8(param_1);
        }
        else if (uVar2 == 0x101289) {
          FUN_822e62fc(param_1);
        }
        else if (uVar2 == 0x101285) {
          FUN_822e6c78(param_1);
        }
      }
      else if (uVar2 == 0x10128f) {
        FUN_822e5734(param_1);
      }
      else if (uVar2 < 0x101290) {
        if (uVar2 == 0x10128d) {
          FUN_822e610c(param_1);
        }
      }
      else if (uVar2 == 0x101290) {
        FUN_822e5b6c(param_1);
      }
      else if (uVar2 == 0x101291) {
        FUN_88072db8(param_1);
      }
    }
    else if (uVar2 == 0x10129d) {
      FUN_822e5eb0(param_1);
    }
    else if (uVar2 < 0x10129e) {
      if (uVar2 == 0x101296) {
        FUN_822e669c(param_1);
      }
      else if (uVar2 < 0x101297) {
        if (uVar2 == 0x101294) {
          FUN_8807ae44(param_1);
        }
        else if (uVar2 < 0x101295) {
          FUN_88073b7c(param_1);
        }
        else {
          FUN_822e6058(param_1);
        }
      }
      else if (uVar2 == 0x10129a) {
        FUN_88073460(param_1);
      }
      else if (uVar2 < 0x10129b) {
        if (uVar2 == 0x101297) {
          FUN_8807b41c(param_1);
        }
      }
      else if (uVar2 == 0x10129b) {
        FUN_8807ae10(param_1);
      }
      else if (uVar2 == 0x10129c) {
        FUN_822e5da8(param_1);
      }
    }
    else if (uVar2 == 0x10131a) {
      FUN_8807c700(param_1);
    }
    else if (uVar2 < 0x10131b) {
      if (uVar2 == 0x101318) {
        FUN_8807c748(param_1);
      }
      else if (uVar2 < 0x101319) {
        if (uVar2 == 0x10129e) {
          FUN_822e5d04(param_1);
        }
      }
      else {
        FUN_8807c720(param_1);
      }
    }
    else if (uVar2 == 0x10131c) {
      FUN_8807c6b0(param_1);
    }
    else if (uVar2 < 0x10131c) {
      FUN_8807c6e0(param_1);
    }
    else if (uVar2 == 0x10131e) {
      FUN_8807c670(param_1);
    }
    else if (uVar2 == 0x101320) {
      FUN_8807ae14(param_1);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880733e0 (size 46 bytes)
 * Callees : FUN_880737c0@0x880737c0, FUN_88073eec@0x88073eec, FUN_8807b528@0x8807b528
 * -------------------------------------------------------------------------- */
void FUN_880733e0(void)

{
  FUN_88073eec(1);
  FUN_8807b528(*(undefined1 *)(DAT_820203f8 + 0x188));
  FUN_880737c0(*(undefined2 *)(DAT_820203f8 + 0x57c));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073460 (size 12 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073460(int param_1)

{
  *(uint *)(DAT_820203f8 + 0x34) = (uint)*(byte *)(*(int *)(param_1 + 0x10) + 4);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073470 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073470(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073474 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073474(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073478 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073478(undefined4 param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = 0;
  if ((param_2 & 0xff) != 2) {
    uVar2 = -(param_2 & 0xff) >> 0x1f;
  }
  iVar1 = 0xe;
  if (param_4 != 6) {
    if (param_4 < 7) {
      if (param_4 < 3) goto LAB_880734d4;
      iVar1 = 0xd - (uint)(param_4 < 5);
    }
    else {
      iVar1 = 0xf;
      if (param_4 != 0xd) {
        if (param_4 < 0xe) {
          if (8 < param_4) goto LAB_880734d4;
          iVar1 = 0xb;
        }
        else {
          iVar1 = 0x10;
          if (param_4 != 0x1e) goto LAB_880734d4;
        }
      }
    }
  }
  FUN_8235e5e4(param_1,param_3,uVar2,&DAT_8208d6c1,iVar1,0);
LAB_880734d4:
                    /* WARNING: Could not recover jumptable at 0x880734d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807347c (size 94 bytes)
 * Callees : FUN_8235e5e4@0x8235e5e4
 * -------------------------------------------------------------------------- */
void FUN_8807347c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint in_v1;
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  param_4 = in_v1 & param_4;
  uVar2 = 0;
  if (param_2 != 2) {
    uVar2 = (uint)-param_2 >> 0x1f;
  }
  iVar1 = 0xe;
  if (param_4 != 6) {
    if (param_4 < 7) {
      if (param_4 < 3) goto LAB_880734d4;
      iVar1 = 0xd - (uint)(param_4 < 5);
    }
    else {
      iVar1 = 0xf;
      if (param_4 != 0xd) {
        if (param_4 < 0xe) {
          if (8 < param_4) goto LAB_880734d4;
          iVar1 = 0xb;
        }
        else {
          iVar1 = 0x10;
          if (param_4 != 0x1e) goto LAB_880734d4;
        }
      }
    }
  }
  FUN_8235e5e4(param_1,param_3,uVar2,&DAT_8208d6c1,iVar1,0);
LAB_880734d4:
                    /* WARNING: Could not recover jumptable at 0x880734d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880734e0 (size 76 bytes)
 * Callees : FUN_88077a34@0x88077a34, FUN_88077a54@0x88077a54
 * -------------------------------------------------------------------------- */
void FUN_880734e0(void)

{
  short sVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(DAT_820203f8 + 0xa48) != 0) {
    sVar1 = *(short *)(DAT_820203f8 + 0x168);
    if (sVar1 == 0x12) {
      FUN_88077a54();
      *(undefined4 *)(DAT_820203f8 + 0xa48) = 0;
    }
    else if ((sVar1 == 0x13) || (sVar1 == 0x11)) {
      FUN_88077a34();
      *(undefined4 *)(DAT_820203f8 + 0xa48) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88073528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073530 (size 184 bytes)
 * Callees : FUN_82118ddc@0x82118ddc, FUN_82118df4@0x82118df4, FUN_88073f8c@0x88073f8c, FUN_880778a0@0x880778a0, FUN_88077900@0x88077900, FUN_88077910@0x88077910, FUN_88077920@0x88077920, FUN_880779ac@0x880779ac
 * -------------------------------------------------------------------------- */
void FUN_88073530(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_20 [2];
  undefined4 local_18;
  uint local_14;
  
  uVar3 = (uint)*(byte *)(DAT_820203f8 + 0x168);
  uVar4 = *(uint *)(DAT_820203f8 + 0x174);
  uVar2 = *(uint *)(DAT_820203f8 + 0x2c);
  if (uVar3 == 3) {
    uVar2 = uVar2 + 6;
    uVar4 = uVar4 - 6;
  }
  else if ((uVar3 ^ 5) == 0) {
    local_20[0] = uVar3 ^ 5;
    local_14 = uVar2;
    local_18 = FUN_82118df4(uVar2,uVar4);
    iVar1 = FUN_8807c438(local_18,local_20);
    if (iVar1 == 0) {
      FUN_82118ddc(local_18);
      goto LAB_880735de;
    }
    FUN_82118ddc(local_18);
    uVar2 = local_14 + local_20[0];
    uVar4 = uVar4 - local_20[0];
    if ((uVar2 & 1) != 0) {
      uVar4 = uVar4 + 2;
    }
  }
  FUN_88077920(uVar2,(uVar4 >> 1) + 1);
  FUN_88077910(uVar4 >> 1);
  FUN_88077900();
  if ((int)*(short *)(DAT_820203f8 + 0x168) - 0xdU < 4) {
    FUN_880779ac(0,1);
  }
  uVar2 = FUN_880778a0(uVar3,0x880738a5,1);
  if (uVar2 == 200) {
    *(undefined1 *)(DAT_820203f8 + 2) = 0x1e;
  }
  FUN_88073f8c(uVar2 & 0xff);
LAB_880735de:
                    /* WARNING: Could not recover jumptable at 0x880735e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880735f0 (size 20 bytes)
 * Callees : FUN_88077824@0x88077824
 * -------------------------------------------------------------------------- */
void FUN_880735f0(undefined1 param_1,undefined1 param_2)

{
  FUN_88077824(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073604 (size 104 bytes)
 * Callees : FUN_8235f474@0x8235f474, FUN_880735f0@0x880735f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88073604(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    if (_DAT_82431f0e < 4) {
      _DAT_82431f12 = _DAT_82431f0e;
      _DAT_82431f16 = 0;
      _DAT_82431f18 = 0;
      _DAT_82431f14 = _DAT_82431f10;
    }
    else {
      _DAT_82431f12 = _DAT_82431f0e >> 2;
      _DAT_82431f14 = _DAT_82431f10 >> 2;
      _DAT_82431f16 = _DAT_82431f12;
      _DAT_82431f18 = _DAT_82431f14;
      FUN_8235f474(0,2000,0x88073689,0);
    }
    FUN_880735f0(DAT_82431f12,DAT_82431f14);
  }
                    /* WARNING: Could not recover jumptable at 0x88073668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073688 (size 146 bytes)
 * Callees : FUN_8235f454@0x8235f454, FUN_8235f474@0x8235f474, FUN_880735f0@0x880735f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88073688(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  _DAT_82431f14 = _DAT_82431f18 + _DAT_82431f14;
  _DAT_82431f12 = _DAT_82431f16 + _DAT_82431f12;
  if (_DAT_82431f0e < _DAT_82431f12) {
    _DAT_82431f12 = _DAT_82431f0e;
  }
  if (_DAT_82431f10 < _DAT_82431f14) {
    _DAT_82431f14 = _DAT_82431f10;
  }
  FUN_880735f0(_DAT_82431f12 & 0xff,_DAT_82431f14 & 0xff);
  if ((_DAT_82431f12 < _DAT_82431f0e) || (_DAT_82431f14 < _DAT_82431f10)) {
    FUN_8235f474(0,2000,0x88073689,0);
  }
  else {
    FUN_8235f454(0);
  }
                    /* WARNING: Could not recover jumptable at 0x88073716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073738 (size 28 bytes)
 * Callees : FUN_880735f0@0x880735f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88073738(ushort param_1,ushort param_2)

{
  _DAT_82431f0e = param_1 & 0xff;
  _DAT_82431f10 = param_2 & 0xff;
  FUN_880735f0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807375c (size 70 bytes)
 * Callees : FUN_88073738@0x88073738, FUN_8807adac@0x8807adac, FUN_8807ade4@0x8807ade4
 * -------------------------------------------------------------------------- */
void FUN_8807375c(void)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = FUN_8807ade4(*(undefined1 *)(DAT_820203f8 + 0x188),6);
  DAT_82431f0c = (undefined1)uVar1;
  cVar2 = *(char *)(DAT_820203f8 + 0x188);
  if ((cVar2 == '\x01') && (cVar2 = '\0', *(char *)(DAT_820203f8 + 0x828) != '\x06')) {
    cVar2 = '\x01';
  }
  uVar1 = FUN_8807adac(cVar2,6,uVar1);
  FUN_88073738(uVar1,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880737ac (size 18 bytes)
 * Callees : FUN_88077820@0x88077820
 * -------------------------------------------------------------------------- */
void FUN_880737ac(undefined1 param_1)

{
  FUN_88077820(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880737c0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880737c0(undefined2 param_1)

{
  FUN_8807786c(0,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880737c4 (size 18 bytes)
 * Callees : FUN_8807786c@0x8807786c
 * -------------------------------------------------------------------------- */
void FUN_880737c4(uint param_1,uint param_2)

{
  FUN_8807786c(0,param_2 & param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880737d8 (size 72 bytes)
 * Callees : FUN_8229c8c0@0x8229c8c0
 * -------------------------------------------------------------------------- */
void FUN_880737d8(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    FUN_8229c8c0(0,2);
    FUN_8229c8c0(1,2);
    uVar1 = 0;
  }
  else {
    FUN_8229c8c0(0,5);
    FUN_8229c8c0(1,5);
    uVar1 = 5;
  }
  FUN_8229c8c0(5,uVar1);
  *(int *)(DAT_820203f8 + 0x40) = param_1;
                    /* WARNING: Could not recover jumptable at 0x8807381c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073824 (size 72 bytes)
 * Callees : FUN_8229c8c0@0x8229c8c0
 * -------------------------------------------------------------------------- */
void FUN_88073824(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    FUN_8229c8c0(2,0);
    FUN_8229c8c0(3,0);
    uVar1 = 0;
  }
  else {
    FUN_8229c8c0(2,5);
    FUN_8229c8c0(3,5);
    uVar1 = 5;
  }
  FUN_8229c8c0(4,uVar1);
  *(int *)(DAT_820203f8 + 0x3c) = param_1;
                    /* WARNING: Could not recover jumptable at 0x88073868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073870 (size 48 bytes)
 * Callees : FUN_8229c8c0@0x8229c8c0
 * -------------------------------------------------------------------------- */
void FUN_88073870(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(DAT_820203f8 + 0x34) != 0) {
    FUN_8229c8c0(6,param_1 != 0);
    *(int *)(DAT_820203f8 + 0x38) = param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x8807389c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880738a4 (size 116 bytes)
 * Callees : FUN_88040194@0x88040194, FUN_88072c68@0x88072c68, FUN_880737d8@0x880737d8, FUN_88073824@0x88073824, FUN_88073870@0x88073870
 * -------------------------------------------------------------------------- */
void FUN_880738a4(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 6:
  case 7:
    goto switchD_880738bc_caseD_6;
  case 8:
    uVar3 = 1;
    break;
  case 9:
    uVar3 = 0;
    break;
  case 10:
    uVar3 = 1;
    goto LAB_880738e4;
  case 0xb:
    uVar3 = 0;
LAB_880738e4:
    FUN_88073870(uVar3);
    return;
  case 0xc:
    uVar3 = 1;
    goto LAB_880738f2;
  case 0xd:
    uVar3 = 0;
LAB_880738f2:
    FUN_880737d8(uVar3);
    return;
  default:
    iVar2 = FUN_88040194(0xc,0);
    uVar1 = *(undefined1 *)(DAT_820203f8 + 3);
    *(char *)(iVar2 + 5) = (char)param_1;
    *(undefined1 *)(iVar2 + 4) = uVar1;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(DAT_820203f8 + 0xa3c);
    FUN_88072c68(6,0x101293,iVar2,0);
    goto switchD_880738bc_caseD_6;
  }
  FUN_88073824(uVar3);
switchD_880738bc_caseD_6:
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073930 (size 16 bytes)
 * Callees : FUN_880738a4@0x880738a4
 * -------------------------------------------------------------------------- */
void FUN_88073930(undefined4 param_1,undefined4 param_2)

{
  FUN_880738a4(param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073940 (size 24 bytes)
 * Callees : FUN_8235f3f8@0x8235f3f8
 * -------------------------------------------------------------------------- */
void FUN_88073940(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(DAT_820203f8 + 0x5c) != 0) {
    FUN_8235f3f8(DAT_820203f8 + 0x5c);
  }
                    /* WARNING: Could not recover jumptable at 0x88073954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807395c (size 526 bytes)
 * Callees : FUN_820287d8@0x820287d8, FUN_82029358@0x82029358, FUN_820293dc@0x820293dc, FUN_82029868@0x82029868, FUN_8235f190@0x8235f190, FUN_8235f430@0x8235f430, FUN_8235f454@0x8235f454, FUN_88073604@0x88073604
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807395c(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  int local_28;
  undefined2 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  
  DAT_820203f8[9] = 1;
  local_18 = (undefined4 *)param_1;
  local_20 = FUN_8235f190(param_1);
  FUN_8807375c();
  puVar5 = local_18;
  local_18 = DAT_820203f8;
  uVar2 = FUN_82029868(puVar5,0x500);
  local_18[0x59] = uVar2;
  if ((int)DAT_820203f8[0x59] < 0) {
    return 4;
  }
  DAT_820203f8[0x60] = 0;
  iVar3 = FUN_82029358(DAT_820203f8[0x59],&local_34);
  if ((iVar3 != 0) || (local_34 < 1)) {
    FUN_820293dc(DAT_820203f8[0x59]);
    return 7;
  }
  if (0x19000 < local_34) {
    uVar2 = DAT_820203f8[0x59];
LAB_880739f2:
    FUN_820293dc(uVar2);
                    /* WARNING: Treating indirect jump as return */
    return 0x10;
  }
  local_18 = DAT_820203f8;
  uVar2 = FUN_8235f430();
  local_18[0x17] = uVar2;
  uVar2 = DAT_820203f8[0x59];
  if (DAT_820203f8[0x17] == 0) goto LAB_880739f2;
  FUN_820287d8(uVar2,DAT_820203f8[0x17],local_34,&local_38);
  FUN_820293dc(DAT_820203f8[0x59]);
  puVar5 = DAT_820203f8;
  if (local_38 == 0) {
    FUN_88073940();
    return 7;
  }
  local_1c = (undefined4 *)(local_20 ^ 0x12);
  if (local_1c == (undefined4 *)0x0) {
    local_18 = DAT_820203f8;
    local_30 = local_1c;
    iVar3 = FUN_88077a50(0x88073931,&local_30);
    local_18[0x292] = iVar3;
    if (iVar3 == 0) {
LAB_88073afa:
      uVar4 = 0;
      FUN_88073940();
      FUN_8235f454(0);
      goto LAB_88073b4e;
    }
    *local_30 = DAT_820203f8[0x17];
    local_30[1] = local_38;
    local_18 = local_30;
    uVar1 = FUN_88073604(param_2);
    *(undefined2 *)(local_18 + 2) = uVar1;
    *(undefined2 *)((int)local_30 + 10) = 0x4a;
    FUN_8807ba74(0x12);
    uVar4 = FUN_88077a58(DAT_820203f8[0x292]);
    if (uVar4 != 200) {
      FUN_88077a54(DAT_820203f8[0x292]);
      puVar5 = local_1c;
LAB_88073af4:
      DAT_820203f8[0x292] = puVar5;
      goto LAB_88073b42;
    }
  }
  else if (local_20 == 0x14) {
    local_2c = DAT_820203f8[0x17];
    local_28 = local_38;
    local_24 = FUN_88073604(param_2);
    FUN_88077920(DAT_820203f8[0x5b],0x400);
    uVar4 = FUN_880778a0(0x14,0x880738a5,&local_2c);
    if (uVar4 != 200) {
LAB_88073b42:
      FUN_88073940();
      FUN_8235f454(0);
      goto LAB_88073b4e;
    }
  }
  else {
    local_30 = (undefined4 *)(local_20 ^ 0x11);
    if (local_30 != (undefined4 *)0x0) {
      FUN_88073940();
      return 8;
    }
    iVar3 = FUN_88077a30(0x88073931,&local_30);
    puVar5[0x292] = iVar3;
    if (iVar3 == 0) goto LAB_88073afa;
    *local_30 = DAT_820203f8[0x17];
    local_30[1] = local_38;
    local_18 = local_30;
    uVar1 = FUN_88073604(param_2);
    *(undefined2 *)(local_18 + 2) = uVar1;
    FUN_8807ba74(0x11);
    uVar4 = FUN_88077a38(DAT_820203f8[0x292]);
    if (uVar4 != 200) {
      FUN_88077a34(DAT_820203f8[0x292]);
      puVar5 = (undefined4 *)0x0;
      goto LAB_88073af4;
    }
  }
  *(undefined1 *)((int)DAT_820203f8 + 2) = 0x1e;
LAB_88073b4e:
  uVar2 = FUN_88073f8c(uVar4 & 0xff);
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073b7c (size 308 bytes)
 * Callees : FUN_8208d464@0x8208d464, FUN_8235f454@0x8235f454, FUN_88072cdc@0x88072cdc, FUN_88073018@0x88073018, FUN_880734e0@0x880734e0, FUN_88073530@0x88073530, FUN_88073940@0x88073940, FUN_88073fa8@0x88073fa8
 * -------------------------------------------------------------------------- */
void FUN_88073b7c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(DAT_820203f8 + 0x824) = 0;
  FUN_8208d464();
  if (DAT_824167a0 == '\x01') {
    DAT_824167a0 = '\0';
  }
  if ((*(char *)(DAT_820203f8 + 2) != '\x1e') && (*(char *)(DAT_820203f8 + 2) != ' ')) {
    return;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 5);
  if (bVar1 == 4) {
    FUN_880734e0();
    *(undefined1 *)(DAT_820203f8 + 2) = 0;
    FUN_8235f454(0);
    FUN_88073940();
    if ((*(int *)(DAT_820203f8 + 0x24) == 1) &&
       (uVar4 = 9, *(char *)(DAT_820203f8 + 0x9d0) == '\x04')) {
LAB_88073c92:
      FUN_88072cdc(uVar4);
      return;
    }
    cVar2 = '\t';
  }
  else if (bVar1 < 5) {
    if (bVar1 != 3) {
      return;
    }
    *(undefined1 *)(DAT_820203f8 + 2) = 0;
    if ((((*(int *)(DAT_820203f8 + 0x24) == 0) || (*(int *)(DAT_820203f8 + 0x24) == 2)) &&
        (iVar3 = FUN_88073fa8(*(undefined1 *)(DAT_820203f8 + 0x168)), iVar3 != 0)) &&
       ((*(char *)(DAT_820203f8 + 0x29) != '\x02' && (*(int *)(DAT_820203f8 + 0x2c) != 0)))) {
      cVar2 = FUN_88073530();
      if (cVar2 == '\0') {
        return;
      }
      FUN_8235f454(0);
    }
    else {
      FUN_880734e0();
      FUN_8235f454(0);
      FUN_88073940();
      uVar4 = 5;
      if (*(char *)(DAT_820203f8 + 0x9d0) != '\x03') goto LAB_88073c92;
      cVar2 = '\x05';
    }
  }
  else {
    if (bVar1 != 5) {
      if (bVar1 == 7) {
        *(undefined1 *)(DAT_820203f8 + 2) = 0;
        FUN_8235f454(0);
        return;
      }
      return;
    }
    FUN_880734e0();
    *(undefined1 *)(DAT_820203f8 + 2) = 0;
    FUN_8235f454(0);
    FUN_88073940();
    if ((*(int *)(DAT_820203f8 + 0x24) == 1) && (*(char *)(DAT_820203f8 + 0x9d0) == '\x04')) {
      uVar4 = 8;
      goto LAB_88073c92;
    }
    cVar2 = '\b';
  }
  FUN_88073018(cVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073cb8 (size 146 bytes)
 * Strings : MEDIA SEM
 * Callees : FUN_88077980@0x88077980, FUN_880779b0@0x880779b0, FUN_880779bc@0x880779bc, FUN_880779cc@0x880779cc, FUN_880779dc@0x880779dc, FUN_880779ec@0x880779ec
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073cb8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(DAT_820203f8 + 0x34) = 1;
  *(undefined4 *)(DAT_820203f8 + 0x38) = 0;
  *(undefined4 *)(DAT_820203f8 + 0x3c) = 0;
  *(undefined4 *)(DAT_820203f8 + 0x40) = 1;
  *(undefined4 *)(DAT_820203f8 + 0x44) = 0;
  *(undefined4 *)(DAT_820203f8 + 0x48) = 0;
  *(undefined4 *)(DAT_820203f8 + 0x4c) = 1;
  *(undefined4 *)(DAT_820203f8 + 0x24) = 5;
  *(undefined4 *)(DAT_820203f8 + 0x20) = 0;
  *(undefined1 *)(DAT_820203f8 + 0x28) = 0xff;
  *(undefined4 *)(DAT_820203f8 + 0x2c) = 0;
  FUN_880779b0(DAT_820203f8 + 0x52,DAT_820203f8 + 0x53);
  FUN_880779cc(DAT_820203f8 + 0x54,DAT_820203f8 + 0x55);
  FUN_880779bc(DAT_820203f8 + 0x56,DAT_820203f8 + 0x57);
  FUN_880779dc(DAT_820203f8 + 0x58,DAT_820203f8 + 0x59);
  FUN_880779ec(DAT_820203f8 + 0x60,DAT_820203f8 + 0x61);
  iVar1 = DAT_820203f8;
  uVar2 = FUN_88077980("MEDIA SEM",1);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073d54 (size 310 bytes)
 * Callees : FUN_8235f3f8@0x8235f3f8, FUN_88073470@0x88073470, FUN_88077a34@0x88077a34, FUN_88077a3c@0x88077a3c, FUN_88077a48@0x88077a48, FUN_88077a4c@0x88077a4c, FUN_88077a54@0x88077a54, FUN_88077a5c@0x88077a5c
 * -------------------------------------------------------------------------- */
void FUN_88073d54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = DAT_820203f8;
  if (*(int *)(DAT_820203f8 + 0x830) != 0) {
    FUN_88077a5c(*(undefined4 *)(DAT_820203f8 + 0x834));
    FUN_88073470();
    FUN_88077a54(*(undefined4 *)(iVar4 + 0x834));
    *(undefined4 *)(iVar4 + 0x830) = 0;
    *(undefined4 *)(iVar4 + 0x834) = 0xffffffff;
  }
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    iVar2 = DAT_820203f8 + iVar4 * 0x18;
    if (*(int *)(iVar2 + 0x830) != 0) {
      FUN_88077a3c(*(undefined4 *)(iVar2 + 0x834));
      FUN_88077a34(*(undefined4 *)(iVar2 + 0x834));
      *(undefined4 *)(iVar2 + 0x830) = 0;
      *(undefined4 *)(iVar2 + 0x834) = 0xffffffff;
    }
  } while (iVar4 != 4);
  iVar4 = 0;
  do {
    iVar2 = DAT_820203f8 + (iVar4 + 5) * 0x18;
    if (*(int *)(iVar2 + 0x830) != 0) {
      FUN_88077a4c(*(undefined4 *)(iVar2 + 0x834));
      FUN_88077a48(*(undefined4 *)(iVar2 + 0x834));
      *(undefined4 *)(iVar2 + 0x830) = 0;
      *(undefined4 *)(iVar2 + 0x834) = 0xffffffff;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  iVar4 = 0;
  do {
    iVar1 = DAT_820203f8;
    iVar2 = (iVar4 + 9) * 0x18;
    iVar3 = DAT_820203f8 + iVar2;
    if (*(int *)(iVar3 + 0x830) != 0) {
      FUN_88077a68(*(undefined4 *)(iVar3 + 0x834));
      FUN_88077a64(*(undefined4 *)(iVar3 + 0x834));
      FUN_8235f3f8(iVar1 + iVar2 + 0x844);
      *(undefined4 *)(iVar3 + 0x830) = 0;
      *(undefined4 *)(iVar3 + 0x834) = 0xffffffff;
    }
    iVar2 = DAT_820203f8;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 3);
  if (*(int *)(DAT_820203f8 + 0x950) != 0) {
    FUN_88077a6c(*(undefined4 *)(DAT_820203f8 + 0x954));
    FUN_88077a70(*(undefined4 *)(iVar2 + 0x954));
    *(undefined4 *)(iVar2 + 0x950) = 0;
    *(undefined4 *)(iVar2 + 0x954) = 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x88073e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073e90 (size 16 bytes)
 * Callees : FUN_88073d54@0x88073d54
 * -------------------------------------------------------------------------- */
void FUN_88073e90(void)

{
  FUN_88073d54();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ea0 (size 30 bytes)
 * Callees : FUN_81e038f0@0x81e038f0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073ea0(void)

{
  FUN_81e038f0(DAT_820203f8 + 0x830,0,0x198);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ec4 (size 14 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073ec4(void)

{
  *(undefined4 *)(DAT_820203f8 + 0x184) = 0;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ed8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ed8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073edc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073edc(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ee0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ee0(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ee4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ee4(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ee8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ee8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073eec (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073eec(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ef0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ef0(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ef4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ef4(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073ef8 (size 30 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88073ef8(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) {
    *(undefined4 *)(DAT_820203f8 + 0x184) = 0;
    return;
  }
  *(undefined4 *)(DAT_820203f8 + 0x184) = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073f2c (size 14 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073f2c(void)

{
  *(undefined4 *)(DAT_820203f8 + 0x824) = 0;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073f40 (size 26 bytes)
 * Callees : FUN_8208d48c@0x8208d48c
 * -------------------------------------------------------------------------- */
void FUN_88073f40(void)

{
  FUN_8208d48c();
  *(undefined4 *)(DAT_820203f8 + 0x824) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073f60 (size 20 bytes)
 * Callees : FUN_88077dcc@0x88077dcc
 * -------------------------------------------------------------------------- */
void FUN_88073f60(undefined1 param_1,undefined1 param_2)

{
  FUN_88077dcc(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073f74 (size 24 bytes)
 * Callees : FUN_88077dc8@0x88077dc8, FUN_88077dd0@0x88077dd0
 * -------------------------------------------------------------------------- */
void FUN_88073f74(undefined1 param_1)

{
  FUN_88077dc8(param_1);
  FUN_88077dd0(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073f8c (size 24 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88073f8c(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (param_1 & 0xff) + 0x38 & 0xff;
  uVar1 = 1;
  if (uVar2 < 0xc) {
    uVar1 = (&DAT_8809f798)[uVar2];
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073fa8 (size 22 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073fa8(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 & 0xff) < 0x17) {
    uVar1 = *(undefined4 *)(&DAT_8809f7a4 + (param_1 & 0xff) * 4);
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073fc4 (size 132 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82028ddc@0x82028ddc
 * -------------------------------------------------------------------------- */
undefined4 FUN_88073fc4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 auStack_70 [48];
  uint local_40;
  uint local_3c;
  longlong local_28;
  
  local_74 = 0;
  local_78 = 0;
  FUN_81e035c0(&local_78,param_1,4);
  uVar1 = FUN_82028ddc(&local_78,auStack_70,3);
  if (((int)uVar1 < 1) || ((uVar1 & 3) == 0)) {
    uVar2 = 10;
  }
  else {
    local_28 = (ulonglong)local_3c * (ulonglong)local_40 * local_28;
    uVar1 = (uint)((ulonglong)local_28 >> 0x20);
    if ((uVar1 < (uint)((int)param_2 >> 0x1f)) ||
       (((int)param_2 >> 0x1f == uVar1 && ((uint)local_28 < param_2)))) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074048 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88074048(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807404c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807404c(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074050 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88074050(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074054 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88074054(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074058 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88074058(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807405c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807405c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074060 (size 46 bytes)
 * Callees : FUN_88074048@0x88074048, FUN_8807404c@0x8807404c, FUN_88074050@0x88074050
 * -------------------------------------------------------------------------- */
void FUN_88074060(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 1) {
    FUN_88074048();
  }
  else if (param_1 == 0) {
    FUN_8807404c();
  }
  else if (param_1 == 2) {
    FUN_88074050();
  }
                    /* WARNING: Could not recover jumptable at 0x8807408a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074098 (size 32 bytes)
 * Callees : FUN_8807405c@0x8807405c
 * -------------------------------------------------------------------------- */
void FUN_88074098(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 != 1) goto LAB_880740b2;
    uVar1 = 1;
  }
  FUN_8807405c(uVar1);
LAB_880740b2:
                    /* WARNING: Could not recover jumptable at 0x880740b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880740c0 (size 20 bytes)
 * Callees : FUN_88075928@0x88075928
 * -------------------------------------------------------------------------- */
void FUN_880740c0(undefined4 param_1,int param_2)

{
  FUN_88075928(0,param_2 >> 0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880740d8 (size 20 bytes)
 * Callees : FUN_88075928@0x88075928
 * -------------------------------------------------------------------------- */
void FUN_880740d8(undefined4 param_1,int param_2)

{
  FUN_88075928(1,param_2 >> 0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880740f0 (size 20 bytes)
 * Callees : FUN_8807595c@0x8807595c
 * -------------------------------------------------------------------------- */
void FUN_880740f0(undefined4 param_1,int param_2)

{
  FUN_8807595c(0,param_2 >> 0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074108 (size 20 bytes)
 * Callees : FUN_8807595c@0x8807595c
 * -------------------------------------------------------------------------- */
void FUN_88074108(undefined4 param_1,int param_2)

{
  FUN_8807595c(1,param_2 >> 0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807411c (size 254 bytes)
 * Strings : C:\CUSTOM_EM | %s\%s | EM_PARAM.DAT
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e049f0@0x81e049f0, FUN_820270f8@0x820270f8, FUN_82028730@0x82028730, FUN_820287d8@0x820287d8, FUN_82028840@0x82028840, FUN_82028f98@0x82028f98, FUN_820293dc@0x820293dc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807411c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [68];
  uint local_18;
  
  FUN_820270f8(auStack_9c,"C:\\CUSTOM_EM");
  iVar1 = FUN_82028730(auStack_9c);
  if (iVar1 == 0) {
    FUN_82028f98(auStack_9c);
  }
  local_18 = (uint)(iVar1 == 0);
  FUN_81e038f0(auStack_5c,0,0x40);
  FUN_81e049f0(auStack_5c,"%s\\%s","C:\\CUSTOM_EM","EM_PARAM.DAT");
  FUN_820270f8(auStack_9c,auStack_5c);
  if (local_18 == 0) {
    iVar1 = FUN_82029868(auStack_9c,0x1400);
    if (iVar1 == 0) {
      iVar1 = FUN_820287d8(0,&DAT_82432304,0xc0,auStack_a0);
      local_18 = (uint)(iVar1 == 0);
      iVar1 = 0;
    }
    else {
      FUN_81e038f0(&DAT_82432304,0,0xc0);
      iVar1 = FUN_82029868(auStack_9c,0x21400);
      local_18 = 1;
    }
  }
  else {
    FUN_81e038f0(&DAT_82432304,0,0xc0);
    iVar1 = FUN_82029868(auStack_9c,0x21400);
  }
  DAT_82432304 = FUN_880771e8(1,0);
  DAT_82432305 = FUN_880771e8(1,1);
  DAT_82432306 = FUN_880771e8(1,2);
  DAT_82432307 = FUN_880771e8(1,3);
  _DAT_8243231c = 0;
  _DAT_82432320 = 0;
  _DAT_82432324 = 0;
  _DAT_82432328 = 0;
  _DAT_8243232c = 0;
  _DAT_82432330 = 0;
  if (local_18 != 0) {
    FUN_82028840(iVar1,&DAT_82432304,0xc0,auStack_a0);
  }
  if (iVar1 != 0) {
    FUN_820293dc(iVar1);
  }
  _DAT_82432300 = 1;
                    /* WARNING: Could not recover jumptable at 0x88074216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807423c (size 20 bytes)
 * Callees : FUN_8807411c@0x8807411c
 * -------------------------------------------------------------------------- */
void FUN_8807423c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    FUN_8807411c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x8807424c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074258 (size 52 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8807411c@0x8807411c
 * -------------------------------------------------------------------------- */
void FUN_88074258(undefined4 param_1,undefined4 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    FUN_8807411c(0);
  }
  FUN_81e035c0(param_1,0x82432334,0xc);
  FUN_81e035c0(param_2,0x82432340,0xc);
                    /* WARNING: Could not recover jumptable at 0x88074288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807429c (size 92 bytes)
 * Callees : FUN_8807411c@0x8807411c, FUN_88077188@0x88077188, FUN_880771a0@0x880771a0, FUN_880771b8@0x880771b8, FUN_880771d0@0x880771d0
 * -------------------------------------------------------------------------- */
void FUN_8807429c(int param_1,int param_2,undefined4 param_3)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    FUN_8807411c(0,param_3);
  }
  if (param_2 == 1) {
    if (param_1 == 0) {
      FUN_880771b8(1,param_3);
    }
  }
  else if (param_2 == 0) {
    if (param_1 == 0) {
      FUN_880771d0(1);
    }
  }
  else if (param_2 == 2) {
    if (param_1 == 0) {
      FUN_880771a0(1);
    }
  }
  else if ((param_2 == 3) && (param_1 == 0)) {
    FUN_88077188(1);
  }
                    /* WARNING: Could not recover jumptable at 0x880742f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074300 (size 44 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8807411c@0x8807411c
 * -------------------------------------------------------------------------- */
void FUN_88074300(undefined4 param_1,int param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    FUN_8807411c(0);
  }
  if (param_2 == 0) {
    FUN_81e035c0(param_1,&DAT_82432304,0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x88074328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074334 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88074334(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [68];
  
  if (_DAT_82432300 != 1) {
    FUN_8807411c(0);
  }
  FUN_81e038f0(auStack_50,0,0x40);
  FUN_81e049f0(auStack_50,"%s\\%s","C:\\CUSTOM_EM","EM_PARAM.DAT");
  FUN_820270f8(auStack_90,auStack_50);
  uVar1 = FUN_82029868(auStack_90,0x1400);
  FUN_822eef10(uVar1,&DAT_82432304,0xc0);
  FUN_822ef128(uVar1);
                    /* WARNING: Could not recover jumptable at 0x88074390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074338 (size 92 bytes)
 * Strings : EM_PARAM.DAT | C:\CUSTOM_EM | %s\%s
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e049f0@0x81e049f0, FUN_820270f8@0x820270f8, FUN_82029868@0x82029868, FUN_822eef10@0x822eef10, FUN_822ef128@0x822ef128, FUN_8807411c@0x8807411c
 * -------------------------------------------------------------------------- */
void FUN_88074338(void)

{
  int in_v0;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [68];
  
  if (in_v0 != 1) {
    FUN_8807411c(0);
  }
  FUN_81e038f0(auStack_50,0,0x40);
  FUN_81e049f0(auStack_50,"%s\\%s","C:\\CUSTOM_EM","EM_PARAM.DAT");
  FUN_820270f8(auStack_90,auStack_50);
  uVar1 = FUN_82029868(auStack_90,0x1400);
  FUN_822eef10(uVar1,&DAT_82432304,0xc0);
  FUN_822ef128(uVar1);
                    /* WARNING: Could not recover jumptable at 0x88074390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880743ac (size 58 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8807411c@0x8807411c, FUN_88074334@0x88074334
 * -------------------------------------------------------------------------- */
void FUN_880743ac(undefined4 param_1,undefined4 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    FUN_8807411c(0);
  }
  FUN_81e035c0(0x82432334,param_1,0xc);
  FUN_81e035c0(0x82432340,param_2,0xc);
  FUN_88074334();
                    /* WARNING: Could not recover jumptable at 0x880743e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880743f8 (size 50 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8807411c@0x8807411c, FUN_88074334@0x88074334
 * -------------------------------------------------------------------------- */
void FUN_880743f8(undefined4 param_1,int param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    FUN_8807411c(0);
  }
  if (param_2 == 0) {
    FUN_81e035c0(&DAT_82432304,param_1,0x18);
  }
  FUN_88074334();
                    /* WARNING: Could not recover jumptable at 0x88074426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074434 (size 22 bytes)
 * Callees : FUN_81e049b0@0x81e049b0
 * -------------------------------------------------------------------------- */
void FUN_88074434(void)

{
  FUN_81e049b0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807444c (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807444c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 8 + -0x7dbcdc38) = param_2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807445c (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8807445c(void)

{
  return DAT_824323c4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074468 (size 12 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88074468(void)

{
  return DAT_824323ec;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074478 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88074478(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 8 + -0x7dbcdbd8) = param_2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074488 (size 64 bytes)
 * Callees : FUN_880549f4@0x880549f4
 * -------------------------------------------------------------------------- */
void FUN_88074488(uint param_1)

{
  int iVar1;
  
  FUN_880549f4();
  if (2 < param_1) {
    trap(1);
  }
  iVar1 = param_1 * 8;
  if ((&DAT_8243242c)[iVar1] != '\x01') {
    DAT_8243242c = 0;
    DAT_82432434 = 0;
    DAT_8243243c = 0;
    (**(code **)(iVar1 + -0x7dbcdbd8))();
    (&DAT_8243242c)[iVar1] = 1;
    FUN_880549f4();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880744cc (size 24 bytes)
 * Callees : FUN_88074478@0x88074478, FUN_88074488@0x88074488
 * -------------------------------------------------------------------------- */
void FUN_880744cc(void)

{
  FUN_88074478(1,0x88074601);
  FUN_88074488(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880744e8 (size 144 bytes)
 * Callees : FUN_880549f4@0x880549f4
 * -------------------------------------------------------------------------- */
void FUN_880744e8(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_880549f4();
  if (param_1 < 0xc) {
    if (param_1 < 3) {
      puVar3 = (undefined4 *)(param_1 * 8 + -0x7dbcdc38);
      if ((&DAT_824323cc)[param_1 * 8] == '\x01') {
        return;
      }
      DAT_824323cc = 0;
      DAT_824323d4 = 0;
      DAT_824323dc = 0;
      goto LAB_88074562;
    }
    if (param_1 < 9) {
      if ((&DAT_824323cc)[param_1 * 8] == '\x01') {
        return;
      }
      iVar1 = 0;
      do {
        iVar2 = iVar1 * 8;
        iVar1 = iVar1 + 1;
        (&DAT_824323cc)[iVar2] = 0;
      } while (iVar1 != 9);
      puVar3 = (undefined4 *)(param_1 * 8 + -0x7dbcdc38);
      goto LAB_88074562;
    }
    if (param_1 != 0xb) goto LAB_8807454e;
  }
  else {
    trap(2);
LAB_8807454e:
    if ((&DAT_824323cc)[param_1 * 8] != '\0') {
      return;
    }
    (&DAT_824323cc)[param_1 * 8] = 1;
  }
  puVar3 = (undefined4 *)(param_1 * 8 + -0x7dbcdc38);
LAB_88074562:
  (*(code *)*puVar3)();
  *(undefined1 *)(puVar3 + 1) = 1;
  FUN_880549f4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807457c (size 24 bytes)
 * Callees : FUN_8807444c@0x8807444c, FUN_880744e8@0x880744e8
 * -------------------------------------------------------------------------- */
void FUN_8807457c(void)

{
  FUN_8807444c(4,0x88074669);
  FUN_880744e8(4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074598 (size 42 bytes)
 * Callees : FUN_8807444c@0x8807444c, FUN_880744cc@0x880744cc, FUN_880744e8@0x880744e8, FUN_8807457c@0x8807457c
 * -------------------------------------------------------------------------- */
void FUN_88074598(void)

{
  FUN_8807457c();
  FUN_880744cc();
  FUN_8807444c(0xb,0x88079cdd);
  FUN_880744e8(0xb);
  DAT_824323c4 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880745cc (size 34 bytes)
 * Callees : FUN_822f3e60@0x822f3e60
 * -------------------------------------------------------------------------- */
void FUN_880745cc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != 0) && (iVar1 = FUN_822f3e60(), iVar1 != param_3)) {
    trap(2);
  }
                    /* WARNING: Could not recover jumptable at 0x880745ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880745f0 (size 16 bytes)
 * Callees : FUN_88074728@0x88074728
 * -------------------------------------------------------------------------- */
void FUN_880745f0(void)

{
  FUN_88074728();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074600 (size 82 bytes)
 * Strings : ASSERTION FAILED in file : src/cutdownFlashUsage.c at line453
 * Callees : FUN_8803e734@0x8803e734, FUN_880745cc@0x880745cc, FUN_880745f0@0x880745f0, FUN_88133a24@0x88133a24
 * -------------------------------------------------------------------------- */
void FUN_88074600(void)

{
  code *UNRECOVERED_JUMPTABLE;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 1;
  local_c = 1;
  local_18 = 0;
  local_14 = 0;
  FUN_88133a24(1,1,&local_14,&local_18);
  if (local_18 == 0) {
    FUN_8803e734("ASSERTION FAILED in file : src/cutdownFlashUsage.c at line453");
  }
  if (0x1f < local_18) {
    FUN_880745f0(local_14,local_18,&DAT_820ecde0);
    FUN_880745cc(&DAT_820ecde0,0x1f5720,0xcc930d1b);
  }
                    /* WARNING: Could not recover jumptable at 0x8807464e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074668 (size 112 bytes)
 * Strings : ASSERTION FAILED in file : src/cutdownFlashUsage.c at line237
 * Callees : FUN_88035608@0x88035608, FUN_88035668@0x88035668, FUN_88035694@0x88035694, FUN_8803e734@0x8803e734, FUN_880745cc@0x880745cc, FUN_880745f0@0x880745f0, FUN_88133a24@0x88133a24
 * -------------------------------------------------------------------------- */
void FUN_88074668(void)

{
  code *UNRECOVERED_JUMPTABLE;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 4;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_88035668(10);
  FUN_88133a24(local_18,local_14,&local_1c,&local_20);
  if (local_20 == 0) {
    FUN_8803e734("ASSERTION FAILED in file : src/cutdownFlashUsage.c at line237");
  }
  if (0x1f < local_20) {
    FUN_880745f0(local_1c,local_20,&DAT_82024760);
    FUN_880745cc(&DAT_82024760,0xc8680,0x348bdebc);
    FUN_88035608(10,2,&DAT_82024760,&DAT_820ecde0);
    FUN_88035694(10);
  }
                    /* WARNING: Could not recover jumptable at 0x880746d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880746ec (size 54 bytes)
 * Callees : FUN_880829e8@0x880829e8, FUN_88082a00@0x88082a00, FUN_88082a10@0x88082a10
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880746ec(void)

{
  int iVar1;
  
  iVar1 = FUN_88082a10();
  if (iVar1 == 2) {
    trap(1);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  do {
    FUN_880829e8(0x82432440);
  } while (_DAT_82432444 == 0);
  FUN_88082a00();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88074728 (size 3210 bytes)
 * Strings : pls view GDB
 * Callees : FUN_8200ef90@0x8200ef90, FUN_822f402c@0x822f402c, FUN_88040098@0x88040098, FUN_88040318@0x88040318, FUN_8804081c@0x8804081c, FUN_88040858@0x88040858, FUN_880451e4@0x880451e4, FUN_8806f41c@0x8806f41c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88074728(byte *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  byte *pbVar8;
  ushort *puVar9;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  byte local_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  uint local_48;
  uint local_40;
  byte *local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  
  FUN_8804081c(0xee09800);
  if ((((uint)param_1 & 3) != 0) || ((param_3 & 3) != 0)) {
    FUN_88040318("pls view GDB");
  }
  iVar5 = FUN_88082a10(param_1,param_2,param_3,0);
  if (iVar5 != 2) {
    do {
      FUN_822f402c(10);
      FUN_880829e8(0x82432440);
    } while (_DAT_82432444 == 0);
    FUN_88082a00();
    goto LAB_8807477a;
  }
  FUN_88040858(6,312000000);
  if (param_1 == (byte *)0x0) {
    local_3c = (byte *)FUN_8806f41c(0x10000);
    if (local_3c != (byte *)0x0) goto LAB_880747b4;
  }
  else {
    local_3c = param_1;
LAB_880747b4:
    bVar1 = *local_3c;
    uVar26 = *(uint *)(local_3c + 1);
    uVar19 = *(uint *)(local_3c + 5);
    local_38 = (uint)bVar1;
    uVar10 = *(uint *)(local_3c + 9);
    if (local_38 < 9) {
      local_24 = 0;
      local_30 = 0;
      uVar25 = 0;
    }
    else {
      iVar5 = 0;
      uVar25 = 0;
      uVar15 = local_38;
      do {
        iVar5 = iVar5 + -9;
        uVar25 = uVar25 + 1;
        uVar15 = uVar15 - 9;
      } while (8 < (int)(iVar5 + local_38));
      local_38 = uVar15;
      if ((int)uVar25 < 5) {
        local_24 = (1 << (uVar25 & 0x1f)) - 1;
        local_30 = 0;
      }
      else {
        uVar15 = 0;
        do {
          uVar25 = uVar25 - 5;
          uVar15 = uVar15 + 1;
        } while (4 < (int)uVar25);
        local_30 = (1 << (uVar15 & 0x1f)) - 1;
        local_24 = (1 << (uVar25 & 0x1f)) - 1;
      }
    }
    uStack_57 = (undefined1)uVar26;
    uStack_56 = (undefined1)(uVar26 >> 8);
    uStack_55 = (undefined1)(uVar26 >> 0x10);
    local_54 = (byte)(uVar26 >> 0x18);
    uVar15 = uVar10 << 8 & 0xffffff;
    uVar20 = uVar10 << 8 & 0xffff;
    uStack_53 = (undefined1)uVar19;
    uStack_52 = (undefined1)(uVar19 >> 8);
    uStack_51 = (undefined1)(uVar19 >> 0x10);
    bVar13 = (byte)((ushort)*(undefined2 *)(local_3c + 7) >> 8);
    uStack_4f = (undefined1)(uVar20 >> 8);
    uStack_4e = (undefined1)(uVar15 >> 0x10);
    uStack_4d = (undefined1)((uVar10 & 0xffffff) >> 0x10);
    bVar14 = (byte)(uVar10 >> 0x18);
    if (uVar26 == 0) {
      uStack_57 = 1;
      uStack_56 = 0;
      uStack_55 = 0;
      local_54 = 0;
      uVar26 = 1;
    }
    if (param_3 == 0) {
      if ((uVar20 == 0 &&
           (uVar15 >> 0x10 == 0 && ((uVar10 & 0xffffff) >> 0x10 == 0 && uVar10 >> 0x18 == 0))) &&
         (uVar19 < uVar26)) {
        uVar26 = uVar19;
      }
      local_34 = FUN_8806f41c(uVar26);
      if (local_34 != 0) goto LAB_880748fc;
      trap(1);
    }
    else {
      local_34 = param_3;
LAB_880748fc:
      uVar26 = (0x300 << (uVar25 + local_38 & 0x1f)) + 0x736;
      puVar6 = (undefined2 *)FUN_8806f41c(uVar26 * 2);
      if (puVar6 != (undefined2 *)0x0) {
        if (0 < (int)uVar26) {
          uVar10 = ((uint)puVar6 & 3) >> 1;
          if (uVar26 < uVar10) {
            uVar10 = uVar26;
          }
          if (uVar10 == 0) {
            iVar5 = 0;
          }
          else {
            *puVar6 = 0x400;
            if (uVar26 == uVar10) goto LAB_88074980;
            iVar5 = 1;
          }
          uVar19 = uVar26 - uVar10 >> 1;
          if (uVar19 != 0) {
            puVar16 = (undefined4 *)(puVar6 + uVar10);
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *puVar16 = 0x4000400;
              puVar16 = puVar16 + 1;
            } while (uVar25 < uVar19);
            iVar5 = iVar5 + uVar19 * 2;
            if (uVar26 - uVar10 == uVar19 * 2) goto LAB_88074980;
          }
          puVar11 = puVar6 + iVar5;
          do {
            iVar5 = iVar5 + 1;
            *puVar11 = 0x400;
            puVar11 = puVar11 + 1;
          } while (iVar5 < (int)uVar26);
        }
LAB_88074980:
        pbVar8 = local_3c + 0x12;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(local_3c[0xe],local_3c[0xf]),local_3c[0x10]),
                          local_3c[0x11]);
        FUN_8200ef90();
        uVar15 = (uint)bVar13 << 0x18 |
                 CONCAT13(uStack_51,CONCAT12(uStack_52,CONCAT11(uStack_53,local_54))) >> 8;
        uVar20 = (uint)bVar14 << 0x18 |
                 CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,bVar13))) >> 8;
        uVar25 = 0;
        local_20 = 1;
        local_2c = 1;
        local_40 = 1;
        uVar19 = 0;
        uVar26 = 0xffffffff;
        local_48 = 0;
        local_28 = 1;
LAB_880749d4:
        do {
          uVar7 = uVar26;
          uVar22 = uVar19;
          uVar24 = local_28;
          if (uVar20 != 0) goto LAB_880749fc;
LAB_880749d6:
          uVar7 = uVar26;
          uVar22 = uVar19;
          uVar24 = local_28;
          if (uVar15 <= uVar19) {
LAB_880749dc:
            FUN_88040098(puVar6);
            goto joined_r0x880749e6;
          }
LAB_880749fc:
          uVar20 = local_2c;
          uVar19 = local_30 & uVar22;
          iVar5 = local_48 * 0x10 + uVar19;
          puVar21 = puVar6 + iVar5;
          if (uVar7 < 0x1000000) {
            uVar7 = uVar7 << 8;
            uVar10 = (uint)*pbVar8 | uVar10 << 8;
            pbVar8 = pbVar8 + 1;
          }
          uVar3 = *puVar21;
          uVar26 = (uVar7 >> 0xb) * (uint)uVar3;
          local_28 = uVar24;
          if (uVar26 <= uVar10) {
            uVar7 = uVar7 - uVar26;
            uVar10 = uVar10 - uVar26;
            *puVar21 = uVar3 - (uVar3 >> 5);
            puVar21 = puVar6 + local_48 + 0xc0;
            if (uVar7 < 0x1000000) {
              uVar7 = uVar7 * 0x100;
              uVar10 = uVar10 * 0x100 | (uint)*pbVar8;
              pbVar8 = pbVar8 + 1;
            }
            uVar3 = *puVar21;
            uVar26 = (uVar7 >> 0xb) * (uint)uVar3;
            if (uVar10 < uVar26) {
              *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              if ((int)local_48 < 7) {
                local_48 = 7;
                uVar25 = 0;
              }
              else {
                local_48 = 10;
                uVar25 = 3;
              }
              puVar21 = puVar6 + 0x332;
              local_28 = local_2c;
              local_2c = local_40;
              uVar20 = local_40;
              local_20 = uVar24;
            }
            else {
              uVar7 = uVar7 - uVar26;
              uVar10 = uVar10 - uVar26;
              *puVar21 = uVar3 - (uVar3 >> 5);
              puVar21 = puVar6 + local_48 + 0xcc;
              if (uVar7 < 0x1000000) {
                uVar7 = uVar7 * 0x100;
                uVar10 = uVar10 * 0x100 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar25 = (uVar7 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar25) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                puVar21 = puVar6 + iVar5 + 0xf0;
                if (uVar25 < 0x1000000) {
                  uVar25 = uVar25 * 0x100;
                  uVar10 = (uint)*pbVar8 | uVar10 << 8;
                  pbVar8 = pbVar8 + 1;
                }
                uVar3 = *puVar21;
                uVar26 = (uVar25 >> 0xb) * (uint)uVar3;
                if (uVar10 < uVar26) {
                  *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                  if ((int)local_48 < 7) {
                    local_48 = 9;
                  }
                  else {
                    local_48 = 0xb;
                  }
                  uVar19 = (uint)local_54 << 0x18 |
                           CONCAT13(uStack_55,CONCAT12(uStack_56,CONCAT11(uStack_57,bVar1))) >> 8;
                  if (uVar19 < local_40) {
                    for (uVar25 = local_40 - uVar19; uVar19 < (uVar25 - uVar19) + uVar19;
                        uVar25 = uVar25 - uVar19) {
                    }
                  }
                  else {
                    uVar25 = local_40;
                  }
                  bVar2 = *(byte *)(local_34 + (uVar22 - uVar25));
                  uVar25 = (uint)bVar2;
                  *(byte *)(local_34 + uVar22) = bVar2;
                  uVar19 = uVar22 + 1;
                  uVar15 = (uint)bVar13 << 0x18 |
                           CONCAT13(uStack_51,CONCAT12(uStack_52,CONCAT11(uStack_53,local_54))) >> 8
                  ;
                  uVar20 = (uint)bVar14 << 0x18 |
                           CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,bVar13))) >> 8;
                  goto LAB_880749d4;
                }
                uVar10 = uVar10 - uVar26;
                *puVar21 = uVar3 - (uVar3 >> 5);
                uVar26 = uVar25 - uVar26;
                uVar20 = local_40;
              }
              else {
                uVar7 = uVar7 - uVar25;
                uVar10 = uVar10 - uVar25;
                *puVar21 = uVar3 - (uVar3 >> 5);
                puVar21 = puVar6 + local_48 + 0xd8;
                if (uVar7 < 0x1000000) {
                  uVar7 = uVar7 * 0x100;
                  uVar10 = uVar10 * 0x100 | (uint)*pbVar8;
                  pbVar8 = pbVar8 + 1;
                }
                uVar3 = *puVar21;
                uVar26 = (uVar7 >> 0xb) * (uint)uVar3;
                if (uVar10 < uVar26) {
                  *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                  local_2c = local_40;
                }
                else {
                  uVar7 = uVar7 - uVar26;
                  uVar10 = uVar10 - uVar26;
                  *puVar21 = uVar3 - (uVar3 >> 5);
                  puVar21 = puVar6 + local_48 + 0xe4;
                  if (uVar7 < 0x1000000) {
                    uVar7 = uVar7 * 0x100;
                    uVar10 = uVar10 * 0x100 | (uint)*pbVar8;
                    pbVar8 = pbVar8 + 1;
                  }
                  uVar3 = *puVar21;
                  uVar25 = (uVar7 >> 0xb) * (uint)uVar3;
                  if (uVar10 < uVar25) {
                    *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                    local_28 = local_2c;
                    local_2c = local_40;
                    uVar26 = uVar25;
                    uVar20 = uVar24;
                  }
                  else {
                    uVar26 = uVar7 - uVar25;
                    uVar10 = uVar10 - uVar25;
                    *puVar21 = uVar3 - (uVar3 >> 5);
                    local_28 = local_2c;
                    local_2c = local_40;
                    uVar20 = local_20;
                    local_20 = uVar24;
                  }
                }
              }
              if ((int)local_48 < 7) {
                uVar25 = 8;
                local_48 = 0xf;
                puVar21 = puVar6 + 0x534;
              }
              else {
                local_48 = 0x12;
                uVar25 = 0xb;
                puVar21 = puVar6 + 0x534;
              }
            }
            if (uVar26 < 0x1000000) {
              uVar26 = uVar26 << 8;
              uVar10 = (uint)*pbVar8 | uVar10 << 8;
              pbVar8 = pbVar8 + 1;
            }
            uVar3 = *puVar21;
            uVar15 = (uVar26 >> 0xb) * (uint)uVar3;
            if (uVar10 < uVar15) {
              *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              puVar21 = puVar21 + uVar19 * 8 + 2;
              local_40 = -8;
              iVar5 = 3;
            }
            else {
              uVar26 = uVar26 - uVar15;
              uVar10 = uVar10 - uVar15;
              *puVar21 = uVar3 - (uVar3 >> 5);
              puVar9 = puVar21 + 1;
              if (uVar26 < 0x1000000) {
                uVar26 = uVar26 * 0x100;
                uVar10 = uVar10 * 0x100 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar9;
              uVar7 = (uVar26 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar7) {
                *puVar9 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                puVar21 = puVar21 + uVar19 * 8 + 0x82;
                local_40 = 0;
                iVar5 = 3;
                uVar15 = uVar7;
              }
              else {
                puVar21 = puVar21 + 0x102;
                uVar15 = uVar26 - uVar7;
                uVar10 = uVar10 - uVar7;
                *puVar9 = uVar3 - (uVar3 >> 5);
                local_40 = -0xf0;
                iVar5 = 8;
              }
            }
            iVar12 = 1;
            while (uVar26 = uVar15, iVar5 != 0) {
              while( true ) {
                iVar5 = iVar5 + -1;
                puVar9 = puVar21 + iVar12;
                if (uVar26 < 0x1000000) {
                  bVar2 = *pbVar8;
                  pbVar8 = pbVar8 + 1;
                  uVar26 = uVar26 << 8;
                  uVar10 = (uint)bVar2 | uVar10 << 8;
                }
                uVar3 = *puVar9;
                uVar15 = (uVar26 >> 0xb) * (uint)uVar3;
                if (uVar10 < uVar15) break;
                uVar26 = uVar26 - uVar15;
                uVar10 = uVar10 - uVar15;
                *puVar9 = uVar3 - (uVar3 >> 5);
                iVar12 = iVar12 * 2 + 1;
                if (iVar5 == 0) goto LAB_88074c5a;
              }
              *puVar9 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              iVar12 = iVar12 * 2;
            }
LAB_88074c5a:
            iVar12 = iVar12 + local_40;
            if (uVar25 < 4) {
              iVar5 = iVar12;
              if (3 < iVar12) {
                iVar5 = 3;
              }
              puVar21 = puVar6 + iVar5 * 0x40 + 0x1b1;
              if (uVar26 < 0x1000000) {
                uVar26 = uVar26 << 8;
                uVar10 = (uint)*pbVar8 | uVar10 << 8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar19 = (uVar26 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar19) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                iVar23 = 4;
                iVar18 = 4;
              }
              else {
                uVar10 = uVar10 - uVar19;
                *puVar21 = uVar3 - (uVar3 >> 5);
                iVar18 = 6;
                iVar23 = 6;
                uVar19 = uVar26 - uVar19;
              }
              puVar21 = (ushort *)((int)puVar6 + iVar18 + iVar5 * 0x80 + 0x360);
              if (uVar19 < 0x1000000) {
                uVar19 = uVar19 << 8;
                uVar10 = uVar10 << 8 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar26 = (uVar19 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar26) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              }
              else {
                uVar10 = uVar10 - uVar26;
                *puVar21 = uVar3 - (uVar3 >> 5);
                iVar23 = iVar23 + 1;
                uVar26 = uVar19 - uVar26;
              }
              iVar18 = iVar23 * 2;
              puVar21 = puVar6 + iVar5 * 0x40 + iVar23 + 0x1b0;
              if (uVar26 < 0x1000000) {
                uVar26 = uVar26 << 8;
                uVar10 = uVar10 << 8 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar19 = (uVar26 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar19) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              }
              else {
                uVar10 = uVar10 - uVar19;
                *puVar21 = uVar3 - (uVar3 >> 5);
                iVar18 = iVar18 + 1;
                uVar19 = uVar26 - uVar19;
              }
              iVar23 = iVar18 * 2;
              puVar21 = puVar6 + iVar5 * 0x40 + iVar18 + 0x1b0;
              if (uVar19 < 0x1000000) {
                uVar19 = uVar19 << 8;
                uVar10 = uVar10 << 8 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar26 = (uVar19 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar26) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              }
              else {
                uVar10 = uVar10 - uVar26;
                *puVar21 = uVar3 - (uVar3 >> 5);
                iVar23 = iVar23 + 1;
                uVar26 = uVar19 - uVar26;
              }
              iVar18 = iVar23 * 2;
              puVar21 = puVar6 + iVar5 * 0x40 + iVar23 + 0x1b0;
              if (uVar26 < 0x1000000) {
                uVar26 = uVar26 << 8;
                uVar10 = uVar10 << 8 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar19 = (uVar26 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar19) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              }
              else {
                uVar10 = uVar10 - uVar19;
                *puVar21 = uVar3 - (uVar3 >> 5);
                iVar18 = iVar18 + 1;
                uVar19 = uVar26 - uVar19;
              }
              iVar23 = iVar18 * 2;
              puVar21 = puVar6 + iVar5 * 0x40 + iVar18 + 0x1b0;
              if (uVar19 < 0x1000000) {
                uVar19 = uVar19 << 8;
                uVar10 = uVar10 << 8 | (uint)*pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              uVar3 = *puVar21;
              uVar26 = (uVar19 >> 0xb) * (uint)uVar3;
              if (uVar10 < uVar26) {
                *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              }
              else {
                uVar10 = uVar10 - uVar26;
                *puVar21 = uVar3 - (uVar3 >> 5);
                iVar23 = iVar23 + 1;
                uVar26 = uVar19 - uVar26;
              }
              uVar20 = iVar23 - 0x40;
              if (3 < (int)uVar20) {
                iVar5 = (int)uVar20 >> 1;
                uVar19 = uVar20 & 1 | 2;
                if ((int)uVar20 < 0xe) {
                  uVar19 = uVar19 << (iVar5 - 1U & 0x1f);
                  puVar11 = puVar6 + (uVar19 - uVar20) + 0x2af;
                  iVar5 = iVar5 + -2;
                  uVar20 = uVar19;
                }
                else {
                  if (iVar5 != 5) {
                    iVar5 = iVar5 + -6;
                    while( true ) {
                      if (uVar26 < 0x1000000) {
                        uVar26 = uVar26 << 8;
                        uVar10 = (uint)*pbVar8 | uVar10 << 8;
                        pbVar8 = pbVar8 + 1;
                      }
                      uVar26 = uVar26 >> 1;
                      bVar4 = uVar26 <= uVar10;
                      if (bVar4) {
                        uVar10 = uVar10 - uVar26;
                      }
                      uVar19 = uVar19 << 1 | (uint)bVar4;
                      if (iVar5 == 0) break;
                      iVar5 = iVar5 + -1;
                    }
                  }
                  uVar20 = uVar19 << 4;
                  puVar11 = puVar6 + 0x322;
                  iVar5 = 3;
                }
                uVar19 = 1;
                iVar18 = 1;
                while( true ) {
                  iVar23 = iVar18 * 2;
                  puVar21 = puVar11 + iVar18;
                  uVar25 = uVar26;
                  if (uVar26 < 0x1000000) {
                    bVar2 = *pbVar8;
                    pbVar8 = pbVar8 + 1;
                    uVar25 = uVar26 << 8;
                    uVar10 = (uint)bVar2 | uVar10 << 8;
                  }
                  uVar3 = *puVar21;
                  uVar26 = (uVar25 >> 0xb) * (uint)uVar3;
                  if (uVar10 < uVar26) {
                    *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
                  }
                  else {
                    uVar10 = uVar10 - uVar26;
                    *puVar21 = uVar3 - (uVar3 >> 5);
                    uVar20 = uVar20 | uVar19;
                    iVar23 = iVar23 + 1;
                    uVar26 = uVar25 - uVar26;
                  }
                  if (iVar5 == 0) break;
                  uVar19 = uVar19 << 1;
                  iVar5 = iVar5 + -1;
                  iVar18 = iVar23;
                }
              }
              uVar20 = uVar20 + 1;
              if (uVar20 == 0) goto LAB_880749dc;
            }
            else {
              local_48 = uVar25;
            }
            iVar12 = iVar12 + 2;
            pbVar17 = (byte *)(local_34 + uVar22);
            uVar19 = uVar22;
            do {
              uVar25 = (uint)local_54 << 0x18 |
                       CONCAT13(uStack_55,CONCAT12(uStack_56,CONCAT11(uStack_57,bVar1))) >> 8;
              if (uVar25 < uVar20) {
                for (uVar15 = uVar20 - uVar25; uVar25 < (uVar15 - uVar25) + uVar25;
                    uVar15 = uVar15 - uVar25) {
                }
              }
              else {
                uVar15 = uVar20;
              }
              bVar2 = *(byte *)(local_34 + (uVar19 - uVar15));
              uVar25 = (uint)bVar2;
              iVar12 = iVar12 + -1;
              *pbVar17 = bVar2;
              uVar19 = uVar19 + 1;
              local_40 = uVar20;
              if (iVar12 == 0) {
                uVar15 = (uint)bVar13 << 0x18 |
                         CONCAT13(uStack_51,CONCAT12(uStack_52,CONCAT11(uStack_53,local_54))) >> 8;
                uVar20 = (uint)bVar14 << 0x18 |
                         CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,bVar13))) >> 8;
                goto LAB_880749d4;
              }
              uVar15 = (uint)bVar13 << 0x18 |
                       CONCAT13(uStack_51,CONCAT12(uStack_52,CONCAT11(uStack_53,local_54))) >> 8;
              pbVar17 = pbVar17 + 1;
            } while ((bVar14 != 0 ||
                      CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,bVar13))) >> 8 != 0)
                    || (uVar19 < uVar15));
            goto LAB_880749d6;
          }
          *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
          iVar5 = ((int)uVar25 >> (8 - local_38 & 0x1f)) +
                  ((local_24 & uVar22) << (local_38 & 0x1f));
          if ((int)local_48 < 7) {
            uVar19 = 1;
            goto LAB_88074e00;
          }
          uVar19 = (uint)local_54 << 0x18 |
                   CONCAT13(uStack_55,CONCAT12(uStack_56,CONCAT11(uStack_57,bVar1))) >> 8;
          if (uVar19 < local_40) {
            for (uVar25 = local_40 - uVar19; uVar19 < (uVar25 - uVar19) + uVar19;
                uVar25 = uVar25 - uVar19) {
            }
          }
          else {
            uVar25 = local_40;
          }
          uVar25 = (uint)*(byte *)(local_34 + (uVar22 - uVar25));
          uVar19 = 1;
LAB_88074ad2:
          uVar25 = uVar25 << 1;
          uVar15 = uVar25 & 0x100;
          puVar21 = puVar6 + iVar5 * 0x300 + uVar19 + uVar15 + 0x836;
          if (uVar26 < 0x1000000) {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            uVar26 = uVar26 << 8;
            uVar10 = (uint)bVar2 | uVar10 << 8;
          }
          uVar3 = *puVar21;
          uVar20 = (uVar26 >> 0xb) * (uint)uVar3;
          if (uVar10 < uVar20) goto code_r0x88074b0a;
          uVar26 = uVar26 - uVar20;
          uVar10 = uVar10 - uVar20;
          *puVar21 = uVar3 - (uVar3 >> 5);
          uVar19 = uVar19 * 2 + 1;
          if (uVar15 != 0) goto joined_r0x88074ad0;
LAB_880752e6:
          if (0xff < (int)uVar19) goto LAB_88074b30;
LAB_88074e00:
          do {
            puVar21 = puVar6 + iVar5 * 0x300 + uVar19 + 0x736;
            if (uVar26 < 0x1000000) {
              uVar26 = uVar26 << 8;
              uVar10 = (uint)*pbVar8 | uVar10 << 8;
              pbVar8 = pbVar8 + 1;
            }
            uVar3 = *puVar21;
            uVar25 = (uVar26 >> 0xb) * (uint)uVar3;
            if (uVar10 < uVar25) {
              *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
              uVar26 = uVar25;
              uVar19 = uVar19 * 2;
            }
            else {
              uVar10 = uVar10 - uVar25;
              *puVar21 = uVar3 - (uVar3 >> 5);
              uVar26 = uVar26 - uVar25;
              uVar19 = uVar19 * 2 + 1;
            }
          } while ((int)uVar19 < 0x100);
          uVar25 = uVar19 & 0xff;
          *(char *)(local_34 + uVar22) = (char)uVar19;
          uVar19 = uVar22 + 1;
          if (3 < (int)local_48) goto LAB_88074b3c;
          uVar15 = (uint)bVar13 << 0x18 |
                   CONCAT13(uStack_51,CONCAT12(uStack_52,CONCAT11(uStack_53,local_54))) >> 8;
          uVar20 = (uint)bVar14 << 0x18 |
                   CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,bVar13))) >> 8;
          local_48 = 0;
        } while( true );
      }
      trap(1);
joined_r0x880749e6:
      if (param_3 == 0) {
        FUN_88040098(local_34);
      }
    }
    if (param_1 == (byte *)0x0) {
      FUN_88040098(local_3c);
    }
  }
  FUN_88040858(6,0x8000);
LAB_8807477a:
  FUN_8804081c(208000000);
  FUN_880451e4();
                    /* WARNING: Could not recover jumptable at 0x88074792. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
code_r0x88074b0a:
  *puVar21 = uVar3 + (short)((int)(0x800 - (uint)uVar3) >> 5);
  uVar19 = uVar19 << 1;
  uVar26 = uVar20;
  if (uVar15 != 0) goto LAB_880752e6;
joined_r0x88074ad0:
  if (0xff < (int)uVar19) goto LAB_88074b30;
  goto LAB_88074ad2;
LAB_88074b30:
  uVar25 = uVar19 & 0xff;
  *(char *)(local_34 + uVar22) = (char)uVar19;
LAB_88074b3c:
  uVar19 = uVar22 + 1;
  if ((int)local_48 < 10) {
    local_48 = local_48 - 3;
  }
  else {
    local_48 = local_48 - 6;
  }
  uVar15 = (uint)bVar13 << 0x18 |
           CONCAT13(uStack_51,CONCAT12(uStack_52,CONCAT11(uStack_53,local_54))) >> 8;
  uVar20 = (uint)bVar14 << 0x18 |
           CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,bVar13))) >> 8;
  goto LAB_880749d4;
}

/* --------------------------------------------------------------------------
 * Address : 0x880753e0 (size 94 bytes)
 * Callees : FUN_8202a828@0x8202a828, FUN_820909a0@0x820909a0, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_880753e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 *local_1c;
  
  FUN_820909a0();
  puVar1 = (undefined4 *)FUN_8202a828(9);
  puVar1[3] = 0x101877;
  puVar1[5] = 0;
  *puVar1 = 9;
  puVar1[4] = param_1;
  puVar1[1] = 8;
  puVar1[2] = 0x3b;
  FUN_8806e954(9);
  FUN_8806e954(8);
  local_20 = puVar1[3];
  local_1c = puVar1;
  uVar2 = FUN_8806e954(puVar1[1]);
  FUN_822f4160(uVar2,&local_20,0xffffffff,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075444 (size 16 bytes)
 * Callees : FUN_82028c64@0x82028c64
 * -------------------------------------------------------------------------- */
void FUN_88075444(undefined4 param_1)

{
  FUN_82028c64(param_1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075454 (size 178 bytes)
 * Callees : FUN_820288bc@0x820288bc, FUN_82028b94@0x82028b94, FUN_82028c64@0x82028c64, FUN_820299f0@0x820299f0, FUN_8202a810@0x8202a810, FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_88075454(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 *local_1c;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x10) {
    uVar2 = FUN_820288bc(*(undefined4 *)(param_1 + 0xc));
  }
  else if (iVar1 == 8) {
    if ((**(uint **)(param_1 + 8) & 2) == 0) {
      uVar2 = FUN_88075444(*(undefined4 *)(param_1 + 0xc));
    }
    else {
      uVar2 = FUN_82028c64(*(undefined4 *)(param_1 + 0xc),0);
    }
    iVar1 = FUN_820299f0(&DAT_821b2ce8,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      FUN_820288bc(&DAT_821b2d04);
    }
  }
  else {
    uVar2 = 0;
    if (iVar1 == 4) {
      uVar2 = FUN_82028b94(*(undefined4 *)(param_1 + 0xc));
    }
  }
  puVar3 = (undefined4 *)FUN_8202a828(9);
  iVar1 = FUN_8202a810(8);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  puVar3[4] = iVar1;
  puVar3[3] = 0x10186c;
  puVar3[5] = 0;
  puVar3[1] = 8;
  puVar3[2] = 0x3b;
  *puVar3 = 9;
  FUN_8806e954(9);
  FUN_8806e954(8);
  local_20 = puVar3[3];
  local_1c = puVar3;
  uVar2 = FUN_8806e954(puVar3[1]);
  FUN_822f4160(uVar2,&local_20,0xffffffff,0);
                    /* WARNING: Could not recover jumptable at 0x88075502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075514 (size 100 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_88075514(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 *local_1c;
  
  puVar1 = (undefined4 *)FUN_8202a828(9);
  iVar2 = FUN_8202a810(8);
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
  puVar1[4] = iVar2;
  puVar1[3] = 0x10186e;
  puVar1[5] = 0;
  *puVar1 = 9;
  puVar1[1] = 8;
  puVar1[2] = 0x3b;
  FUN_8806e954(9);
  FUN_8806e954(8);
  local_20 = puVar1[3];
  local_1c = puVar1;
  uVar3 = FUN_8806e954(puVar1[1]);
  FUN_822f4160(uVar3,&local_20,0xffffffff,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807557c (size 110 bytes)
 * Callees : FUN_820291fc@0x820291fc, FUN_8202a810@0x8202a810, FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_8807557c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 *local_1c;
  
  uVar1 = FUN_820291fc(param_1 + 4,*(undefined4 *)(param_1 + 8),0);
  puVar2 = (undefined4 *)FUN_8202a828(9);
  iVar3 = FUN_8202a810(8);
  *(undefined4 *)(iVar3 + 4) = uVar1;
  puVar2[4] = iVar3;
  puVar2[3] = 0x10186e;
  puVar2[5] = 0;
  *puVar2 = 9;
  puVar2[1] = 8;
  puVar2[2] = 0x3b;
  FUN_8806e954(9);
  FUN_8806e954(8);
  local_20 = puVar2[3];
  local_1c = puVar2;
  uVar1 = FUN_8806e954(puVar2[1]);
  FUN_822f4160(uVar1,&local_20,0xffffffff,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807560c (size 330 bytes)
 * Callees : FUN_8202830c@0x8202830c, FUN_82028ddc@0x82028ddc, FUN_82029c6c@0x82029c6c, FUN_8202a810@0x8202a810, FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807560c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_90;
  undefined4 *local_8c;
  undefined1 auStack_80 [72];
  uint local_38;
  int local_34;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  
  _DAT_82432a08 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xc);
  if (*(char *)(param_1 + 4) == '\x01') {
    local_18 = puVar4;
    iVar1 = FUN_82028ddc(puVar4,auStack_80,2);
    if (iVar1 < 0) {
      local_18 = (undefined4 *)FUN_8202a828(9);
      iVar1 = FUN_8202a810(8);
      *(undefined4 *)(iVar1 + 4) = 0xffffffff;
      local_18[4] = iVar1;
      local_18[3] = 0x101866;
      local_18[5] = 0;
      local_18[1] = 8;
      *local_18 = 9;
      local_18[2] = 0x3b;
      FUN_8806e954(9);
      FUN_8806e954(8);
      local_90 = local_18[3];
      local_8c = local_18;
      uVar2 = FUN_8806e954(local_18[1]);
      goto LAB_88075746;
    }
    local_1c = local_34;
    local_20 = local_38;
    iVar1 = FUN_8202830c(*(undefined4 *)(param_1 + 8));
    if (-1 < (int)((local_1c - (iVar1 >> 0x1f)) - (uint)(local_20 < local_20 - iVar1))) {
      iVar1 = FUN_82029c6c(*(undefined4 *)(param_1 + 8),local_18,1,0,1);
      goto LAB_880756fe;
    }
    puVar4 = (undefined4 *)FUN_8202a828(9);
    iVar3 = FUN_8202a810(8);
    *(undefined4 *)(iVar3 + 4) = 0xffffffea;
    puVar4[3] = 0x101866;
    puVar4[5] = 0;
  }
  else {
    iVar1 = FUN_82029c6c(*(undefined4 *)(param_1 + 8),puVar4,2,0,1);
    if (iVar1 == -0x401649) {
      iVar1 = -0x24;
    }
LAB_880756fe:
    puVar4 = (undefined4 *)FUN_8202a828(9);
    iVar3 = FUN_8202a810(8);
    *(int *)(iVar3 + 4) = iVar1;
    puVar4[3] = 0x101866;
    puVar4[5] = 0;
  }
  puVar4[4] = iVar3;
  puVar4[1] = 8;
  puVar4[2] = 0x3b;
  *puVar4 = 9;
  FUN_8806e954(9);
  FUN_8806e954(8);
  local_90 = puVar4[3];
  local_8c = puVar4;
  uVar2 = FUN_8806e954(puVar4[1]);
LAB_88075746:
  FUN_822f4160(uVar2,&local_90,0xffffffff,0);
                    /* WARNING: Could not recover jumptable at 0x88075752. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075764 (size 66 bytes)
 * Callees : FUN_82027af0@0x82027af0, FUN_82028ddc@0x82028ddc, FUN_88074434@0x88074434
 * -------------------------------------------------------------------------- */
void FUN_88075764(void)

{
  int iVar1;
  undefined4 local_78;
  undefined4 local_74;
  undefined2 local_70;
  undefined1 auStack_68 [96];
  
  iVar1 = FUN_82027af0(8,2,0xc);
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  if (-1 < iVar1) {
    FUN_88074434(&local_78,&DAT_8809fea0,iVar1);
    FUN_82028ddc(&local_78,auStack_68,2);
  }
  DAT_8202042c = 2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880757b0 (size 18 bytes)
 * Callees : FUN_88075764@0x88075764
 * -------------------------------------------------------------------------- */
undefined4 FUN_880757b0(void)

{
  FUN_88075764();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880757c4 (size 76 bytes)
 * Callees : FUN_82027af0@0x82027af0, FUN_82028ddc@0x82028ddc, FUN_88074434@0x88074434
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880757c4(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_80;
  int local_7c;
  undefined2 local_78;
  undefined1 auStack_70 [100];
  
  iVar2 = _DAT_82432a0c;
  if ((_DAT_82432a0c == 0) && (iVar1 = FUN_82027af0(0x10,1,1), -1 < iVar1)) {
    local_78 = 0;
    local_80 = iVar2;
    local_7c = iVar2;
    FUN_88074434(&local_80,&DAT_8809fea0,iVar1);
    iVar2 = FUN_82028ddc(&local_80,auStack_70,2);
    if (-1 < iVar2) {
      _DAT_82432a0c = 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8807580c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075818 (size 112 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806e954@0x8806e954, FUN_880757c4@0x880757c4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88075818(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 *local_1c;
  
  puVar1 = (undefined4 *)FUN_8202a828(9);
  iVar2 = FUN_8202a810(0xc);
  FUN_880757c4();
  *(undefined4 *)(iVar2 + 4) = _DAT_82432a0c;
  *(undefined4 *)(iVar2 + 8) = DAT_8202042c;
  puVar1[3] = 0x101864;
  puVar1[5] = 0;
  *puVar1 = 9;
  puVar1[4] = iVar2;
  puVar1[1] = 8;
  puVar1[2] = 0x3b;
  FUN_8806e954(9);
  FUN_8806e954(8);
  local_20 = puVar1[3];
  local_1c = puVar1;
  uVar3 = FUN_8806e954(puVar1[1]);
  FUN_822f4160(uVar3,&local_20,0xffffffff,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075894 (size 116 bytes)
 * Callees : FUN_880753e0@0x880753e0, FUN_88075454@0x88075454, FUN_88075514@0x88075514, FUN_8807557c@0x8807557c, FUN_8807560c@0x8807560c, FUN_88075818@0x88075818
 * -------------------------------------------------------------------------- */
void FUN_88075894(int param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 == 0x10186b) {
    FUN_88075454(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  else if (uVar1 < 0x10186c) {
    if (uVar1 == 0x101863) {
      FUN_88075818(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar1 == 0x101865) {
      FUN_8807560c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    }
  }
  else if (uVar1 == 0x10186e) {
    FUN_88075514(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  else if (uVar1 == 0x101876) {
    FUN_880753e0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  else if (uVar1 == 0x10186d) {
    FUN_8807557c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
                    /* WARNING: Could not recover jumptable at 0x88075904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075928 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88075928(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88075940 (size 28 bytes)
 * Callees : FUN_88040ec4@0x88040ec4
 * -------------------------------------------------------------------------- */
int FUN_88075940(int param_1)

{
  char local_10 [12];
  
  FUN_88040ec4(param_1 >> 0x18 & 0xff,local_10);
                    /* WARNING: Treating indirect jump as return */
  return (int)local_10[0];
}

/* --------------------------------------------------------------------------
 * Address : 0x8807595c (size 36 bytes)
 * Callees : FUN_88040f1c@0x88040f1c
 * -------------------------------------------------------------------------- */
void FUN_8807595c(undefined1 param_1,undefined1 param_2)

{
  FUN_88040f1c(param_2,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807598c (size 24 bytes)
 * Callees : FUN_8200924c@0x8200924c, FUN_820a1fc8@0x820a1fc8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807598c(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  byte *pbVar14;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar15;
  uint uVar16;
  undefined1 auStack_88 [4];
  uint auStack_84 [13];
  undefined4 *puStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  uint *puStack_2c;
  
  FUN_820a1fc8();
  uVar5 = 0x824326dc;
  UNRECOVERED_JUMPTABLE_00 = (code *)0x8807599f;
  uVar8 = 1;
  FUN_8200924c(0x824326dc,1);
  if (param_3 == 0) {
    FUN_88040f1c(uVar8 & 0xff,uVar5 & 0xff);
                    /* WARNING: Could not recover jumptable at 0x8807597c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  puStack_50 = *(undefined4 **)(uVar5 + 0x18);
  iStack_4c = (int)*(char *)(uVar5 + 0xe4);
  iVar2 = 0;
  iVar9 = *(int *)(uVar5 + 0x1bc);
  auStack_84[0] = 0;
  auStack_84[1] = 0;
  auStack_84[2] = 0;
  auStack_84[3] = 0;
  auStack_84[4] = 0;
  auStack_84[5] = 0;
  if (iStack_4c == 0) {
    unaff_s1 = *(int *)(uVar5 + 0x1cc);
    iVar9 = puStack_50[1];
    iVar2 = *(int *)(unaff_s1 + 0x10) >> 3;
    pbVar10 = (byte *)*puStack_50;
    if (0 < iVar2) {
      do {
        while( true ) {
          pbVar10 = pbVar10 + -1;
          iVar9 = iVar9 + 1;
          if (*pbVar10 == *(byte *)(unaff_s1 + 0xc)) break;
          *pbVar10 = (byte)*(int *)(unaff_s1 + 0xc);
        }
        iVar2 = iVar2 + -1;
        *(int *)(unaff_s1 + 0xc) = *(int *)(unaff_s1 + 0xc) >> 8;
      } while (iVar2 != 0);
    }
    iVar2 = 4 - ((uint)pbVar10 & 3);
    *(uint *)(unaff_s1 + 0x10) = *(uint *)(unaff_s1 + 0x10) & 3;
    if (iVar2 != 4) {
      pbVar14 = pbVar10;
      iVar4 = iVar2;
      do {
        uVar8 = *(int *)(unaff_s1 + 0xc) << 8;
        *(uint *)(unaff_s1 + 0xc) = uVar8;
        *(uint *)(unaff_s1 + 0xc) = *pbVar14 | uVar8;
        iVar4 = iVar4 + -1;
        pbVar14 = pbVar14 + 1;
        *(int *)(unaff_s1 + 0x10) = *(int *)(unaff_s1 + 0x10) + 8;
      } while (iVar4 != 0);
      pbVar10 = pbVar10 + iVar2;
      iVar9 = iVar9 - iVar2;
    }
    if (*(short *)(uVar5 + 0x19c) == 1) {
      puStack_2c = (uint *)iVar9;
      FUN_81e035c0(puStack_50[8],pbVar10,iVar9);
      FUN_820287d8(puStack_50[7],puStack_50[8] + (int)puStack_2c,0x1000 - (int)puStack_2c,auStack_88
                  );
      **(undefined4 **)(uVar5 + 0x18) = puStack_50[8];
      *(undefined4 *)(*(int *)(uVar5 + 0x18) + 4) = 0x1000;
    }
    else {
      **(undefined4 **)(uVar5 + 0x18) = pbVar10;
      *(int *)(*(int *)(uVar5 + 0x18) + 4) = iVar9;
    }
  }
  else {
    iVar6 = *(int *)(uVar5 + 0x24);
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      puVar12 = *(undefined4 **)(iVar9 + iVar2 + 0x48);
      *(undefined4 *)((int)auStack_84 + iVar2) = *(undefined4 *)*puVar12;
      *(undefined4 *)((int)auStack_84 + iVar2 + 0xc) = puVar12[2] << 7;
      iVar2 = iVar2 + 4;
    }
  }
  uVar8 = FUN_88037f88(0x256a);
  *(int *)(uVar8 | 0x20000000) = iStack_4c;
  if (iStack_4c == 0) {
    uVar8 = FUN_88037f88(0x200);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(unaff_s1 + 0xc);
    uVar8 = FUN_88037f88(0x202);
    *(uint *)(uVar8 | 0x20000000) = **(uint **)(uVar5 + 0x18) & 0xffffffc;
    uVar8 = FUN_88037f88(0x204);
    *(short *)(uVar8 | 0x20000000) = (short)*(undefined4 *)(unaff_s1 + 0x10);
    uVar8 = FUN_88037f88(0x206);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0x18) + 4);
    uVar8 = FUN_88037f88(0x21c);
    *(uint *)(uVar8 | 0x20000000) =
         (int)*(char *)(unaff_s1 + 8) << 0x10 | *(uint *)(unaff_s1 + 0x24);
    puStack_2c = (uint *)0x254;
    puStack_30 = (undefined4 *)unaff_s1;
    iVar2 = unaff_s1;
    do {
      uStack_34 = iVar2;
      uVar8 = FUN_88037f88(puStack_2c);
      *(int *)(uVar8 | 0x20000000) =
           (int)*(char *)(uStack_34 + 0x99) << 0x10 | (int)*(char *)(uStack_34 + 0x98);
      iVar2 = uStack_34 + 2;
      puStack_2c = (uint *)((int)puStack_2c + 2);
    } while (puStack_2c != (uint *)0x25e);
    puStack_2c = (uint *)0x25e;
    do {
      uVar8 = FUN_88037f88(puStack_2c);
      *(int *)(uVar8 | 0x20000000) =
           (int)*(char *)((int)puStack_30 + 0xa3) << 0x10 | (int)*(char *)((int)puStack_30 + 0xa2);
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      puStack_2c = (uint *)((int)puStack_2c + 2);
    } while (puStack_2c != (uint *)0x268);
    puStack_30 = (undefined4 *)0x405a;
    puStack_2c = (uint *)0x0;
    do {
      uVar8 = FUN_88037f88(puStack_30);
      iVar2 = (int)puStack_2c * 4;
      puStack_2c = (uint *)((int)puStack_2c + 1);
      *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x28) + iVar2);
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
    } while (puStack_2c != (uint *)0x12);
    puStack_30 = (undefined4 *)0x407e;
    puStack_2c = (uint *)0x0;
    do {
      uVar8 = FUN_88037f88(puStack_30);
      iVar2 = (int)puStack_2c + 0x10;
      puStack_2c = (uint *)((int)puStack_2c + 1);
      *(undefined4 *)(uVar8 | 0x20000000) =
           *(undefined4 *)(*(int *)(unaff_s1 + 0x28) + iVar2 * 4 + 8);
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
    } while (puStack_2c != (uint *)0x11);
    puStack_2c = (uint *)0x0;
    puStack_30 = (undefined4 *)0x40a0;
    do {
      uVar8 = FUN_88037f88(puStack_30);
      iVar9 = *(int *)(unaff_s1 + 0x28);
      iVar2 = (int)puStack_2c + 0x25;
      iVar4 = (int)puStack_2c + 0x26;
      iVar6 = (int)puStack_2c + 0x24;
      iVar11 = (int)puStack_2c + 0x27;
      puStack_2c = (uint *)((int)puStack_2c + 4);
      *(uint *)(uVar8 | 0x20000000) =
           *(int *)(iVar9 + iVar2 * 4) << 8 | *(int *)(iVar9 + iVar4 * 4) << 0x10 |
           *(uint *)(iVar9 + iVar6 * 4) | *(int *)(iVar9 + iVar11 * 4) << 0x18;
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
    } while (puStack_30 != (undefined4 *)0x4120);
    puStack_30 = (undefined4 *)0x0;
    puStack_2c = (uint *)0x4120;
    do {
      uVar8 = FUN_88037f88(puStack_2c);
      iVar2 = *(int *)(unaff_s1 + 0x28) + (int)puStack_30;
      puStack_30 = (undefined4 *)((int)puStack_30 + 4);
      *(uint *)(uVar8 | 0x20000000) =
           (uint)*(byte *)(iVar2 + 0x491) << 8 | (uint)*(byte *)(iVar2 + 0x492) << 0x10 |
           (uint)*(byte *)(iVar2 + 0x490) | (uint)*(byte *)(iVar2 + 0x493) << 0x18;
      puStack_2c = (uint *)((int)puStack_2c + 2);
    } while (puStack_2c != (uint *)0x41a0);
    if (*(int *)(uVar5 + 0x24) == 3) {
      puStack_30 = (undefined4 *)0x41a0;
      puStack_2c = (uint *)0x0;
      do {
        uVar8 = FUN_88037f88(puStack_30);
        iVar2 = (int)puStack_2c * 4;
        puStack_2c = (uint *)((int)puStack_2c + 1);
        *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x2c) + iVar2);
        puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      } while (puStack_2c != (uint *)0x12);
      puStack_30 = (undefined4 *)0x41c4;
      puStack_2c = (uint *)0x0;
      do {
        uVar8 = FUN_88037f88(puStack_30);
        iVar2 = (int)puStack_2c + 0x10;
        puStack_2c = (uint *)((int)puStack_2c + 1);
        *(undefined4 *)(uVar8 | 0x20000000) =
             *(undefined4 *)(*(int *)(unaff_s1 + 0x2c) + iVar2 * 4 + 8);
        puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      } while (puStack_2c != (uint *)0x11);
      puStack_2c = (uint *)0x0;
      puStack_30 = (undefined4 *)0x41e6;
      do {
        uVar8 = FUN_88037f88(puStack_30);
        iVar9 = *(int *)(unaff_s1 + 0x2c);
        iVar2 = (int)puStack_2c + 0x25;
        iVar4 = (int)puStack_2c + 0x26;
        iVar6 = (int)puStack_2c + 0x24;
        iVar11 = (int)puStack_2c + 0x27;
        puStack_2c = (uint *)((int)puStack_2c + 4);
        *(uint *)(uVar8 | 0x20000000) =
             *(int *)(iVar9 + iVar2 * 4) << 8 | *(int *)(iVar9 + iVar4 * 4) << 0x10 |
             *(uint *)(iVar9 + iVar6 * 4) | *(int *)(iVar9 + iVar11 * 4) << 0x18;
        puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      } while (puStack_30 != (undefined4 *)0x4266);
      puStack_30 = (undefined4 *)0x0;
      puStack_2c = (uint *)0x4266;
      do {
        uVar8 = FUN_88037f88(puStack_2c);
        iVar2 = *(int *)(unaff_s1 + 0x2c) + (int)puStack_30;
        *(uint *)(uVar8 | 0x20000000) =
             (uint)*(byte *)(iVar2 + 0x491) << 8 | (uint)*(byte *)(iVar2 + 0x492) << 0x10 |
             (uint)*(byte *)(iVar2 + 0x490) | (uint)*(byte *)(iVar2 + 0x493) << 0x18;
        puStack_30 = (undefined4 *)((int)puStack_30 + 4);
        puStack_2c = (uint *)((int)puStack_2c + 2);
      } while (puStack_2c != (uint *)0x42e6);
    }
    puStack_30 = (undefined4 *)0x42e6;
    puStack_2c = (uint *)0x0;
    do {
      uVar8 = FUN_88037f88(puStack_30);
      iVar2 = (int)puStack_2c * 4;
      puStack_2c = (uint *)((int)puStack_2c + 1);
      *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x38) + iVar2);
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
    } while (puStack_2c != (uint *)0x12);
    puStack_30 = (undefined4 *)0x430a;
    puStack_2c = (uint *)0x0;
    do {
      uVar8 = FUN_88037f88(puStack_30);
      iVar2 = (int)puStack_2c + 0x10;
      puStack_2c = (uint *)((int)puStack_2c + 1);
      *(undefined4 *)(uVar8 | 0x20000000) =
           *(undefined4 *)(*(int *)(unaff_s1 + 0x38) + iVar2 * 4 + 8);
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
    } while (puStack_2c != (uint *)0x11);
    puStack_2c = (uint *)0x0;
    puStack_30 = (undefined4 *)0x432c;
    do {
      uVar8 = FUN_88037f88(puStack_30);
      iVar9 = *(int *)(unaff_s1 + 0x38);
      iVar2 = (int)puStack_2c + 0x25;
      iVar4 = (int)puStack_2c + 0x26;
      iVar6 = (int)puStack_2c + 0x24;
      iVar11 = (int)puStack_2c + 0x27;
      puStack_2c = (uint *)((int)puStack_2c + 4);
      *(uint *)(uVar8 | 0x20000000) =
           *(int *)(iVar9 + iVar2 * 4) << 8 | *(int *)(iVar9 + iVar4 * 4) << 0x10 |
           *(uint *)(iVar9 + iVar6 * 4) | *(int *)(iVar9 + iVar11 * 4) << 0x18;
      puStack_30 = (undefined4 *)((int)puStack_30 + 2);
    } while (puStack_30 != (undefined4 *)0x43ac);
    iVar2 = 0;
    puStack_2c = (uint *)0x43ac;
    do {
      puStack_30 = (undefined4 *)iVar2;
      uVar8 = FUN_88037f88(puStack_2c);
      iVar9 = *(int *)(unaff_s1 + 0x38) + (int)puStack_30;
      iVar2 = (int)puStack_30 + 4;
      *(uint *)(uVar8 | 0x20000000) =
           (uint)*(byte *)(iVar9 + 0x491) << 8 | (uint)*(byte *)(iVar9 + 0x492) << 0x10 |
           (uint)*(byte *)(iVar9 + 0x490) | (uint)*(byte *)(iVar9 + 0x493) << 0x18;
      puStack_2c = (uint *)((int)puStack_2c + 2);
    } while (puStack_2c != (uint *)0x442c);
    if (*(int *)(uVar5 + 0x24) == 3) {
      puStack_30 = (undefined4 *)0x442c;
      puStack_2c = (uint *)0x0;
      do {
        uVar8 = FUN_88037f88(puStack_30);
        iVar2 = (int)puStack_2c * 4;
        puStack_2c = (uint *)((int)puStack_2c + 1);
        *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x3c) + iVar2);
        puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      } while (puStack_2c != (uint *)0x12);
      puStack_30 = (undefined4 *)0x4450;
      puStack_2c = (uint *)0x0;
      do {
        uVar8 = FUN_88037f88(puStack_30);
        iVar2 = (int)puStack_2c + 0x10;
        puStack_2c = (uint *)((int)puStack_2c + 1);
        *(undefined4 *)(uVar8 | 0x20000000) =
             *(undefined4 *)(*(int *)(unaff_s1 + 0x3c) + iVar2 * 4 + 8);
        puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      } while (puStack_2c != (uint *)0x11);
      puStack_2c = (uint *)0x0;
      puStack_30 = (undefined4 *)0x4472;
      do {
        uVar8 = FUN_88037f88(puStack_30);
        iVar9 = *(int *)(unaff_s1 + 0x3c);
        iVar2 = (int)puStack_2c + 0x25;
        iVar4 = (int)puStack_2c + 0x26;
        iVar6 = (int)puStack_2c + 0x24;
        iVar11 = (int)puStack_2c + 0x27;
        puStack_2c = (uint *)((int)puStack_2c + 4);
        *(uint *)(uVar8 | 0x20000000) =
             *(int *)(iVar9 + iVar2 * 4) << 8 | *(int *)(iVar9 + iVar4 * 4) << 0x10 |
             *(uint *)(iVar9 + iVar6 * 4) | *(int *)(iVar9 + iVar11 * 4) << 0x18;
        puStack_30 = (undefined4 *)((int)puStack_30 + 2);
      } while (puStack_30 != (undefined4 *)0x44f2);
      iVar2 = 0;
      puStack_2c = (uint *)0x44f2;
      do {
        puStack_30 = (undefined4 *)iVar2;
        uVar8 = FUN_88037f88(puStack_2c);
        iVar2 = *(int *)(unaff_s1 + 0x3c) + (int)puStack_30;
        *(uint *)(uVar8 | 0x20000000) =
             (uint)*(byte *)(iVar2 + 0x491) << 8 | (uint)*(byte *)(iVar2 + 0x492) << 0x10 |
             (uint)*(byte *)(iVar2 + 0x490) | (uint)*(byte *)(iVar2 + 0x493) << 0x18;
        iVar2 = (int)puStack_30 + 4;
        puStack_2c = (uint *)((int)puStack_2c + 2);
      } while (puStack_2c != (uint *)0x4572);
    }
    puStack_2c = (uint *)0x0;
    iVar2 = 0x4572;
    do {
      uVar8 = FUN_88037f88(iVar2);
      iVar9 = *(int *)(uVar5 + 0xbc) + (int)puStack_2c;
      iVar2 = iVar2 + 2;
      *(uint *)(uVar8 | 0x20000000) =
           (uint)*(byte *)(iVar9 + 0x12) << 8 | (uint)*(byte *)(iVar9 + 0x13) << 0x10 |
           (uint)*(byte *)(iVar9 + 0x11) | (uint)*(byte *)(iVar9 + 0x14) << 0x18;
      puStack_2c = (uint *)((int)puStack_2c + 4);
    } while (iVar2 != 0x45f2);
    if (*(int *)(uVar5 + 0x24) == 3) {
      puStack_2c = (uint *)0x0;
      iVar2 = 0x45f2;
      do {
        uVar8 = FUN_88037f88(iVar2);
        iVar9 = *(int *)(uVar5 + 0xc0) + (int)puStack_2c;
        iVar2 = iVar2 + 2;
        *(uint *)(uVar8 | 0x20000000) =
             (uint)*(byte *)(iVar9 + 0x12) << 8 | (uint)*(byte *)(iVar9 + 0x13) << 0x10 |
             (uint)*(byte *)(iVar9 + 0x11) | (uint)*(byte *)(iVar9 + 0x14) << 0x18;
        puStack_2c = (uint *)((int)puStack_2c + 4);
      } while (iVar2 != 0x4672);
    }
    iVar2 = 0;
    iVar9 = 0x4672;
    do {
      puStack_2c = (uint *)iVar2;
      uVar8 = FUN_88037f88(iVar9);
      iVar2 = *(int *)(uVar5 + 0xcc) + (int)puStack_2c;
      iVar9 = iVar9 + 2;
      *(uint *)(uVar8 | 0x20000000) =
           (uint)*(byte *)(iVar2 + 0x12) << 8 | (uint)*(byte *)(iVar2 + 0x13) << 0x10 |
           (uint)*(byte *)(iVar2 + 0x11) | (uint)*(byte *)(iVar2 + 0x14) << 0x18;
      iVar2 = (int)puStack_2c + 4;
    } while (iVar9 != 0x46f2);
    if (*(int *)(uVar5 + 0x24) == 3) {
      iVar2 = 0;
      iVar9 = 0x46f2;
      do {
        puStack_2c = (uint *)iVar2;
        uVar8 = FUN_88037f88(iVar9);
        iVar2 = *(int *)(uVar5 + 0xd0) + (int)puStack_2c;
        iVar9 = iVar9 + 2;
        *(uint *)(uVar8 | 0x20000000) =
             (uint)*(byte *)(iVar2 + 0x12) << 8 | (uint)*(byte *)(iVar2 + 0x13) << 0x10 |
             (uint)*(byte *)(iVar2 + 0x11) | (uint)*(byte *)(iVar2 + 0x14) << 0x18;
        iVar2 = (int)puStack_2c + 4;
      } while (iVar9 != 0x4772);
    }
  }
  else {
    uVar8 = FUN_88037f88(0x2572);
    *(uint *)(uVar8 | 0x20000000) = auStack_84[0] & 0xffffffc;
    uVar8 = FUN_88037f88(0x2574);
    *(uint *)(uVar8 | 0x20000000) = auStack_84[1] & 0xffffffc;
    uVar8 = FUN_88037f88(0x2576);
    *(uint *)(uVar8 | 0x20000000) = auStack_84[2] & 0xffffffc;
    uVar8 = FUN_88037f88(0x2578);
    *(uint *)(uVar8 | 0x20000000) = auStack_84[3];
    uVar8 = FUN_88037f88(0x257a);
    *(uint *)(uVar8 | 0x20000000) = auStack_84[4];
    uVar8 = FUN_88037f88(0x257c);
    *(uint *)(uVar8 | 0x20000000) = auStack_84[5];
    uVar8 = FUN_88037f88(0x206);
    *(undefined4 *)(uVar8 | 0x20000000) = 0x7fffffff;
  }
  uVar8 = FUN_88037f88(0x208);
  *(uint *)(uVar8 | 0x20000000) = *(uint *)(uVar5 + 0x1a8) & 0xffffffc;
  puStack_2c = (uint *)0xffffffc;
  uVar8 = FUN_88037f88(0x20a);
  *(uint *)(uVar8 | 0x20000000) = *(uint *)(uVar5 + 0x1ac) & (uint)puStack_2c;
  uVar8 = FUN_88037f88(0x20c);
  *(uint *)(uVar8 | 0x20000000) = *(uint *)(uVar5 + 0x1b0) & (uint)puStack_2c;
  uVar8 = FUN_88037f88(0x20e);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x20) << 0x10 | *(uint *)(uVar5 + 0x1c);
  uVar8 = FUN_88037f88(0x210);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x1a4) << 0x10 | *(uint *)(uVar5 + 0x1a0);
  uVar8 = FUN_88037f88(0x212);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x58) << 0x10 | *(uint *)(uVar5 + 0x54);
  uVar8 = FUN_88037f88(0x214);
  *(undefined4 *)(uVar8 | 0x20000000) = 0x10000;
  uVar8 = FUN_88037f88(0x216);
  *(int *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x154) << 0x10;
  uVar8 = FUN_88037f88(0x218);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x15c) << 0x10 | *(uint *)(uVar5 + 0x138);
  uVar8 = FUN_88037f88(0x21a);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x118) << 0x10 | *(uint *)(uVar5 + 0x140);
  uVar8 = FUN_88037f88(0x21e);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x9c) << 0x10 | *(uint *)(uVar5 + 0x98);
  uVar8 = FUN_88037f88(0x220);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0xa4) << 0x10 | *(uint *)(uVar5 + 0xa0);
  uVar8 = FUN_88037f88(0x272);
  *(short *)(uVar8 | 0x20000000) = (short)*(undefined4 *)(uVar5 + 0x78);
  uVar8 = FUN_88037f88(0x256c);
  *(short *)(uVar8 | 0x20000000) = (short)*(undefined4 *)(uVar5 + 0x80);
  uVar8 = FUN_88037f88(0x2518);
  *(undefined2 *)(uVar8 | 0x20000000) = *(undefined2 *)(uVar5 + 0x19c);
  uVar8 = FUN_88037f88(0x2566);
  *(int *)(uVar8 | 0x20000000) = (int)_DAT_82459a8c << 0x10 | (int)_DAT_82459a8a;
  uVar8 = FUN_88037f88(0x2568);
  *(undefined2 *)(uVar8 | 0x20000000) = _DAT_82459a8e;
  uVar8 = FUN_88037f88(0x251c);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x88) << 0x10 | *(uint *)(uVar5 + 0x84);
  uVar8 = FUN_88037f88(0x2520);
  *(int *)(uVar8 | 0x20000000) =
       ((*(int *)(uVar5 + 0x90) + 1) - *(int *)(uVar5 + 0x88)) * 0x10000 |
       (*(int *)(uVar5 + 0x8c) + 1) - *(int *)(uVar5 + 0x84);
  uVar8 = FUN_88037f88(0x251e);
  *(uint *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x90) << 0x10 | *(uint *)(uVar5 + 0x8c);
  uVar8 = FUN_88037f88(0x2524);
  *(short *)(uVar8 | 0x20000000) = (short)*(undefined4 *)(uVar5 + 0x134);
  uVar8 = FUN_88037f88(0x252c);
  *(short *)(uVar8 | 0x20000000) = (short)*(undefined4 *)(uVar5 + 0x24);
  puStack_50 = (undefined4 *)(*(uint *)(uVar5 + 0x24) ^ 1);
  if (puStack_50 == (undefined4 *)0x0) {
    uVar8 = FUN_88037f88(0x222);
    *(int *)(uVar8 | 0x20000000) = (int)*(char *)(*(int *)(uVar5 + 0xe0) + 0x30);
    uVar8 = FUN_88037f88(0x224);
    *(int *)(uVar8 | 0x20000000) = *(int *)(*(int *)(uVar5 + 0xe0) + 0x3c) << 0x10;
    uVar8 = FUN_88037f88(0x226);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x228);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0x24);
    uVar8 = FUN_88037f88(0x22a);
    *(int *)(uVar8 | 0x20000000) = *(int *)(*(int *)(uVar5 + 0xe0) + 0x34) << 0x10;
    uVar8 = FUN_88037f88(0x22c);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x22e);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0x38);
    uVar8 = FUN_88037f88(0x230);
    *(int *)(uVar8 | 0x20000000) = *(int *)(*(int *)(uVar5 + 0xe0) + 0x44) << 0x10;
    uVar8 = FUN_88037f88(0x232);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x234);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0x48);
    uVar8 = FUN_88037f88(0x236);
    *(int *)(uVar8 | 0x20000000) = *(int *)(*(int *)(uVar5 + 0xe0) + 0x40) << 0x10;
    uVar8 = FUN_88037f88(0x238);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x23a);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0x1c);
    uVar8 = FUN_88037f88(0x23c);
    *(int *)(uVar8 | 0x20000000) = *(int *)(*(int *)(uVar5 + 0xe0) + 0xc) << 0x10;
    uVar8 = FUN_88037f88(0x23e);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x240);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 8);
    uVar8 = FUN_88037f88(0x242);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x244);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0x14);
    uVar8 = FUN_88037f88(0x246);
    *(int *)(uVar8 | 0x20000000) = *(int *)(*(int *)(uVar5 + 0xe0) + 0x18) << 0x10;
    uVar8 = FUN_88037f88(0x248);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
    uVar8 = FUN_88037f88(0x256e);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0x20);
    uVar8 = FUN_88037f88(0x2570);
    *(undefined4 **)(uVar8 | 0x20000000) = puStack_50;
  }
  else {
    uVar8 = FUN_88037f88(0x222);
    *(int *)(uVar8 | 0x20000000) =
         (int)*(char *)(*(int *)(uVar5 + 0xe0) + 0x84) << 0x10 |
         (int)*(char *)(*(int *)(uVar5 + 0xe0) + 0x30);
    uVar8 = FUN_88037f88(0x224);
    *(int *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x3c) << 0x10 |
         (int)*(char *)(*(int *)(uVar5 + 0xe0) + 0xd8);
    uVar8 = FUN_88037f88(0x226);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xe4) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x90);
    uVar8 = FUN_88037f88(0x228);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x78) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x24);
    uVar8 = FUN_88037f88(0x22a);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x34) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0xcc);
    uVar8 = FUN_88037f88(0x22c);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xdc) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x88);
    uVar8 = FUN_88037f88(0x22e);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x8c) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x38);
    uVar8 = FUN_88037f88(0x230);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x44) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0xe0);
    uVar8 = FUN_88037f88(0x232);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xec) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x98);
    uVar8 = FUN_88037f88(0x234);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x9c) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x48);
    uVar8 = FUN_88037f88(0x236);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x40) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0xf0);
    uVar8 = FUN_88037f88(0x238);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xe8) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x94);
    uVar8 = FUN_88037f88(0x23a);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x70) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x1c);
    uVar8 = FUN_88037f88(0x23c);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xc) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0xc4);
    uVar8 = FUN_88037f88(0x23e);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xb4) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x60);
    uVar8 = FUN_88037f88(0x240);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x5c) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 8);
    uVar8 = FUN_88037f88(0x242);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 0xb0);
    uVar8 = FUN_88037f88(0x244);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x68) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x14);
    uVar8 = FUN_88037f88(0x246);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x18) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0xbc);
    uVar8 = FUN_88037f88(0x248);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0xc0) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x6c);
    uVar8 = FUN_88037f88(0x256e);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)(*(int *)(uVar5 + 0xe0) + 0x74) << 0x10 | *(uint *)(*(int *)(uVar5 + 0xe0) + 0x20);
    uVar8 = FUN_88037f88(0x2570);
    *(undefined4 *)(uVar8 | 0x20000000) = *(undefined4 *)(*(int *)(uVar5 + 0xe0) + 200);
  }
  iVar2 = 0x24a;
  uVar8 = uVar5;
  do {
    puStack_30 = (undefined4 *)uVar8;
    puStack_2c = (uint *)iVar2;
    uVar8 = FUN_88037f88(iVar2);
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)((int)puStack_30 + 0x164) << 0x10 | *(uint *)((int)puStack_30 + 0x160);
    uVar8 = (int)puStack_30 + 8;
    iVar2 = (int)puStack_2c + 2;
  } while (iVar2 != 0x254);
  uVar8 = FUN_88037f88(0x268);
  *(int *)(uVar8 | 0x20000000) = (int)_DAT_82459a82 << 0x10 | (int)_DAT_82459a80;
  uVar8 = FUN_88037f88(0x26a);
  *(int *)(uVar8 | 0x20000000) = (int)_DAT_82459a86 << 0x10 | (int)_DAT_82459a84;
  uVar8 = FUN_88037f88(0x26c);
  puStack_2c = &DAT_820a9464;
  *(undefined2 *)(uVar8 | 0x20000000) = _DAT_82459a88;
  iVar2 = 0x4772;
  do {
    uVar8 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar8 | 0x20000000) = puStack_2c[1] << 0x10 | *puStack_2c;
    puStack_2c = puStack_2c + 2;
  } while (iVar2 != 0x47b2);
  puStack_2c = *(uint **)(*(int *)(uVar5 + 0xe0) + 0x50);
  iVar2 = 0x47b2;
  do {
    uVar8 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar8 | 0x20000000) = puStack_2c[1] << 0x10 | *puStack_2c;
    puStack_2c = puStack_2c + 2;
  } while (iVar2 != 0x47f2);
  if (*(int *)(uVar5 + 0x24) == 3) {
    puStack_2c = *(uint **)(*(int *)(uVar5 + 0xe0) + 0xa4);
    iVar2 = 0x47f2;
    do {
      uVar8 = FUN_88037f88(iVar2);
      iVar2 = iVar2 + 2;
      *(uint *)(uVar8 | 0x20000000) = puStack_2c[1] << 0x10 | *puStack_2c;
      puStack_2c = puStack_2c + 2;
    } while (iVar2 != 0x4832);
  }
  puStack_2c = (uint *)&DAT_820a2fb8;
  iVar2 = 0x2312;
  do {
    uVar8 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)((int)puStack_2c + 4) << 0x10 | (uint)(ushort)*puStack_2c;
    puStack_2c = (uint *)((int)puStack_2c + 8);
  } while (iVar2 != 0x2412);
  puStack_2c = (uint *)&DAT_820a33b8;
  iVar2 = 0x2412;
  do {
    uVar8 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar8 | 0x20000000) =
         *(int *)((int)puStack_2c + 4) << 0x10 | (uint)(ushort)*puStack_2c;
    puStack_2c = (uint *)((int)puStack_2c + 8);
  } while (iVar2 != 0x2512);
  puStack_2c = &DAT_820a37b8;
  iVar2 = 0x4842;
  do {
    uVar8 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar8 | 0x20000000) = *puStack_2c;
    puStack_2c = puStack_2c + 1;
  } while (iVar2 != 0x4a42);
  puVar12 = &DAT_820a3bb8;
  uVar8 = 0x4a42;
  do {
    puStack_30 = puVar12;
    puStack_2c = (uint *)uVar8;
    uVar8 = FUN_88037f88(uVar8);
    *(undefined4 *)(uVar8 | 0x20000000) = *puStack_30;
    uVar8 = (int)puStack_2c + 2;
    puVar12 = puStack_30 + 1;
  } while ((uVar8 ^ 0x4c42) != 0);
  uStack_34 = uVar8 ^ 0x4c42;
  uVar8 = FUN_88037f88(0x253c);
  *(int *)(uVar8 | 0x20000000) = *(int *)(uVar5 + 0x58) << 0x10;
  uVar8 = FUN_88037f88(0x2540);
  *(uint *)(uVar8 | 0x20000000) = *(uint *)(uVar5 + 0x130) << 0x10 | *(uint *)(uVar5 + 0x130);
  uVar8 = FUN_88037f88(0x253a);
  *(short *)(uVar8 | 0x20000000) = (short)uStack_34;
  puStack_50 = *(undefined4 **)(uVar5 + 0x1b8);
  puStack_2c = (uint *)0x2;
  uVar8 = (int)*(short *)(uVar5 + 0x19c) ^ 2;
  puStack_30 = (undefined4 *)(((int)(-uVar8 | uVar8) >> 0x1f) + 2);
  uVar8 = FUN_88037f88(0x2528);
  *(int *)(uVar8 | 0x20000000) = (int)puStack_30 << 0x10;
  uVar8 = FUN_88037f88(0x2526);
  *(int *)(uVar8 | 0x20000000) =
       *(int *)(uVar5 + 0x2c) << 0x10 | (int)*(char *)((int)puStack_50 + 0x30);
  uVar8 = FUN_88037f88(0x2536);
  *(short *)((uVar8 | 0x20000000) + 2) = (short)*(undefined4 *)((int)puStack_50 + 0x34);
  uVar8 = FUN_88037f88(0x2556);
  *(undefined4 *)(uVar8 | 0x20000000) = 1;
  uVar8 = FUN_88037f88(0x2558);
  *(uint **)(uVar8 | 0x20000000) = puStack_2c;
  uVar8 = FUN_88037f88(0x255a);
  *(undefined4 *)(uVar8 | 0x20000000) = 4;
  uVar8 = FUN_88037f88(0x255c);
  *(undefined4 *)(uVar8 | 0x20000000) = 8;
  uVar8 = FUN_88037f88(0x255e);
  *(undefined4 *)(uVar8 | 0x20000000) = 0x10;
  uVar8 = FUN_88037f88(0x2560);
  *(undefined4 *)(uVar8 | 0x20000000) = 0x80;
  uVar8 = FUN_88037f88(0x2562);
  *(undefined4 *)(uVar8 | 0x20000000) = 0x100;
  uVar8 = FUN_88037f88(0x2564);
  *(undefined4 *)(uVar8 | 0x20000000) = 0x10000;
  iStack_4c = *(int *)(uVar5 + 0x88);
  iVar2 = 0;
  puStack_50 = *(undefined4 **)(uVar5 + 0x54);
  uVar8 = *(uint *)(uVar5 + 0x1a0);
  if (1 < uVar8) {
    iVar2 = FUN_820a93f8(((int)puStack_50 - 1U) * *(int *)(uVar5 + 0x90),uVar8 - 1);
  }
  puStack_2c = (uint *)(iVar2 + 1);
  uVar3 = FUN_88037f88(0x252a);
  uVar15 = iStack_4c * (int)puStack_50;
  if (uVar8 == 0) {
    trap(7);
  }
  else {
    uVar15 = uVar15 / uVar8;
  }
  *(int *)(uVar3 | 0x20000000) = ((int)puStack_2c >> 1) << 0x10 | (int)uVar15 >> 1;
  if (_DAT_82459a80 == 1) {
    puStack_50 = (undefined4 *)(*(uint *)(uVar5 + 0x54) & 0xfffffffe);
    uStack_44 = *(uint *)(uVar5 + 0x58);
    uStack_48 = *(uint *)(uVar5 + 0x1a4);
    uVar8 = *(uint *)(uVar5 + 0x1a0) & 0xfffffffe;
    iStack_4c = 1;
    if (*(int *)(uVar5 + 0x2c) != 1) {
      iStack_4c = 3;
    }
    iStack_3c = *(int *)(uVar5 + 0x84);
    iStack_40 = *(int *)(uVar5 + 0x88);
    iVar2 = 0;
    if (1 < uVar8) {
      iVar2 = FUN_820a93f8(((int)puStack_50 - 1U) * *(int *)(uVar5 + 0x90),uVar8 - 1);
    }
    puStack_2c = (uint *)iVar2;
    uVar3 = FUN_88037f88(0x2542);
    uVar15 = iStack_3c * uStack_44;
    if (uStack_48 == 0) {
      trap(7);
    }
    else {
      uVar15 = uVar15 / uStack_48;
    }
    uVar16 = iStack_40 * (int)puStack_50;
    if (uVar8 == 0) {
      trap(7);
    }
    else {
      uVar16 = uVar16 / uVar8;
    }
    *(uint *)(uVar3 | 0x20000000) = uVar15 << 0x10 | uVar16;
    uVar15 = FUN_88037f88(0x2544);
    *(uint **)(uVar15 | 0x20000000) = puStack_2c;
    uVar15 = FUN_88037f88(0x2546);
    if (puStack_50 == (undefined4 *)0x0) {
      trap(7);
      uVar3 = iStack_4c * uVar8;
    }
    else {
      uVar3 = (uVar8 << 0xe) / (uint)puStack_50;
    }
    uVar3 = uVar3 * uStack_48;
    if (uStack_44 == 0) {
      trap(7);
    }
    else {
      uVar3 = uVar3 / uStack_44;
    }
    *(uint *)(uVar15 | 0x20000000) = iStack_4c * uVar8 * 0x10000 | uVar3;
    uVar15 = FUN_88037f88(0x2548);
    *(undefined4 *)(uVar15 | 0x20000000) = 0;
    uVar15 = FUN_88037f88(0x2552);
    *(int *)(uVar15 | 0x20000000) = iStack_4c << 0x10;
    uVar15 = FUN_88037f88(0x2554);
    *(uint *)(uVar15 | 0x20000000) = uVar8 << 0x10 | (uint)puStack_50;
    iVar2 = 0x5648;
    do {
      uVar8 = FUN_88037f88(iVar2);
      iVar2 = iVar2 + 2;
      *(undefined4 *)(uVar8 | 0x20000000) = 0;
    } while (iVar2 != 0x6548);
  }
  auStack_84[6] = 0;
  auStack_84[7] = 0;
  auStack_84[8] = 0;
  auStack_84[9] = 0;
  auStack_84[10] = 0;
  auStack_84[0xb] = 0;
  iVar2 = *(int *)(uVar5 + 0xe0);
  iVar4 = *(int *)(uVar5 + 0x24);
  puVar13 = auStack_84 + 6;
  puVar7 = auStack_84 + 9;
  for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
    lVar1 = (longlong)*(int *)(iVar2 + 0x24) * (longlong)*(int *)(iVar2 + 0xc);
    uVar8 = (uint)lVar1;
    iVar6 = *(int *)(uVar5 + 0x134);
    if (iVar6 == 0) {
      trap(7);
      uVar15 = uVar8;
    }
    else {
      lVar1 = CONCAT44((int)uVar8 % iVar6,(int)uVar8 / iVar6);
      uVar15 = (int)uVar8 / iVar6;
    }
    *puVar13 = uVar15;
    uVar15 = (uint)lVar1;
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    if (uVar8 == 0) {
      trap(7);
    }
    else {
      uVar15 = *(uint *)(iVar2 + 0x2c) / uVar8;
      uVar3 = *(uint *)(iVar2 + 0x2c) % uVar8;
    }
    *puVar7 = uVar3;
    if (uVar3 == 0) {
      *puVar7 = uVar8;
    }
    if (iVar9 == 0) {
      if (auStack_84[6] == 0) {
        trap(7);
      }
      else {
        uVar15 = (int)(auStack_84[9] + -1) / (int)auStack_84[6];
      }
      iStack_38 = uVar15 + 1;
    }
    iVar2 = iVar2 + 0x54;
    puVar13 = puVar13 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar5 = FUN_88037f88(0x4832);
  *(uint *)(uVar5 | 0x20000000) = auStack_84[7] << 0x10 | auStack_84[6];
  uVar5 = FUN_88037f88(0x4834);
  *(uint *)(uVar5 | 0x20000000) = auStack_84[9] << 0x10 | auStack_84[8];
  uVar5 = FUN_88037f88(0x4836);
  *(uint *)(uVar5 | 0x20000000) = auStack_84[0xb] << 0x10 | auStack_84[10];
  uVar5 = FUN_88037f88(0x4838);
  *(undefined2 *)(uVar5 | 0x20000000) = (undefined2)iStack_38;
                    /* WARNING: Could not recover jumptable at 0x88076c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880759a4 (size 4820 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820287d8@0x820287d8, FUN_820a93f8@0x820a93f8, FUN_88037f88@0x88037f88
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880759a4(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  byte *pbVar13;
  int unaff_s1;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_70 [4];
  uint local_6c [13];
  undefined4 *local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  uint *local_14;
  
  local_38 = *(undefined4 **)(param_1 + 0x18);
  local_34 = (int)*(char *)(param_1 + 0xe4);
  iVar2 = 0;
  iVar8 = *(int *)(param_1 + 0x1bc);
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  local_6c[5] = 0;
  if (local_34 == 0) {
    unaff_s1 = *(int *)(param_1 + 0x1cc);
    iVar8 = local_38[1];
    iVar2 = *(int *)(unaff_s1 + 0x10) >> 3;
    pbVar9 = (byte *)*local_38;
    if (0 < iVar2) {
      do {
        while( true ) {
          pbVar9 = pbVar9 + -1;
          iVar8 = iVar8 + 1;
          if (*pbVar9 == *(byte *)(unaff_s1 + 0xc)) break;
          *pbVar9 = (byte)*(int *)(unaff_s1 + 0xc);
        }
        iVar2 = iVar2 + -1;
        *(int *)(unaff_s1 + 0xc) = *(int *)(unaff_s1 + 0xc) >> 8;
      } while (iVar2 != 0);
    }
    iVar2 = 4 - ((uint)pbVar9 & 3);
    *(uint *)(unaff_s1 + 0x10) = *(uint *)(unaff_s1 + 0x10) & 3;
    if (iVar2 != 4) {
      pbVar13 = pbVar9;
      iVar5 = iVar2;
      do {
        uVar3 = *(int *)(unaff_s1 + 0xc) << 8;
        *(uint *)(unaff_s1 + 0xc) = uVar3;
        *(uint *)(unaff_s1 + 0xc) = *pbVar13 | uVar3;
        iVar5 = iVar5 + -1;
        pbVar13 = pbVar13 + 1;
        *(int *)(unaff_s1 + 0x10) = *(int *)(unaff_s1 + 0x10) + 8;
      } while (iVar5 != 0);
      pbVar9 = pbVar9 + iVar2;
      iVar8 = iVar8 - iVar2;
    }
    if (*(short *)(param_1 + 0x19c) == 1) {
      local_14 = (uint *)iVar8;
      FUN_81e035c0(local_38[8],pbVar9,iVar8);
      FUN_820287d8(local_38[7],local_38[8] + (int)local_14,0x1000 - (int)local_14,auStack_70);
      **(undefined4 **)(param_1 + 0x18) = local_38[8];
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = 0x1000;
    }
    else {
      **(undefined4 **)(param_1 + 0x18) = pbVar9;
      *(int *)(*(int *)(param_1 + 0x18) + 4) = iVar8;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
      puVar11 = *(undefined4 **)(iVar8 + iVar2 + 0x48);
      *(undefined4 *)((int)local_6c + iVar2) = *(undefined4 *)*puVar11;
      *(undefined4 *)((int)local_6c + iVar2 + 0xc) = puVar11[2] << 7;
      iVar2 = iVar2 + 4;
    }
  }
  uVar3 = FUN_88037f88(0x256a);
  *(int *)(uVar3 | 0x20000000) = local_34;
  if (local_34 == 0) {
    uVar3 = FUN_88037f88(0x200);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(unaff_s1 + 0xc);
    uVar3 = FUN_88037f88(0x202);
    *(uint *)(uVar3 | 0x20000000) = **(uint **)(param_1 + 0x18) & 0xffffffc;
    uVar3 = FUN_88037f88(0x204);
    *(short *)(uVar3 | 0x20000000) = (short)*(undefined4 *)(unaff_s1 + 0x10);
    uVar3 = FUN_88037f88(0x206);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4);
    uVar3 = FUN_88037f88(0x21c);
    *(uint *)(uVar3 | 0x20000000) =
         (int)*(char *)(unaff_s1 + 8) << 0x10 | *(uint *)(unaff_s1 + 0x24);
    local_14 = (uint *)0x254;
    local_18 = (undefined4 *)unaff_s1;
    iVar2 = unaff_s1;
    do {
      local_1c = iVar2;
      uVar3 = FUN_88037f88(local_14);
      *(int *)(uVar3 | 0x20000000) =
           (int)*(char *)(local_1c + 0x99) << 0x10 | (int)*(char *)(local_1c + 0x98);
      iVar2 = local_1c + 2;
      local_14 = (uint *)((int)local_14 + 2);
    } while (local_14 != (uint *)0x25e);
    local_14 = (uint *)0x25e;
    do {
      uVar3 = FUN_88037f88(local_14);
      *(int *)(uVar3 | 0x20000000) =
           (int)*(char *)((int)local_18 + 0xa3) << 0x10 | (int)*(char *)((int)local_18 + 0xa2);
      local_18 = (undefined4 *)((int)local_18 + 2);
      local_14 = (uint *)((int)local_14 + 2);
    } while (local_14 != (uint *)0x268);
    local_18 = (undefined4 *)0x405a;
    local_14 = (uint *)0x0;
    do {
      uVar3 = FUN_88037f88(local_18);
      iVar2 = (int)local_14 * 4;
      local_14 = (uint *)((int)local_14 + 1);
      *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x28) + iVar2);
      local_18 = (undefined4 *)((int)local_18 + 2);
    } while (local_14 != (uint *)0x12);
    local_18 = (undefined4 *)0x407e;
    local_14 = (uint *)0x0;
    do {
      uVar3 = FUN_88037f88(local_18);
      iVar2 = (int)local_14 + 0x10;
      local_14 = (uint *)((int)local_14 + 1);
      *(undefined4 *)(uVar3 | 0x20000000) =
           *(undefined4 *)(*(int *)(unaff_s1 + 0x28) + iVar2 * 4 + 8);
      local_18 = (undefined4 *)((int)local_18 + 2);
    } while (local_14 != (uint *)0x11);
    local_14 = (uint *)0x0;
    local_18 = (undefined4 *)0x40a0;
    do {
      uVar3 = FUN_88037f88(local_18);
      iVar8 = *(int *)(unaff_s1 + 0x28);
      iVar2 = (int)local_14 + 0x25;
      iVar5 = (int)local_14 + 0x26;
      iVar6 = (int)local_14 + 0x24;
      iVar10 = (int)local_14 + 0x27;
      local_14 = (uint *)((int)local_14 + 4);
      *(uint *)(uVar3 | 0x20000000) =
           *(int *)(iVar8 + iVar2 * 4) << 8 | *(int *)(iVar8 + iVar5 * 4) << 0x10 |
           *(uint *)(iVar8 + iVar6 * 4) | *(int *)(iVar8 + iVar10 * 4) << 0x18;
      local_18 = (undefined4 *)((int)local_18 + 2);
    } while (local_18 != (undefined4 *)0x4120);
    local_18 = (undefined4 *)0x0;
    local_14 = (uint *)0x4120;
    do {
      uVar3 = FUN_88037f88(local_14);
      iVar2 = *(int *)(unaff_s1 + 0x28) + (int)local_18;
      local_18 = (undefined4 *)((int)local_18 + 4);
      *(uint *)(uVar3 | 0x20000000) =
           (uint)*(byte *)(iVar2 + 0x491) << 8 | (uint)*(byte *)(iVar2 + 0x492) << 0x10 |
           (uint)*(byte *)(iVar2 + 0x490) | (uint)*(byte *)(iVar2 + 0x493) << 0x18;
      local_14 = (uint *)((int)local_14 + 2);
    } while (local_14 != (uint *)0x41a0);
    if (*(int *)(param_1 + 0x24) == 3) {
      local_18 = (undefined4 *)0x41a0;
      local_14 = (uint *)0x0;
      do {
        uVar3 = FUN_88037f88(local_18);
        iVar2 = (int)local_14 * 4;
        local_14 = (uint *)((int)local_14 + 1);
        *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x2c) + iVar2);
        local_18 = (undefined4 *)((int)local_18 + 2);
      } while (local_14 != (uint *)0x12);
      local_18 = (undefined4 *)0x41c4;
      local_14 = (uint *)0x0;
      do {
        uVar3 = FUN_88037f88(local_18);
        iVar2 = (int)local_14 + 0x10;
        local_14 = (uint *)((int)local_14 + 1);
        *(undefined4 *)(uVar3 | 0x20000000) =
             *(undefined4 *)(*(int *)(unaff_s1 + 0x2c) + iVar2 * 4 + 8);
        local_18 = (undefined4 *)((int)local_18 + 2);
      } while (local_14 != (uint *)0x11);
      local_14 = (uint *)0x0;
      local_18 = (undefined4 *)0x41e6;
      do {
        uVar3 = FUN_88037f88(local_18);
        iVar8 = *(int *)(unaff_s1 + 0x2c);
        iVar2 = (int)local_14 + 0x25;
        iVar5 = (int)local_14 + 0x26;
        iVar6 = (int)local_14 + 0x24;
        iVar10 = (int)local_14 + 0x27;
        local_14 = (uint *)((int)local_14 + 4);
        *(uint *)(uVar3 | 0x20000000) =
             *(int *)(iVar8 + iVar2 * 4) << 8 | *(int *)(iVar8 + iVar5 * 4) << 0x10 |
             *(uint *)(iVar8 + iVar6 * 4) | *(int *)(iVar8 + iVar10 * 4) << 0x18;
        local_18 = (undefined4 *)((int)local_18 + 2);
      } while (local_18 != (undefined4 *)0x4266);
      local_18 = (undefined4 *)0x0;
      local_14 = (uint *)0x4266;
      do {
        uVar3 = FUN_88037f88(local_14);
        iVar2 = *(int *)(unaff_s1 + 0x2c) + (int)local_18;
        *(uint *)(uVar3 | 0x20000000) =
             (uint)*(byte *)(iVar2 + 0x491) << 8 | (uint)*(byte *)(iVar2 + 0x492) << 0x10 |
             (uint)*(byte *)(iVar2 + 0x490) | (uint)*(byte *)(iVar2 + 0x493) << 0x18;
        local_18 = (undefined4 *)((int)local_18 + 4);
        local_14 = (uint *)((int)local_14 + 2);
      } while (local_14 != (uint *)0x42e6);
    }
    local_18 = (undefined4 *)0x42e6;
    local_14 = (uint *)0x0;
    do {
      uVar3 = FUN_88037f88(local_18);
      iVar2 = (int)local_14 * 4;
      local_14 = (uint *)((int)local_14 + 1);
      *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x38) + iVar2);
      local_18 = (undefined4 *)((int)local_18 + 2);
    } while (local_14 != (uint *)0x12);
    local_18 = (undefined4 *)0x430a;
    local_14 = (uint *)0x0;
    do {
      uVar3 = FUN_88037f88(local_18);
      iVar2 = (int)local_14 + 0x10;
      local_14 = (uint *)((int)local_14 + 1);
      *(undefined4 *)(uVar3 | 0x20000000) =
           *(undefined4 *)(*(int *)(unaff_s1 + 0x38) + iVar2 * 4 + 8);
      local_18 = (undefined4 *)((int)local_18 + 2);
    } while (local_14 != (uint *)0x11);
    local_14 = (uint *)0x0;
    local_18 = (undefined4 *)0x432c;
    do {
      uVar3 = FUN_88037f88(local_18);
      iVar8 = *(int *)(unaff_s1 + 0x38);
      iVar2 = (int)local_14 + 0x25;
      iVar5 = (int)local_14 + 0x26;
      iVar6 = (int)local_14 + 0x24;
      iVar10 = (int)local_14 + 0x27;
      local_14 = (uint *)((int)local_14 + 4);
      *(uint *)(uVar3 | 0x20000000) =
           *(int *)(iVar8 + iVar2 * 4) << 8 | *(int *)(iVar8 + iVar5 * 4) << 0x10 |
           *(uint *)(iVar8 + iVar6 * 4) | *(int *)(iVar8 + iVar10 * 4) << 0x18;
      local_18 = (undefined4 *)((int)local_18 + 2);
    } while (local_18 != (undefined4 *)0x43ac);
    iVar2 = 0;
    local_14 = (uint *)0x43ac;
    do {
      local_18 = (undefined4 *)iVar2;
      uVar3 = FUN_88037f88(local_14);
      iVar8 = *(int *)(unaff_s1 + 0x38) + (int)local_18;
      iVar2 = (int)local_18 + 4;
      *(uint *)(uVar3 | 0x20000000) =
           (uint)*(byte *)(iVar8 + 0x491) << 8 | (uint)*(byte *)(iVar8 + 0x492) << 0x10 |
           (uint)*(byte *)(iVar8 + 0x490) | (uint)*(byte *)(iVar8 + 0x493) << 0x18;
      local_14 = (uint *)((int)local_14 + 2);
    } while (local_14 != (uint *)0x442c);
    if (*(int *)(param_1 + 0x24) == 3) {
      local_18 = (undefined4 *)0x442c;
      local_14 = (uint *)0x0;
      do {
        uVar3 = FUN_88037f88(local_18);
        iVar2 = (int)local_14 * 4;
        local_14 = (uint *)((int)local_14 + 1);
        *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(unaff_s1 + 0x3c) + iVar2);
        local_18 = (undefined4 *)((int)local_18 + 2);
      } while (local_14 != (uint *)0x12);
      local_18 = (undefined4 *)0x4450;
      local_14 = (uint *)0x0;
      do {
        uVar3 = FUN_88037f88(local_18);
        iVar2 = (int)local_14 + 0x10;
        local_14 = (uint *)((int)local_14 + 1);
        *(undefined4 *)(uVar3 | 0x20000000) =
             *(undefined4 *)(*(int *)(unaff_s1 + 0x3c) + iVar2 * 4 + 8);
        local_18 = (undefined4 *)((int)local_18 + 2);
      } while (local_14 != (uint *)0x11);
      local_14 = (uint *)0x0;
      local_18 = (undefined4 *)0x4472;
      do {
        uVar3 = FUN_88037f88(local_18);
        iVar8 = *(int *)(unaff_s1 + 0x3c);
        iVar2 = (int)local_14 + 0x25;
        iVar5 = (int)local_14 + 0x26;
        iVar6 = (int)local_14 + 0x24;
        iVar10 = (int)local_14 + 0x27;
        local_14 = (uint *)((int)local_14 + 4);
        *(uint *)(uVar3 | 0x20000000) =
             *(int *)(iVar8 + iVar2 * 4) << 8 | *(int *)(iVar8 + iVar5 * 4) << 0x10 |
             *(uint *)(iVar8 + iVar6 * 4) | *(int *)(iVar8 + iVar10 * 4) << 0x18;
        local_18 = (undefined4 *)((int)local_18 + 2);
      } while (local_18 != (undefined4 *)0x44f2);
      iVar2 = 0;
      local_14 = (uint *)0x44f2;
      do {
        local_18 = (undefined4 *)iVar2;
        uVar3 = FUN_88037f88(local_14);
        iVar2 = *(int *)(unaff_s1 + 0x3c) + (int)local_18;
        *(uint *)(uVar3 | 0x20000000) =
             (uint)*(byte *)(iVar2 + 0x491) << 8 | (uint)*(byte *)(iVar2 + 0x492) << 0x10 |
             (uint)*(byte *)(iVar2 + 0x490) | (uint)*(byte *)(iVar2 + 0x493) << 0x18;
        iVar2 = (int)local_18 + 4;
        local_14 = (uint *)((int)local_14 + 2);
      } while (local_14 != (uint *)0x4572);
    }
    local_14 = (uint *)0x0;
    iVar2 = 0x4572;
    do {
      uVar3 = FUN_88037f88(iVar2);
      iVar8 = *(int *)(param_1 + 0xbc) + (int)local_14;
      iVar2 = iVar2 + 2;
      *(uint *)(uVar3 | 0x20000000) =
           (uint)*(byte *)(iVar8 + 0x12) << 8 | (uint)*(byte *)(iVar8 + 0x13) << 0x10 |
           (uint)*(byte *)(iVar8 + 0x11) | (uint)*(byte *)(iVar8 + 0x14) << 0x18;
      local_14 = (uint *)((int)local_14 + 4);
    } while (iVar2 != 0x45f2);
    if (*(int *)(param_1 + 0x24) == 3) {
      local_14 = (uint *)0x0;
      iVar2 = 0x45f2;
      do {
        uVar3 = FUN_88037f88(iVar2);
        iVar8 = *(int *)(param_1 + 0xc0) + (int)local_14;
        iVar2 = iVar2 + 2;
        *(uint *)(uVar3 | 0x20000000) =
             (uint)*(byte *)(iVar8 + 0x12) << 8 | (uint)*(byte *)(iVar8 + 0x13) << 0x10 |
             (uint)*(byte *)(iVar8 + 0x11) | (uint)*(byte *)(iVar8 + 0x14) << 0x18;
        local_14 = (uint *)((int)local_14 + 4);
      } while (iVar2 != 0x4672);
    }
    iVar2 = 0;
    iVar8 = 0x4672;
    do {
      local_14 = (uint *)iVar2;
      uVar3 = FUN_88037f88(iVar8);
      iVar2 = *(int *)(param_1 + 0xcc) + (int)local_14;
      iVar8 = iVar8 + 2;
      *(uint *)(uVar3 | 0x20000000) =
           (uint)*(byte *)(iVar2 + 0x12) << 8 | (uint)*(byte *)(iVar2 + 0x13) << 0x10 |
           (uint)*(byte *)(iVar2 + 0x11) | (uint)*(byte *)(iVar2 + 0x14) << 0x18;
      iVar2 = (int)local_14 + 4;
    } while (iVar8 != 0x46f2);
    if (*(int *)(param_1 + 0x24) == 3) {
      iVar2 = 0;
      iVar8 = 0x46f2;
      do {
        local_14 = (uint *)iVar2;
        uVar3 = FUN_88037f88(iVar8);
        iVar2 = *(int *)(param_1 + 0xd0) + (int)local_14;
        iVar8 = iVar8 + 2;
        *(uint *)(uVar3 | 0x20000000) =
             (uint)*(byte *)(iVar2 + 0x12) << 8 | (uint)*(byte *)(iVar2 + 0x13) << 0x10 |
             (uint)*(byte *)(iVar2 + 0x11) | (uint)*(byte *)(iVar2 + 0x14) << 0x18;
        iVar2 = (int)local_14 + 4;
      } while (iVar8 != 0x4772);
    }
  }
  else {
    uVar3 = FUN_88037f88(0x2572);
    *(uint *)(uVar3 | 0x20000000) = local_6c[0] & 0xffffffc;
    uVar3 = FUN_88037f88(0x2574);
    *(uint *)(uVar3 | 0x20000000) = local_6c[1] & 0xffffffc;
    uVar3 = FUN_88037f88(0x2576);
    *(uint *)(uVar3 | 0x20000000) = local_6c[2] & 0xffffffc;
    uVar3 = FUN_88037f88(0x2578);
    *(uint *)(uVar3 | 0x20000000) = local_6c[3];
    uVar3 = FUN_88037f88(0x257a);
    *(uint *)(uVar3 | 0x20000000) = local_6c[4];
    uVar3 = FUN_88037f88(0x257c);
    *(uint *)(uVar3 | 0x20000000) = local_6c[5];
    uVar3 = FUN_88037f88(0x206);
    *(undefined4 *)(uVar3 | 0x20000000) = 0x7fffffff;
  }
  uVar3 = FUN_88037f88(0x208);
  *(uint *)(uVar3 | 0x20000000) = *(uint *)(param_1 + 0x1a8) & 0xffffffc;
  local_14 = (uint *)0xffffffc;
  uVar3 = FUN_88037f88(0x20a);
  *(uint *)(uVar3 | 0x20000000) = *(uint *)(param_1 + 0x1ac) & (uint)local_14;
  uVar3 = FUN_88037f88(0x20c);
  *(uint *)(uVar3 | 0x20000000) = *(uint *)(param_1 + 0x1b0) & (uint)local_14;
  uVar3 = FUN_88037f88(0x20e);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x20) << 0x10 | *(uint *)(param_1 + 0x1c);
  uVar3 = FUN_88037f88(0x210);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x1a4) << 0x10 | *(uint *)(param_1 + 0x1a0);
  uVar3 = FUN_88037f88(0x212);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x58) << 0x10 | *(uint *)(param_1 + 0x54);
  uVar3 = FUN_88037f88(0x214);
  *(undefined4 *)(uVar3 | 0x20000000) = 0x10000;
  uVar3 = FUN_88037f88(0x216);
  *(int *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x154) << 0x10;
  uVar3 = FUN_88037f88(0x218);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x15c) << 0x10 | *(uint *)(param_1 + 0x138);
  uVar3 = FUN_88037f88(0x21a);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x118) << 0x10 | *(uint *)(param_1 + 0x140);
  uVar3 = FUN_88037f88(0x21e);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x9c) << 0x10 | *(uint *)(param_1 + 0x98);
  uVar3 = FUN_88037f88(0x220);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0xa4) << 0x10 | *(uint *)(param_1 + 0xa0);
  uVar3 = FUN_88037f88(0x272);
  *(short *)(uVar3 | 0x20000000) = (short)*(undefined4 *)(param_1 + 0x78);
  uVar3 = FUN_88037f88(0x256c);
  *(short *)(uVar3 | 0x20000000) = (short)*(undefined4 *)(param_1 + 0x80);
  uVar3 = FUN_88037f88(0x2518);
  *(undefined2 *)(uVar3 | 0x20000000) = *(undefined2 *)(param_1 + 0x19c);
  uVar3 = FUN_88037f88(0x2566);
  *(int *)(uVar3 | 0x20000000) = (int)_DAT_82459a8c << 0x10 | (int)_DAT_82459a8a;
  uVar3 = FUN_88037f88(0x2568);
  *(undefined2 *)(uVar3 | 0x20000000) = _DAT_82459a8e;
  uVar3 = FUN_88037f88(0x251c);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x88) << 0x10 | *(uint *)(param_1 + 0x84);
  uVar3 = FUN_88037f88(0x2520);
  *(int *)(uVar3 | 0x20000000) =
       ((*(int *)(param_1 + 0x90) + 1) - *(int *)(param_1 + 0x88)) * 0x10000 |
       (*(int *)(param_1 + 0x8c) + 1) - *(int *)(param_1 + 0x84);
  uVar3 = FUN_88037f88(0x251e);
  *(uint *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x90) << 0x10 | *(uint *)(param_1 + 0x8c);
  uVar3 = FUN_88037f88(0x2524);
  *(short *)(uVar3 | 0x20000000) = (short)*(undefined4 *)(param_1 + 0x134);
  uVar3 = FUN_88037f88(0x252c);
  *(short *)(uVar3 | 0x20000000) = (short)*(undefined4 *)(param_1 + 0x24);
  local_38 = (undefined4 *)(*(uint *)(param_1 + 0x24) ^ 1);
  if (local_38 == (undefined4 *)0x0) {
    uVar3 = FUN_88037f88(0x222);
    *(int *)(uVar3 | 0x20000000) = (int)*(char *)(*(int *)(param_1 + 0xe0) + 0x30);
    uVar3 = FUN_88037f88(0x224);
    *(int *)(uVar3 | 0x20000000) = *(int *)(*(int *)(param_1 + 0xe0) + 0x3c) << 0x10;
    uVar3 = FUN_88037f88(0x226);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x228);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x24);
    uVar3 = FUN_88037f88(0x22a);
    *(int *)(uVar3 | 0x20000000) = *(int *)(*(int *)(param_1 + 0xe0) + 0x34) << 0x10;
    uVar3 = FUN_88037f88(0x22c);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x22e);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x38);
    uVar3 = FUN_88037f88(0x230);
    *(int *)(uVar3 | 0x20000000) = *(int *)(*(int *)(param_1 + 0xe0) + 0x44) << 0x10;
    uVar3 = FUN_88037f88(0x232);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x234);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x48);
    uVar3 = FUN_88037f88(0x236);
    *(int *)(uVar3 | 0x20000000) = *(int *)(*(int *)(param_1 + 0xe0) + 0x40) << 0x10;
    uVar3 = FUN_88037f88(0x238);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x23a);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x1c);
    uVar3 = FUN_88037f88(0x23c);
    *(int *)(uVar3 | 0x20000000) = *(int *)(*(int *)(param_1 + 0xe0) + 0xc) << 0x10;
    uVar3 = FUN_88037f88(0x23e);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x240);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 8);
    uVar3 = FUN_88037f88(0x242);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x244);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x14);
    uVar3 = FUN_88037f88(0x246);
    *(int *)(uVar3 | 0x20000000) = *(int *)(*(int *)(param_1 + 0xe0) + 0x18) << 0x10;
    uVar3 = FUN_88037f88(0x248);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
    uVar3 = FUN_88037f88(0x256e);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x20);
    uVar3 = FUN_88037f88(0x2570);
    *(undefined4 **)(uVar3 | 0x20000000) = local_38;
  }
  else {
    uVar3 = FUN_88037f88(0x222);
    *(int *)(uVar3 | 0x20000000) =
         (int)*(char *)(*(int *)(param_1 + 0xe0) + 0x84) << 0x10 |
         (int)*(char *)(*(int *)(param_1 + 0xe0) + 0x30);
    uVar3 = FUN_88037f88(0x224);
    *(int *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x3c) << 0x10 |
         (int)*(char *)(*(int *)(param_1 + 0xe0) + 0xd8);
    uVar3 = FUN_88037f88(0x226);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xe4) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x90);
    uVar3 = FUN_88037f88(0x228);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x78) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x24);
    uVar3 = FUN_88037f88(0x22a);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x34) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0xcc);
    uVar3 = FUN_88037f88(0x22c);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xdc) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x88);
    uVar3 = FUN_88037f88(0x22e);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x8c) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x38);
    uVar3 = FUN_88037f88(0x230);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x44) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0xe0);
    uVar3 = FUN_88037f88(0x232);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xec) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x98);
    uVar3 = FUN_88037f88(0x234);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x9c) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x48);
    uVar3 = FUN_88037f88(0x236);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x40) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0xf0);
    uVar3 = FUN_88037f88(0x238);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xe8) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x94);
    uVar3 = FUN_88037f88(0x23a);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x70) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x1c);
    uVar3 = FUN_88037f88(0x23c);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xc) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0xc4);
    uVar3 = FUN_88037f88(0x23e);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xb4) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x60);
    uVar3 = FUN_88037f88(0x240);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x5c) << 0x10 | *(uint *)(*(int *)(param_1 + 0xe0) + 8)
    ;
    uVar3 = FUN_88037f88(0x242);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0xb0);
    uVar3 = FUN_88037f88(0x244);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x68) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x14);
    uVar3 = FUN_88037f88(0x246);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x18) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0xbc);
    uVar3 = FUN_88037f88(0x248);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0xc0) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x6c);
    uVar3 = FUN_88037f88(0x256e);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)(*(int *)(param_1 + 0xe0) + 0x74) << 0x10 |
         *(uint *)(*(int *)(param_1 + 0xe0) + 0x20);
    uVar3 = FUN_88037f88(0x2570);
    *(undefined4 *)(uVar3 | 0x20000000) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + 200);
  }
  iVar8 = 0x24a;
  iVar2 = param_1;
  do {
    local_18 = (undefined4 *)iVar2;
    local_14 = (uint *)iVar8;
    uVar3 = FUN_88037f88(iVar8);
    *(uint *)(uVar3 | 0x20000000) =
         *(int *)((int)local_18 + 0x164) << 0x10 | *(uint *)((int)local_18 + 0x160);
    iVar2 = (int)local_18 + 8;
    iVar8 = (int)local_14 + 2;
  } while (iVar8 != 0x254);
  uVar3 = FUN_88037f88(0x268);
  *(int *)(uVar3 | 0x20000000) = (int)_DAT_82459a82 << 0x10 | (int)_DAT_82459a80;
  uVar3 = FUN_88037f88(0x26a);
  *(int *)(uVar3 | 0x20000000) = (int)_DAT_82459a86 << 0x10 | (int)_DAT_82459a84;
  uVar3 = FUN_88037f88(0x26c);
  local_14 = &DAT_820a9464;
  *(undefined2 *)(uVar3 | 0x20000000) = _DAT_82459a88;
  iVar2 = 0x4772;
  do {
    uVar3 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar3 | 0x20000000) = local_14[1] << 0x10 | *local_14;
    local_14 = local_14 + 2;
  } while (iVar2 != 0x47b2);
  local_14 = *(uint **)(*(int *)(param_1 + 0xe0) + 0x50);
  iVar2 = 0x47b2;
  do {
    uVar3 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar3 | 0x20000000) = local_14[1] << 0x10 | *local_14;
    local_14 = local_14 + 2;
  } while (iVar2 != 0x47f2);
  if (*(int *)(param_1 + 0x24) == 3) {
    local_14 = *(uint **)(*(int *)(param_1 + 0xe0) + 0xa4);
    iVar2 = 0x47f2;
    do {
      uVar3 = FUN_88037f88(iVar2);
      iVar2 = iVar2 + 2;
      *(uint *)(uVar3 | 0x20000000) = local_14[1] << 0x10 | *local_14;
      local_14 = local_14 + 2;
    } while (iVar2 != 0x4832);
  }
  local_14 = (uint *)&DAT_820a2fb8;
  iVar2 = 0x2312;
  do {
    uVar3 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar3 | 0x20000000) = *(int *)((int)local_14 + 4) << 0x10 | (uint)(ushort)*local_14;
    local_14 = (uint *)((int)local_14 + 8);
  } while (iVar2 != 0x2412);
  local_14 = (uint *)&DAT_820a33b8;
  iVar2 = 0x2412;
  do {
    uVar3 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar3 | 0x20000000) = *(int *)((int)local_14 + 4) << 0x10 | (uint)(ushort)*local_14;
    local_14 = (uint *)((int)local_14 + 8);
  } while (iVar2 != 0x2512);
  local_14 = &DAT_820a37b8;
  iVar2 = 0x4842;
  do {
    uVar3 = FUN_88037f88(iVar2);
    iVar2 = iVar2 + 2;
    *(uint *)(uVar3 | 0x20000000) = *local_14;
    local_14 = local_14 + 1;
  } while (iVar2 != 0x4a42);
  puVar11 = &DAT_820a3bb8;
  uVar3 = 0x4a42;
  do {
    local_18 = puVar11;
    local_14 = (uint *)uVar3;
    uVar3 = FUN_88037f88(uVar3);
    *(undefined4 *)(uVar3 | 0x20000000) = *local_18;
    uVar3 = (int)local_14 + 2;
    puVar11 = local_18 + 1;
  } while ((uVar3 ^ 0x4c42) != 0);
  local_1c = uVar3 ^ 0x4c42;
  uVar3 = FUN_88037f88(0x253c);
  *(int *)(uVar3 | 0x20000000) = *(int *)(param_1 + 0x58) << 0x10;
  uVar3 = FUN_88037f88(0x2540);
  *(uint *)(uVar3 | 0x20000000) = *(uint *)(param_1 + 0x130) << 0x10 | *(uint *)(param_1 + 0x130);
  uVar3 = FUN_88037f88(0x253a);
  *(short *)(uVar3 | 0x20000000) = (short)local_1c;
  local_38 = *(undefined4 **)(param_1 + 0x1b8);
  local_14 = (uint *)0x2;
  uVar3 = (int)*(short *)(param_1 + 0x19c) ^ 2;
  local_18 = (undefined4 *)(((int)(-uVar3 | uVar3) >> 0x1f) + 2);
  uVar3 = FUN_88037f88(0x2528);
  *(int *)(uVar3 | 0x20000000) = (int)local_18 << 0x10;
  uVar3 = FUN_88037f88(0x2526);
  *(int *)(uVar3 | 0x20000000) =
       *(int *)(param_1 + 0x2c) << 0x10 | (int)*(char *)((int)local_38 + 0x30);
  uVar3 = FUN_88037f88(0x2536);
  *(short *)((uVar3 | 0x20000000) + 2) = (short)*(undefined4 *)((int)local_38 + 0x34);
  uVar3 = FUN_88037f88(0x2556);
  *(undefined4 *)(uVar3 | 0x20000000) = 1;
  uVar3 = FUN_88037f88(0x2558);
  *(uint **)(uVar3 | 0x20000000) = local_14;
  uVar3 = FUN_88037f88(0x255a);
  *(undefined4 *)(uVar3 | 0x20000000) = 4;
  uVar3 = FUN_88037f88(0x255c);
  *(undefined4 *)(uVar3 | 0x20000000) = 8;
  uVar3 = FUN_88037f88(0x255e);
  *(undefined4 *)(uVar3 | 0x20000000) = 0x10;
  uVar3 = FUN_88037f88(0x2560);
  *(undefined4 *)(uVar3 | 0x20000000) = 0x80;
  uVar3 = FUN_88037f88(0x2562);
  *(undefined4 *)(uVar3 | 0x20000000) = 0x100;
  uVar3 = FUN_88037f88(0x2564);
  *(undefined4 *)(uVar3 | 0x20000000) = 0x10000;
  local_34 = *(int *)(param_1 + 0x88);
  iVar2 = 0;
  local_38 = *(undefined4 **)(param_1 + 0x54);
  uVar3 = *(uint *)(param_1 + 0x1a0);
  if (1 < uVar3) {
    iVar2 = FUN_820a93f8(((int)local_38 - 1U) * *(int *)(param_1 + 0x90),uVar3 - 1);
  }
  local_14 = (uint *)(iVar2 + 1);
  uVar4 = FUN_88037f88(0x252a);
  uVar14 = local_34 * (int)local_38;
  if (uVar3 == 0) {
    trap(7);
  }
  else {
    uVar14 = uVar14 / uVar3;
  }
  *(int *)(uVar4 | 0x20000000) = ((int)local_14 >> 1) << 0x10 | (int)uVar14 >> 1;
  if (_DAT_82459a80 == 1) {
    local_38 = (undefined4 *)(*(uint *)(param_1 + 0x54) & 0xfffffffe);
    local_2c = *(uint *)(param_1 + 0x58);
    local_30 = *(uint *)(param_1 + 0x1a4);
    uVar3 = *(uint *)(param_1 + 0x1a0) & 0xfffffffe;
    local_34 = 1;
    if (*(int *)(param_1 + 0x2c) != 1) {
      local_34 = 3;
    }
    local_24 = *(int *)(param_1 + 0x84);
    local_28 = *(int *)(param_1 + 0x88);
    iVar2 = 0;
    if (1 < uVar3) {
      iVar2 = FUN_820a93f8(((int)local_38 - 1U) * *(int *)(param_1 + 0x90),uVar3 - 1);
    }
    local_14 = (uint *)iVar2;
    uVar4 = FUN_88037f88(0x2542);
    uVar14 = local_24 * local_2c;
    if (local_30 == 0) {
      trap(7);
    }
    else {
      uVar14 = uVar14 / local_30;
    }
    uVar15 = local_28 * (int)local_38;
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      uVar15 = uVar15 / uVar3;
    }
    *(uint *)(uVar4 | 0x20000000) = uVar14 << 0x10 | uVar15;
    uVar14 = FUN_88037f88(0x2544);
    *(uint **)(uVar14 | 0x20000000) = local_14;
    uVar14 = FUN_88037f88(0x2546);
    if (local_38 == (undefined4 *)0x0) {
      trap(7);
      uVar4 = local_34 * uVar3;
    }
    else {
      uVar4 = (uVar3 << 0xe) / (uint)local_38;
    }
    uVar4 = uVar4 * local_30;
    if (local_2c == 0) {
      trap(7);
    }
    else {
      uVar4 = uVar4 / local_2c;
    }
    *(uint *)(uVar14 | 0x20000000) = local_34 * uVar3 * 0x10000 | uVar4;
    uVar14 = FUN_88037f88(0x2548);
    *(undefined4 *)(uVar14 | 0x20000000) = 0;
    uVar14 = FUN_88037f88(0x2552);
    *(int *)(uVar14 | 0x20000000) = local_34 << 0x10;
    uVar14 = FUN_88037f88(0x2554);
    *(uint *)(uVar14 | 0x20000000) = uVar3 << 0x10 | (uint)local_38;
    iVar2 = 0x5648;
    do {
      uVar3 = FUN_88037f88(iVar2);
      iVar2 = iVar2 + 2;
      *(undefined4 *)(uVar3 | 0x20000000) = 0;
    } while (iVar2 != 0x6548);
  }
  local_6c[6] = 0;
  local_6c[7] = 0;
  local_6c[8] = 0;
  local_6c[9] = 0;
  local_6c[10] = 0;
  local_6c[0xb] = 0;
  iVar2 = *(int *)(param_1 + 0xe0);
  iVar5 = *(int *)(param_1 + 0x24);
  puVar12 = local_6c + 6;
  puVar7 = local_6c + 9;
  for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + 1) {
    lVar1 = (longlong)*(int *)(iVar2 + 0x24) * (longlong)*(int *)(iVar2 + 0xc);
    uVar3 = (uint)lVar1;
    iVar6 = *(int *)(param_1 + 0x134);
    if (iVar6 == 0) {
      trap(7);
      uVar14 = uVar3;
    }
    else {
      lVar1 = CONCAT44((int)uVar3 % iVar6,(int)uVar3 / iVar6);
      uVar14 = (int)uVar3 / iVar6;
    }
    *puVar12 = uVar14;
    uVar14 = (uint)lVar1;
    uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      uVar14 = *(uint *)(iVar2 + 0x2c) / uVar3;
      uVar4 = *(uint *)(iVar2 + 0x2c) % uVar3;
    }
    *puVar7 = uVar4;
    if (uVar4 == 0) {
      *puVar7 = uVar3;
    }
    if (iVar8 == 0) {
      if (local_6c[6] == 0) {
        trap(7);
      }
      else {
        uVar14 = (int)(local_6c[9] + -1) / (int)local_6c[6];
      }
      local_20 = uVar14 + 1;
    }
    iVar2 = iVar2 + 0x54;
    puVar12 = puVar12 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = FUN_88037f88(0x4832);
  *(uint *)(uVar3 | 0x20000000) = local_6c[7] << 0x10 | local_6c[6];
  uVar3 = FUN_88037f88(0x4834);
  *(uint *)(uVar3 | 0x20000000) = local_6c[9] << 0x10 | local_6c[8];
  uVar3 = FUN_88037f88(0x4836);
  *(uint *)(uVar3 | 0x20000000) = local_6c[0xb] << 0x10 | local_6c[10];
  uVar3 = FUN_88037f88(0x4838);
  *(undefined2 *)(uVar3 | 0x20000000) = (undefined2)local_20;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076ce8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88076ce8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076cec (size 6 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88076cec(void)

{
  return _DAT_82459ac4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076cf8 (size 8 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88076cf8(undefined4 param_1)

{
  _DAT_82459ac4 = param_1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076d08 (size 18 bytes)
 * Callees : FUN_88076cf8@0x88076cf8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88076d08(void)

{
  FUN_88076cf8(_DAT_82459ac8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076d24 (size 26 bytes)
 * Callees : FUN_820bd560@0x820bd560, FUN_880619c0@0x880619c0
 * -------------------------------------------------------------------------- */
void FUN_88076d24(void)

{
  undefined1 *in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v1 != 0) {
    *in_v0 = 0;
    FUN_880619c0();
    FUN_820bd560();
  }
                    /* WARNING: Could not recover jumptable at 0x88076d3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076d48 (size 26 bytes)
 * Callees : FUN_820bd2b8@0x820bd2b8, FUN_88061980@0x88061980
 * -------------------------------------------------------------------------- */
void FUN_88076d48(void)

{
  undefined1 *in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v1 == 0) {
    *in_v0 = 1;
    FUN_820bd2b8();
    FUN_88061980();
  }
                    /* WARNING: Could not recover jumptable at 0x88076d5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076d68 (size 34 bytes)
 * Callees : FUN_88061d38@0x88061d38
 * -------------------------------------------------------------------------- */
void FUN_88076d68(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  FUN_88061d38(param_1,param_2,param_3,param_4,param_5);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076d8c (size 46 bytes)
 * Callees : FUN_88045530@0x88045530
 * -------------------------------------------------------------------------- */
void FUN_88076d8c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [5];
  
  local_20[0] = 1;
  local_20[1] = 2;
  local_20[2] = 0;
  puVar2 = local_20;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    FUN_88045530(uVar1);
  } while (puVar2 != local_20 + 3);
                    /* WARNING: Could not recover jumptable at 0x88076db6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076dbc (size 526 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_820c14fc@0x820c14fc, FUN_820c18a8@0x820c18a8, FUN_88045530@0x88045530, FUN_88045564@0x88045564, FUN_88061980@0x88061980, FUN_880619c0@0x880619c0, hal_GoudaIsActive@0x880452e8
 * -------------------------------------------------------------------------- */
void FUN_88076dbc(int param_1)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60 [8];
  int local_40 [2];
  short local_38;
  short local_36;
  short local_34;
  ushort local_32;
  ushort local_30;
  char local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined4 local_28;
  uint local_20;
  int local_18;
  
  local_20 = *(uint *)(param_1 + 0x18);
  local_60[0] = 0x80000000;
  local_60[1] = 0x40000000;
  local_60[2] = 0x20000000;
  local_60[3] = 0x10000000;
  local_60[4] = 0;
  local_60[5] = 1;
  local_60[6] = 2;
  while (iVar5 = hal_GoudaIsActive(), iVar5 != 0) {
    FUN_8200ccd0(4);
  }
  puVar9 = local_60 + 4;
  FUN_88061980();
  do {
    uVar7 = *puVar9;
    puVar9 = puVar9 + 1;
    FUN_88045530(uVar7);
  } while (puVar9 != local_60 + 7);
  puVar10 = (undefined4 *)&DAT_824591a4;
  local_18 = 0;
  do {
    if ((*(uint *)((int)local_60 + local_18) & local_20) != 0) {
      cVar1 = *(char *)(puVar10 + -3);
      local_40[0] = puVar10[1];
      iVar5 = 4;
      if (cVar1 != '\x03') {
        iVar5 = 2;
      }
      sVar3 = (short)(*(ushort *)(puVar10 + -2) - 0x200);
      iVar8 = (int)((*(ushort *)(puVar10 + -2) - 0x200) * 0x10000) >> 0x10;
      iVar6 = *(ushort *)((int)puVar10 + -6) - 0x200;
      sVar4 = (short)iVar6;
      iVar6 = iVar6 * 0x10000 >> 0x10;
      if (iVar8 < 0) {
        local_36 = 0;
        local_40[0] = local_40[0] - iVar5 * iVar8;
      }
      else {
        local_36 = sVar3;
      }
      if (iVar6 < 0) {
        local_34 = 0;
        local_40[0] = local_40[0] - iVar5 * iVar6 * (uint)*(ushort *)((int)puVar10 + -2);
      }
      else {
        local_34 = sVar4;
      }
      uVar2 = *(ushort *)((int)puVar10 + -2);
      if (iVar8 < 0) {
        iVar8 = (uVar2 - 1) + iVar8;
        local_32 = -(ushort)(-1 < iVar8) & (ushort)iVar8;
      }
      else {
        local_32 = 0x7f;
        if (iVar8 + (uint)uVar2 < 0x81) {
          local_32 = sVar3 + (uVar2 - 1);
        }
      }
      if (iVar6 < 0) {
        iVar6 = (*(ushort *)(puVar10 + -1) - 1) + iVar6;
        local_30 = -(ushort)(-1 < iVar6) & (ushort)iVar6;
      }
      else {
        iVar5 = *(ushort *)(puVar10 + -1) - 1;
        local_30 = 0x9f;
        if ((uint)(iVar5 + iVar6) < 0xa1) {
          local_30 = sVar4 + (short)iVar5;
        }
      }
      if ((cVar1 == '\x01') || (cVar1 != '\x03')) {
        local_40[1] = 0;
        local_38 = *(short *)((int)puVar10 + -2);
      }
      else {
        local_40[1] = 1;
        local_38 = *(short *)((int)puVar10 + -2) << 1;
      }
      if (puVar10[-4] == 1) {
        local_2e = *(char *)((int)puVar10 + -10) << 3;
      }
      else {
        local_2e = -1;
      }
      local_2d = (char)puVar10[-6];
      if (cVar1 == '\x03') {
        FUN_820c18a8(&local_70,&local_6c,&local_68,&local_64);
        local_2c = FUN_820c14fc(local_70,local_6c,local_68,local_64);
      }
      else {
        local_2c = (short)*puVar10;
      }
      local_28 = 0;
      FUN_88045564(*(undefined4 *)((int)local_60 + local_18 + 0x10),local_40);
    }
    puVar10 = puVar10 + 9;
    local_18 = local_18 + 4;
  } while (local_18 != 0xc);
  FUN_880619c0();
                    /* WARNING: Could not recover jumptable at 0x88076fc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88076fe0 (size 324 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_820c14fc@0x820c14fc, FUN_820c18a8@0x820c18a8, FUN_8804532c@0x8804532c, FUN_880453b4@0x880453b4, FUN_88061980@0x88061980, FUN_880619c0@0x880619c0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88076fe0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50 [4];
  short local_40;
  ushort local_3e;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined2 local_30;
  undefined4 local_28;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  
  if (DAT_82459a94 != '\0') {
    if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
      FUN_88061980();
      iVar1 = 4;
      if (DAT_82459204 != '\x03') {
        iVar1 = 2;
      }
      sVar4 = (short)(_DAT_82459208 - 0x200);
      iVar3 = (int)((_DAT_82459208 - 0x200) * 0x10000) >> 0x10;
      sVar5 = (short)(_DAT_8245920a - 0x200);
      iVar2 = (int)((_DAT_8245920a - 0x200) * 0x10000) >> 0x10;
      local_14 = _DAT_82459214;
      if (iVar3 < 0) {
        local_14 = _DAT_82459214 - iVar1 * iVar3;
        sVar4 = 0;
      }
      if (iVar2 < 0) {
        sVar5 = 0;
        local_14 = local_14 - iVar1 * iVar2 * (uint)_DAT_8245920e;
      }
      local_20 = 0xff;
      if (_DAT_82459200 == 1) {
        local_20 = (DAT_82459206 & 0x1f) << 3;
      }
      local_1c = _DAT_824591f8;
      if (DAT_82459204 == '\x03') {
        FUN_820c18a8(&local_60,&local_5c,&local_58,&local_54);
        FUN_820c14fc(local_60,local_5c,local_58,local_54);
      }
      local_18 = local_50;
      FUN_81e038f0(local_18,0,0x30);
      local_32 = (undefined1)local_20;
      local_50[0] = local_14;
      local_30 = (undefined2)_DAT_82459210;
      local_31 = (undefined1)local_1c;
      local_28 = 1;
      local_3e = _DAT_8245920e;
      local_40 = _DAT_8245920c;
      local_36 = sVar4 + (_DAT_8245920e - 1);
      local_34 = sVar5 + _DAT_8245920c + -1;
      local_3a = sVar4;
      local_38 = sVar5;
      FUN_8804532c();
      FUN_880453b4(local_18);
      FUN_880619c0();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88077120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077134 (size 70 bytes)
 * Callees : FUN_88076d08@0x88076d08, FUN_88076d8c@0x88076d8c, FUN_88076dbc@0x88076dbc, FUN_88076fe0@0x88076fe0, FUN_88080ce0@0x88080ce0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077134(int param_1)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    _DAT_82459ac4 = _DAT_824591a8;
    FUN_88076d8c();
  }
  else {
    FUN_88076dbc();
    FUN_88076fe0(param_1);
  }
  if (*(char *)(param_1 + 1) == '\x01') {
    FUN_88080ce0(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                 *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
  }
  FUN_88076d08();
                    /* WARNING: Could not recover jumptable at 0x88077176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077188 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077188(char param_1,undefined1 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061c2c(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807719c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807718c (size 20 bytes)
 * Callees : FUN_88061c2c@0x88061c2c
 * -------------------------------------------------------------------------- */
void FUN_8807718c(undefined4 param_1,undefined1 *param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c2c(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807719c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771a0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880771a0(char param_1,undefined1 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061c28(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771a4 (size 20 bytes)
 * Callees : FUN_88061c28@0x88061c28
 * -------------------------------------------------------------------------- */
void FUN_880771a4(undefined4 param_1,undefined1 *param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c28(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771b8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880771b8(char param_1,undefined1 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061c30(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771bc (size 20 bytes)
 * Callees : FUN_88061c30@0x88061c30
 * -------------------------------------------------------------------------- */
void FUN_880771bc(undefined4 param_1,undefined1 *param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c30(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771d0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880771d0(char param_1,undefined1 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061c24(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771d4 (size 20 bytes)
 * Callees : FUN_88061c24@0x88061c24
 * -------------------------------------------------------------------------- */
void FUN_880771d4(undefined4 param_1,undefined1 *param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c24(*param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771e8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880771e8(char param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061c10(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880771ec (size 22 bytes)
 * Callees : FUN_88061c10@0x88061c10
 * -------------------------------------------------------------------------- */
void FUN_880771ec(undefined4 param_1,undefined4 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c10(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x880771fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077204 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077204(char param_1,undefined1 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061d9c(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807721a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077208 (size 22 bytes)
 * Callees : FUN_88061d9c@0x88061d9c
 * -------------------------------------------------------------------------- */
void FUN_88077208(int param_1,uint param_2)

{
  uint in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 1) {
    FUN_88061d9c(param_2 & in_v0);
  }
                    /* WARNING: Could not recover jumptable at 0x8807721a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077224 (size 22 bytes)
 * Callees : FUN_88061c04@0x88061c04
 * -------------------------------------------------------------------------- */
void FUN_88077224(int param_1,uint param_2)

{
  uint in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 1) {
    FUN_88061c04(param_2 & in_v0);
  }
                    /* WARNING: Could not recover jumptable at 0x88077236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077260 (size 22 bytes)
 * Callees : FUN_88080cdc@0x88080cdc
 * -------------------------------------------------------------------------- */
void FUN_88077260(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88080cdc();
  }
                    /* WARNING: Could not recover jumptable at 0x88077272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807727c (size 20 bytes)
 * Callees : FUN_88061c0c@0x88061c0c
 * -------------------------------------------------------------------------- */
void FUN_8807727c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c0c();
  }
                    /* WARNING: Could not recover jumptable at 0x8807728c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077298 (size 26 bytes)
 * Callees : FUN_88061c08@0x88061c08
 * -------------------------------------------------------------------------- */
void FUN_88077298(undefined4 param_1,uint param_2,uint param_3)

{
  int in_v0;
  uint in_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c08(param_2 & in_v1,in_v1 & param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x880772ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880772b4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880772b4(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061c90();
    _DAT_82459a90 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x880772ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880772b8 (size 26 bytes)
 * Callees : FUN_88061c90@0x88061c90
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880772b8(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061c90();
    _DAT_82459a90 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x880772ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880772d8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880772d8(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_88061cac();
    _DAT_82459a90 = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x880772f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880772dc (size 26 bytes)
 * Callees : FUN_88061cac@0x88061cac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880772dc(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88061cac();
    _DAT_82459a90 = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x880772f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077300 (size 40 bytes)
 * Callees : FUN_88080d20@0x88080d20
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077300(undefined4 param_1,undefined2 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    _DAT_82459a90 = 1;
    FUN_88080d20(param_2,0);
    _DAT_82459a90 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x88077324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807732c (size 198 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c031a4@0x81c031a4, FUN_8202e380@0x8202e380, FUN_822f402c@0x822f402c, FUN_88041878@0x88041878, FUN_880461f4@0x880461f4, FUN_88061484@0x88061484, FUN_88061a48@0x88061a48
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807732c(void)

{
  int iVar1;
  
  while (iVar1 = FUN_88041878(), iVar1 == 0) {
    FUN_822f402c(1);
  }
  iVar1 = FUN_880461f4();
  if (iVar1 != 0) {
    _DAT_82459a98 = _DAT_82459a98 | 2;
    *DAT_81c03320 = *DAT_81c03320;
    while ((iVar1 = FUN_88074468(), iVar1 == 0 || ((_DAT_82459a98 & 1) != 0))) {
      FUN_822f402c(0x14);
    }
    while (iVar1 = FUN_88061484(), iVar1 == 0) {
      FUN_81c03130(0x56562121);
      FUN_88080d20(0xffff,0);
      FUN_822f402c(10);
    }
    iVar1 = 0;
    FUN_8202e380();
    FUN_8806efd0();
    do {
      FUN_822f402c(0x14);
      iVar1 = iVar1 + 1;
      FUN_88061a48(7);
    } while (iVar1 != 8);
    iVar1 = FUN_81c031a4();
    FUN_81c03130(((uint)((iVar1 - DAT_8237681c) * 1000) >> 0xe) + 0x98550000);
    _DAT_82459a98 = _DAT_82459a98 & 0xfffffffd;
    *DAT_81c03320 = *DAT_81c03320;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077408 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077408(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807747c (size 160 bytes)
 * Callees : FUN_82262534@0x82262534, FUN_82262550@0x82262550, FUN_82262e20@0x82262e20, FUN_82262ef4@0x82262ef4, FUN_822631b4@0x822631b4, FUN_8226b508@0x8226b508, FUN_8226b740@0x8226b740, FUN_822731b0@0x822731b0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807747c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10 [6];
  
  FUN_8226b508(local_10);
  _DAT_82459ada = local_10[0];
  iVar1 = FUN_82281dac(local_10[0],1);
  if (iVar1 == 0) {
    DAT_82459acf = 0;
  }
  else {
    DAT_82459acf = 1;
    FUN_8226b740();
  }
  FUN_822731b0();
  FUN_82281ce0(local_10);
  _DAT_82459ad0 = local_10[0];
  iVar1 = FUN_82281dac(local_10[0],0);
  if (iVar1 == 0) {
    DAT_82459ad2 = 0;
  }
  else {
    DAT_82459ad2 = 1;
    FUN_82281d20();
  }
  FUN_82262550(local_10);
  _DAT_82459ad8 = local_10[0];
  iVar1 = FUN_822631b4(local_10[0],3);
  if (iVar1 == 0) {
    DAT_82459ad3 = 0;
  }
  else {
    DAT_82459ad3 = 1;
    FUN_82262e20();
  }
  FUN_82262534(local_10);
  _DAT_82459ad6 = local_10[0];
  iVar1 = FUN_822631b4(local_10[0],2);
  if (iVar1 == 0) {
    DAT_82459ad4 = 0;
  }
  else {
    DAT_82459ad4 = 1;
    FUN_82262ef4();
  }
                    /* WARNING: Could not recover jumptable at 0x88077518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807753c (size 32 bytes)
 * Callees : FUN_82281f94@0x82281f94
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807753c(void)

{
  FUN_82281f94(_DAT_82459ad0,DAT_82459ad2);
  DAT_82459ad2 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077564 (size 32 bytes)
 * Callees : FUN_8226bbc0@0x8226bbc0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077564(void)

{
  FUN_8226bbc0(_DAT_82459ada,DAT_82459acf);
  DAT_82459acf = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807758c (size 32 bytes)
 * Callees : FUN_82263114@0x82263114
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807758c(void)

{
  FUN_82263114(_DAT_82459ad6,DAT_82459ad4);
  DAT_82459ad4 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880775b4 (size 32 bytes)
 * Callees : FUN_82263070@0x82263070
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880775b4(void)

{
  FUN_82263070(_DAT_82459ad8,DAT_82459ad3);
  DAT_82459ad3 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880775dc (size 40 bytes)
 * Callees : FUN_8227253c@0x8227253c, FUN_8807753c@0x8807753c, FUN_88077564@0x88077564, FUN_8807758c@0x8807758c, FUN_880775b4@0x880775b4
 * -------------------------------------------------------------------------- */
void FUN_880775dc(void)

{
  FUN_8227253c();
  FUN_88077564();
  FUN_8807753c();
  FUN_8807758c();
  FUN_880775b4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880776a0 (size 250 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82281588@0x82281588, FUN_822f402c@0x822f402c, FUN_88054e64@0x88054e64, FUN_880550a0@0x880550a0
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88077704) */

char FUN_880776a0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  
  iVar1 = FUN_82281588();
  cVar4 = '\x01';
  if (iVar1 == 0) {
    if ((DAT_82376738 == '\0') && (DAT_82459adc == '\0')) {
      while (DAT_82459acc == '\0') {
        FUN_822f402c(100);
      }
      iVar1 = 10;
      if (DAT_820192bc == 2) {
        iVar1 = 0xf;
      }
      FUN_822f402c(200);
      FUN_88054e64(3);
      FUN_880550a0(0);
      iVar2 = FUN_81c031a4();
      while ((DAT_82459adc == '\0' &&
             (uVar3 = FUN_81c031a4(), uVar3 < (uint)(iVar1 << 0xe) / 10 + iVar2))) {
        if (DAT_823cafac != '\0') {
          FUN_880550a0(1);
          return '\x02';
        }
        FUN_822f402c(100);
      }
      if ((DAT_82459adc == '\0') && (DAT_82376738 == '\x01')) {
        DAT_82459adc = '\x01';
      }
      cVar4 = DAT_82459adc;
      FUN_880550a0(1);
      if (cVar4 == '\0') {
        if (((DAT_820192bc == 2) &&
            (cVar4 = DAT_82459acd + '\x01', bVar5 = DAT_82459acd + 1, DAT_82459acd = cVar4,
            bVar5 < 3)) && (DAT_82376738 == '\x01')) {
          cVar4 = DAT_82459ace;
        }
        else {
          cVar4 = '\0';
        }
      }
      else {
        DAT_82459ace = DAT_82459adc;
      }
    }
    else {
      FUN_880550a0(1);
      cVar4 = '\x01';
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return cVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x880777b8 (size 24 bytes)
 * Callees : FUN_880776a0@0x880776a0
 * -------------------------------------------------------------------------- */
bool FUN_880777b8(void)

{
  int iVar1;
  
  iVar1 = FUN_880776a0();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807780c (size 14 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807780c(void)

{
  _DAT_8245ad2c = 0;
  _DAT_8245ad28 = 0;
  _DAT_8245ad14 = 0;
  _DAT_8245ad18 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077820 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077820(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077824 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077824(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077834 (size 52 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077834(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 1) {
LAB_88077858:
    uVar1 = 4;
  }
  else if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 != 2) {
      if (param_1 != 3) goto LAB_88077862;
      goto LAB_88077858;
    }
    uVar1 = 3;
  }
  (*_DAT_8245ad4c)(uVar1);
LAB_88077862:
                    /* WARNING: Could not recover jumptable at 0x88077864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807786c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807786c(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077870 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077870(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077874 (size 38 bytes)
 * Callees : FUN_8208d19c@0x8208d19c, FUN_8235e52c@0x8235e52c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077874(void)

{
  FUN_8235e52c();
  if (_DAT_8245ad4c != (code *)0x0) {
    (*_DAT_8245ad4c)(7);
    _DAT_8245ad4c = (code *)0x0;
    FUN_8208d19c();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880778a0 (size 88 bytes)
 * Callees : FUN_8235e578@0x8235e578
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880778a0(uint param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) goto LAB_880778f2;
  iVar1 = 0xe;
  if (param_1 != 6) {
    if (param_1 < 7) {
      if (param_1 < 3) goto LAB_880778f2;
      iVar1 = 0xd - (uint)(param_1 < 5);
    }
    else {
      iVar1 = 0xf;
      if (param_1 != 0xd) {
        if (param_1 < 0xe) {
          if (8 < param_1) goto LAB_880778f2;
          iVar1 = 0xb;
        }
        else {
          iVar1 = 0x10;
          if (param_1 != 0x1e) goto LAB_880778f2;
        }
      }
    }
  }
  _DAT_8245acfc = param_1;
  _DAT_8245ad4c = param_2;
  FUN_8235e578(_DAT_8245ad20,_DAT_8245ad24,iVar1,0x88077835);
LAB_880778f2:
                    /* WARNING: Could not recover jumptable at 0x880778f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077900 (size 16 bytes)
 * Callees : FUN_8235e51c@0x8235e51c
 * -------------------------------------------------------------------------- */
void FUN_88077900(void)

{
  FUN_8235e51c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077910 (size 16 bytes)
 * Callees : FUN_8235e50c@0x8235e50c
 * -------------------------------------------------------------------------- */
void FUN_88077910(void)

{
  FUN_8235e50c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077920 (size 54 bytes)
 * Callees : FUN_8235e4fc@0x8235e4fc, FUN_8807780c@0x8807780c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077920(undefined4 param_1,int param_2)

{
  _DAT_8245ad2c = 0;
  _DAT_8245ad28 = 0;
  _DAT_8245ad20 = param_1;
  _DAT_8245ad24 = param_2 << 1;
  FUN_8807780c();
  _DAT_8245ad10 = 0;
  _DAT_8245ad30 = 0;
  FUN_8235e4fc(param_1,param_2 << 1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077968 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077968(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807796c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807796c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077974 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077974(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077978 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077978(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807797c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807797c(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077980 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077980(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779a8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880779a8(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779ac (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880779ac(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779b0 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880779b0(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = 0x65;
  *param_2 = 0x66;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779bc (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880779bc(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = 0xc9;
  *param_2 = 0xca;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779cc (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880779cc(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = 0x97;
  *param_2 = 0x98;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779dc (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880779dc(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = 0xdd;
  *param_2 = 0xe0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779ec (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880779ec(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = 0xce;
  *param_2 = 0xce;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880779f8 (size 20 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_880779f8(uint param_1)

{
  undefined1 uVar1;
  
  uVar1 = 4;
  if ((param_1 & 0xff) < 7) {
    uVar1 = (&DAT_8809fec0)[param_1 & 0xff];
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a14 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077a14(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a18 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077a18(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a1c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a1c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a20 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077a20(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a24 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077a24(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a28 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077a28(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a30 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a30(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a34 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a34(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a38 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a38(void)

{
  return 0xc9;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a3c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a3c(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a44 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a44(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a48 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a48(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a4c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a4c(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a50 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a50(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a54 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a54(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a58 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a58(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a5c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a5c(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a64 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a64(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a68 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a68(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a6c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a6c(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a70 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077a70(void)

{
  return 200;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077a74 (size 108 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8208cfa8@0x8208cfa8, FUN_822f53ec@0x822f53ec, FUN_82330ddc@0x82330ddc, FUN_8807ad7c@0x8807ad7c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077a74(ushort param_1,undefined1 param_2)

{
  ushort *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (ushort *)FUN_8202a810(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(char *)((int)puVar1 + 3) = (char)_DAT_823d25fc;
  *puVar1 = param_1 & 0xff;
  *(undefined1 *)(puVar1 + 2) = 4;
  *(undefined1 *)(puVar1 + 1) = param_2;
  iVar2 = FUN_8208cfa8();
  if (iVar2 == 1) {
    FUN_82330ddc(1,_DAT_823d25fc & 0xff);
  }
  else {
    FUN_822f53ec(_DAT_823d25fc);
  }
  FUN_8807ad7c(8,puVar1);
                    /* WARNING: Could not recover jumptable at 0x88077adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077ae4 (size 110 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8208cfa8@0x8208cfa8, FUN_822f53ec@0x822f53ec, FUN_82330ddc@0x82330ddc, FUN_8807ad7c@0x8807ad7c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88077ae4(ushort param_1,undefined1 param_2)

{
  ushort *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (ushort *)FUN_8202a810(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(char *)((int)puVar1 + 3) = (char)_DAT_824111e4;
  *puVar1 = param_1 & 0xff;
  *(undefined1 *)(puVar1 + 2) = 4;
  *(undefined1 *)(puVar1 + 1) = param_2;
  iVar2 = FUN_8208cfa8();
  if (iVar2 == 1) {
    FUN_82330ddc(1,_DAT_824111e4 & 0xff);
  }
  else {
    FUN_822f53ec(_DAT_824111e4 + 1);
  }
  FUN_8807ad7c(8,puVar1);
                    /* WARNING: Could not recover jumptable at 0x88077b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077b58 (size 16 bytes)
 * Callees : FUN_82027018@0x82027018
 * -------------------------------------------------------------------------- */
void FUN_88077b58(void)

{
  FUN_82027018();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077b68 (size 16 bytes)
 * Callees : FUN_82027284@0x82027284
 * -------------------------------------------------------------------------- */
void FUN_88077b68(void)

{
  FUN_82027284();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077b78 (size 16 bytes)
 * Callees : FUN_82026fb8@0x82026fb8
 * -------------------------------------------------------------------------- */
void FUN_88077b78(void)

{
  FUN_82026fb8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077b88 (size 22 bytes)
 * Callees : FUN_880549f4@0x880549f4
 * -------------------------------------------------------------------------- */
void FUN_88077b88(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_880549f4();
  *param_1 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077bac (size 116 bytes)
 * Strings : size = %d, buffer address = %X | 0X%02X,
 * Callees : FUN_81e03c60@0x81e03c60, FUN_81e049f0@0x81e049f0, FUN_822f402c@0x822f402c
 * -------------------------------------------------------------------------- */
void FUN_88077bac(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_a0 [16];
  undefined1 local_90 [120];
  int local_18;
  int local_14;
  
  if ((param_3 != 0) && (0 < param_2)) {
    FUN_81e049f0(local_90,"size = %d, buffer address = %X",param_2,param_3);
    while( true ) {
      local_18 = param_2;
      if (0x10 < param_2) {
        local_18 = 0x10;
      }
      local_90[0] = 0;
      iVar1 = 0;
      do {
        local_14 = param_3;
        FUN_81e049f0(auStack_a0,"0X%02X, ",*(undefined1 *)(param_3 + iVar1));
        FUN_81e03c60(local_90,auStack_a0);
        iVar1 = iVar1 + 1;
        param_3 = local_14;
      } while (iVar1 < local_18);
      param_2 = param_2 - local_18;
      FUN_822f402c(10);
      if (param_2 < 1) break;
      param_3 = local_14 + local_18;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88077c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077c2c (size 16 bytes)
 * Callees : FUN_88040098@0x88040098
 * -------------------------------------------------------------------------- */
void FUN_88077c2c(void)

{
  FUN_88040098();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077c3c (size 16 bytes)
 * Callees : FUN_88040098@0x88040098
 * -------------------------------------------------------------------------- */
void FUN_88077c3c(void)

{
  FUN_88040098();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077c4c (size 16 bytes)
 * Callees : FUN_8806f41c@0x8806f41c
 * -------------------------------------------------------------------------- */
void FUN_88077c4c(void)

{
  FUN_8806f41c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077c5c (size 22 bytes)
 * Callees : FUN_822a1c90@0x822a1c90, FUN_8806f41c@0x8806f41c
 * -------------------------------------------------------------------------- */
void FUN_88077c5c(undefined4 param_1)

{
  FUN_822a1c90();
  FUN_8806f41c(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077dc8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077dc8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077dcc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077dcc(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077dd0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077dd0(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077dd4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077dd4(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077dd8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077dd8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077ddc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077ddc(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077de0 (size 18 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077de0(undefined2 param_1)

{
  *(undefined2 *)((uint)DAT_82466dbe * 2 + -0x7db99246) = param_1;
  DAT_82466dbe = DAT_82466dbe + 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077df8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077df8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077dfc (size 28 bytes)
 * -------------------------------------------------------------------------- */
char FUN_88077dfc(void)

{
  if (DAT_82466db7 < DAT_82466db6) {
    return (DAT_82466db7 + 7) - DAT_82466db6;
  }
  return DAT_82466db7 - DAT_82466db6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077e1c (size 26 bytes)
 * Callees : FUN_88077dfc@0x88077dfc
 * -------------------------------------------------------------------------- */
undefined1 FUN_88077e1c(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_88077dfc();
  uVar1 = 0xff;
  if (uVar2 < 6) {
    uVar1 = DAT_82466db7;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077e3c (size 52 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88077e3c(char param_1)

{
  char cVar1;
  
  if (param_1 == '\x01') {
    DAT_82466db8 = ~(byte)(1 << (DAT_82466db7 & 0x1f)) & DAT_82466db8;
  }
  else {
    DAT_82466db8 = (byte)(1 << (DAT_82466db7 & 0x1f)) | DAT_82466db8;
  }
  cVar1 = DAT_82466db7 + 1;
  if (5 < DAT_82466db7) {
    cVar1 = '\0';
  }
  DAT_82466db7 = cVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077e74 (size 38 bytes)
 * Callees : FUN_88077dfc@0x88077dfc
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077e74(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_88077dfc();
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = 5 < DAT_82466db6;
    DAT_82466db6 = DAT_82466db6 + 1;
    if (bVar1) {
      DAT_82466db6 = 0;
    }
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077ea0 (size 16 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88077ea0(void)

{
  return ((int)(uint)DAT_82466db8 >> (DAT_82466db6 & 0x1f) & 1U) + 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077eb4 (size 72 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88077eb4(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    if (param_3 < 1) {
      return 0;
    }
    uVar2 = (uint)*param_1;
    if (((&DAT_81e03450)[uVar2] & 1) != 0) {
      uVar2 = uVar2 + 0x20 & 0xff;
    }
    uVar1 = (uint)*param_2;
    if (((&DAT_81e03450)[uVar1] & 1) != 0) {
      uVar1 = uVar1 + 0x20 & 0xff;
    }
    param_3 = param_3 + -1;
    if (uVar1 != uVar2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077f00 (size 64 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_88077eb4@0x88077eb4
 * -------------------------------------------------------------------------- */
bool FUN_88077f00(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar2 = FUN_81e03d70();
  uVar3 = FUN_81e03d70(param_2);
  bVar1 = false;
  if (uVar3 <= uVar2) {
    iVar4 = FUN_88077eb4(param_1,param_2);
    bVar1 = iVar4 == 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077f40 (size 30 bytes)
 * Callees : FUN_81e03c80@0x81e03c80
 * -------------------------------------------------------------------------- */
uint FUN_88077f40(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_81e03c80(param_1,0x3a);
                    /* WARNING: Treating indirect jump as return */
  return uVar1 + 1 & (int)(-uVar1 | uVar1) >> 0x1f;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077f60 (size 132 bytes)
 * Strings : %c:/%s/~vcard%d.tmp | %c:/%s/~vcalendar%d.tmp | Received | %c:/%s
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e049f0@0x81e049f0, FUN_820270f8@0x820270f8, FUN_82027af0@0x82027af0
 * -------------------------------------------------------------------------- */
void FUN_88077f60(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_120 [264];
  uint local_18;
  uint local_14;
  
  local_18 = param_1 & 0xff;
  local_14 = param_3 & 0xff;
  FUN_81e038f0(auStack_120,0,0x101);
  if (local_14 == 1) {
    uVar1 = FUN_82027af0(8,2,0xc);
    pcVar2 = "%c:/%s/~vcard%d.tmp";
  }
  else {
    if (local_14 != 2) {
      uVar1 = FUN_82027af0(8,2,0xc);
      FUN_81e049f0(auStack_120,"%c:/%s",uVar1,"Received");
      goto LAB_88077fd2;
    }
    uVar1 = FUN_82027af0(8,2,0xc);
    pcVar2 = "%c:/%s/~vcalendar%d.tmp";
  }
  FUN_81e049f0(auStack_120,pcVar2,uVar1,"Received",local_18);
LAB_88077fd2:
  FUN_820270f8(param_2,auStack_120);
                    /* WARNING: Could not recover jumptable at 0x88077fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88077ff4 (size 116 bytes)
 * Strings : %c:\%s\~vcard%s%d.tmp | %c:\%s\~vcalendar%s%d.tmp | Received
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e049f0@0x81e049f0, FUN_820270f8@0x820270f8, FUN_82027af0@0x82027af0
 * -------------------------------------------------------------------------- */
void FUN_88077ff4(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_120 [264];
  uint local_18;
  uint local_14;
  
  local_18 = param_1 & 0xff;
  local_14 = param_3 & 0xff;
  FUN_81e038f0(auStack_120,0,0x101);
  if (local_14 == 1) {
    uVar1 = FUN_82027af0(8,2,0xc);
    pcVar2 = "%c:\\%s\\~vcard%s%d.tmp";
  }
  else {
    if (local_14 != 2) goto LAB_88078056;
    uVar1 = FUN_82027af0(8,2,0xc);
    pcVar2 = "%c:\\%s\\~vcalendar%s%d.tmp";
  }
  FUN_81e049f0(auStack_120,pcVar2,uVar1,"Received","tmp",local_18);
LAB_88078056:
  FUN_820270f8(param_2,auStack_120);
                    /* WARNING: Could not recover jumptable at 0x88078064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078078 (size 90 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_82028f98@0x82028f98, FUN_820293dc@0x820293dc, FUN_82029868@0x82029868, FUN_88040098@0x88040098, FUN_8806f41c@0x8806f41c, FUN_88077f60@0x88077f60
 * -------------------------------------------------------------------------- */
void FUN_88078078(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = FUN_8806f41c(0x202);
  FUN_81e038f0(uVar1,0,0x202);
  FUN_88077f60(0,uVar1,0);
  iVar2 = FUN_82029868(uVar1,0x900);
  if (iVar2 < 1) {
    FUN_82028f98(uVar1);
  }
  else {
    FUN_820293dc(iVar2);
  }
  FUN_88040098(uVar1);
                    /* WARNING: Could not recover jumptable at 0x880780ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880780d4 (size 100 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_82028b94@0x82028b94, FUN_88040098@0x88040098, FUN_8806f41c@0x8806f41c, FUN_88077e74@0x88077e74, FUN_88077ea0@0x88077ea0, FUN_88077f60@0x88077f60, FUN_88077ff4@0x88077ff4
 * -------------------------------------------------------------------------- */
void FUN_880780d4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8806f41c(0x202);
  FUN_81e038f0(uVar2,0,0x202);
  uVar1 = FUN_88077ea0();
  FUN_88077f60(DAT_82466db6,uVar2,uVar1);
  FUN_82028b94(uVar2);
  FUN_88077ff4(DAT_82466db6,uVar2,uVar1);
  FUN_82028b94(uVar2);
  FUN_88077e74();
  FUN_88040098(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807813c (size 28 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_822e7858@0x822e7858, FUN_880780d4@0x880780d4
 * -------------------------------------------------------------------------- */
void FUN_8807813c(void)

{
  FUN_880780d4();
  FUN_822548b8();
  FUN_822e7858(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078158 (size 74 bytes)
 * Callees : FUN_8224a860@0x8224a860, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822cff20@0x822cff20, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_88078158(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_822cff20(0x99c9);
  FUN_8224a860(0x668c,0x668c,0x668d,0x668d,uVar1,0x66ca,4);
  FUN_8806a468(0x8807813d,0x12,0);
  FUN_822ced28(0x8807813d,1);
  FUN_822ced04(&DAT_822548b9,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880781ac (size 134 bytes)
 * Strings : pls view GDB
 * Callees : FUN_8202e564@0x8202e564, FUN_822bc958@0x822bc958, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_88040318@0x88040318, FUN_8806a468@0x8806a468, FUN_8806ac74@0x8806ac74, FUN_8806b584@0x8806b584
 * -------------------------------------------------------------------------- */
void FUN_880781ac(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88077ea0();
  FUN_8806ac74(0x99b7,0x88077df9,0,0);
  FUN_8806b584(1);
  if (iVar1 == 1) {
    puVar2 = &DAT_822e9391;
    uVar3 = 0x99b7;
  }
  else {
    puVar2 = (undefined *)0x0;
    uVar3 = 0;
    FUN_88040318("pls view GDB");
  }
  uVar3 = FUN_8202e564(uVar3);
  FUN_822bc958(0,0,0x6690,0,0x669a,0,uVar3,0,0x66d3,0);
  FUN_822ced28(puVar2,1);
  FUN_822ced04(0x88078159,1);
  FUN_8806a468(0x8807813d,0x12,0);
                    /* WARNING: Could not recover jumptable at 0x8807822e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078248 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88078248(char param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == '\x01') {
    uVar1 = 0x99b7;
  }
  uVar1 = FUN_8202e564(uVar1);
  FUN_8224a9f4(uVar1,0x66c8,0,1000,0);
  FUN_82287474();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807824c (size 52 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8224a9f4@0x8224a9f4, FUN_82287474@0x82287474
 * -------------------------------------------------------------------------- */
void FUN_8807824c(void)

{
  int in_v0;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (in_v0 == 1) {
    uVar1 = 0x99b7;
  }
  uVar1 = FUN_8202e564(uVar1);
  FUN_8224a9f4(uVar1,0x66c8,0,1000,0);
  FUN_82287474();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078280 (size 66 bytes)
 * Callees : FUN_82246af4@0x82246af4, FUN_82287474@0x82287474, FUN_8806b584@0x8806b584, FUN_880781ac@0x880781ac, FUN_88078248@0x88078248
 * -------------------------------------------------------------------------- */
void FUN_88078280(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8201fc84 == '\0') {
    iVar1 = FUN_82246af4();
    if (iVar1 == 0) {
      FUN_88078248(param_2);
    }
    else {
      FUN_82287474();
    }
  }
  else {
    FUN_8806b584(1);
    FUN_82287474();
    FUN_880781ac();
  }
                    /* WARNING: Could not recover jumptable at 0x880782be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880782c8 (size 226 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_82028b94@0x82028b94, FUN_820293dc@0x820293dc, FUN_82029868@0x82029868, FUN_82029ab0@0x82029ab0, FUN_88040098@0x88040098, FUN_8806f41c@0x8806f41c, FUN_88077dfc@0x88077dfc
 * -------------------------------------------------------------------------- */
void FUN_880782c8(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    iVar5 = FUN_88077dfc();
    if (iVar5 == 0) {
LAB_880783a0:
                    /* WARNING: Could not recover jumptable at 0x880783a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar2 = FUN_8806f41c(0x202);
    uVar3 = FUN_8806f41c(0x202);
    FUN_81e038f0(uVar2,0,0x202);
    FUN_81e038f0(uVar3,0,0x202);
    uVar1 = FUN_88077ea0();
    FUN_88077ff4(DAT_82466db6,uVar2,uVar1);
    FUN_88077f60(DAT_82466db6,uVar3,uVar1);
    iVar5 = FUN_82029868(uVar2,0x100);
    iVar4 = FUN_82029868(uVar3,0x100);
    if (iVar5 < 0) {
      if (iVar4 < 0) goto LAB_88078386;
      FUN_820293dc(iVar4);
LAB_88078376:
      FUN_88040098(uVar2);
      FUN_88040098(uVar3);
      goto LAB_880783a0;
    }
    FUN_820293dc(iVar5);
    FUN_820293dc(iVar4);
    FUN_82028b94(uVar3);
    iVar5 = FUN_82029ab0(uVar2,uVar3);
    if (iVar5 == 0) {
      FUN_82028b94(uVar2);
      goto LAB_88078376;
    }
LAB_88078386:
    FUN_880780d4();
    FUN_88040098(uVar2);
    FUN_88040098(uVar3);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880783b0 (size 212 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_820283b4@0x820283b4, FUN_82028840@0x82028840, FUN_820293dc@0x820293dc, FUN_82029868@0x82029868, FUN_821a6dbc@0x821a6dbc, FUN_88040098@0x88040098, FUN_8806f41c@0x8806f41c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880783b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [8];
  int local_18;
  
  iVar1 = FUN_88078078();
  uVar2 = FUN_8806f41c(0x202);
  FUN_81e038f0(uVar2,0,0x202);
  if (iVar1 == 0) {
    iVar1 = FUN_88077e1c(0);
    if (iVar1 == 0xff) {
      uVar4 = 0;
      iVar6 = 0;
      uVar5 = 0x99c7;
      goto LAB_88078466;
    }
    iVar6 = 1;
    if (_DAT_82466db4 != 0x23f4) {
      iVar6 = (uint)(_DAT_82466db4 == 0x23f5) << 1;
    }
    FUN_88077ff4(iVar1,uVar2,iVar6);
    iVar1 = FUN_82029868(uVar2,0x11000);
    if (-1 < iVar1) {
      local_18 = iVar1;
      FUN_820283b4(uVar2,2);
      iVar3 = FUN_82028840(local_18,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           auStack_20);
      iVar1 = local_18;
      local_18 = iVar3;
      FUN_820293dc(iVar1);
      iVar1 = local_18;
      if (local_18 == 0) {
        FUN_88077e3c(iVar6);
        uVar4 = 1;
        uVar5 = 0;
        goto LAB_88078466;
      }
    }
  }
  uVar5 = FUN_821a6dbc(iVar1);
  uVar4 = 0;
  iVar6 = 0;
LAB_88078466:
  FUN_88078280(uVar4,iVar6,uVar5);
  FUN_88040098(*(undefined4 *)(param_1 + 4));
  FUN_88040098(uVar2);
                    /* WARNING: Could not recover jumptable at 0x88078480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807848c (size 64 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8202a864@0x8202a864, FUN_8806a6e4@0x8806a6e4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807848c(ushort param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = FUN_8202a810(0x10);
  *(uint *)(local_10 + 4) = (uint)param_1;
  *(undefined4 *)(local_10 + 8) = 0;
  local_20 = 8;
  local_1c = 8;
  local_14 = 0x1011e4;
  local_c = 0;
  _DAT_82466db4 = param_1;
  FUN_8806a6e4(0x880783b1,0x1011e5);
  FUN_8202a864(&local_20);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880784dc (size 30 bytes)
 * Callees : FUN_8807848c@0x8807848c
 * -------------------------------------------------------------------------- */
void FUN_880784dc(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(uint *)(param_1 + 8) - 0x23f4 < 2) {
    FUN_8807848c(*(uint *)(param_1 + 8) & 0xffff);
  }
                    /* WARNING: Could not recover jumptable at 0x880784f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880784fc (size 58 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8202a864@0x8202a864
 * -------------------------------------------------------------------------- */
void FUN_880784fc(uint param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = FUN_8202a810(0x14);
  *(uint *)(local_10 + 4) = param_1 & 0xffff;
  *(undefined4 *)(local_10 + 8) = 1;
  *(undefined4 *)(local_10 + 0xc) = 1;
  *(undefined4 *)(local_10 + 0x10) = 0;
  local_14 = 0x1011dc;
  local_20 = 8;
  local_1c = 8;
  local_c = 0;
  FUN_8202a864(&local_20);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807853c (size 38 bytes)
 * Callees : FUN_8806a6e4@0x8806a6e4, FUN_880784fc@0x880784fc
 * -------------------------------------------------------------------------- */
void FUN_8807853c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82466dbe < 2) {
    FUN_880784fc(*(undefined2 *)((uint)DAT_82466dbe * 2 + -0x7db99246));
    FUN_8806a6e4(0x88078571,0x1011dd);
  }
                    /* WARNING: Could not recover jumptable at 0x8807855e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078570 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88078570(void)

{
  DAT_82466dbe = DAT_82466dbe + '\x01';
  FUN_8807853c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078574 (size 18 bytes)
 * Callees : FUN_8807853c@0x8807853c
 * -------------------------------------------------------------------------- */
void FUN_88078574(void)

{
  int in_v0;
  char in_v1;
  
  *(char *)(in_v0 + 10) = in_v1 + '\x01';
  FUN_8807853c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807858c (size 16 bytes)
 * Callees : FUN_822e7a30@0x822e7a30
 * -------------------------------------------------------------------------- */
void FUN_8807858c(void)

{
  FUN_822e7a30();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807859c (size 64 bytes)
 * Callees : FUN_822e9130@0x822e9130, FUN_8806a6e4@0x8806a6e4, FUN_88077de0@0x88077de0, FUN_8807853c@0x8807853c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807859c(void)

{
  _DAT_82466db4 = 0;
  _DAT_82466db8 = 0;
  _DAT_82466dbc = 0;
  _DAT_82466dc0 = 0;
  _DAT_82466dc4 = 0;
  _DAT_82466dc8 = 0;
  FUN_88077de0(0x23f4);
  FUN_822e9130();
  _DAT_82466dbc = (uint3)_DAT_82466dbc;
  FUN_8807853c();
  FUN_8806a6e4(0x880784dd,0x1011db);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880785e8 (size 16 bytes)
 * Callees : FUN_8807d508@0x8807d508
 * -------------------------------------------------------------------------- */
void FUN_880785e8(void)

{
  FUN_8807d508();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880785f8 (size 16 bytes)
 * Callees : FUN_8807e548@0x8807e548
 * -------------------------------------------------------------------------- */
void FUN_880785f8(void)

{
  FUN_8807e548();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078608 (size 98 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88078610) */

void FUN_88078608(void)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = 0;
  do {
    uVar4 = uVar2 / 9;
    uVar5 = uVar2 % 9;
    uVar2 = uVar2 + 1 & 0xffff;
    (&DAT_82022dc8)[uVar4 * 9 + uVar5] = 0xff;
  } while (uVar2 != 0x12);
  piVar3 = &DAT_82022df8;
  sVar1 = 0;
  do {
    if (*piVar3 != 0) {
      (&DAT_82022dc8)[(uint)*(ushort *)((int)piVar3 + -6) * 9 + (uint)*(ushort *)(piVar3 + -1)] =
           sVar1;
    }
    sVar1 = sVar1 + 1;
    piVar3 = piVar3 + 4;
  } while (sVar1 != 0x12);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078674 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88078674(undefined1 param_1)

{
  DAT_82466e38 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078680 (size 70 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078680(void)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  uVar1 = (uint)*(ushort *)(&DAT_82466e2c + _DAT_82466e20 * 2);
  sVar3 = 3;
  if ((3 < uVar1) && (sVar3 = 6, 6 < uVar1)) {
    sVar3 = 9;
  }
  uVar2 = (uint)_DAT_82466e22;
  iVar4 = (uVar2 - 3) * 0x10000;
  _DAT_82466e22 = (ushort)((uint)iVar4 >> 0x10);
  if (iVar4 >> 0x10 < 0) {
    _DAT_82466e22 = sVar3 + (short)(uVar2 - 3);
  }
  if ((int)uVar1 <= (int)(short)_DAT_82466e22) {
    _DAT_82466e22 = *(ushort *)(&DAT_82466e2c + _DAT_82466e20 * 2) - 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880786cc (size 76 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880786cc(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  
  uVar1 = (uint)*(ushort *)(&DAT_82466e2c + _DAT_82466e20 * 2);
  sVar2 = 3;
  if ((3 < uVar1) && (sVar2 = 6, 6 < uVar1)) {
    sVar2 = 9;
  }
  iVar3 = (_DAT_82466e22 + 3) * 0x10000;
  _DAT_82466e22 = (ushort)((uint)iVar3 >> 0x10);
  if (0x10 < iVar3 >> 0x10) {
    _DAT_82466e22 = 0x10;
  }
  if (8 < (short)_DAT_82466e22) {
    _DAT_82466e22 = _DAT_82466e22 - sVar2;
  }
  if ((int)uVar1 <= (int)(short)_DAT_82466e22) {
    _DAT_82466e22 = *(ushort *)(&DAT_82466e2c + _DAT_82466e20 * 2) - 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807871c (size 18 bytes)
 * -------------------------------------------------------------------------- */
undefined2 FUN_8807871c(short param_1)

{
  return *(undefined2 *)(&DAT_82466e2c + param_1 * 2);
}

/* --------------------------------------------------------------------------
 * Address : 0x88078734 (size 48 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078734(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((ushort)(&DAT_82022dc8)[_DAT_82466e20 * 9 + (int)_DAT_82466e22] != 0xff) {
    (*(code *)(&DAT_82022df8)
              [(uint)(ushort)(&DAT_82022dc8)[_DAT_82466e20 * 9 + (int)_DAT_82466e22] * 4])();
  }
                    /* WARNING: Could not recover jumptable at 0x88078760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078770 (size 10 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078770(void)

{
  _DAT_82466e20 = 0;
  _DAT_82466e22 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078780 (size 52 bytes)
 * Callees : FUN_820bd260@0x820bd260, FUN_820bd2b8@0x820bd2b8, FUN_820bd560@0x820bd560, FUN_820be2fc@0x820be2fc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078780(void)

{
  _DAT_82466e32 = 0;
  FUN_820bd260(1,0xff);
  FUN_820bd2b8();
  FUN_820bd560();
  FUN_820be2fc(0,0,DAT_8202098c,DAT_82020990);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880787c0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880787c0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82466e30 == 0) {
    FUN_8806e2ec();
  }
  else {
    FUN_88078780();
  }
                    /* WARNING: Could not recover jumptable at 0x880787da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880787c4 (size 26 bytes)
 * Callees : FUN_8806e2ec@0x8806e2ec, FUN_88078780@0x88078780
 * -------------------------------------------------------------------------- */
void FUN_880787c4(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_8806e2ec();
  }
  else {
    FUN_88078780();
  }
                    /* WARNING: Could not recover jumptable at 0x880787da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880787e4 (size 202 bytes)
 * Callees : FUN_820bd08c@0x820bd08c, FUN_820bd2a0@0x820bd2a0, FUN_820bd2b8@0x820bd2b8, FUN_820bd2d0@0x820bd2d0, FUN_820bd560@0x820bd560, FUN_820bde44@0x820bde44, FUN_8229bf74@0x8229bf74, FUN_822ccc2c@0x822ccc2c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880787e4(undefined2 param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  local_20 = param_3 & 0xffff;
  local_1c = param_4 & 0xffff;
  FUN_820bd2b8();
  FUN_8229bf74();
  FUN_822ccc2c();
  FUN_822cd0a4(1);
  FUN_820bd2d0(&local_30);
  FUN_820bd08c(local_30);
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820bd2a0(1,uVar1);
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820bde44(uVar1);
  FUN_822cd098(0);
  FUN_820bd560();
  FUN_822e1028(param_1,local_18,0);
  FUN_822e1028(local_20,local_1c,1);
  FUN_822cf3a0();
  DAT_82023120 = 0x880788c9;
  FUN_822d53c4(&DAT_822d8a31,&DAT_822cca01,&DAT_822cca05);
  FUN_822d5a58(0);
  local_28 = 0xac;
  local_2c = FUN_8806a574();
  local_24 = 0;
  FUN_822d91b4(&local_2c);
  FUN_822d8a30();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880788c8 (size 62 bytes)
 * Callees : FUN_820bd2cc@0x820bd2cc, FUN_8229bf68@0x8229bf68, FUN_822a58c8@0x822a58c8, FUN_822cd098@0x822cd098, FUN_822e0648@0x822e0648, FUN_822e0af8@0x822e0af8, FUN_822e0b64@0x822e0b64
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880788c8(void)

{
  FUN_8229bf68();
  _DAT_82466e2a = 0;
  DAT_82024318 = &DAT_82298fbd;
  FUN_822e0af8();
  FUN_822e0648();
  FUN_822a58c8();
  FUN_822e0b64();
  FUN_820bd2cc();
  FUN_822cd098(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078914 (size 92 bytes)
 * Callees : FUN_820bd4f0@0x820bd4f0, FUN_822547f0@0x822547f0, FUN_822cd120@0x822cd120, FUN_88078780@0x88078780
 * -------------------------------------------------------------------------- */
void FUN_88078914(void)

{
  undefined2 local_868 [2];
  undefined2 local_864 [2];
  undefined4 local_860;
  undefined1 auStack_85c [2000];
  undefined1 auStack_8c [132];
  
  local_868[0] = 0;
  (*DAT_823d2630)(auStack_85c,local_868);
  local_864[0] = 0x36b1;
  local_860 = 0x88078a55;
  (*DAT_82023128)(auStack_8c);
  FUN_822547f0(local_864);
  DAT_8201fc8f = 0;
  FUN_822cd120();
  FUN_88078780();
  FUN_820bd4f0(0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078980 (size 156 bytes)
 * Callees : FUN_820afa98@0x820afa98, FUN_88078608@0x88078608
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880789a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078980(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  ushort *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  _DAT_82466e22 = 0;
  local_18 = 0;
  puVar6 = &DAT_82022df2;
  local_14[0] = 0;
  FUN_88078608();
  uVar5 = 0;
  do {
    if (((uVar5 / 9 == (uint)*puVar6) && ((uint)puVar6[1] == uVar5 % 9)) && (puVar6[-3] != 0)) {
      FUN_820afa98(puVar6[-3],&local_18,local_14);
      _DAT_82466e24 = (undefined2)local_18;
      _DAT_82466e26 = (undefined2)local_14[0];
    }
    uVar5 = uVar5 + 1 & 0xffff;
    puVar6 = puVar6 + 8;
  } while (uVar5 != 0x12);
  psVar3 = (short *)&DAT_82466e2c;
  iVar2 = 0;
  do {
    psVar4 = &DAT_82022dc8 + iVar2 * 9;
    sVar1 = 0;
    do {
      if (*psVar4 == 0xff) break;
      sVar1 = sVar1 + 1;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 9);
    iVar2 = iVar2 + 1;
    *psVar3 = sVar1;
    psVar3 = psVar3 + 1;
    if (iVar2 == 2) {
                    /* WARNING: Could not recover jumptable at 0x88078a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88078a2c (size 34 bytes)
 * Callees : FUN_88078770@0x88078770, FUN_88078980@0x88078980
 * -------------------------------------------------------------------------- */
void FUN_88078a2c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82466e44 == '\0') {
    FUN_88078980();
    DAT_82466e44 = '\x01';
    FUN_88078770();
  }
                    /* WARNING: Could not recover jumptable at 0x88078a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078a54 (size 286 bytes)
 * Callees : FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678, FUN_8225d498@0x8225d498, FUN_822a1d28@0x822a1d28, FUN_822d53f0@0x822d53f0, FUN_8806a468@0x8806a468, FUN_8806a7ac@0x8806a7ac, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078a54(void)

{
  undefined4 uVar1;
  
  FUN_8225d498();
  FUN_88078a2c();
  FUN_8806ac74(0x36b1,0x88078915,0,0);
  FUN_880787e4(0x668a,0,0x668b,0);
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_822a1d28();
  FUN_820bd63c();
  _DAT_82466e2a = 1;
  FUN_8806a468(0x88078735,10,1);
  FUN_8806a468(&DAT_822548b9,0xb,1);
  FUN_8806a468(0x880787c1,0x12,0);
  FUN_8806a468(0x88078735,0x19,1);
  FUN_8806a468(0x88071a29,0x16,1);
  FUN_8806a468(0x88071ae1,0x17,1);
  FUN_8806a7ac(0xd,0);
  FUN_8806a7ac(0xd,1);
  FUN_8806a7ac(0xe,0);
  FUN_8806a7ac(0xe,1);
  FUN_8806a7ac(0xf,0);
  FUN_8806a7ac(0xf,1);
  FUN_8806a7ac(0x10,0);
  FUN_8806a7ac(0x10,1);
  FUN_8806a468(0x88078681,0xd,0);
  FUN_8806a468(0x880790e5,0xd,1);
  FUN_8806a468(0x880786cd,0xe,0);
  FUN_8806a468(0x880790d5,0xe,1);
  FUN_8806a468(0x8807942d,0xf,0);
  FUN_8806a468(0x88079c75,0xf,1);
  FUN_8806a468(0x8807938d,0x10,0);
  FUN_8806a468(0x88079b39,0x10,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078bb0 (size 62 bytes)
 * Callees : FUN_820afadc@0x820afadc, FUN_820bd128@0x820bd128, FUN_820bd4f0@0x820bd4f0
 * -------------------------------------------------------------------------- */
void FUN_88078bb0(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  FUN_820bd128(local_20);
  uVar1 = FUN_820bd4f0(local_20[0]);
  FUN_820afadc(local_18,local_14,param_3);
  FUN_820bd4f0(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078bf0 (size 154 bytes)
 * Callees : FUN_820bd128@0x820bd128, FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678, FUN_820be2fc@0x820be2fc, FUN_820c0270@0x820c0270, FUN_822a1b84@0x822a1b84, FUN_822a1c08@0x822a1c08, FUN_822a392c@0x822a392c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078bf0(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10 [2];
  
  FUN_820bd128(local_10);
  FUN_820bd678(local_10[0]);
  iVar2 = DAT_8202098c + -1;
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820c0270(0,0x13,iVar2,0x8d,uVar1);
  FUN_820bd63c();
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  if (_DAT_82466e3c < _DAT_82466e40) {
    FUN_822a1c08(_DAT_82466e40 - _DAT_82466e3c,0,0,0x7f,0x8e);
  }
  else {
    if (_DAT_82466e3c <= _DAT_82466e40) {
      FUN_822a392c();
      goto LAB_88078c7c;
    }
    FUN_822a1b84(_DAT_82466e3c - _DAT_82466e40,0,0,0x7f,0x8e);
  }
  FUN_820be2fc(0,0,0x7f,0x8e);
LAB_88078c7c:
  FUN_820bd63c();
                    /* WARNING: Could not recover jumptable at 0x88078c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078c9c (size 86 bytes)
 * Callees : FUN_820bd194@0x820bd194, FUN_820bd590@0x820bd590, FUN_820bd5e4@0x820bd5e4, FUN_820c0270@0x820c0270
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078c9c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_820bd5e4();
  FUN_820bd194(0,0x13,DAT_8202098c + -1,DAT_82020990 + -0x14);
  iVar3 = DAT_8202098c + -1;
  iVar2 = DAT_82020990 + -0x14;
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820c0270(0,0x13,iVar3,iVar2,uVar1);
  FUN_820bd590();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078d00 (size 216 bytes)
 * Callees : FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd194@0x820bd194, FUN_820bd2b8@0x820bd2b8, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590, FUN_820bd5e4@0x820bd5e4, FUN_820be2fc@0x820be2fc
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88078d34) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078d00(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  
  FUN_820bd2b8();
  FUN_820bd5e4();
  FUN_820afa98(0x36b9,&local_28,&local_24);
  iVar4 = (DAT_8202098c + 10 + (local_28 + 10) * -2) / 2;
  local_18 = 2;
  local_14 = &DAT_8202098c;
  iVar3 = local_28 * 2 + 10 + iVar4;
  iVar5 = iVar4;
  FUN_820bd194(iVar4,0x8e,iVar3,0x8f);
  if (local_18 == 0) {
    trap(7);
  }
  else {
    iVar5 = (*local_14 + 10 + (local_28 + 10) * -2) / local_18;
  }
  if (local_18 == 0) {
    trap(7);
    local_1c = iVar5;
  }
  else {
    local_1c = (local_18 - local_24) / local_18;
  }
  iVar1 = 0;
  local_20 = iVar5;
  do {
    if (_DAT_82466e20 == iVar1) {
      iVar5 = (local_28 + 10) * (int)_DAT_82466e20;
      uVar2 = 0x36b9;
    }
    else {
      iVar5 = iVar1 * (local_28 + 10);
      uVar2 = 0x36b8;
    }
    local_14 = (int *)iVar1;
    FUN_820afadc(local_20 + iVar5,local_1c + 0x8e,uVar2);
    iVar1 = (int)local_14 + 1;
  } while (iVar1 != 2);
  FUN_820bd590();
  FUN_820bd560();
  FUN_820be2fc(iVar4,0x8e,iVar3,0x8f);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078de0 (size 254 bytes)
 * Callees : FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd194@0x820bd194, FUN_820bd2b8@0x820bd2b8, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590, FUN_820bd5e4@0x820bd5e4, FUN_820bd63c@0x820bd63c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88078e1e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078de0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_820bd2b8();
  FUN_820bd678(_DAT_82466e34);
  FUN_820bd5e4();
  FUN_820afa98(0x36b9,&local_28,&local_24);
  iVar4 = (DAT_8202098c + 10 + (local_28 + 10) * -2) / 2;
  local_18 = 2;
  local_20 = local_28 * 2 + 10 + iVar4;
  iVar5 = iVar4;
  FUN_820bd194(iVar4,0x8e,local_20,0x8f);
  uVar2 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820c0270(iVar4,0x8e,local_20,0x8f,uVar2);
  if (local_18 == 0) {
    trap(7);
  }
  else {
    iVar5 = (DAT_8202098c + 10 + (local_28 + 10) * -2) / local_18;
  }
  if (local_18 == 0) {
    trap(7);
    local_1c = iVar5;
  }
  else {
    local_1c = (local_18 - local_24) / local_18;
  }
  iVar3 = 0;
  do {
    if (_DAT_82466e20 == iVar3) {
      iVar1 = (local_28 + 10) * (int)_DAT_82466e20;
      uVar2 = 0x36b9;
    }
    else {
      iVar1 = iVar3 * (local_28 + 10);
      uVar2 = 0x36b8;
    }
    local_18 = iVar3;
    FUN_820afadc(iVar5 + iVar1,local_1c + 0x8e,uVar2);
    iVar3 = local_18 + 1;
  } while (iVar3 != 2);
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
  FUN_820be2fc(iVar4,0x8e,local_20,0x8f);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88078eec (size 456 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd128@0x820bd128, FUN_820bd2b8@0x820bd2b8, FUN_820bd4f0@0x820bd4f0, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88078ff0) */
/* WARNING: Removing unreachable block (ram,0x88078fd2) */
/* WARNING: Removing unreachable block (ram,0x88078f9e) */
/* WARNING: Removing unreachable block (ram,0x88078f88) */
/* WARNING: Removing unreachable block (ram,0x88079010) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88078eec(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_20 [3];
  undefined4 local_14;
  
  local_20[0] = 0;
  local_20[1] = 0;
  FUN_820afa98(0x3705,local_20,local_20 + 1);
  iVar3 = DAT_8202098c + -1;
  iVar2 = DAT_82020990 + -0x13;
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820c0270(0,0x13,iVar3,iVar2,uVar1);
  FUN_820bd2b8();
  FUN_820bd128(&DAT_82466e34);
  FUN_820bd678(_DAT_82466e34);
  FUN_820bd5e4();
  local_20[2] = FUN_822d53f0();
  if (local_20[2] != 0) {
    local_14 = FUN_820bd4f0(local_20[2]);
  }
  iVar2 = (int)_DAT_82466e22;
  if (*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) != 0xff) {
    FUN_820afadc((DAT_82022d40 - _DAT_82466e24) / 2 + (&DAT_82022d38)[iVar2 * 4],
                 (DAT_82022d44 - _DAT_82466e26) / 2 + (&DAT_82022d3c)[iVar2 * 4],
                 (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
  }
  FUN_820afa98(0x3705,local_20,local_20 + 1);
  iVar2 = (int)_DAT_82466e22;
  FUN_820afadc(((&DAT_82022d40)[iVar2 * 4] - local_20[0]) / 2 + (&DAT_82022d38)[iVar2 * 4],
               (&DAT_82022d3c)[iVar2 * 4],0x3705);
  iVar2 = (int)_DAT_82466e22;
  FUN_88078bb0((DAT_82022d40 - _DAT_82466e24) / 2 + (&DAT_82022d38)[iVar2 * 4],
               (DAT_82022d44 - _DAT_82466e26) / 2 + (&DAT_82022d3c)[iVar2 * 4],
               (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
  FUN_88078de0();
  if (local_20[2] != 0) {
    FUN_820bd4f0(local_14);
  }
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
  FUN_820be2fc(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
  if (*(short *)(&DAT_82022df0 +
                (uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + (int)_DAT_82466e22) * 0x10) != 0
     ) {
    uVar1 = FUN_8202e564();
    FUN_822cd114(uVar1);
    FUN_822cd120();
    FUN_822cd1fc();
    FUN_822cd558();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880790d4 (size 16 bytes)
 * Callees : FUN_88078eec@0x88078eec
 * -------------------------------------------------------------------------- */
void FUN_880790d4(void)

{
  FUN_88078eec();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880790e4 (size 16 bytes)
 * Callees : FUN_88078eec@0x88078eec
 * -------------------------------------------------------------------------- */
void FUN_880790e4(void)

{
  FUN_88078eec();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880790f4 (size 38 bytes)
 * Callees : FUN_8229ab48@0x8229ab48
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880790f4(void)

{
  FUN_8229ab48(0,0,DAT_8202098c + -1,DAT_82020990 + -1,*(undefined4 *)(_DAT_82459a08 + 0x3c));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079128 (size 232 bytes)
 * Callees : FUN_820afadc@0x820afadc, FUN_820bd194@0x820bd194, FUN_820bd2b8@0x820bd2b8, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590, FUN_820bd5e4@0x820bd5e4, FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88079186) */
/* WARNING: Removing unreachable block (ram,0x88079198) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079128(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  int *local_1c;
  
  _DAT_82466e22 = 0;
  iVar6 = (int)_DAT_82466e20;
  FUN_820bd2b8();
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_820bd5e4();
  FUN_820bd194(0,0,0x7f,0x9f);
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820c0270(0,0,0x7f,0x9f,uVar1);
  iVar3 = DAT_82022d40 - _DAT_82466e24;
  iVar5 = DAT_82022d44 - _DAT_82466e26;
  uVar4 = (iVar6 + 1) * 0x10000 >> 0x10;
  uVar4 = -(uint)((int)uVar4 < 2) & uVar4;
  local_1c = &DAT_82022d38;
  FUN_88078674(uVar4 & 0xff);
  FUN_880790f4();
  pbVar2 = (byte *)(&DAT_82022dc8 + uVar4 * 9);
  do {
    if (*pbVar2 != 0xff) {
      FUN_820afadc(iVar3 / 2 + *local_1c,iVar5 / 2 + local_1c[1],(&DAT_82022dec)[(uint)*pbVar2 * 8])
      ;
    }
    local_1c = local_1c + 4;
    pbVar2 = pbVar2 + 2;
  } while (local_1c != (int *)&DAT_82022dc8);
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
                    /* WARNING: Could not recover jumptable at 0x8807920c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079228 (size 240 bytes)
 * Callees : FUN_820afadc@0x820afadc, FUN_820bd194@0x820bd194, FUN_820bd2b8@0x820bd2b8, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590, FUN_820bd5e4@0x820bd5e4, FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88079286) */
/* WARNING: Removing unreachable block (ram,0x88079298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079228(void)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  _DAT_82466e22 = 0;
  iVar5 = (int)_DAT_82466e20;
  FUN_820bd2b8();
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_820bd5e4();
  FUN_820bd194(0,0,0x7f,0x9f);
  uVar1 = (*_DAT_82444f30)(0xff,0,0,0xff);
  FUN_820c0270(0,0,0x7f,0x9f,uVar1);
  iVar2 = DAT_82022d40 - _DAT_82466e24;
  iVar4 = DAT_82022d44 - _DAT_82466e26;
  uVar6 = (iVar5 + -1) * 0x10000 >> 0x10;
  if ((int)uVar6 < 0) {
    uVar6 = 1;
  }
  FUN_88078674(uVar6 & 0xff);
  FUN_880790f4();
  _DAT_82466e22 = FUN_8807871c(uVar6);
  _DAT_82466e22 = _DAT_82466e22 + -1;
  pbVar3 = (byte *)(&DAT_82022dc8 + uVar6 * 9);
  piVar7 = &DAT_82022d38;
  do {
    if (*pbVar3 != 0xff) {
      FUN_820afadc(iVar2 / 2 + *piVar7,iVar4 / 2 + piVar7[1],(&DAT_82022dec)[(uint)*pbVar3 * 8]);
    }
    piVar7 = piVar7 + 4;
    pbVar3 = pbVar3 + 2;
  } while (piVar7 != (int *)&DAT_82022dc8);
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
                    /* WARNING: Could not recover jumptable at 0x88079314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079330 (size 84 bytes)
 * Callees : FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678, FUN_822a1d68@0x822a1d68, FUN_822d53f0@0x822d53f0, FUN_88078c9c@0x88078c9c, FUN_88079128@0x88079128, FUN_88079228@0x88079228
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079330(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  _DAT_82466e40 = 100;
  _DAT_82466e3c = 0x80;
  FUN_88078c9c();
  if (_DAT_82466e3c < _DAT_82466e40) {
    FUN_88079228();
  }
  else {
    if (_DAT_82466e3c <= _DAT_82466e40) goto LAB_8807937a;
    FUN_88079128();
  }
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_822a1d68();
  FUN_820bd63c();
LAB_8807937a:
                    /* WARNING: Could not recover jumptable at 0x88079380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807938c (size 62 bytes)
 * Callees : FUN_88079330@0x88079330
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807938c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (_DAT_82466e22 + 1) * 0x10000;
  _DAT_82466e22 = (ushort)((uint)iVar1 >> 0x10);
  if (((int)(uint)*(ushort *)(&DAT_82466e2c + _DAT_82466e20 * 2) <= iVar1 >> 0x10) &&
     (_DAT_82466e28 == 0)) {
    FUN_88079330();
    _DAT_82466e22 = 0;
    _DAT_82466e28 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x880793c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880793d0 (size 84 bytes)
 * Callees : FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678, FUN_822a1d68@0x822a1d68, FUN_822d53f0@0x822d53f0, FUN_88078c9c@0x88078c9c, FUN_88079128@0x88079128, FUN_88079228@0x88079228
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880793d0(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  _DAT_82466e40 = 0x80;
  _DAT_82466e3c = 100;
  FUN_88078c9c();
  if (_DAT_82466e3c < _DAT_82466e40) {
    FUN_88079228();
  }
  else {
    if (_DAT_82466e3c <= _DAT_82466e40) goto LAB_8807941a;
    FUN_88079128();
  }
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_822a1d68();
  FUN_820bd63c();
LAB_8807941a:
                    /* WARNING: Could not recover jumptable at 0x88079420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807942c (size 48 bytes)
 * Callees : FUN_880793d0@0x880793d0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807942c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (_DAT_82466e22 - 1) * 0x10000;
  _DAT_82466e22 = (ushort)((uint)iVar1 >> 0x10);
  if ((iVar1 >> 0x10 < 0) && (_DAT_82466e28 == 0)) {
    FUN_880793d0();
    _DAT_82466e28 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x88079458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079460 (size 466 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd128@0x820bd128, FUN_820bd2b8@0x820bd2b8, FUN_820bd4f0@0x820bd4f0, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88079564) */
/* WARNING: Removing unreachable block (ram,0x88079546) */
/* WARNING: Removing unreachable block (ram,0x880794d8) */
/* WARNING: Removing unreachable block (ram,0x880794ca) */
/* WARNING: Removing unreachable block (ram,0x88079584) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079460(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_28 [3];
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_28[0] = 0;
  local_28[1] = 0;
  FUN_820bd128(&DAT_82466e34);
  if (_DAT_82466e22 == 0xff) {
    _DAT_82466e22 = 0;
  }
  FUN_820bd2b8();
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_820bd5e4();
  FUN_88078674(DAT_82466e20);
  FUN_880790f4();
  local_28[2] = FUN_822d53f0();
  if (local_28[2] != 0) {
    local_1c = FUN_820bd4f0(local_28[2]);
  }
  piVar3 = &DAT_82022d38;
  local_18 = (DAT_82022d40 - _DAT_82466e24) / 2;
  local_14 = (DAT_82022d44 - _DAT_82466e26) / 2;
  iVar2 = 0;
  do {
    if (*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) != 0xff) {
      FUN_820afadc(local_18 + *piVar3,local_14 + piVar3[1],
                   (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 4;
  } while (iVar2 != 9);
  FUN_820bd678(_DAT_82466e34);
  FUN_820bd5e4();
  FUN_820afa98(0x3705,local_28,local_28 + 1);
  iVar2 = (int)_DAT_82466e22;
  FUN_820afadc(((&DAT_82022d40)[iVar2 * 4] - local_28[0]) / 2 + (&DAT_82022d38)[iVar2 * 4],
               (&DAT_82022d3c)[iVar2 * 4],0x3705);
  iVar2 = (int)_DAT_82466e22;
  FUN_88078bb0((DAT_82022d40 - _DAT_82466e24) / 2 + (&DAT_82022d38)[iVar2 * 4],
               (DAT_82022d44 - _DAT_82466e26) / 2 + (&DAT_82022d3c)[iVar2 * 4],
               (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
  FUN_820bd590();
  FUN_820bd63c();
  FUN_88078de0();
  if (local_28[2] != 0) {
    FUN_820bd4f0(local_1c);
  }
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
  FUN_820be2fc(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
  if (*(short *)(&DAT_82022df0 +
                (uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + (int)_DAT_82466e22) * 0x10) != 0
     ) {
    uVar1 = FUN_8202e564();
    FUN_822cd114(uVar1);
    FUN_822cd120();
    FUN_822cd1fc();
    FUN_822cd558();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079650 (size 466 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd128@0x820bd128, FUN_820bd2b8@0x820bd2b8, FUN_820bd4f0@0x820bd4f0, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8807975a) */
/* WARNING: Removing unreachable block (ram,0x8807972c) */
/* WARNING: Removing unreachable block (ram,0x880796ca) */
/* WARNING: Removing unreachable block (ram,0x880796bc) */
/* WARNING: Removing unreachable block (ram,0x8807977a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079650(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_28 [3];
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  _DAT_82466e22 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  FUN_820bd128(&DAT_82466e34);
  if (_DAT_82466e22 == 0xff) {
    _DAT_82466e22 = 0;
  }
  FUN_820bd2b8();
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_820bd5e4();
  FUN_88078674(DAT_82466e20);
  FUN_880790f4();
  local_28[2] = FUN_822d53f0();
  if (local_28[2] != 0) {
    local_18 = FUN_820bd4f0(local_28[2]);
  }
  piVar3 = &DAT_82022d38;
  local_1c = (DAT_82022d40 - _DAT_82466e24) / 2;
  local_14 = (DAT_82022d44 - _DAT_82466e26) / 2;
  iVar2 = 0;
  do {
    if (*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) != 0xff) {
      FUN_820afadc(local_1c + *piVar3,local_14 + piVar3[1],
                   (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 4;
  } while (iVar2 != 9);
  FUN_820afa98(0x3705,local_28,local_28 + 1);
  local_1c = ((&DAT_82022d40)[_DAT_82466e22 * 4] - local_28[0]) / 2;
  FUN_820bd678(_DAT_82466e34);
  FUN_820afadc(local_1c + (&DAT_82022d38)[_DAT_82466e22 * 4],(&DAT_82022d3c)[_DAT_82466e22 * 4],
               0x3705);
  iVar2 = (int)_DAT_82466e22;
  FUN_88078bb0((DAT_82022d40 - _DAT_82466e24) / 2 + (&DAT_82022d38)[iVar2 * 4],
               (DAT_82022d44 - _DAT_82466e26) / 2 + (&DAT_82022d3c)[iVar2 * 4],
               (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
  FUN_820bd63c();
  FUN_88078de0();
  if (local_28[2] != 0) {
    FUN_820bd4f0(local_18);
  }
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
  FUN_820be2fc(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
  if (*(short *)(&DAT_82022df0 +
                (uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + (int)_DAT_82466e22) * 0x10) != 0
     ) {
    uVar1 = FUN_8202e564();
    FUN_822cd114(uVar1);
    FUN_822cd120();
    FUN_822cd1fc();
    FUN_822cd558();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079840 (size 474 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd128@0x820bd128, FUN_820bd2b8@0x820bd2b8, FUN_820bd4f0@0x820bd4f0, FUN_820bd560@0x820bd560, FUN_820bd590@0x820bd590
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88079952) */
/* WARNING: Removing unreachable block (ram,0x88079924) */
/* WARNING: Removing unreachable block (ram,0x880798c2) */
/* WARNING: Removing unreachable block (ram,0x880798b4) */
/* WARNING: Removing unreachable block (ram,0x88079972) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079840(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_28 [3];
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  local_28[0] = 0;
  local_28[1] = 0;
  FUN_820bd128(&DAT_82466e34);
  if (_DAT_82466e22 == 0xff) {
    _DAT_82466e22 = 0;
  }
  FUN_820bd2b8();
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_820bd5e4();
  FUN_88078674(DAT_82466e20);
  FUN_880790f4();
  local_28[2] = FUN_822d53f0();
  if (local_28[2] != 0) {
    local_18 = FUN_820bd4f0(local_28[2]);
  }
  piVar3 = &DAT_82022d38;
  _DAT_82466e22 = FUN_8807871c((int)_DAT_82466e20);
  _DAT_82466e22 = _DAT_82466e22 + -1;
  local_1c = (DAT_82022d40 - _DAT_82466e24) / 2;
  local_14 = (DAT_82022d44 - _DAT_82466e26) / 2;
  iVar2 = 0;
  do {
    if (*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) != 0xff) {
      FUN_820afadc(local_1c + *piVar3,local_14 + piVar3[1],
                   (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 4;
  } while (iVar2 != 9);
  FUN_820afa98(0x3705,local_28,local_28 + 1);
  local_1c = ((&DAT_82022d40)[_DAT_82466e22 * 4] - local_28[0]) / 2;
  FUN_820bd678(_DAT_82466e34);
  FUN_820afadc(local_1c + (&DAT_82022d38)[_DAT_82466e22 * 4],(&DAT_82022d3c)[_DAT_82466e22 * 4],
               0x3705);
  iVar2 = (int)_DAT_82466e22;
  FUN_88078bb0((DAT_82022d40 - _DAT_82466e24) / 2 + (&DAT_82022d38)[iVar2 * 4],
               (DAT_82022d44 - _DAT_82466e26) / 2 + (&DAT_82022d3c)[iVar2 * 4],
               (&DAT_82022dec)[(uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + iVar2) * 8]);
  FUN_820bd63c();
  FUN_88078de0();
  if (local_28[2] != 0) {
    FUN_820bd4f0(local_18);
  }
  FUN_820bd590();
  FUN_820bd63c();
  FUN_820bd560();
  FUN_820be2fc(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
  if (*(short *)(&DAT_82022df0 +
                (uint)*(byte *)(&DAT_82022dc8 + _DAT_82466e20 * 9 + (int)_DAT_82466e22) * 0x10) != 0
     ) {
    uVar1 = FUN_8202e564();
    FUN_822cd114(uVar1);
    FUN_822cd120();
    FUN_822cd1fc();
    FUN_822cd558();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079a38 (size 234 bytes)
 * Callees : FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678, FUN_820be2fc@0x820be2fc, FUN_822a1d28@0x822a1d28, FUN_822a392c@0x822a392c, FUN_822d53f0@0x822d53f0, FUN_88078674@0x88078674, FUN_88078bf0@0x88078bf0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079a38(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82466e3c < _DAT_82466e40) {
    while( true ) {
      if (0x80 < _DAT_82466e40 - _DAT_82466e3c) break;
      if (_DAT_82466e40 - _DAT_82466e3c == 0x80) {
        _DAT_82466e40 = _DAT_82466e3c + 0x80;
      }
      FUN_88078bf0();
      _DAT_82466e40 = _DAT_82466e40 + 0x14;
    }
    iVar2 = (_DAT_82466e20 - 1) * 0x10000;
    _DAT_82466e20 = (ushort)((uint)iVar2 >> 0x10);
    if (iVar2 >> 0x10 < 0) {
      _DAT_82466e20 = 1;
    }
    FUN_88078674(DAT_82466e20);
    FUN_88079840();
  }
  else {
    if (_DAT_82466e3c <= _DAT_82466e40) {
      FUN_822a392c();
      goto LAB_88079b04;
    }
    while( true ) {
      if (0x80 < _DAT_82466e3c - _DAT_82466e40) break;
      if (_DAT_82466e3c - _DAT_82466e40 == 0x80) {
        _DAT_82466e40 = _DAT_82466e3c + -0x80;
      }
      FUN_88078bf0();
      _DAT_82466e40 = _DAT_82466e40 + -0x14;
    }
    iVar2 = (_DAT_82466e20 + 1) * 0x10000;
    _DAT_82466e20 = (ushort)((uint)iVar2 >> 0x10);
    if (1 < iVar2 >> 0x10) {
      _DAT_82466e20 = 0;
    }
    FUN_88078674(DAT_82466e20);
    FUN_88079650();
  }
  FUN_820be2fc(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
LAB_88079b04:
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_822a1d28();
  FUN_820bd63c();
                    /* WARNING: Could not recover jumptable at 0x88079b1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079b38 (size 44 bytes)
 * Callees : FUN_88078eec@0x88078eec, FUN_88079a38@0x88079a38
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079b38(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82466e28 == 1) {
    FUN_88079a38();
    _DAT_82466e28 = 0;
  }
  else {
    FUN_88078eec();
  }
                    /* WARNING: Could not recover jumptable at 0x88079b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079b68 (size 248 bytes)
 * Callees : FUN_820bd63c@0x820bd63c, FUN_820bd678@0x820bd678, FUN_820be2fc@0x820be2fc, FUN_822a1d28@0x822a1d28, FUN_822a392c@0x822a392c, FUN_822d53f0@0x822d53f0, FUN_88078674@0x88078674, FUN_8807871c@0x8807871c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079b68(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82466e3c < _DAT_82466e40) {
    while( true ) {
      if (0x80 < _DAT_82466e40 - _DAT_82466e3c) break;
      if (_DAT_82466e40 - _DAT_82466e3c == 0x80) {
        _DAT_82466e40 = _DAT_82466e3c + 0x80;
      }
      FUN_88078bf0();
      _DAT_82466e40 = _DAT_82466e40 + 0x14;
    }
    iVar2 = (_DAT_82466e20 - 1) * 0x10000;
    _DAT_82466e20 = (ushort)((uint)iVar2 >> 0x10);
    if (iVar2 >> 0x10 < 0) {
      _DAT_82466e20 = 1;
    }
    _DAT_82466e22 = FUN_8807871c((int)(short)_DAT_82466e20);
    _DAT_82466e22 = _DAT_82466e22 + -1;
    FUN_88078674(DAT_82466e20);
    FUN_88079840();
  }
  else {
    if (_DAT_82466e3c <= _DAT_82466e40) {
      FUN_822a392c();
      goto LAB_88079c40;
    }
    while( true ) {
      if (0x80 < _DAT_82466e3c - _DAT_82466e40) break;
      if (_DAT_82466e3c - _DAT_82466e40 == 0x80) {
        _DAT_82466e40 = _DAT_82466e3c + -0x80;
      }
      FUN_88078bf0();
      _DAT_82466e40 = _DAT_82466e40 + -0x14;
    }
    iVar2 = (_DAT_82466e20 + 1) * 0x10000;
    _DAT_82466e20 = (ushort)((uint)iVar2 >> 0x10);
    if (1 < iVar2 >> 0x10) {
      _DAT_82466e20 = 0;
    }
    FUN_88078674(DAT_82466e20);
    FUN_88079650();
  }
  FUN_820be2fc(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
LAB_88079c40:
  uVar1 = FUN_822d53f0();
  FUN_820bd678(uVar1);
  FUN_822a1d28();
  FUN_820bd63c();
                    /* WARNING: Could not recover jumptable at 0x88079c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079c74 (size 44 bytes)
 * Callees : FUN_88078eec@0x88078eec, FUN_88079b68@0x88079b68
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079c74(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82466e28 == 1) {
    FUN_88079b68();
    _DAT_82466e28 = 0;
  }
  else {
    FUN_88078eec();
  }
                    /* WARNING: Could not recover jumptable at 0x88079c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079cbc (size 32 bytes)
 * Callees : FUN_82253a5c@0x82253a5c, FUN_822540e4@0x822540e4
 * -------------------------------------------------------------------------- */
void FUN_88079cbc(void)

{
  int iVar1;
  
  iVar1 = FUN_82253a5c(0x9b79);
  if (iVar1 != 0) {
    FUN_822540e4(0x4d8b);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079cdc (size 302 bytes)
 * Callees : FUN_880745f0@0x880745f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88079cdc(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82024330 != _DAT_8240c09e) {
    if (_DAT_8240c09e == 0) {
      FUN_880745f0(&DAT_8809ffe0,0x3936,0x824791e8);
      DAT_82024330 = 0;
    }
    if (_DAT_8240c09e == 1) {
      FUN_880745f0(&DAT_880a3920,0x45ee,0x824791e8);
      DAT_82024330 = 1;
    }
    if (_DAT_8240c09e == 2) {
      FUN_880745f0(&DAT_880a7f20,0x44aa,0x824791e8);
      DAT_82024330 = 2;
    }
    if (_DAT_8240c09e == 3) {
      FUN_880745f0(&DAT_880ac3e0,0x48cf,0x824791e8);
      DAT_82024330 = 3;
    }
    if (_DAT_8240c09e == 4) {
      FUN_880745f0(&DAT_880b0cc0,0x43b7,0x824791e8);
      DAT_82024330 = 4;
    }
    if (_DAT_8240c09e == 5) {
      FUN_880745f0(&DAT_880b5080,0x46d9,0x824791e8);
      DAT_82024330 = 5;
    }
    if (_DAT_8240c09e == 6) {
      FUN_880745f0(&DAT_880b9760,0x4630,0x824791e8);
      DAT_82024330 = 6;
    }
    if (_DAT_8240c09e == 7) {
      FUN_880745f0(&DAT_880bdda0,0x46cd,0x824791e8);
      DAT_82024330 = 7;
    }
    if (_DAT_8240c09e == 8) {
      FUN_880745f0(&DAT_880c2480,0x47ac,0x824791e8);
      DAT_82024330 = 8;
    }
    if (_DAT_8240c09e == 9) {
      FUN_880745f0(&DAT_880c6c40,0x472c,0x824791e8);
      DAT_82024330 = 9;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88079e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079e40 (size 32 bytes)
 * Callees : FUN_82253a5c@0x82253a5c, FUN_822540e4@0x822540e4
 * -------------------------------------------------------------------------- */
void FUN_88079e40(void)

{
  int iVar1;
  
  iVar1 = FUN_82253a5c(0x8dff);
  if (iVar1 != 0) {
    FUN_822540e4(0x4d8b);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079e64 (size 64 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88079e92) */

int FUN_88079e64(byte *param_1,int param_2,byte param_3)

{
  int iVar1;
  
  if (param_1 == (byte *)0x0) {
    return -1;
  }
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = 0;
  if ((0 < param_2) && (iVar1 = param_2 * 3 + 6, (param_3 & 2) != 0)) {
    iVar1 = iVar1 + (iVar1 / 0x4b + 1) * 3;
  }
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079ea4 (size 200 bytes)
 * Strings : 0123456789ABCDEF
 * -------------------------------------------------------------------------- */
undefined4 FUN_88079ea4(byte *param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  if (param_3 == 9) {
    if ((*param_1 & 1) == 1) {
      *param_2 = 9;
      param_1[2] = 0;
      return 1;
    }
    param_1[4] = 9;
    param_1[2] = 1;
    return 0;
  }
  if (param_3 == 0x20) {
    if ((*param_1 & 4) != 0) {
      *param_2 = 0x5f;
      param_1[2] = 0;
      return 1;
    }
    bVar1 = 1;
    if ((*param_1 & 1) == 1) {
      *param_2 = 0x20;
      param_1[2] = 0;
      return 1;
    }
    param_1[4] = 0x20;
LAB_88079f0c:
    param_1[2] = bVar1;
    return 0;
  }
  if (param_3 == 0xd) {
    if ((*param_1 & 1) != 1) {
      bVar1 = 2;
      goto LAB_88079f0c;
    }
    param_2[1] = 0x30;
    *param_2 = 0x3d;
    uVar2 = 0x44;
  }
  else {
    if (param_3 != 10) {
      if ((((0x1f < (int)param_3) && (param_3 != 0x3d)) && (param_3 != 0x7f)) &&
         ((param_3 != 0x5f || ((*param_1 & 4) == 0)))) {
        *param_2 = (char)param_3;
        param_1[2] = 0;
        return 1;
      }
      *param_2 = 0x3d;
      param_2[1] = "0123456789ABCDEF"[(param_3 & 0xff) >> 4];
      param_2[2] = "0123456789ABCDEF"[param_3 & 0xf];
      goto LAB_88079f5c;
    }
    *param_2 = 0x3d;
    param_2[1] = 0x30;
    uVar2 = 0x41;
  }
  param_2[2] = uVar2;
LAB_88079f5c:
  param_1[2] = 0;
  return 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079f70 (size 26 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88079f70(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  param_1[5] = 0;
  *param_1 = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079f8c (size 30 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88079f8c(int param_1,int *param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 2) != '\0') {
    *(undefined1 *)(param_1 + 5) = 1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)*(char *)(param_1 + 5);
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079fac (size 40 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88079fac(byte *param_1,undefined1 *param_2,int param_3)

{
  if (param_3 == 0x3d) {
    param_1[2] = 1;
    return 0;
  }
  if ((param_3 == 0x5f) && ((*param_1 & 8) != 0)) {
    *param_2 = 0x20;
  }
  else {
    *param_2 = (char)param_3;
  }
  param_1[2] = 0;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88079fd4 (size 138 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88079fd4(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  
  if ((param_3 == 9) || (param_3 == 0x20)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
    if (param_3 != 0xd) {
      if (param_3 != 10) {
        uVar2 = param_3 & 0xff;
        uVar1 = (undefined1)param_3;
        if ((((uVar2 - 0x30 & 0xff) < 10) || ((uVar2 - 0x41 & 0xff) < 6)) ||
           ((uVar2 - 0x61 & 0xff) < 6)) {
          if (*(char *)(param_1 + 3) == '\0') {
            *(undefined1 *)(param_1 + 4) = uVar1;
            uVar1 = 2;
            goto LAB_88079fec;
          }
          *(undefined1 *)(param_1 + 5) = 1;
          *(undefined1 *)(param_1 + 4) = uVar1;
          *(undefined1 *)(param_1 + 2) = 2;
          uVar1 = 0;
        }
        else {
          if (param_3 != 0x3d) {
            *(undefined1 *)(param_1 + 5) = 1;
            *param_2 = uVar1;
            *(undefined1 *)(param_1 + 2) = 0;
            *(undefined1 *)(param_1 + 3) = 0;
            return 1;
          }
          if (*(char *)(param_1 + 3) != '\0') {
            *(undefined1 *)(param_1 + 5) = 1;
            *param_2 = 0x3d;
            *(undefined1 *)(param_1 + 3) = 0;
            *(undefined1 *)(param_1 + 2) = 1;
            return 1;
          }
          uVar1 = 1;
          *(undefined1 *)(param_1 + 2) = 1;
        }
        *(undefined1 *)(param_1 + 3) = uVar1;
        return 0;
      }
      uVar1 = 4;
    }
  }
LAB_88079fec:
  *(undefined1 *)(param_1 + 2) = uVar1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a060 (size 214 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807a060(int param_1,byte *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  
  if ((param_3 == 9) || (param_3 == 0x20)) {
    *(undefined1 *)(param_1 + 2) = 2;
    return 0;
  }
  uVar2 = param_3 & 0xff;
  uVar4 = uVar2 - 0x30 & 0xff;
  bVar3 = (byte)(uVar2 - 0x30);
  bVar5 = (byte)param_3;
  if (((9 < uVar4) && (5 < (uVar2 - 0x41 & 0xff))) && (5 < (uVar2 - 0x61 & 0xff))) {
    if (param_3 == 0x3d) {
      *(undefined1 *)(param_1 + 2) = 1;
      *(undefined1 *)(param_1 + 3) = 2;
      return 0;
    }
    *(undefined1 *)(param_1 + 5) = 1;
    *param_2 = bVar5;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return 1;
  }
  cVar1 = *(char *)(param_1 + 4);
  iVar7 = (int)cVar1;
  if ((byte)(cVar1 - 0x30U) < 10) {
    iVar7 = iVar7 + -0x30;
  }
  else if ((byte)(cVar1 + 0xbfU) < 6) {
    iVar7 = iVar7 + -0x37;
  }
  else {
    bVar6 = 0;
    if (5 < (byte)(cVar1 + 0x9fU)) goto LAB_8807a0d8;
    iVar7 = iVar7 + -0x57;
  }
  bVar6 = (byte)((uint)(iVar7 << 0x1c) >> 0x18);
LAB_8807a0d8:
  if (9 < uVar4) {
    if ((uVar2 - 0x41 & 0xff) < 6) {
      bVar3 = bVar5 - 0x37;
    }
    else {
      bVar3 = 0;
      if ((uVar2 - 0x61 & 0xff) < 6) {
        bVar3 = bVar5 + 0xa9;
      }
    }
  }
  *param_2 = bVar3 | bVar6;
  *(undefined1 *)(param_1 + 2) = 0;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a138 (size 194 bytes)
 * Callees : FUN_81e03d70@0x81e03d70
 * -------------------------------------------------------------------------- */
void FUN_8807a138(char *param_1,undefined1 *param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == (char *)0x0) || (param_2 == (undefined1 *)0x0)) goto LAB_8807a1ee;
  if (param_3 == -0x6f) {
    for (uVar3 = 0; (cVar1 = param_1[uVar3], cVar1 == '*' || (cVar1 == '#'));
        uVar3 = uVar3 + 1 & 0xff) {
    }
    if ((uVar3 != 0) && (cVar1 != '\0')) {
      for (; (cVar1 = param_1[uVar3], cVar1 != '*' && (cVar1 != '#')); uVar3 = uVar3 + 1 & 0xff) {
        if (cVar1 == '\0') goto LAB_8807a194;
      }
      uVar3 = uVar3 + 1 & 0xff;
      uVar2 = 0;
      if (uVar3 != 0) goto LAB_8807a1a6;
    }
LAB_8807a194:
    if (*param_1 == '\0') {
      *param_2 = 0x2b;
      uVar3 = 0;
      uVar2 = 1;
    }
    else {
      uVar3 = 0;
      uVar2 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
    uVar2 = 0;
  }
LAB_8807a1a6:
  uVar4 = 0;
  while( true ) {
    cVar1 = param_1[uVar4];
    if (cVar1 == '\0') break;
    uVar5 = uVar2 + 1;
    if (uVar4 == uVar3) {
      param_2[uVar2] = '+';
      param_2[uVar5 & 0xff] = param_1[uVar4];
      uVar5 = (uVar5 & 0xff) + 1;
    }
    else {
      param_2[uVar2] = cVar1;
    }
    uVar2 = uVar5 & 0xff;
    uVar4 = uVar4 + 1 & 0xff;
  }
  param_2[uVar2] = 0;
  FUN_81e03d70();
LAB_8807a1ee:
                    /* WARNING: Could not recover jumptable at 0x8807a1f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a1fc (size 334 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88079fac@0x88079fac, FUN_88079fd4@0x88079fd4, FUN_8807a060@0x8807a060
 * -------------------------------------------------------------------------- */
int FUN_8807a1fc(byte *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  if (((param_1 == (byte *)0x0) || (param_3 == (int *)0x0)) || ((0 < *param_3 && (param_2 == 0)))) {
LAB_8807a346:
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    for (local_28 = 0; local_28 < *param_3; local_28 = local_28 + 1) {
      local_1c = (int)(char)param_1[4];
      local_24 = (int)(char)param_1[3];
      local_20 = (int)(char)param_1[2];
      cVar1 = *(char *)(param_2 + local_28);
      switch(param_1[2]) {
      case 0:
        goto LAB_8807a2d2;
      case 1:
switchD_8807a246_caseD_1:
        iVar2 = FUN_88079fd4(param_1,local_30);
        break;
      case 2:
LAB_8807a2c8:
        iVar2 = FUN_8807a060(param_1,local_30);
        break;
      case 3:
        if (cVar1 == '\n') {
LAB_8807a288:
          param_1[2] = 4;
          goto LAB_8807a2e4;
        }
        param_1[5] = 1;
        param_1[2] = 0;
        param_1[3] = 0;
        iVar2 = 1;
        local_30[0] = cVar1;
        goto LAB_8807a2e8;
      case 4:
        if (((*param_1 & 0x10) != 0) && ((cVar1 == '\t' || (cVar1 == ' ')))) goto LAB_8807a288;
        if ((local_24 - 1U & 0xff) < 2) {
          param_1[2] = param_1[3];
        }
        else {
          param_1[2] = 0;
        }
        param_1[3] = 0;
        if (param_1[2] == 1) goto switchD_8807a246_caseD_1;
        if (param_1[2] == 2) goto LAB_8807a2c8;
LAB_8807a2d2:
        iVar2 = FUN_88079fac(param_1,local_30);
        break;
      default:
        param_1[2] = 0;
        param_1[3] = 0;
        goto LAB_8807a2e4;
      }
      if (iVar2 == 0) {
LAB_8807a2e4:
      }
      else {
LAB_8807a2e8:
        if (param_4 == 0) goto LAB_8807a346;
        local_18 = iVar2 + iVar3;
        if (param_5 < local_18) {
          param_1[2] = (byte)local_20;
          param_1[3] = (byte)local_24;
          param_1[4] = (byte)local_1c;
          break;
        }
        FUN_81e035c0(param_4 + iVar3,local_30,iVar2);
        iVar3 = local_18;
      }
    }
    *param_3 = local_28;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a358 (size 114 bytes)
 * Callees : FUN_88079f70@0x88079f70, FUN_88079f8c@0x88079f8c, FUN_8807a1fc@0x8807a1fc
 * -------------------------------------------------------------------------- */
void FUN_8807a358(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_28;
  undefined1 auStack_24 [12];
  int local_18;
  undefined1 *local_14;
  
  if (((0 < param_2) && (param_3 != 0)) && (param_1 != 0)) {
    local_14 = auStack_24;
    local_28 = param_2;
    local_18 = param_3;
    FUN_88079f70(local_14,0,param_5);
    FUN_8807a1fc(local_14,param_1,&local_28,local_18,param_4);
    FUN_88079f8c(auStack_24,0);
  }
                    /* WARNING: Could not recover jumptable at 0x8807a3c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a3cc (size 668 bytes)
 * Strings : 0123456789ABCDEF
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88079ea4@0x88079ea4
 * -------------------------------------------------------------------------- */
int FUN_8807a3cc(byte *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte local_30 [8];
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  
  if ((((param_1 == (byte *)0x0) || (param_3 == (int *)0x0)) || ((0 < *param_3 && (param_2 == 0))))
     || (0x4b < param_1[1])) {
LAB_8807a652:
    local_18 = -1;
  }
  else {
    local_18 = 0;
    for (local_24 = 0; local_24 < *param_3; local_24 = local_24 + 1) {
      local_28 = (int)(char)param_1[2];
      bVar4 = param_1[4];
      iVar5 = (int)(char)bVar4;
      local_20 = (uint)param_1[1];
      bVar2 = *(byte *)(param_2 + local_24);
      if (local_28 == 1) {
        if (bVar2 == 9) {
          bVar2 = 9;
        }
        else {
          if (bVar2 != 0x20) {
            if (bVar2 != 0xd) {
              if (bVar2 == 10) {
                local_30[2] = '0';
                local_30[3] = 'A';
              }
              else {
                if (((('\x1f' < (char)bVar2) && (bVar2 != 0x3d)) && (bVar2 != 0x7f)) &&
                   ((bVar2 != 0x5f || ((*param_1 & 4) == 0)))) {
                  local_30[0] = bVar4;
                  local_30[1] = bVar2;
                  goto LAB_8807a4fc;
                }
                local_30[2] = "0123456789ABCDEF"[bVar2 >> 4];
                local_30[3] = "0123456789ABCDEF"[bVar2 & 0xf];
              }
              local_30[1] = 0x3d;
              param_1[2] = 0;
              iVar5 = 4;
              local_30[0] = bVar4;
              goto LAB_8807a5c2;
            }
            param_1[2] = 3;
            goto LAB_8807a638;
          }
          if ((*param_1 & 4) != 0) {
            local_30[1] = 0x5f;
            param_1[2] = 0;
            local_30[0] = bVar4;
            goto LAB_8807a500;
          }
          bVar2 = 0x20;
        }
        param_1[4] = bVar2;
        param_1[2] = 1;
        iVar5 = 1;
        local_30[0] = bVar4;
LAB_8807a5c2:
        if (param_4 == 0) goto LAB_8807a652;
        if (((*param_1 & 2) == 0) || ((int)(iVar5 + (uint)param_1[1]) < 0x4c)) {
          bVar1 = false;
          iVar3 = 0;
        }
        else {
          bVar1 = true;
          iVar3 = 3;
        }
        if (param_5 < iVar5 + local_18 + iVar3) {
          param_1[2] = (byte)local_28;
          param_1[4] = bVar4;
          param_1[1] = (byte)local_20;
          break;
        }
        if (bVar1) {
          *(undefined1 *)(param_4 + local_18) = 0x3d;
          *(undefined1 *)(param_4 + local_18 + 1) = 0xd;
          *(undefined1 *)(param_4 + local_18 + 2) = 10;
          local_18 = local_18 + 3;
          param_1[1] = 0;
        }
        FUN_81e035c0(param_4 + local_18,local_30,iVar5);
        local_18 = local_18 + iVar5;
        if ((*param_1 & 2) != 0) {
          param_1[1] = (char)iVar5 + param_1[1];
        }
      }
      else if (local_28 < 2) {
        if (local_28 == 0) {
          local_1c = iVar5;
          iVar5 = FUN_88079ea4(param_1,local_30);
LAB_8807a524:
          bVar4 = (byte)local_1c;
LAB_8807a5c0:
          if (iVar5 != 0) goto LAB_8807a5c2;
        }
      }
      else {
        if (local_28 == 2) {
          if (bVar2 != 10) {
            local_30[0] = 0x3d;
            local_30[1] = 0x30;
            local_30[2] = 'D';
            param_1[2] = 0;
            local_1c = iVar5;
            iVar5 = FUN_88079ea4(param_1,local_30 + 3);
            iVar5 = iVar5 + 3;
            goto LAB_8807a524;
          }
          local_30[0] = 0xd;
          local_30[1] = 10;
          if ((*param_1 & 2) != 0) {
            param_1[1] = 0xfe;
          }
LAB_8807a4fc:
          param_1[2] = 0;
LAB_8807a500:
          iVar5 = 2;
          goto LAB_8807a5c2;
        }
        if (local_28 == 3) {
          if (bVar2 == 10) {
            if (((*param_1 & 2) == 0) || (local_20 < 0x49)) {
              iVar5 = 0;
            }
            else {
              local_30[0] = 0x3d;
              local_30[1] = 0xd;
              local_30[2] = '\n';
              iVar5 = 3;
            }
            local_30[iVar5] = 0x3d;
            bVar2 = param_1[4];
            local_30[iVar5 + 1] = "0123456789ABCDEF"[bVar2 >> 4];
            local_30[iVar5 + 2] = "0123456789ABCDEF"[bVar2 & 0xf];
            local_30[iVar5 + 3] = 0xd;
            local_30[iVar5 + 4] = 10;
            iVar5 = iVar5 + 5;
            if ((*param_1 & 2) != 0) {
              param_1[1] = -(char)iVar5;
            }
            param_1[2] = 0;
          }
          else {
            local_30[1] = 0x3d;
            local_30[2] = '0';
            local_30[3] = 'D';
            param_1[2] = 0;
            local_30[0] = bVar4;
            local_1c = iVar5;
            iVar5 = FUN_88079ea4(param_1,local_30 + 4);
            bVar4 = (byte)local_1c;
            iVar5 = iVar5 + 4;
          }
          goto LAB_8807a5c0;
        }
      }
LAB_8807a638:
    }
    *param_3 = local_24;
  }
                    /* WARNING: Treating indirect jump as return */
  return local_18;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a66c (size 250 bytes)
 * Strings : 0123456789ABCDEF
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_8807a66c(byte *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20;
  char local_1f;
  char local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  int local_18;
  
  pcVar3 = (char *)param_1;
  if (param_1 == (byte *)0x0) goto LAB_8807a75c;
  bVar1 = *param_1;
  if (((bVar1 & 1) != 0) || (pcVar3 = (char *)(bVar1 & 4), (bVar1 & 4) != 0)) goto LAB_8807a75c;
  bVar1 = param_1[2];
  if (bVar1 == 1) {
    pcVar3 = (char *)(uint)param_1[4];
    local_1f = "0123456789ABCDEF"[param_1[4] >> 4];
    local_1e = "0123456789ABCDEF"[(uint)pcVar3 & 0xf];
LAB_8807a6cc:
    iVar4 = 3;
  }
  else {
    if ((char)bVar1 < '\x02') goto LAB_8807a75c;
    if (bVar1 == 2) {
      pcVar3 = (char *)0x3d;
      local_1f = '0';
      local_1e = 'D';
      goto LAB_8807a6cc;
    }
    if (bVar1 != 3) goto LAB_8807a75c;
    pcVar3 = "0123456789ABCDEF";
    local_1f = "0123456789ABCDEF"[param_1[4] >> 4];
    local_1e = "0123456789ABCDEF"[param_1[4] & 0xf];
    local_1d = 0x3d;
    local_1c = 0x30;
    local_1b = 0x44;
    iVar4 = 6;
  }
  local_20 = 0x3d;
  uVar2 = 0;
  if ((*param_1 & 2) != 0) {
    pcVar3 = (char *)0x1;
    uVar2 = iVar4 + (uint)param_1[1] < 0x4c ^ 1;
  }
  if ((param_2 != (undefined1 *)0x0) &&
     (pcVar3 = (char *)-uVar2, (int)(((uint)pcVar3 & 3) + iVar4) <= param_3)) {
    local_18 = 0;
    if (uVar2 != 0) {
      *param_2 = 0x3d;
      param_2[1] = 0xd;
      param_2[2] = 10;
      local_18 = 3;
      param_1[1] = 0;
    }
    FUN_81e035c0(param_2 + local_18,&local_20,iVar4);
    param_2 = (undefined1 *)(*param_1 & 2);
    pcVar3 = (char *)(byte *)0x2;
    param_3 = local_18;
    if ((*param_1 & 2) != 0) {
      param_1[1] = (char)iVar4 + param_1[1];
    }
  }
LAB_8807a75c:
                    /* WARNING: Could not recover jumptable at 0x8807a762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(pcVar3,param_2,param_3);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a76c (size 126 bytes)
 * Callees : FUN_88079e64@0x88079e64, FUN_8807a3cc@0x8807a3cc, FUN_8807a66c@0x8807a66c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8807a79c) */

void FUN_8807a76c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20;
  undefined1 auStack_1c [16];
  
  if (((0 < param_2) && (param_3 != 0)) && (param_1 != 0)) {
    local_20 = param_2;
    FUN_88079e64(auStack_1c,0);
    iVar1 = FUN_8807a3cc(auStack_1c,param_1,&local_20,param_3,param_4);
    FUN_8807a66c(auStack_1c,param_3 + iVar1,param_4 - iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8807a7e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a7ec (size 64 bytes)
 * Callees : FUN_8807a76c@0x8807a76c
 * -------------------------------------------------------------------------- */
void FUN_8807a7ec(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_3 != 0) &&
      (iVar1 = FUN_8807a76c(param_1,param_2,param_3,param_4,3 - (uint)(param_5 == 0)), 0 < iVar1))
     && (iVar1 < param_4)) {
    *(undefined1 *)(param_3 + iVar1) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8807a828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a82c (size 58 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8807a82c(uint param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_1 & 0x83) == 0) {
    uVar4 = (param_1 & 0xff) >> 3 & 0xf;
    puVar1 = &DAT_880cc5a8;
    if (param_2 == 0) {
      puVar1 = &DAT_880cc598;
    }
    uVar2 = (uint)(byte)puVar1[uVar4];
    if ((uVar2 != 0xff) && ((uVar3 = (param_1 & 0xff) >> 2 & 1, uVar4 != 0xf || (uVar3 != 0)))) {
      if (param_2 == 0) {
        return uVar2;
      }
      if (uVar4 != 0xe) {
        return uVar2;
      }
      if (uVar3 == 0) {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a870 (size 158 bytes)
 * Callees : FUN_820293b4@0x820293b4, FUN_82118d24@0x82118d24, FUN_82118db0@0x82118db0, FUN_82118ddc@0x82118ddc, FUN_82118e28@0x82118e28, FUN_8807a82c@0x8807a82c
 * -------------------------------------------------------------------------- */
void FUN_8807a870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint local_20;
  
  iVar1 = FUN_82118e28();
  FUN_82118db0(iVar1,param_2);
  FUN_82118d24(iVar1,0);
  uVar5 = *(int *)(iVar1 + 0x1008) - *(int *)(iVar1 + 0x1004);
  local_20 = 0;
  uVar4 = 0;
  do {
    if (uVar5 <= uVar4) {
LAB_8807a8f8:
      FUN_82118ddc(iVar1);
LAB_8807a902:
                    /* WARNING: Could not recover jumptable at 0x8807a90a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar6 = 0;
    uVar3 = uVar4;
    while( true ) {
      iVar2 = FUN_8807a82c(*(undefined1 *)(iVar1 + uVar3),param_3);
      if (iVar2 < 0) break;
      uVar6 = uVar6 + 1;
      if (uVar6 != 2) {
        if (uVar6 != 5) goto LAB_8807a8b4;
        goto LAB_8807a8c0;
      }
      local_20 = uVar3;
LAB_8807a8b4:
      uVar3 = uVar3 + iVar2 + 1;
      if (uVar5 <= uVar3) {
        if (uVar6 < 3) goto LAB_8807a8f8;
LAB_8807a8c0:
        FUN_820293b4(param_1,local_20 - uVar5,1);
        FUN_82118ddc(iVar1);
        goto LAB_8807a902;
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a910 (size 6 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807a910(undefined4 param_1)

{
  _DAT_82493c64 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a978 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072744@0x88072744
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807a978(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_88072744(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a9ac (size 44 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072778@0x88072778
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807a9ac(undefined4 param_1,undefined2 param_2)

{
  _DAT_82493c64 = 0;
  FUN_88072778(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807a9e0 (size 38 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_880727ac@0x880727ac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807a9e0(void)

{
  _DAT_82493c64 = 0;
  FUN_880727ac();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807aa10 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_880727d4@0x880727d4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807aa10(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_880727d4(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807aa44 (size 48 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_880728ac@0x880728ac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807aa44(undefined4 param_1,undefined2 param_2,undefined1 param_3)

{
  _DAT_82493c64 = 0;
  FUN_880728ac(param_1,param_2,param_3);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807aa7c (size 38 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_880728ec@0x880728ec
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807aa7c(void)

{
  _DAT_82493c64 = 0;
  FUN_880728ec();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807aaac (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072958@0x88072958
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807aaac(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_88072958(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807aae0 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_8807298c@0x8807298c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807aae0(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_8807298c(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ab14 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_880729c0@0x880729c0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ab14(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_880729c0(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ab48 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_880729f4@0x880729f4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ab48(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_880729f4(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ab7c (size 60 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072a28@0x88072a28
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8807ab7c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined4 param_5,undefined1 param_6)

{
  _DAT_82493c64 = 0;
  FUN_88072a28(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807abc0 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072a94@0x88072a94
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807abc0(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_88072a94(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807abf4 (size 52 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072808@0x88072808
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807abf4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  _DAT_82493c64 = 0;
  *param_3 = 0;
  FUN_88072808();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
  *param_3 = _DAT_82493c5c;
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ac34 (size 52 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072838@0x88072838
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ac34(undefined4 param_1,undefined4 *param_2)

{
  _DAT_82493c64 = 0;
  *param_2 = 0;
  FUN_88072838();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
  *param_2 = _DAT_82493c5c;
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ac74 (size 52 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072860@0x88072860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ac74(void)

{
  undefined4 *in_a3;
  
  _DAT_82493c64 = 0;
  *in_a3 = 0;
  FUN_88072860();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
  *in_a3 = _DAT_82493c5c;
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807acb4 (size 38 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072ac8@0x88072ac8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807acb4(void)

{
  _DAT_82493c64 = 0;
  FUN_88072ac8();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ace4 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072b68@0x88072b68
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ace4(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_88072b68(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ad18 (size 38 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072b9c@0x88072b9c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ad18(void)

{
  _DAT_82493c64 = 0;
  FUN_88072b9c();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ad48 (size 42 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072bf0@0x88072bf0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ad48(undefined4 param_1,undefined1 param_2)

{
  _DAT_82493c64 = 0;
  FUN_88072bf0(param_1,param_2);
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ad7c (size 38 bytes)
 * Callees : FUN_822f3ff0@0x822f3ff0, FUN_88072c24@0x88072c24
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807ad7c(void)

{
  _DAT_82493c64 = 0;
  FUN_88072c24();
  FUN_822f3ff0(_DAT_82493c60,0xffffffff);
                    /* WARNING: Treating indirect jump as return */
  return _DAT_82493c64;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807adac (size 50 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8807adac(uint param_1,uint param_2,uint param_3)

{
  if ((((param_1 & 0xff) < 3) && ((param_2 & 0xff) < 9)) && ((param_3 & 0xff) < 0x10)) {
    return *(undefined1 *)
            (DAT_820203f8 + ((param_1 & 0xff) * 9 + (param_2 & 0xff)) * 0x10 + (param_3 & 0xff) +
            0x18a);
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ade4 (size 40 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8807ade4(uint param_1,uint param_2)

{
  if (((param_1 & 0xff) < 3) && ((param_2 & 0xff) < 9)) {
    return *(undefined1 *)(DAT_820203f8 + (param_1 & 0xff) * 9 + (param_2 & 0xff) + 0x33a);
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ae10 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807ae10(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ae14 (size 44 bytes)
 * Callees : FUN_880737ac@0x880737ac, FUN_880779f8@0x880779f8
 * -------------------------------------------------------------------------- */
void FUN_8807ae14(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(DAT_820203f8 + 0x828) = *(undefined1 *)(iVar1 + 4);
  if (*(char *)(DAT_820203f8 + 0x188) == '\x01') {
    uVar2 = FUN_880779f8(*(undefined1 *)(iVar1 + 4));
    FUN_880737ac(uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807ae3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ae44 (size 148 bytes)
 * Callees : FUN_8214b640@0x8214b640, FUN_822e65ec@0x822e65ec, FUN_822f3eb4@0x822f3eb4, FUN_88073e90@0x88073e90, FUN_88073f40@0x88073f40, FUN_88077a44@0x88077a44, FUN_8807d104@0x8807d104
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807ae44(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  *(uint *)(DAT_820203f8 + 0xc) = (uint)*(ushort *)(iVar2 + 4);
  *(undefined1 *)(DAT_820203f8 + 0x10) = *(undefined1 *)(iVar2 + 6);
  FUN_8807d104();
  if (*(int *)(DAT_820203f8 + 0x824) != 0) {
    FUN_88073f40();
  }
  cVar1 = *(char *)(DAT_820203f8 + 2);
  if (((1 < (byte)(cVar1 - 0x21U)) && (cVar1 != '\x01')) && (cVar1 != '\x04')) {
    FUN_822e65ec();
  }
  FUN_88073e90();
  if (((*(int *)(DAT_820203f8 + 0x9c8) == 1) && (*(short *)(iVar2 + 4) == 8)) &&
     (*(int *)(DAT_820203f8 + 0x9cc) != 0)) {
    FUN_88077a44();
    *(undefined4 *)(DAT_820203f8 + 0x9cc) = 0;
    *(undefined4 *)(DAT_820203f8 + 0x9c8) = 0;
  }
  FUN_8214b640();
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807aee0 (size 82 bytes)
 * Callees : FUN_822e65ec@0x822e65ec, FUN_822f3eb4@0x822f3eb4, FUN_88073f40@0x88073f40
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807aee0(undefined4 *param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  if ((0xd < *(byte *)(param_1[4] + 4)) && (0x42 < (byte)(*(byte *)(param_1[4] + 4) - 0xe))) {
    cVar1 = *(char *)(DAT_820203f8 + 2);
    if ((1 < (byte)(cVar1 - 0x21U)) && (((cVar1 != '\x01' && (cVar1 != '\x04')) && (cVar1 != '\0')))
       ) {
      FUN_822e65ec();
    }
    FUN_88073f40();
  }
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Could not recover jumptable at 0x8807af2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807af3c (size 132 bytes)
 * Callees : FUN_822e65ec@0x822e65ec, FUN_822f3eb4@0x822f3eb4, FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807af3c(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  iVar3 = param_1[4];
  cVar1 = *(char *)(DAT_820203f8 + 2);
  if (((1 < (byte)(cVar1 - 0x21U)) && (cVar1 != '\x01')) && (cVar1 != '\x04')) {
    FUN_822e65ec();
  }
  *(undefined4 *)(DAT_820203f8 + 0x24) = 5;
  *(undefined2 *)(DAT_820203f8 + 0x168) = 0xffff;
  *(undefined4 *)(DAT_820203f8 + 0x2c) = 0;
  FUN_822f3eb4(_DAT_82493c60);
  if (*(int *)(DAT_820203f8 + 4) != 8) {
    iVar2 = FUN_88040194(6,0);
    *(undefined1 *)(iVar2 + 4) = *(undefined1 *)(iVar3 + 4);
    *(undefined1 *)(iVar2 + 5) = 0;
    FUN_88072c68(*param_1,0x10125b,iVar2,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807afcc (size 96 bytes)
 * Callees : FUN_822e65ec@0x822e65ec, FUN_822f3eb4@0x822f3eb4, FUN_88040194@0x88040194, FUN_88072c68@0x88072c68
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807afcc(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  iVar4 = param_1[4];
  cVar1 = *(char *)(DAT_820203f8 + 2);
  if (((1 < (byte)(cVar1 - 0x21U)) && (cVar1 != '\x01')) && (cVar1 != '\x04')) {
    FUN_822e65ec();
  }
  FUN_822f3eb4(_DAT_82493c60);
  iVar3 = FUN_88040194(6,0);
  uVar2 = *(undefined1 *)(iVar4 + 4);
  *(undefined1 *)(iVar3 + 5) = 0;
  *(undefined1 *)(iVar3 + 4) = uVar2;
  FUN_88072c68(*param_1,0x101257,iVar3,0);
                    /* WARNING: Could not recover jumptable at 0x8807b028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b038 (size 294 bytes)
 * Callees : FUN_8208d140@0x8208d140, FUN_822e65ec@0x822e65ec, FUN_822f3eb4@0x822f3eb4, FUN_822f53ec@0x822f53ec, FUN_8235fb84@0x8235fb84, FUN_88073478@0x88073478, FUN_880737ac@0x880737ac, FUN_88073e90@0x88073e90
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807b038(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  iVar5 = param_1[4];
  if ((*(int *)(DAT_820203f8 + 0x184) == 0) && (iVar2 = FUN_8235fb84(), iVar2 != 0)) {
    FUN_8807d104();
    if (*(int *)(DAT_820203f8 + 0x824) != 0) {
      FUN_88073f40();
    }
    FUN_88073e90();
    cVar1 = *(char *)(DAT_820203f8 + 2);
    if ((((byte)(cVar1 - 0x21U) < 2) || (cVar1 == '\x01')) || (cVar1 == '\x04')) goto LAB_8807b15a;
    FUN_822e65ec();
    *(undefined1 *)(DAT_820203f8 + 0x9d0) = 3;
    *(undefined2 *)(DAT_820203f8 + 0x30) = *(undefined2 *)(iVar5 + 0x12);
    *(ushort *)(DAT_820203f8 + 0x168) = (ushort)*(byte *)(iVar5 + 0x10);
    *(undefined1 *)(DAT_820203f8 + 0x29) = *(undefined1 *)(iVar5 + 0x11);
    *(undefined4 *)(DAT_820203f8 + 0x24) = 2;
    if (*(int *)(DAT_820203f8 + 4) == 8) {
      if ((*(byte *)(DAT_820203f8 + 0x188) < 4) && (*(byte *)(iVar5 + 0x14) < 0x10)) {
        *(byte *)(DAT_820203f8 + 0x340) = *(byte *)(iVar5 + 0x14);
        *(undefined1 *)(DAT_820203f8 + 0x349) = *(undefined1 *)(iVar5 + 0x14);
        *(undefined1 *)(DAT_820203f8 + 0x352) = *(undefined1 *)(iVar5 + 0x14);
      }
      FUN_822f53ec(*(undefined1 *)(iVar5 + 0x14));
      *(undefined1 *)(DAT_820203f8 + 0x828) = *(undefined1 *)(iVar5 + 0x15);
      if (*(char *)(DAT_820203f8 + 0x188) == '\x01') {
        uVar3 = FUN_880779f8(*(undefined1 *)(iVar5 + 0x15));
        FUN_880737ac(uVar3);
      }
    }
    else {
      *(undefined1 *)(DAT_820203f8 + 0x828) = 6;
    }
    cVar1 = FUN_88073478(*(undefined4 *)(iVar5 + 8),*(undefined1 *)(iVar5 + 0x11),
                         *(undefined4 *)(iVar5 + 0xc),*(undefined1 *)(iVar5 + 0x10));
    if (cVar1 == '\0') {
      FUN_8208d140();
      FUN_822f53ec(*(undefined1 *)(iVar5 + 0x14));
      uVar4 = 0x1e;
      goto LAB_8807b140;
    }
  }
  else {
LAB_8807b15a:
    cVar1 = '\x02';
  }
  uVar4 = 0;
LAB_8807b140:
  *(undefined1 *)(DAT_820203f8 + 2) = uVar4;
  FUN_8807a910(cVar1);
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Could not recover jumptable at 0x8807b156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b168 (size 352 bytes)
 * Callees : FUN_822e5814@0x822e5814, FUN_822e65ec@0x822e65ec, FUN_8235f190@0x8235f190, FUN_8235fb84@0x8235fb84, FUN_88040194@0x88040194, FUN_88072c68@0x88072c68, FUN_880737ac@0x880737ac, FUN_8807395c@0x8807395c
 * -------------------------------------------------------------------------- */
void FUN_8807b168(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  iVar9 = param_1[4];
  iVar4 = FUN_88040194(6,0);
  if (*(int *)(DAT_820203f8 + 0x184) == 0) {
    iVar5 = FUN_8235fb84();
    if (iVar5 != 0) {
      FUN_8807d104();
      if (*(int *)(DAT_820203f8 + 0x824) != 0) {
        FUN_88073f40();
      }
      FUN_88073e90();
      cVar1 = *(char *)(DAT_820203f8 + 2);
      if (((1 < (byte)(cVar1 - 0x21U)) && (cVar1 != '\x01')) && (cVar1 != '\x04')) {
        FUN_822e65ec();
        *(undefined1 *)(DAT_820203f8 + 0x9d0) = 3;
        *(undefined2 *)(DAT_820203f8 + 0x30) = *(undefined2 *)(iVar9 + 0x6e);
        if (*(int *)(DAT_820203f8 + 4) == 8) {
          if ((*(byte *)(DAT_820203f8 + 0x188) < 4) && (*(byte *)(iVar9 + 0x6b) < 0x10)) {
            *(byte *)(DAT_820203f8 + 0x340) = *(byte *)(iVar9 + 0x6b);
            *(undefined1 *)(DAT_820203f8 + 0x349) = *(undefined1 *)(iVar9 + 0x6b);
            *(undefined1 *)(DAT_820203f8 + 0x352) = *(undefined1 *)(iVar9 + 0x6b);
          }
          *(undefined1 *)(DAT_820203f8 + 0x828) = *(undefined1 *)(iVar9 + 0x6c);
          if (*(char *)(DAT_820203f8 + 0x188) == '\x01') {
            uVar6 = FUN_880779f8(*(undefined1 *)(iVar9 + 0x6c));
            FUN_880737ac(uVar6);
          }
        }
        else {
          *(undefined1 *)(DAT_820203f8 + 0x828) = 6;
        }
        iVar5 = DAT_820203f8;
        iVar8 = iVar9 + 6;
        uVar3 = FUN_8235f190(iVar8);
        *(undefined2 *)(iVar5 + 0x168) = uVar3;
        if (*(ushort *)(DAT_820203f8 + 0x168) < 0x17) {
          uVar7 = 1 << ((int)*(short *)(DAT_820203f8 + 0x168) & 0x1fU);
          if ((uVar7 & 0x6129bc) != 0) {
            uVar2 = FUN_822e5814(iVar8,*(undefined1 *)(iVar9 + 0x6a),1);
            goto LAB_8807b2aa;
          }
          if ((uVar7 & 0x1e0000) != 0) {
            uVar2 = FUN_8807395c(iVar8,*(undefined1 *)(iVar9 + 0x6a),0);
            goto LAB_8807b2aa;
          }
        }
        uVar2 = 8;
        goto LAB_8807b2aa;
      }
    }
  }
  uVar2 = 2;
LAB_8807b2aa:
  *(undefined1 *)(iVar4 + 5) = uVar2;
  *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar9 + 4);
  FUN_88072c68(*param_1,0x101255,iVar4,0);
                    /* WARNING: Could not recover jumptable at 0x8807b2c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b2d8 (size 306 bytes)
 * Callees : FUN_8208d3f8@0x8208d3f8, FUN_8208d434@0x8208d434, FUN_8208d54c@0x8208d54c, FUN_821975e0@0x821975e0, FUN_82233358@0x82233358, FUN_82233364@0x82233364, FUN_82255b58@0x82255b58, FUN_822e65ec@0x822e65ec
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807b2d8(undefined4 *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  uVar2 = *(ushort *)(iVar4 + 4);
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  iVar3 = FUN_8235fb84();
  if (iVar3 != 0) {
    if (uVar2 < 0xe) {
      if (((*(int *)(DAT_820203f8 + 0x824) == 0) && (iVar3 = FUN_82255b58(), iVar3 == 0)) &&
         (((DAT_8241a92c == '\0' &&
           (((DAT_823c9be3 == '\0' && (iVar3 = FUN_821975e0(), iVar3 == 0)) &&
            (*(char *)(DAT_820203f8 + 2) != '\x1e')))) && (iVar3 = FUN_82233358(), iVar3 == 0)))) {
        FUN_8807d104();
        FUN_8208d434(iVar4);
      }
      FUN_82233364(0);
    }
    else if ((ushort)(uVar2 - 0xe) < 0x43) {
      if (((DAT_823c9be3 != '\x01') && (iVar3 = FUN_821975e0(), iVar3 != 1)) &&
         ((iVar3 = FUN_88071464(), iVar3 != 1 && (*(int *)(DAT_820203f8 + 0x824) == 0)))) {
        FUN_8807d104();
        if (*(char *)(DAT_820203f8 + 2) != '\x1e') {
          FUN_8208d3f8(iVar4);
        }
      }
    }
    else if ((*(int *)(DAT_820203f8 + 0x184) == 0) && (iVar3 = FUN_8235fb84(), iVar3 != 0)) {
      FUN_8807d104();
      if (*(int *)(DAT_820203f8 + 0x824) != 0) {
        FUN_88073f40();
      }
      FUN_88073e90();
      cVar1 = *(char *)(DAT_820203f8 + 2);
      if (((1 < (byte)(cVar1 - 0x21U)) && (cVar1 != '\x01')) && (cVar1 != '\x04')) {
        *(undefined2 *)(DAT_820203f8 + 0x30) = *(undefined2 *)(iVar4 + 10);
        FUN_822e65ec();
        *(undefined4 *)(DAT_820203f8 + 0x824) = 1;
        *(undefined1 *)(DAT_820203f8 + 2) = 0x1e;
        *(undefined1 *)(DAT_820203f8 + 0x9d0) = 3;
        *(undefined4 *)(DAT_820203f8 + 0x24) = 0;
        FUN_8208d54c(iVar4);
      }
    }
  }
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b41c (size 210 bytes)
 * Callees : FUN_88073738@0x88073738, FUN_88073edc@0x88073edc, FUN_88073eec@0x88073eec, FUN_88073f60@0x88073f60, FUN_8807adac@0x8807adac, FUN_8807ade4@0x8807ade4, FUN_8807c65c@0x8807c65c, FUN_8807d114@0x8807d114
 * -------------------------------------------------------------------------- */
void FUN_8807b41c(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(DAT_820203f8 + 0xa5c) = *(undefined4 *)(iVar4 + 8);
  iVar3 = DAT_820203f8;
  iVar7 = *(int *)(iVar4 + 8);
  uVar1 = *(undefined1 *)(iVar4 + 4);
  if (iVar7 == 0) {
    cVar2 = *(char *)(DAT_820203f8 + 0x188);
    uVar5 = FUN_8807ade4(cVar2,uVar1);
    uVar6 = FUN_8807adac(cVar2,uVar1,uVar5);
    switch(uVar1) {
    case 0:
      break;
    case 1:
      goto LAB_8807b4be;
    case 2:
      iVar7 = 0;
      goto switchD_8807b444_caseD_2;
    case 3:
      goto LAB_8807b4fc;
    case 4:
      goto LAB_8807b4d2;
    default:
      goto switchD_8807b444_caseD_5;
    case 6:
      if ((cVar2 == '\x01') && (*(char *)(iVar3 + 0x828) == '\x06')) {
        uVar6 = (uint)*(byte *)(iVar3 + (uint)DAT_82431f0c + 0x1ea);
      }
      goto LAB_8807b4f2;
    }
  }
  else {
    switch(uVar1) {
    case 0:
      uVar6 = 0;
      break;
    case 1:
      uVar6 = 0;
LAB_8807b4be:
      FUN_8807d114(uVar6,uVar6);
      goto switchD_8807b444_caseD_5;
    case 2:
switchD_8807b444_caseD_2:
      FUN_88073eec(iVar7);
      goto switchD_8807b444_caseD_5;
    case 3:
      uVar6 = 0;
LAB_8807b4fc:
      FUN_8807c65c(uVar6);
      goto switchD_8807b444_caseD_5;
    case 4:
      uVar6 = 0;
LAB_8807b4d2:
      FUN_88073edc(uVar6,uVar6);
    default:
      goto switchD_8807b444_caseD_5;
    case 6:
      uVar6 = 0;
LAB_8807b4f2:
      FUN_88073738(uVar6,uVar6);
      goto switchD_8807b444_caseD_5;
    }
  }
  FUN_88073f60(uVar6,uVar6);
switchD_8807b444_caseD_5:
                    /* WARNING: Could not recover jumptable at 0x8807b508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b514 (size 20 bytes)
 * Callees : FUN_8208d324@0x8208d324
 * -------------------------------------------------------------------------- */
void FUN_8807b514(undefined4 param_1)

{
  FUN_8208d324(param_1,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b528 (size 1160 bytes)
 * Callees : FUN_8212b1e8@0x8212b1e8, FUN_88073738@0x88073738, FUN_880737ac@0x880737ac, FUN_88073ed8@0x88073ed8, FUN_88073edc@0x88073edc, FUN_88073ee0@0x88073ee0, FUN_88073ee4@0x88073ee4, FUN_88073ee8@0x88073ee8
 * -------------------------------------------------------------------------- */
void FUN_8807b528(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_820203f8;
  FUN_88077870(4,0x3e,DAT_820203f8 + 0x5fa);
  FUN_88077870(5,0x3e,iVar1 + 0x57e);
  FUN_88077870(6,0x3e,iVar1 + 0x6f2);
  FUN_88077870(7,0x3e,iVar1 + 0x676);
  FUN_88077870(8,0x2d,iVar1 + 0x76e);
  FUN_88077870(9,0x2d,iVar1 + 0x7c8);
  if (param_1 == '\x01') {
    uVar4 = FUN_880779f8(4);
    FUN_88073ed8(uVar4);
    uVar4 = FUN_880779f8(4);
    FUN_8807d128(uVar4);
    uVar4 = FUN_880779f8(4);
    FUN_88073f74(uVar4);
    uVar4 = FUN_880779f8(*(undefined1 *)(DAT_820203f8 + 0x828));
    FUN_880737ac(uVar4);
    uVar4 = FUN_880779f8(*(undefined1 *)(DAT_820203f8 + 0x828));
    FUN_8807c648(uVar4);
    if (((byte)(*(char *)(DAT_820203f8 + 2) - 0x21U) < 2) && (*(int *)(DAT_820203f8 + 0xa58) == 0))
    {
      uVar4 = FUN_880779a8(1);
      FUN_88073ee4(uVar4);
    }
    else {
      uVar4 = FUN_880779a8(1);
      FUN_88073ee0(uVar4);
    }
    uVar4 = FUN_8807ade4(1,4);
    uVar4 = FUN_8807adac(1,4,uVar4);
    FUN_88073edc(uVar4,uVar4);
    uVar4 = FUN_8807ade4(1,6);
    uVar4 = FUN_8807adac(1,0,uVar4);
    FUN_88073f60(uVar4,uVar4);
    uVar4 = FUN_8807ade4(1,1);
    uVar4 = FUN_8807adac(1,1,uVar4);
    FUN_8807d114(uVar4,uVar4);
    uVar4 = FUN_8807ade4(1,2);
    uVar4 = FUN_8807adac(1,2,uVar4);
    FUN_88073ee8(uVar4,uVar4);
    uVar4 = FUN_8807ade4(1,5);
    uVar4 = FUN_8807adac(1,5,uVar4);
    FUN_88073ef0(uVar4,uVar4);
    uVar4 = FUN_8807ade4(1,3);
    uVar4 = FUN_8807adac(1,3,uVar4);
    FUN_8807c65c(uVar4);
    uVar4 = FUN_8807adac(*(char *)(DAT_820203f8 + 0x828) != '\x06',6,DAT_82431f0c);
    FUN_88073738(uVar4,uVar4);
    FUN_88077a14(iVar1 + 0x392,iVar1 + 0x536);
    FUN_88073ef4(1);
  }
  else {
    if (param_1 != '\0') {
      if (param_1 != '\x02') {
        return;
      }
      uVar4 = FUN_88077a1c();
      FUN_88074058();
      FUN_8212b1e8(0x14);
      FUN_88077a20(uVar4);
      uVar4 = FUN_880779f8(5);
      FUN_88073ed8(uVar4);
      uVar4 = FUN_880779f8(5);
      FUN_8807d128(uVar4);
      uVar4 = FUN_880779f8(5);
      FUN_88073f74(uVar4);
      uVar4 = FUN_880779f8(5);
      FUN_880737ac(uVar4);
      uVar4 = FUN_880779f8(5);
      FUN_8807c648(uVar4);
      if (((byte)(*(char *)(DAT_820203f8 + 2) - 0x21U) < 2) && (*(int *)(DAT_820203f8 + 0xa58) == 0)
         ) {
        uVar4 = FUN_880779a8(0);
        FUN_88073ee4(uVar4);
      }
      else {
        uVar4 = FUN_880779a8(0);
        FUN_88073ee0(uVar4);
      }
      uVar4 = FUN_8807ade4(2,4);
      uVar4 = FUN_8807adac(2,4,uVar4);
      FUN_88073edc(uVar4,uVar4);
      uVar4 = FUN_8807ade4(2,6);
      uVar4 = FUN_8807adac(2,0,uVar4);
      FUN_88073f60(uVar4,uVar4);
      uVar4 = FUN_8807ade4(2,1);
      uVar4 = FUN_8807adac(2,1,uVar4);
      FUN_8807d114(uVar4,uVar4);
      uVar4 = FUN_8807ade4(2,2);
      uVar4 = FUN_8807adac(2,2,uVar4);
      FUN_88073ee8(uVar4,uVar4);
      uVar4 = FUN_8807ade4(2,5);
      uVar4 = FUN_8807adac(2,5,uVar4);
      FUN_88073ef0(uVar4,uVar4);
      uVar4 = FUN_8807ade4(2,3);
      uVar4 = FUN_8807adac(2,3,uVar4);
      FUN_8807c65c(uVar4);
      uVar4 = FUN_8807adac(2,6,DAT_82431f0c);
      FUN_88073738(uVar4,uVar4);
      FUN_88073ef4(0);
      FUN_88077a24(*(undefined2 *)(iVar1 + 0x574),*(undefined2 *)(iVar1 + 0x576));
      FUN_88077a18(1);
      if (*(int *)(DAT_820203f8 + 0x184) == 0) {
        return;
      }
      FUN_88074054();
      return;
    }
    uVar4 = FUN_880779f8(0);
    FUN_88073ed8(uVar4);
    uVar4 = FUN_880779f8(0);
    FUN_8807d128(uVar4);
    uVar4 = FUN_880779f8(0);
    FUN_88073f74(uVar4);
    uVar4 = FUN_880779f8(5);
    FUN_880737ac(uVar4);
    uVar4 = FUN_880779f8(5);
    FUN_8807c648(uVar4);
    if (((byte)(*(char *)(DAT_820203f8 + 2) - 0x21U) < 2) && (*(int *)(DAT_820203f8 + 0xa58) == 0))
    {
      uVar4 = FUN_880779a8(0);
      FUN_88073ee4(uVar4);
    }
    else {
      uVar4 = FUN_880779a8(0);
      FUN_88073ee0(uVar4);
    }
    uVar4 = FUN_8807ade4(0,4);
    uVar4 = FUN_8807adac(0,4,uVar4);
    FUN_88073edc(uVar4,uVar4);
    uVar4 = FUN_8807ade4(0,6);
    uVar4 = FUN_8807adac(0,0,uVar4);
    FUN_88073f60(uVar4,uVar4);
    uVar4 = FUN_8807ade4(0,1);
    uVar4 = FUN_8807adac(0,1,uVar4);
    FUN_8807d114(uVar4,uVar4);
    uVar4 = FUN_8807ade4(0,5);
    uVar4 = FUN_8807adac(0,5,uVar4);
    FUN_88073ef0(uVar4,uVar4);
    uVar4 = FUN_8807ade4(0,3);
    uVar4 = FUN_8807adac(0,3,uVar4);
    FUN_8807c65c(uVar4);
    uVar4 = FUN_8807adac(0,6,DAT_82431f0c);
    FUN_88073738(uVar4,uVar4);
    FUN_88077a14(iVar1 + 0x356,iVar1 + 0x3ce + (uint)*(ushort *)(iVar1 + 0x572) * 0x3c);
    FUN_88073ef4(1);
    iVar2 = FUN_8807ade4(0,4);
    uVar4 = FUN_8807ade4(0,2);
    iVar3 = FUN_8807adac(0,2,uVar4);
    if (iVar2 == 0xe) {
      FUN_88073ee8(iVar3 - 0x10U & 0xff);
      FUN_88077a24(*(undefined2 *)(iVar1 + 0x578),*(undefined2 *)(iVar1 + 0x57a));
      uVar4 = 1;
      goto LAB_8807b6fa;
    }
    FUN_88073ee8(iVar3);
  }
  uVar4 = 0;
LAB_8807b6fa:
  FUN_88077a18(uVar4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b9b8 (size 60 bytes)
 * Callees : FUN_88077a28@0x88077a28
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807b9b8(void)

{
  *(undefined1 *)(DAT_820203f8 + 0x188) = 0;
  *(undefined2 *)(DAT_820203f8 + 0x30) = 0;
  *(undefined1 *)(DAT_820203f8 + 0x828) = 4;
  FUN_88077a28(DAT_820203f8 + 0x50,DAT_820203f8 + 0x51);
  *(undefined4 *)(DAT_820203f8 + 0xa5c) = 0;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807b9f8 (size 18 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8807b9f8(void)

{
  return (byte)(*(char *)(DAT_820203f8 + 2) - 0x1eU) < 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ba10 (size 24 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807ba10(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82498490 != 0) {
    (**(code **)(_DAT_82498490 + 0xc))(*(undefined1 *)(*(int *)(param_1 + 0x10) + 5));
  }
                    /* WARNING: Could not recover jumptable at 0x8807ba24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ba2c (size 22 bytes)
 * Callees : FUN_8221ec90@0x8221ec90
 * -------------------------------------------------------------------------- */
void FUN_8807ba2c(undefined4 param_1,undefined4 param_2)

{
  FUN_8221ec90(0,DAT_82493c70,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ba48 (size 40 bytes)
 * Callees : FUN_822ed2e8@0x822ed2e8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807ba48(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    if (_DAT_82493c6c == 0) goto LAB_8807ba6a;
    _DAT_82493c6c = 0;
    uVar1 = 0;
  }
  else {
    if (_DAT_82493c6c != 0) goto LAB_8807ba6a;
    _DAT_82493c6c = 1;
    uVar1 = 1;
  }
  FUN_822ed2e8(uVar1);
LAB_8807ba6a:
                    /* WARNING: Could not recover jumptable at 0x8807ba6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ba74 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807ba74(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82493c74 != 0) {
    FUN_822f52e0(3);
    if (DAT_82493c78 == '\x01') {
      _DAT_82498490 = FUN_8235e694(0x8807ba2d,&DAT_82493c78,0x82493c90,0x4800);
    }
    else if (DAT_82493c78 == '\x02') {
      _DAT_82498490 = FUN_8235e6d8(0x8807ba2d,&DAT_82493c78,0x82493c90,0x4800);
    }
    _DAT_82493c74 = 0;
    FUN_8807ba48(1);
  }
                    /* WARNING: Could not recover jumptable at 0x8807bac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ba78 (size 78 bytes)
 * Callees : FUN_822f52e0@0x822f52e0, FUN_8235e694@0x8235e694, FUN_8235e6d8@0x8235e6d8, FUN_8807ba48@0x8807ba48
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807ba78(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    FUN_822f52e0(3);
    if (DAT_82493c78 == '\x01') {
      _DAT_82498490 = FUN_8235e694(0x8807ba2d,&DAT_82493c78,0x82493c90,0x4800);
    }
    else if (DAT_82493c78 == '\x02') {
      _DAT_82498490 = FUN_8235e6d8(0x8807ba2d,&DAT_82493c78,0x82493c90,0x4800);
    }
    _DAT_82493c74 = 0;
    FUN_8807ba48(1);
  }
                    /* WARNING: Could not recover jumptable at 0x8807bac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807badc (size 82 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_821a2248@0x821a2248, FUN_8807b9f8@0x8807b9f8, FUN_8807ba74@0x8807ba74
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807badc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  DAT_82493c70 = *(undefined1 *)(iVar1 + 0x1c);
  FUN_81e035c0(&DAT_82493c78,iVar1 + 4,0x14);
  _DAT_82493c74 = 1;
  _DAT_82493c68 = *(undefined4 *)(iVar1 + 0x18);
  if (*(int *)(iVar1 + 0x20) != 0) {
    iVar1 = FUN_8807b9f8();
    if (iVar1 == 0) {
      iVar1 = FUN_821a2248();
      if (iVar1 == 0) {
        return;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = (int)*(short *)(DAT_820203f8 + 0x168);
    }
    FUN_8807ba74(iVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bb7c (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bb7c(void)

{
  FUN_8807797c(_DAT_82493c8c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bb80 (size 16 bytes)
 * Callees : FUN_8807797c@0x8807797c
 * -------------------------------------------------------------------------- */
void FUN_8807bb80(void)

{
  FUN_8807797c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bb94 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bb94(void)

{
  FUN_88077978(_DAT_82493c8c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bb98 (size 16 bytes)
 * Callees : FUN_88077978@0x88077978
 * -------------------------------------------------------------------------- */
void FUN_8807bb98(void)

{
  FUN_88077978();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bbac (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bbac(void)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82498490 != 0) {
    uVar1 = 1;
    iVar2 = FUN_8806aefc();
    if (iVar2 == 0) {
      uVar1 = FUN_8208cfe4();
    }
    iVar2 = FUN_822f4498();
    if (iVar2 == 0) {
      FUN_822f52e0(uVar1);
    }
    FUN_8807bb94();
    if (DAT_82493c78 == '\x01') {
      FUN_8235e67c();
    }
    else if (DAT_82493c78 == '\x02') {
      FUN_8235e6c0();
    }
    _DAT_82498490 = 0;
    FUN_8807bb7c();
    FUN_8807ba48(0);
  }
                    /* WARNING: Could not recover jumptable at 0x8807bc0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bbb0 (size 96 bytes)
 * Callees : FUN_8208cfe4@0x8208cfe4, FUN_822f4498@0x822f4498, FUN_822f52e0@0x822f52e0, FUN_8235e67c@0x8235e67c, FUN_8235e6c0@0x8235e6c0, FUN_8806aefc@0x8806aefc, FUN_8807ba48@0x8807ba48, FUN_8807bb7c@0x8807bb7c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bbb0(void)

{
  undefined1 uVar1;
  int in_v0;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    uVar1 = 1;
    iVar2 = FUN_8806aefc();
    if (iVar2 == 0) {
      uVar1 = FUN_8208cfe4();
    }
    iVar2 = FUN_822f4498();
    if (iVar2 == 0) {
      FUN_822f52e0(uVar1);
    }
    FUN_8807bb94();
    if (DAT_82493c78 == '\x01') {
      FUN_8235e67c();
    }
    else if (DAT_82493c78 == '\x02') {
      FUN_8235e6c0();
    }
    _DAT_82498490 = 0;
    FUN_8807bb7c();
    FUN_8807ba48(0);
  }
                    /* WARNING: Could not recover jumptable at 0x8807bc0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc18 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bc18(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_82498490 != 0) {
    FUN_8807bbac();
  }
  _DAT_82493c74 = 0;
                    /* WARNING: Could not recover jumptable at 0x8807bc30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc1c (size 24 bytes)
 * Callees : FUN_8807bbac@0x8807bbac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bc1c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    FUN_8807bbac();
  }
  _DAT_82493c74 = 0;
                    /* WARNING: Could not recover jumptable at 0x8807bc30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc3c (size 22 bytes)
 * Callees : FUN_88072428@0x88072428
 * -------------------------------------------------------------------------- */
void FUN_8807bc3c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 4) == '\0') {
    FUN_88072428();
  }
                    /* WARNING: Could not recover jumptable at 0x8807bc4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc54 (size 22 bytes)
 * Callees : FUN_88072200@0x88072200
 * -------------------------------------------------------------------------- */
void FUN_8807bc54(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 4) == '\0') {
    FUN_88072200();
  }
                    /* WARNING: Could not recover jumptable at 0x8807bc66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc6c (size 22 bytes)
 * Callees : FUN_88072450@0x88072450
 * -------------------------------------------------------------------------- */
void FUN_8807bc6c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 4) == '\0') {
    FUN_88072450();
  }
                    /* WARNING: Could not recover jumptable at 0x8807bc7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc84 (size 22 bytes)
 * Callees : FUN_880723f4@0x880723f4
 * -------------------------------------------------------------------------- */
void FUN_8807bc84(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 4) == '\0') {
    FUN_880723f4();
  }
                    /* WARNING: Could not recover jumptable at 0x8807bc96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bc9c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807bc9c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 == 0x10135d) {
    FUN_8807bc18();
  }
  else if (uVar1 < 0x10135e) {
    if (uVar1 == 0x101359) {
      FUN_8807bc54();
    }
    else if (uVar1 < 0x10135a) {
      if (uVar1 == 0x101353) {
        FUN_8807bc84();
      }
      else {
        if (uVar1 != 0x101356) {
          return 0;
        }
        FUN_8807bc6c();
      }
    }
    else if (uVar1 == 0x10135a) {
      FUN_8807bc3c();
    }
    else {
      if (uVar1 != 0x10135c) {
        return 0;
      }
      FUN_8807badc();
    }
  }
  else if (uVar1 == 0x103060) {
    FUN_88072300();
  }
  else if (uVar1 < 0x103061) {
    if (uVar1 == 0x10305e) {
      FUN_88072390();
    }
    else {
      if (uVar1 != 0x10305f) {
        return 0;
      }
      FUN_88072350();
    }
  }
  else if (uVar1 == 0x103061) {
    FUN_880722bc();
  }
  else {
    if (uVar1 != 0x1030b8) {
      return 0;
    }
    FUN_8807ba10();
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bca0 (size 184 bytes)
 * Callees : FUN_880722bc@0x880722bc, FUN_88072300@0x88072300, FUN_88072350@0x88072350, FUN_88072390@0x88072390, FUN_8807ba10@0x8807ba10, FUN_8807badc@0x8807badc, FUN_8807bc18@0x8807bc18, FUN_8807bc3c@0x8807bc3c
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807bca0(void)

{
  uint in_v0;
  uint in_v1;
  
  if (in_v0 == in_v1) {
    FUN_8807bc18();
  }
  else if (in_v1 < in_v0) {
    if (in_v0 == 0x103060) {
      FUN_88072300();
    }
    else if (in_v0 < 0x103061) {
      if (in_v0 == 0x10305e) {
        FUN_88072390();
      }
      else {
        if (in_v0 != 0x10305f) {
          return 0;
        }
        FUN_88072350();
      }
    }
    else if (in_v0 == 0x103061) {
      FUN_880722bc();
    }
    else {
      if (in_v0 != 0x1030b8) {
        return 0;
      }
      FUN_8807ba10();
    }
  }
  else if (in_v0 == 0x101359) {
    FUN_8807bc54();
  }
  else if (in_v0 < 0x10135a) {
    if (in_v0 == 0x101353) {
      FUN_8807bc84();
    }
    else {
      if (in_v0 != 0x101356) {
        return 0;
      }
      FUN_8807bc6c();
    }
  }
  else if (in_v0 == 0x10135a) {
    FUN_8807bc3c();
  }
  else {
    if (in_v0 != 0x10135c) {
      return 0;
    }
    FUN_8807badc();
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bd84 (size 22 bytes)
 * Callees : FUN_88072164@0x88072164, FUN_8807bb44@0x8807bb44
 * -------------------------------------------------------------------------- */
void FUN_8807bd84(void)

{
  FUN_88072164();
  FUN_8807bb44();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bd9c (size 248 bytes)
 * Strings : %d.%dkbps | %d.%dkHz | %d.%dKB | %02d:%02d
 * Callees : FUN_82027214@0x82027214, FUN_82027320@0x82027320
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8807be56) */
/* WARNING: Removing unreachable block (ram,0x8807be2a) */
/* WARNING: Removing unreachable block (ram,0x8807be1c) */
/* WARNING: Removing unreachable block (ram,0x8807be06) */
/* WARNING: Removing unreachable block (ram,0x8807bde6) */
/* WARNING: Removing unreachable block (ram,0x8807bdda) */
/* WARNING: Removing unreachable block (ram,0x8807bdc0) */
/* WARNING: Removing unreachable block (ram,0x8807be78) */

void FUN_8807bd9c(int param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 )

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_58 [64];
  undefined1 *local_18;
  
  *(undefined2 *)(param_1 + 0x2e6) = param_2;
  if (param_6 == 0) {
    if (param_5 == 0) goto LAB_8807be40;
LAB_8807bdba:
    local_18 = (undefined1 *)(param_1 + 0x254);
    FUN_82027320(local_18,"%d.%dkbps",param_5 / 1000,(param_5 / 100) % 10);
    if (param_6 == 0) goto LAB_8807be40;
    FUN_82027214(local_18,&DAT_880cc5fc);
  }
  else if (param_5 != 0) goto LAB_8807bdba;
  local_18 = auStack_58;
  FUN_82027320(local_18,"%d.%dkHz",param_6 / 1000,(param_6 / 100) % 10);
  FUN_82027214(param_1 + 0x254,local_18);
LAB_8807be40:
  if (param_4 < 0x400) {
    FUN_82027320(param_1 + 0x23e,&DAT_880cc5ec,param_4);
  }
  else {
    FUN_82027320(param_1 + 0x23e,"%d.%dKB",param_4 >> 10,(param_4 & 0x3ff) / 0x67);
  }
  if (param_3 != 0) {
    FUN_82027320(param_1 + 0x230,"%02d:%02d",param_3 / 0x3c,param_3 % 0x3c);
  }
                    /* WARNING: Could not recover jumptable at 0x8807be90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807beac (size 426 bytes)
 * Callees : FUN_82118c7c@0x82118c7c
 * -------------------------------------------------------------------------- */
void FUN_8807beac(undefined4 param_1,byte *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  undefined *puVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  uint local_18;
  uint local_14;
  
  local_20[0] = 0;
  iVar3 = FUN_82118c7c(param_1,local_20,8);
  local_14 = iVar3 << 3;
  uVar4 = FUN_82118c7c(param_1,local_20,3);
  if ((local_14 | uVar4) != 0x7ff) goto LAB_8807c04c;
  cVar2 = FUN_82118c7c(param_1,local_20,2);
  bVar7 = 3 - cVar2;
  if (bVar7 == 2) goto LAB_8807c04c;
  *param_2 = bVar7;
  local_18 = 3;
  local_14 = (uint)bVar7;
  iVar3 = FUN_82118c7c(param_1,local_20,2);
  uVar4 = local_18 - iVar3 & 0xff;
  if (uVar4 == 3) goto LAB_8807c04c;
  param_2[1] = (byte)(local_18 - iVar3);
  local_18 = uVar4;
  FUN_82118c7c(param_1,local_20,1);
  iVar3 = FUN_82118c7c(param_1,local_20,4);
  if (iVar3 == 0xf) goto LAB_8807c04c;
  if (local_14 == 1) {
LAB_8807bf50:
    puVar8 = &DAT_880cc660;
    uVar4 = (int)(local_18 + 1) >> 1;
LAB_8807bf60:
    *(uint *)(param_2 + 0xc) = (uint)*(ushort *)(puVar8 + (uVar4 * 0xf + iVar3) * 2);
  }
  else {
    if (local_14 == 0) {
      puVar8 = &DAT_880cc604;
      uVar4 = local_18;
      goto LAB_8807bf60;
    }
    if (local_14 == 3) goto LAB_8807bf50;
  }
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) * 1000;
  iVar3 = FUN_82118c7c(param_1,local_20,2);
  if (iVar3 == 3) goto LAB_8807c04c;
  uVar1 = *(ushort *)(&DAT_880cc69c + iVar3 * 2);
  *(uint *)(param_2 + 8) = (uint)uVar1;
  if (local_14 == 1) {
    uVar1 = uVar1 >> 1;
LAB_8807bfa0:
    *(uint *)(param_2 + 8) = (uint)uVar1;
  }
  else {
    uVar1 = uVar1 >> 2;
    if (local_14 == 3) goto LAB_8807bfa0;
  }
  uVar5 = FUN_82118c7c(param_1,local_20,1);
  *(undefined4 *)(param_2 + 4) = uVar5;
  FUN_82118c7c(param_1,local_20,1);
  iVar3 = FUN_82118c7c(param_1,local_20,2);
  param_2[2] = 2 - (iVar3 == 3);
  FUN_82118c7c(param_1,local_20,2);
  FUN_82118c7c(param_1,local_20,1);
  FUN_82118c7c(param_1,local_20,1);
  iVar3 = FUN_82118c7c(param_1,local_20,2);
  if ((iVar3 != 2) && (*(int *)(param_2 + 0xc) != 0)) {
    if (local_18 == 0) {
      iVar3 = 0xc;
      iVar6 = 4;
    }
    else {
      if ((local_18 == 2) && ((local_14 == 1 || (local_14 == 3)))) {
        iVar3 = 0x48;
      }
      else {
        iVar3 = 0x90;
      }
      iVar6 = 1;
    }
    uVar4 = iVar3 * *(int *)(param_2 + 0xc);
    if (*(uint *)(param_2 + 8) == 0) {
      trap(7);
    }
    else {
      uVar4 = uVar4 / *(uint *)(param_2 + 8);
    }
    *(uint *)(param_2 + 0x10) = uVar4 * iVar6;
    *(uint *)(param_2 + 0x14) = uVar4 * iVar6 + iVar6;
  }
LAB_8807c04c:
                    /* WARNING: Could not recover jumptable at 0x8807c052. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c064 (size 160 bytes)
 * Callees : FUN_82118d24@0x82118d24, FUN_8807beac@0x8807beac
 * -------------------------------------------------------------------------- */
void FUN_8807c064(int param_1,uint *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint local_38 [2];
  uint local_30;
  uint local_18;
  int local_14;
  
  if ((param_4 + 4U <= *(uint *)(param_1 + 0x1014)) ||
     (local_18 = param_4 + 4U, local_14 = param_4, FUN_82118d24(param_1,0), param_4 = local_14,
     local_18 <= *(uint *)(param_1 + 0x1014))) {
    local_14 = param_4;
    iVar1 = FUN_8807beac(*(int *)(param_1 + 0x1008) + (param_4 - *(int *)(param_1 + 0x1014)),
                         local_38);
    if ((iVar1 == 0) ||
       ((((*param_2 ^ local_38[0]) & 0xffffff) != 0 || (iVar1 = local_14, local_30 != param_2[2]))))
    {
      iVar1 = FUN_8807beac(*(int *)(param_1 + 0x1008) + (param_3 - *(int *)(param_1 + 0x1014)),
                           local_38);
      if ((iVar1 == 0) || ((((*param_2 ^ local_38[0]) & 0xffffff) != 0 || (local_30 != param_2[2])))
         ) goto LAB_8807c0fa;
      iVar1 = param_3;
    }
    *param_5 = iVar1;
  }
LAB_8807c0fa:
                    /* WARNING: Could not recover jumptable at 0x8807c100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c108 (size 468 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82118d24@0x82118d24, FUN_8807beac@0x8807beac
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807c108(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_lo;
  byte local_50;
  byte local_4f;
  byte local_4e;
  int local_48;
  int local_44;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_14 = 1;
  local_2c = 0;
  do {
    if (*(int *)(param_1 + 0x1010) + 0x5000U < *(uint *)(param_1 + 0x1014)) {
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
    FUN_82118d24(param_1,0);
    uVar5 = *(int *)(param_1 + 0x1008) - *(int *)(param_1 + 0x1004);
    if (local_2c == 0) {
      if (uVar5 < param_3 + 4U) {
        return 0;
      }
      *(int *)(param_1 + 0x1004) = *(int *)(param_1 + 0x1004) + param_3;
    }
    else if (uVar5 < 4) {
      return 0;
    }
    uVar5 = *(uint *)(param_1 + 0x1004);
    if (local_14 == 2) {
      local_30 = (uint)*param_2;
      local_28 = *(int *)(param_2 + 8);
      local_20 = (uint)param_2[2];
      local_24 = *(int *)(param_1 + 0x1008) - 4;
      local_14 = 2;
      uVar5 = uVar5 + 4;
      uVar6 = (uint)param_2[1];
      while (uVar5 <= local_24) {
        local_1c = uVar6;
        local_18 = uVar5;
        iVar1 = FUN_8807beac(uVar5,&local_50);
        if (iVar1 != 0) {
          if ((((local_50 == local_30) && (local_4f == local_1c)) && (local_48 == local_28)) &&
             ((local_44 == 0 && (local_4e == local_20)))) {
            if (local_1c == 0) {
              uVar6 = 4;
              uVar5 = 0xc;
            }
            else if ((local_1c == 2) && ((local_30 == 1 || (local_30 == 3)))) {
              uVar6 = 1;
              uVar5 = 0x48;
            }
            else {
              uVar6 = 1;
              uVar5 = 0x90;
            }
            uVar2 = local_18 - *(int *)(param_1 + 0x1004);
            if (uVar6 == 0) {
              trap(7);
            }
            else {
              in_lo = uVar2 / uVar6;
            }
            *(uint *)(param_2 + 0x14) = uVar2;
            *(uint *)(param_2 + 0x10) = uVar2;
            in_lo = in_lo * local_28;
            if (uVar5 == 0) {
              trap(7);
            }
            else {
              in_lo = in_lo / uVar5;
            }
            if ((7999 < in_lo) && ((local_1c != 2 || (in_lo < 0x9c401)))) {
              *(uint *)(param_1 + 0x1018) = in_lo;
              *(uint *)(param_2 + 0xc) = in_lo;
              *(uint *)(param_1 + 0x1004) = local_18;
              return 1;
            }
          }
          FUN_81e035c0(param_2,&local_50,0x1c);
          local_14 = local_14 & -(uint)(*(int *)(param_2 + 0xc) == 0);
          uVar5 = local_18;
          break;
        }
        uVar6 = local_1c;
        uVar5 = local_18 + 1;
      }
    }
    else {
      local_14 = *(int *)(param_1 + 0x1008) - 4;
      while (uVar5 <= local_14) {
        local_18 = uVar5;
        iVar1 = FUN_8807beac(uVar5,param_2);
        if (iVar1 != 0) {
          local_14 = 0;
          uVar5 = local_18;
          if (*(int *)(param_2 + 0xc) == 0) {
            iVar1 = *(int *)(param_1 + 0x1018);
            local_14 = 2;
            if (iVar1 != 0) {
              *(int *)(param_2 + 0xc) = iVar1;
              if (param_2[1] == 0) {
                iVar3 = 4;
                iVar4 = 0xc;
              }
              else if ((param_2[1] == 2) && ((*param_2 == 1 || (*param_2 == 3)))) {
                iVar3 = 1;
                iVar4 = 0x48;
              }
              else {
                iVar3 = 1;
                iVar4 = 0x90;
              }
              in_lo = iVar4 * iVar1;
              if (*(uint *)(param_2 + 8) == 0) {
                trap(7);
              }
              else {
                in_lo = in_lo / *(uint *)(param_2 + 8);
              }
              in_lo = in_lo * iVar3;
              *(uint *)(param_2 + 0x10) = in_lo;
              *(uint *)(param_2 + 0x14) = in_lo + iVar3;
              local_14 = 0;
            }
          }
          goto LAB_8807c2c0;
        }
        uVar5 = local_18 + 1;
      }
      local_14 = 1;
    }
LAB_8807c2c0:
    *(uint *)(param_1 + 0x1004) = uVar5;
    if (local_14 == 0) {
      return 1;
    }
    local_2c = local_2c + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c2e0 (size 342 bytes)
 * Callees : FUN_82118d94@0x82118d94, FUN_82118db0@0x82118db0, FUN_8807beac@0x8807beac, FUN_8807c064@0x8807c064, FUN_8807c108@0x8807c108
 * -------------------------------------------------------------------------- */
void FUN_8807c2e0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  int local_38;
  char local_34;
  char local_33;
  byte local_32;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  
  *(int *)(param_1 + 0x1010) = *param_2;
  local_18 = FUN_82118d94();
  uVar3 = 0;
  do {
    local_14 = &local_34;
    iVar1 = FUN_8807c108(param_1,local_14,uVar3);
    if (iVar1 == 0) {
LAB_8807c42c:
                    /* WARNING: Could not recover jumptable at 0x8807c432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    iVar5 = (*(int *)(param_1 + 0x1004) - *(int *)(param_1 + 0x1008)) + *(int *)(param_1 + 0x1014);
    iVar1 = FUN_8807c064(param_1,local_14,iVar5 + local_24,iVar5 + local_20,&local_38);
    if (iVar1 == 2) {
LAB_8807c400:
      if (param_3 != (uint *)0x0) {
        param_3[1] = local_28;
        if (local_28 == 0) {
          trap(7);
        }
        else {
          in_lo = (uint)((local_18 - *param_2) * 8) / local_28;
        }
        *param_3 = in_lo;
        param_3[2] = local_2c;
        param_3[3] = (uint)local_32;
      }
      goto LAB_8807c42c;
    }
    if (iVar1 == 0) {
      *param_2 = iVar5;
      local_1c = local_38 - iVar5;
      cVar4 = '\0';
      while( true ) {
        iVar1 = *(int *)(param_1 + 0x1004) + local_1c;
        *(int *)(param_1 + 0x1004) = iVar1;
        FUN_8807beac(iVar1,&local_34);
        if (local_28 == 0) {
          uVar2 = *(uint *)(param_1 + 0x1018);
          if (uVar2 == 0) goto LAB_8807c3e8;
          if (local_33 == '\0') {
            iVar1 = 0xc;
            local_20 = 4;
          }
          else {
            if ((local_33 == '\x02') && ((local_34 == '\x01' || (local_34 == '\x03')))) {
              iVar1 = 0x48;
            }
            else {
              iVar1 = 0x90;
            }
            local_20 = 1;
          }
          in_lo = iVar1 * uVar2;
          if (local_2c == 0) {
            trap(7);
          }
          else {
            in_lo = in_lo / local_2c;
          }
          in_lo = in_lo * local_20;
          local_20 = in_lo + local_20;
          local_28 = uVar2;
          local_24 = in_lo;
        }
        local_14 = (char *)((*(int *)(param_1 + 0x1004) - *(int *)(param_1 + 0x1008)) +
                           *(int *)(param_1 + 0x1014));
        iVar1 = FUN_8807c064(param_1,&local_34,local_14 + local_24,local_14 + local_20,&local_38);
        if (iVar1 != 0) break;
        cVar4 = cVar4 + '\x01';
        local_1c = local_38 - (int)local_14;
        if (cVar4 == '\x02') goto LAB_8807c400;
      }
      if (iVar1 != 2) {
LAB_8807c3e8:
        if (cVar4 != '\x02') {
          FUN_82118db0(param_1,*param_2);
          goto LAB_8807c3f6;
        }
      }
      goto LAB_8807c400;
    }
LAB_8807c3f6:
    *(undefined4 *)(param_1 + 0x1018) = 0;
    uVar3 = 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c438 (size 86 bytes)
 * Callees : FUN_82118d24@0x82118d24, FUN_82118db0@0x82118db0, FUN_8807c2e0@0x8807c2e0, FUN_8807c9e0@0x8807c9e0
 * -------------------------------------------------------------------------- */
void FUN_8807c438(int param_1,int *param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_2 == 0) {
    iVar1 = FUN_82118d24(param_1,10);
    if (iVar1 != 10) goto LAB_8807c484;
    iVar1 = FUN_8807c9e0(*(undefined4 *)(param_1 + 0x1004));
    if (0 < iVar1) {
      *param_2 = iVar1;
    }
  }
  FUN_82118db0(param_1,*param_2);
  iVar1 = FUN_8807c2e0(param_1,param_2,0);
  if (iVar1 != 0) {
    FUN_82118db0(param_1,*param_2);
  }
LAB_8807c484:
                    /* WARNING: Could not recover jumptable at 0x8807c48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c490 (size 218 bytes)
 * Callees : FUN_82118d94@0x82118d94, FUN_82118db0@0x82118db0, FUN_88077b68@0x88077b68, FUN_8807bd9c@0x8807bd9c, FUN_8807c2e0@0x8807c2e0, FUN_8807c8e8@0x8807c8e8, FUN_8807ca48@0x8807ca48, FUN_8807ced0@0x8807ced0
 * -------------------------------------------------------------------------- */
void FUN_8807c490(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  int local_14;
  
  FUN_8807c8e8(param_3);
  FUN_82118db0(param_2,0);
  iVar1 = FUN_8807ced0(param_2,param_3);
  local_30 = 0;
  if (iVar1 != 0) {
    local_30 = param_3[0x96] + 10;
    if (param_3[0x9a] != 0) {
      local_30 = param_3[0x96] + 0x14;
    }
  }
  FUN_82118db0(param_2,local_30);
  local_14 = FUN_8807c2e0(param_2,&local_30,&local_2c);
  local_18 = FUN_82118d94(param_2);
  if (0x7f < local_18) {
    FUN_82118db0(param_2,local_18 + -0x80);
    FUN_8807ca48(param_2,param_3);
  }
  if (*param_3 != 0) {
    FUN_88077b68(param_1,*param_3,0x50);
  }
  if (param_3[2] != 0) {
    FUN_88077b68(param_1 + 0xa2,param_3[2],0x50);
  }
  if (param_3[4] != 0) {
    FUN_88077b68(param_1 + 0x144,param_3[4],0x50);
  }
  if (param_3[6] != 0) {
    FUN_88077b68(param_1 + 0x1e6,param_3[6],0x1e);
  }
  if (param_3[8] != 0) {
    FUN_88077b68(param_1 + 0x224,param_3[8],5);
  }
  if (local_14 != 0) {
    FUN_8807bd9c(param_1,local_20,local_2c,local_18,local_28,local_24);
  }
                    /* WARNING: Could not recover jumptable at 0x8807c566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c56c (size 216 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_820293dc@0x820293dc, FUN_82029868@0x82029868, FUN_82118d94@0x82118d94, FUN_82118ddc@0x82118ddc, FUN_82118e28@0x82118e28, FUN_8235f190@0x8235f190, FUN_88077b68@0x88077b68
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8807c56c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_82029868(param_1,0x500);
  uVar2 = 0;
  if (-1 < iVar1) {
    iVar3 = FUN_8235f190(param_1);
    uVar2 = FUN_82118e28(iVar1);
    uVar4 = FUN_82118d94(uVar2);
    FUN_81e038f0(param_2,0,0x2e8);
    FUN_8807bd9c(param_2,0,0,uVar4,0,0);
    if (iVar3 == 5) {
      FUN_8807c490(param_2,uVar2,&DAT_82498494);
    }
    else if ((iVar3 == 6) && (iVar3 = FUN_8807d0ac(uVar2,&DAT_82498494), iVar3 != 0)) {
      if (_DAT_82498494 != 0) {
        FUN_88077b68(param_2,_DAT_82498494,0x50);
      }
      if (_DAT_8249849c != 0) {
        FUN_88077b68(param_2 + 0xa2,_DAT_8249849c,0x50);
      }
      if (_DAT_824984a4 != 0) {
        FUN_88077b68(param_2 + 0x144,_DAT_824984a4,0x50);
      }
      if (_DAT_824984ac != 0) {
        FUN_88077b68(param_2 + 0x1e6,_DAT_824984ac,0x1e);
      }
      if (_DAT_824984b4 != 0) {
        FUN_88077b68(param_2 + 0x224,_DAT_824984b4,5);
      }
    }
    FUN_820293dc(iVar1);
    FUN_82118ddc(uVar2);
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c648 (size 18 bytes)
 * Callees : FUN_821a2110@0x821a2110
 * -------------------------------------------------------------------------- */
void FUN_8807c648(undefined1 param_1)

{
  FUN_821a2110(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c65c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807c65c(undefined1 param_1)

{
  FUN_821a20e0(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c660 (size 16 bytes)
 * Callees : FUN_821a20e0@0x821a20e0
 * -------------------------------------------------------------------------- */
void FUN_8807c660(undefined4 param_1,undefined4 param_2)

{
  FUN_821a20e0(param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c670 (size 60 bytes)
 * Callees : FUN_821a2150@0x821a2150, FUN_821a2180@0x821a2180, FUN_880726dc@0x880726dc
 * -------------------------------------------------------------------------- */
void FUN_8807c670(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[4];
  iVar2 = FUN_821a2180((int)*(short *)(iVar3 + 4),5,*(undefined1 *)(iVar3 + 6));
  cVar1 = '\0';
  if (iVar2 != 0) {
    cVar1 = FUN_821a2150((int)*(short *)(iVar3 + 4));
    cVar1 = cVar1 + '\x01';
  }
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  FUN_880726dc(cVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c6b0 (size 42 bytes)
 * Callees : FUN_821a2180@0x821a2180, FUN_88072710@0x88072710
 * -------------------------------------------------------------------------- */
void FUN_8807c6b0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_821a2180((int)*(short *)(param_1[4] + 4),5,*(undefined1 *)(param_1[4] + 6));
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  FUN_88072710(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c6e0 (size 26 bytes)
 * Callees : FUN_821a20d0@0x821a20d0, FUN_822f3eb4@0x822f3eb4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807c6e0(int param_1)

{
  FUN_821a20d0(*(undefined1 *)(*(int *)(param_1 + 0x10) + 4));
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c700 (size 26 bytes)
 * Callees : FUN_821a21f0@0x821a21f0, FUN_822f3eb4@0x822f3eb4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807c700(int param_1)

{
  FUN_821a21f0((int)*(short *)(*(int *)(param_1 + 0x10) + 4));
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c720 (size 36 bytes)
 * Callees : FUN_8208d1dc@0x8208d1dc, FUN_821a21a0@0x821a21a0, FUN_822f3eb4@0x822f3eb4, FUN_8235e2f4@0x8235e2f4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807c720(void)

{
  FUN_8235e2f4();
  FUN_821a21a0();
  FUN_8208d1dc();
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c748 (size 74 bytes)
 * Callees : FUN_8208d2b0@0x8208d2b0, FUN_821a21c0@0x821a21c0, FUN_822f3eb4@0x822f3eb4, FUN_8235e338@0x8235e338, FUN_880779f8@0x880779f8, FUN_8807c648@0x8807c648
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807c748(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(DAT_820203f8 + 0x828) = *(undefined1 *)(iVar1 + 4);
  FUN_821a21c0();
  FUN_8807c648(4);
  iVar1 = FUN_880779f8(*(undefined1 *)(iVar1 + 4));
  if (iVar1 == 6) {
    FUN_8807c648(6);
  }
  FUN_8235e338();
  FUN_8208d2b0();
  FUN_822f3eb4(_DAT_82493c60);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c79c (size 148 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8807c79c(uint param_1,int param_2,uint param_3,char *param_4,uint param_5)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  
  param_1 = param_1 & 0xff;
  uVar5 = 0;
  if (param_1 == 2) {
    if (*param_4 == -1) {
      param_1 = 1;
      if (param_4[1] != -2) {
LAB_8807c81c:
        uVar3 = 0;
        goto LAB_8807c81e;
      }
    }
    else {
      if ((*param_4 != -2) || (param_4[1] != -1)) goto LAB_8807c81c;
      param_1 = 0;
    }
    param_4 = param_4 + 2;
    uVar5 = 2;
  }
  pcVar4 = param_4 + param_1;
  param_4 = param_4 + (1 - param_1);
  uVar3 = 0;
  for (; (uVar3 < (param_3 & 0xfffffffe) - 2 && (uVar5 < param_5)); uVar5 = uVar5 + 2) {
    cVar1 = *pcVar4;
    sVar2 = CONCAT11(cVar1,*param_4);
    if (sVar2 == 0) break;
    if (0x7ff < (ushort)(sVar2 + 0x2800U)) {
      *(char *)(param_2 + uVar3) = *param_4;
      ((char *)(param_2 + uVar3))[1] = cVar1;
      uVar3 = uVar3 + 2;
    }
    pcVar4 = pcVar4 + 2;
    param_4 = param_4 + 2;
  }
LAB_8807c81e:
  *(undefined1 *)(param_2 + uVar3) = 0;
  ((undefined1 *)(param_2 + uVar3))[1] = 0;
  return uVar3 + 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c830 (size 74 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807c830(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0xffffffff;
  do {
    if (param_2 == 0) {
      return;
    }
    uVar2 = *param_1 - 0x30;
    if ((uVar2 & 0xffff) < 10) {
      uVar1 = uVar2 + ((int)(-(uVar1 + 1) | uVar1 + 1) >> 0x1f & uVar1) * 10;
    }
    else if (((*param_1 - 0x28 & 0xffff) < 2) && (uVar1 != 0xffffffff)) {
      return;
    }
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c87c (size 38 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8807c87c(byte *param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 < 5) goto LAB_8807c89c;
  uVar1 = (uint)*param_1;
  while( true ) {
    param_2 = param_2 - 1;
    param_1 = param_1 + 1;
LAB_8807c89c:
    if (param_2 == 0) break;
    uVar1 = uVar1 << 7 | (uint)*param_1;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c8a4 (size 28 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8807c8a4(byte *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  for (; param_2 != '\0'; param_2 = param_2 + -1) {
    uVar1 = uVar1 << 8 | (uint)*param_1;
    param_1 = param_1 + 1;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c8c0 (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807c8c0(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  param_1[1] = 0x226;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c8d0 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807c8d0(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 2;
  param_1[1] = param_1[1] - param_2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c8e0 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807c8e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c8e8 (size 60 bytes)
 * Callees : FUN_8807c8c0@0x8807c8c0, FUN_8807c8e0@0x8807c8e0
 * -------------------------------------------------------------------------- */
void FUN_8807c8e8(int param_1)

{
  FUN_8807c8e0();
  FUN_8807c8e0(param_1 + 8);
  FUN_8807c8e0(param_1 + 0x10);
  FUN_8807c8e0(param_1 + 0x18);
  FUN_8807c8e0(param_1 + 0x20);
  FUN_8807c8c0(param_1 + 0x28);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c924 (size 144 bytes)
 * Callees : FUN_8807c87c@0x8807c87c
 * -------------------------------------------------------------------------- */
void FUN_8807c924(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((*param_1 != 'I') || (param_1[1] != 'D')) || (param_1[2] != '3')) ||
     (cVar1 = param_1[3], param_1[4] != '\0')) goto LAB_8807c9ac;
  bVar2 = param_1[5];
  *(char *)(param_2 + 0x260) = cVar1;
  *(undefined4 *)(param_2 + 0x264) = 0;
  *(undefined4 *)(param_2 + 0x26c) = 0;
  *(undefined4 *)(param_2 + 0x268) = 0;
  if (cVar1 == '\x03') {
LAB_8807c976:
    if ((bVar2 & 0x1f) != 0) goto LAB_8807c9ac;
    if ((bVar2 & 0x20) != 0) {
      *(undefined4 *)(param_2 + 0x26c) = 1;
    }
  }
  else {
    if (cVar1 == '\x04') {
      if ((bVar2 & 0xf) != 0) goto LAB_8807c9ac;
      if ((bVar2 & 0x10) != 0) {
        *(undefined4 *)(param_2 + 0x268) = 1;
      }
      goto LAB_8807c976;
    }
    if ((cVar1 != '\x02') || ((bVar2 & 0x7f) != 0)) goto LAB_8807c9ac;
  }
  if ((char)bVar2 < '\0') {
    *(undefined4 *)(param_2 + 0x264) = 1;
  }
  uVar3 = FUN_8807c87c(param_1 + 6,4);
  *(undefined4 *)(param_2 + 600) = uVar3;
LAB_8807c9ac:
                    /* WARNING: Could not recover jumptable at 0x8807c9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c9b4 (size 42 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8807c9b4(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = 0;
  if (param_2 != 0) {
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    pcVar4 = pcVar3;
    while (param_2 = param_2 + -1, param_2 != 0) {
      if ((cVar1 != -1) || (*pcVar4 != '\0')) {
        *pcVar3 = *pcVar4;
        pcVar3 = pcVar3 + 1;
      }
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    iVar2 = (int)pcVar3 - (int)param_1;
  }
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807c9e0 (size 102 bytes)
 * Callees : FUN_8807c87c@0x8807c87c
 * -------------------------------------------------------------------------- */
void FUN_8807c9e0(char *param_1)

{
  char cVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((*param_1 != 'I') || (param_1[1] != 'D')) || (param_1[2] != '3')) ||
     (cVar1 = param_1[3], param_1[4] != '\0')) goto LAB_8807ca3e;
  if (cVar1 == '\x03') {
LAB_8807ca1e:
    bVar2 = 0x1f;
  }
  else {
    if (cVar1 == '\x04') {
      if ((param_1[5] & 0xfU) != 0) goto LAB_8807ca3e;
      goto LAB_8807ca1e;
    }
    bVar2 = 0x3f;
    if (cVar1 != '\x02') goto LAB_8807ca3e;
  }
  if ((bVar2 & param_1[5]) == 0) {
    FUN_8807c87c(param_1 + 6,4);
  }
LAB_8807ca3e:
                    /* WARNING: Could not recover jumptable at 0x8807ca42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ca48 (size 206 bytes)
 * Callees : FUN_82118d24@0x82118d24, FUN_8806a0dc@0x8806a0dc, FUN_8807c8d0@0x8807c8d0
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807ca48(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  char cVar7;
  int *piVar8;
  byte *local_20;
  
  iVar1 = FUN_82118d24(param_1,0x80);
  if ((((iVar1 == 0x80) && (*param_1 == 'T')) && (param_1[1] == 'A')) && (param_1[2] == 'G')) {
    local_20 = &DAT_880ccd48;
    cVar7 = '\0';
    piVar8 = param_2;
    do {
      if (*piVar8 == 0) {
        uVar4 = (uint)local_20[1];
        pbVar6 = (byte *)(param_1 + *local_20);
        if (cVar7 == '\x03') {
          if (0x93 < *pbVar6) goto LAB_8807caf4;
          pbVar6 = (&PTR_s_Blues_880ccd54)[*pbVar6];
          uVar4 = 0xffff;
        }
        uVar5 = 2;
        for (uVar2 = 0;
            ((pbVar6[uVar2] != 0 && (uVar2 < uVar4)) &&
            ((-1 < (char)pbVar6[uVar2] || (uVar2 = uVar2 + 1, uVar2 != uVar4)))); uVar2 = uVar2 + 1)
        {
          uVar5 = uVar5 + 2;
        }
        if (uVar5 <= (uint)(param_2[0xb] << 1)) {
          *piVar8 = param_2[10];
          iVar1 = FUN_8806a0dc();
          piVar8[1] = iVar1;
          FUN_8807c8d0(param_2 + 10,iVar1 + 1U >> 1);
        }
      }
LAB_8807caf4:
      cVar7 = cVar7 + '\x01';
      local_20 = local_20 + 2;
      piVar8 = piVar8 + 2;
    } while (cVar7 != '\x05');
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807cb20 (size 70 bytes)
 * Callees : FUN_81e03590@0x81e03590
 * -------------------------------------------------------------------------- */
void FUN_8807cb20(undefined4 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_81e03590(param_1,*param_2,param_3);
    if (iVar1 == 0) break;
    iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
    param_2 = param_2 + 1;
  } while (iVar2 != 5);
                    /* WARNING: Could not recover jumptable at 0x8807cb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807cb68 (size 350 bytes)
 * Strings : Remix | Cover
 * Callees : FUN_81e03d70@0x81e03d70, FUN_82027224@0x82027224, FUN_8235ee70@0x8235ee70, FUN_8806a0dc@0x8806a0dc, FUN_88077b58@0x88077b58, FUN_8807c79c@0x8807c79c, FUN_8807c830@0x8807c830, FUN_8807c8d0@0x8807c8d0
 * -------------------------------------------------------------------------- */
void FUN_8807cb68(byte *param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  uint uVar8;
  wchar_t *pwVar9;
  undefined *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  code *UNRECOVERED_JUMPTABLE;
  int local_1c;
  
  cVar1 = *(char *)(param_3 + 0x260);
  bVar2 = *param_1;
  if (cVar1 == '\x03') {
    if (1 < bVar2) goto LAB_8807ccbc;
    ppuVar7 = &PTR_DAT_880ccd20;
LAB_8807cba4:
    uVar11 = 4;
LAB_8807cbb4:
    local_1c = FUN_8807cb20(param_2,ppuVar7,uVar11);
    if (local_1c < 0) goto LAB_8807ccbc;
  }
  else {
    if (cVar1 == '\x04') {
      if (3 < bVar2) goto LAB_8807ccbc;
      ppuVar7 = &PTR_DAT_880ccd34;
      goto LAB_8807cba4;
    }
    local_1c = 0;
    if (cVar1 == '\x02') {
      if (1 < bVar2) goto LAB_8807ccbc;
      uVar11 = 3;
      ppuVar7 = &PTR_DAT_880ccd0c;
      goto LAB_8807cbb4;
    }
  }
  uVar11 = *(undefined4 *)(param_3 + 0x28);
  uVar12 = *(int *)(param_3 + 0x2c) << 1;
  if (uVar12 < 4) goto LAB_8807ccbc;
  uVar13 = *(int *)(param_2 + 0x10) - 1;
  param_1 = param_1 + 1;
  if (bVar2 == 1) {
    uVar5 = 2;
LAB_8807cc1a:
    uVar13 = FUN_8807c79c(uVar5,uVar11,uVar12,param_1,uVar13);
  }
  else if (bVar2 == 0) {
    uVar8 = 2;
    for (uVar3 = 0; (param_1[uVar3] != 0 && (uVar3 < uVar13));
        uVar3 = uVar3 + (param_1[uVar3] >> 7) + 1) {
      uVar8 = uVar8 + 2;
    }
    if (uVar12 < uVar8) {
      uVar8 = uVar12;
    }
    uVar13 = FUN_8806a0dc(uVar11,uVar8,param_1);
  }
  else {
    if (bVar2 == 2) {
      uVar5 = 0;
      goto LAB_8807cc1a;
    }
    if (bVar2 == 3) {
      uVar13 = FUN_8235ee70(uVar11,uVar12,param_1,uVar13);
    }
  }
  if (uVar13 < 3) goto LAB_8807ccbc;
  if (local_1c == 3) {
    iVar4 = FUN_88077b58(uVar11,&DAT_880cc6a4);
    if (iVar4 == 0) {
      if (5 < *(uint *)(param_3 + 0x2c)) {
        pwVar9 = L"Remix";
LAB_8807cc64:
        uVar13 = 0xc;
        FUN_82027224(uVar11,pwVar9);
      }
    }
    else {
      iVar4 = FUN_88077b58(uVar11,&DAT_880cc6b8);
      if (iVar4 == 0) {
        if (5 < *(uint *)(param_3 + 0x2c)) {
          pwVar9 = L"Cover";
          goto LAB_8807cc64;
        }
      }
      else {
        uVar12 = FUN_8807c830(uVar11,uVar13);
        if (uVar12 < 0x94) {
          puVar10 = (&PTR_s_Blues_880ccd54)[uVar12];
          iVar4 = FUN_81e03d70(puVar10);
          uVar12 = (iVar4 + 1) * 2;
          if (uVar12 <= (uint)(*(int *)(param_3 + 0x2c) << 1)) {
            uVar13 = FUN_8806a0dc(*(undefined4 *)(param_3 + 0x28),uVar12,puVar10);
          }
        }
      }
    }
  }
  puVar6 = (undefined4 *)(param_3 + local_1c * 8);
  *puVar6 = *(undefined4 *)(param_3 + 0x28);
  puVar6[1] = uVar13;
  FUN_8807c8d0(param_3 + 0x28,uVar13 + 1 >> 1);
LAB_8807ccbc:
                    /* WARNING: Could not recover jumptable at 0x8807ccc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807cce8 (size 254 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8807c87c@0x8807c87c, FUN_8807c8a4@0x8807c8a4
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807cce8(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  cVar1 = *(char *)(param_4 + 0x260);
  if (cVar1 == '\x03') {
    if (9 < param_2) {
      FUN_81e035c0(param_3,param_1,4);
      iVar3 = FUN_8807c8a4(param_1 + 4,4);
      *(int *)(param_3 + 8) = iVar3 + 10;
      if (((*(byte *)(param_1 + 8) & 0xdf) != 0) || ((*(byte *)(param_1 + 9) & 0xdf) != 0))
      goto LAB_8807cdda;
      uVar5 = 10 - ((int)-(*(byte *)(param_1 + 9) & 0x20) >> 0x1f);
      goto LAB_8807cdbe;
    }
LAB_8807cdd4:
    uVar4 = 0xffffffff;
  }
  else {
    if (cVar1 == '\x04') {
      if (param_2 < 10) goto LAB_8807cdd4;
      FUN_81e035c0(param_3,param_1,4);
      iVar3 = FUN_8807c87c(param_1 + 4,4);
      *(int *)(param_3 + 8) = iVar3 + 10;
      if ((-1 < (char)*(byte *)(param_1 + 8)) && ((*(byte *)(param_1 + 8) & 0x60) == 0)) {
        bVar2 = *(byte *)(param_1 + 9);
        if ((bVar2 & 0xbc) == 0) {
          iVar3 = -((int)-(bVar2 & 0x40) >> 0x1f);
          uVar6 = bVar2 & 0x20;
          uVar5 = iVar3 + 10;
          if ((bVar2 & 0x20) != 0) {
            uVar6 = 1;
          }
          *(uint *)(param_3 + 0x14) = uVar6;
          if ((bVar2 & 1) != 0) {
            FUN_8807c87c(param_1 + 10,4);
            uVar5 = iVar3 + 0xe;
          }
          goto LAB_8807cdbe;
        }
      }
    }
    else {
      uVar5 = 0;
      if (cVar1 == '\x02') {
        if (param_2 < 6) goto LAB_8807cdd4;
        FUN_81e035c0(param_3,param_1,3);
        iVar3 = FUN_8807c8a4(param_1 + 3,3);
        *(int *)(param_3 + 8) = iVar3 + 6;
        uVar5 = 6;
      }
LAB_8807cdbe:
      if (param_2 <= (int)uVar5) goto LAB_8807cdd4;
      if (uVar5 < *(uint *)(param_3 + 8)) {
        *(uint *)(param_3 + 0xc) = uVar5;
        *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 8) - uVar5;
        return 0;
      }
    }
LAB_8807cdda:
    uVar4 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807cde8 (size 230 bytes)
 * Callees : FUN_8235ef60@0x8235ef60, FUN_8807c87c@0x8807c87c, FUN_8807c8a4@0x8807c8a4
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807cde8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_20;
  uint local_1c;
  
  if (*(int *)(param_2 + 0x264) == 0) {
    local_1c = *(uint *)(param_2 + 600);
  }
  else {
    local_1c = *(uint *)(param_2 + 0x25c);
  }
  if (*(char *)(param_2 + 0x260) == '\x03') {
    local_20 = FUN_8807c8a4(param_1,4);
    if (*(char *)(param_1 + 5) != '\0') {
      return 0;
    }
    iVar3 = FUN_8807c8a4(param_1 + 6,4);
    if (local_1c <= iVar3 + local_20) {
      return 0;
    }
    if (-1 < *(char *)(param_1 + 4)) goto LAB_8807ce9c;
    iVar1 = FUN_8807c8a4(param_1 + 10,4);
    param_1 = param_1 + 0xe;
    iVar3 = (local_1c - local_20) - iVar3;
  }
  else {
    if (*(char *)(param_2 + 0x260) != '\x04') {
      return 0;
    }
    local_20 = FUN_8807c87c(param_1,4);
    if (local_1c <= local_20) {
      return 0;
    }
    if (*(char *)(param_1 + 4) != '\x01') {
      return 0;
    }
    if ((*(byte *)(param_1 + 5) & 0x8f) != 0) {
      return 0;
    }
    if ((*(byte *)(param_1 + 5) & 0x20) == 0) {
LAB_8807ce9c:
      uVar2 = 0;
      goto LAB_8807ceae;
    }
    if (*(char *)(param_1 + 6) != '\x05') {
      return 0;
    }
    iVar1 = FUN_8807c87c(param_1 + 7,5);
    param_1 = param_1 + 0xc;
    iVar3 = local_1c - local_20;
  }
  if ((param_3 != 0) && (iVar3 = FUN_8235ef60(param_1,iVar3), iVar3 != iVar1)) {
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  uVar2 = 1;
LAB_8807ceae:
  *(undefined4 *)(param_2 + 0x270) = uVar2;
  *(uint *)(param_2 + 0x274) = local_20;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ced0 (size 474 bytes)
 * Callees : FUN_82118d24@0x82118d24, FUN_82118db0@0x82118db0, FUN_8807c924@0x8807c924, FUN_8807c9b4@0x8807c9b4, FUN_8807cb68@0x8807cb68, FUN_8807cce8@0x8807cce8, FUN_8807cde8@0x8807cde8
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807ced0(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_48 [8];
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  
  iVar1 = FUN_82118d24(param_1,10);
  if (iVar1 != 10) {
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  local_2c = *(int *)(param_1 + 0x1014);
  local_24 = *(int *)(param_1 + 0x100c);
  iVar1 = FUN_8807c924(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  local_30 = *(uint *)(param_2 + 600);
  local_14 = local_30;
  if (local_24 < (int)local_30) {
    iVar1 = FUN_82118d24(param_1,local_24);
    local_28 = 0;
    if (iVar1 != local_24) {
      return 0;
    }
  }
  else {
    uVar2 = FUN_82118d24(param_1,local_30);
    if (uVar2 != local_14) {
      return 0;
    }
    local_28 = 1;
  }
  if (*(int *)(param_2 + 0x264) != 0) {
    if (local_28 == 0) {
      return 1;
    }
    local_30 = FUN_8807c9b4(param_1,local_14);
    *(uint *)(param_2 + 0x25c) = local_30;
  }
  uVar2 = param_1;
  if (*(int *)(param_2 + 0x26c) != 0) {
    iVar1 = FUN_8807cde8(param_1,param_2,local_28);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_2 + 0x274);
    local_2c = iVar1 + local_2c;
    local_30 = local_30 - iVar1;
    uVar2 = param_1 + iVar1;
  }
  local_20 = 0;
  while (((0 < (int)local_30 && (uVar2 + 0xf <= *(uint *)(param_1 + 0x1008))) &&
         (local_14 = uVar2, iVar1 = FUN_8807cce8(uVar2,local_30,auStack_48,param_2), iVar1 != -1)))
  {
    iVar3 = local_40;
    if ((iVar1 != 1) && (local_14 + local_40 <= *(uint *)(param_1 + 0x1008))) {
      iVar1 = local_14 + local_3c;
      if ((*(int *)(param_2 + 0x264) == 0) && (local_34 != 0)) {
        local_18 = local_40;
        local_1c = iVar1;
        local_38 = FUN_8807c9b4(iVar1,local_38);
        iVar1 = local_1c;
        iVar3 = local_18;
      }
      if (1 < local_38) {
        local_18 = iVar3;
        FUN_8807cb68(iVar1,auStack_48,param_2);
        iVar3 = local_18;
      }
    }
    local_2c = local_2c + local_20;
    local_30 = local_30 - iVar3;
    uVar2 = local_14 + iVar3;
    local_20 = iVar3;
  }
  if (local_28 != 0) {
    return 1;
  }
  local_30 = local_30 + local_20;
  while( true ) {
    FUN_82118db0(param_1,local_2c);
    iVar1 = FUN_82118d24(param_1,0xf);
    if (iVar1 != 0xf) {
      return 1;
    }
    iVar1 = FUN_8807cce8(param_1,local_30,auStack_48,param_2);
    if (iVar1 == -1) {
      return 1;
    }
    if ((iVar1 != 1) && ((int)local_38 <= local_24)) {
      local_14 = local_38;
      FUN_82118db0(param_1,local_2c + local_3c);
      uVar2 = FUN_82118d24(param_1,local_14);
      if (local_14 != uVar2) {
        return 1;
      }
      if ((*(int *)(param_2 + 0x264) == 0) && (local_34 != 0)) {
        local_38 = FUN_8807c9b4(param_1,uVar2);
      }
      if (1 < local_38) {
        FUN_8807cb68(param_1,auStack_48,param_2);
      }
    }
    local_30 = local_30 - local_40;
    if ((int)local_30 < 1) break;
    local_2c = local_2c + local_40;
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d0ac (size 84 bytes)
 * Callees : FUN_82118d94@0x82118d94, FUN_82118db0@0x82118db0, FUN_8807c8e8@0x8807c8e8, FUN_8807ca48@0x8807ca48, FUN_8807ced0@0x8807ced0
 * -------------------------------------------------------------------------- */
bool FUN_8807d0ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8807c8e8(param_2);
  FUN_82118db0(param_1,0);
  iVar1 = FUN_8807ced0(param_1,param_2);
  iVar2 = FUN_82118d94(param_1);
  iVar3 = 0;
  if (0x7f < iVar2) {
    FUN_82118db0(param_1,iVar2 + -0x80);
    iVar3 = FUN_8807ca48(param_1,param_2);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3 != 0 || iVar1 != 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d100 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8807d100(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d104 (size 16 bytes)
 * Callees : FUN_822f5320@0x822f5320
 * -------------------------------------------------------------------------- */
void FUN_8807d104(void)

{
  FUN_822f5320();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d114 (size 20 bytes)
 * Callees : FUN_88077dd8@0x88077dd8
 * -------------------------------------------------------------------------- */
void FUN_8807d114(undefined1 param_1,undefined1 param_2)

{
  FUN_88077dd8(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d128 (size 24 bytes)
 * Callees : FUN_88077dd4@0x88077dd4, FUN_88077ddc@0x88077ddc
 * -------------------------------------------------------------------------- */
void FUN_8807d128(undefined1 param_1)

{
  FUN_88077dd4(param_1);
  FUN_88077ddc(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d188 (size 92 bytes)
 * Callees : FUN_8214b31c@0x8214b31c, FUN_8214b348@0x8214b348, FUN_8214b380@0x8214b380, FUN_8214b3d0@0x8214b3d0, FUN_8214b400@0x8214b400, FUN_8214b684@0x8214b684, FUN_8214b70c@0x8214b70c, FUN_8214b77c@0x8214b77c
 * -------------------------------------------------------------------------- */
void FUN_8807d188(void)

{
  int in_v0;
  int in_v1;
  
  switch(in_v1 + in_v0) {
  case 0:
    FUN_8214b70c();
    break;
  case 1:
    FUN_8214b684();
    break;
  case 3:
    FUN_8214b400();
    break;
  case 5:
    FUN_8214b3d0();
    break;
  case 6:
    FUN_8214b380();
    break;
  case 7:
    FUN_8214b348();
    break;
  case 8:
    FUN_8214b31c();
    break;
  case 9:
    FUN_8214b77c();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d1fc (size 22 bytes)
 * Callees : FUN_82141d44@0x82141d44
 * -------------------------------------------------------------------------- */
void FUN_8807d1fc(undefined4 *param_1)

{
  *(undefined4 *)(DAT_82024558 + 4) = *param_1;
  FUN_82141d44();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d218 (size 16 bytes)
 * Callees : FUN_822f3b98@0x822f3b98
 * -------------------------------------------------------------------------- */
void FUN_8807d218(void)

{
  FUN_822f3b98(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d228 (size 16 bytes)
 * Callees : FUN_822f3b98@0x822f3b98
 * -------------------------------------------------------------------------- */
void FUN_8807d228(void)

{
  FUN_822f3b98(2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d238 (size 4 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8807d238(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 & 0xff) < 0x20) {
    uVar4 = 1 << (param_1 & 0x1f);
    uVar1 = DAT_a1a24008;
    if ((uVar1 & uVar4) == 0) {
      uVar1 = DAT_a1a24008;
      DAT_a1a24008 = uVar1 | uVar4;
      uVar2 = DAT_a1a24008;
      FUN_820e7128(6,"[DIAG]>>\"first set GPIO direction,mask =0x%x, new gpiomode=0x%x  \\n\"",uVar4
                   ,uVar2);
    }
    else {
      FUN_820e7128(6,"[DIAG]>>\"alread set GPIO direction,mode =0x%x \\n\"");
    }
    iVar3 = 1;
  }
  else {
    iVar3 = (uint)((param_1 & 0xff) < 0x2a) << 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d508 (size 2646 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48, FUN_82015c00@0x82015c00, FUN_82015dc8@0x82015dc8, FUN_82016208@0x82016208, FUN_82016250@0x82016250, FUN_8807e548@0x8807e548
 * -------------------------------------------------------------------------- */
undefined8 FUN_8807d508(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_v1;
  undefined4 uVar2;
  undefined4 extraout_v1_00;
  undefined4 extraout_v1_01;
  undefined4 extraout_v1_02;
  undefined4 extraout_v1_03;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  int local_70;
  undefined4 local_64;
  undefined4 local_58;
  int local_48;
  
  lVar20 = CONCAT44(param_2,param_1);
  lVar15 = CONCAT44(param_4,param_3);
  uVar3 = param_4 & 0x7fffffff;
  if ((uVar3 == 0) && (param_3 == 0)) {
    param_1 = param_3;
    param_4 = 0x3ff00000;
    goto LAB_8807df50;
  }
  uVar6 = param_2 & 0x7fffffff;
  if ((0x7ff00000 < uVar6) ||
     ((((uVar6 == 0x7ff00000 && (param_1 != 0)) || (0x7ff00000 < uVar3)) ||
      ((uVar3 == 0x7ff00000 && (param_3 != 0)))))) {
    uVar14 = FUN_82015a08(param_3,param_4,param_1,param_2);
    goto LAB_8807df42;
  }
  if (-1 < (int)param_2) goto LAB_8807d5c8;
  iVar13 = 2;
  if (uVar3 < 0x43400000) {
    if (uVar3 < 0x3ff00000) {
LAB_8807d5c8:
      iVar13 = 0;
      goto LAB_8807d5cc;
    }
    iVar1 = ((int)uVar3 >> 0x14) + -0x3ff;
    if (0x14 < iVar1) {
      uVar7 = param_3 >> (0x34U - iVar1 & 0x1f);
      if (uVar7 << (0x34U - iVar1 & 0x1f) == param_3) {
        iVar13 = 2 - (uVar7 & 1);
        goto LAB_8807d5cc;
      }
      goto LAB_8807d5c8;
    }
    iVar13 = 0;
    if (param_3 == 0) {
      uVar7 = (int)uVar3 >> (0x14U - iVar1 & 0x1f);
      iVar13 = 0;
      if (uVar7 << (0x14U - iVar1 & 0x1f) == uVar3) {
        iVar13 = 2 - (uVar7 & 1);
      }
      goto LAB_8807d60e;
    }
LAB_8807d65e:
    uVar7 = param_2 & 0x7fffffff;
    if ((param_1 != 0) || (((uVar6 != 0x7ff00000 && (uVar6 != 0)) && (uVar6 != 0x3ff00000)))) {
      if (iVar13 == 0) {
        if ((int)param_2 < 0) goto LAB_8807d6d8;
LAB_8807d724:
        uVar11 = 0x3ff00000;
      }
      else {
        if ((iVar13 != 1) || (-1 < (int)param_2)) goto LAB_8807d724;
        uVar11 = 0xbff00000;
      }
      lVar20 = (ulonglong)uVar11 << 0x20;
      if (uVar3 < 0x41e00001) {
        iVar13 = 0;
        if (uVar6 < 0x100000) {
          uVar14 = FUN_82015a48(param_1,uVar7,0,0x43400000);
          uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
          param_1 = (uint)uVar14;
          iVar13 = -0x35;
        }
        local_48 = iVar13 + -0x3ff + ((int)uVar6 >> 0x14);
        uVar6 = uVar6 & 0xfffff;
        uVar3 = uVar6 | 0x3ff00000;
        local_70 = 0;
        if ((0x3988e < uVar6) && (local_70 = 1, 0xbb679 < uVar6)) {
          local_48 = local_48 + 1;
          uVar3 = uVar3 - 0x100000;
          local_70 = 0;
        }
        iVar13 = local_70 * 8;
        uVar9 = *(undefined4 *)(&DAT_880cd228 + iVar13);
        uVar12 = *(undefined4 *)(&DAT_880cd22c + iVar13);
        uVar14 = FUN_820159c0(param_1,uVar3,uVar9,uVar12);
        uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar16 = FUN_82015a08(param_1,uVar3,uVar9,uVar12);
        uVar16 = FUN_82015c00(0,0x3ff00000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = FUN_82015a48((int)uVar14,uVar2,(int)uVar16,uVar4);
        uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar10 = (undefined4)uVar17;
        iVar1 = local_70 * 0x40000 + 0x80000 + ((int)uVar3 >> 1 | 0x20000000U);
        uVar17 = FUN_82015a48(0,uVar8,0,iVar1);
        uVar14 = FUN_820159c0((int)uVar14,uVar2,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_820159c0(0,iVar1,uVar9,uVar12);
        uVar17 = FUN_820159c0(param_1,uVar3,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_82015a48(0,uVar8,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar14 = FUN_820159c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
        uVar14 = FUN_82015a48((int)uVar16,uVar4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar16 = FUN_82015a48(uVar10,uVar8,uVar10,uVar8);
        uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar2 = (undefined4)uVar16;
        uVar16 = FUN_82015a48(uVar2,uVar9,uVar2,uVar9);
        uVar17 = FUN_82015a48(uVar2,uVar9,0x4a454eef,0x3fca7e28);
        uVar17 = FUN_82015a08((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x93c9db65,0x3fcd864a);
        uVar17 = FUN_82015a48(uVar2,uVar9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_82015a08((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa91d4101,0x3fd17460);
        uVar17 = FUN_82015a48(uVar2,uVar9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_82015a08((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x518f264d,0x3fd55555);
        uVar17 = FUN_82015a48(uVar2,uVar9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_82015a08((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xdb6fabff,0x3fdb6db6);
        uVar17 = FUN_82015a48(uVar2,uVar9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_82015a08((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x33333303,0x3fe33333);
        uVar16 = FUN_82015a48((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_82015a08(0,uVar8,uVar10,uVar8);
        uVar17 = FUN_82015a48((int)uVar14,uVar4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar16 = FUN_82015a08((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
        uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = FUN_82015a48(0,uVar8,0,uVar8);
        uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar18 = FUN_82015a08((int)uVar17,uVar9,0,0x40080000);
        FUN_82015a08((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,uVar2);
        uVar18 = FUN_82015a48(0,uVar8,0,extraout_v1_00);
        uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar14 = FUN_82015a48((int)uVar14,uVar4,0,extraout_v1_00);
        uVar19 = FUN_820159c0(0,extraout_v1_00,0,0x40080000);
        uVar17 = FUN_820159c0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,uVar9);
        uVar16 = FUN_820159c0((int)uVar16,uVar2,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar16 = FUN_82015a48((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar10,uVar8);
        uVar14 = FUN_82015a08((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
        uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
        FUN_82015a08((int)uVar18,uVar12,(int)uVar14,uVar10);
        uVar16 = FUN_82015a48(0,extraout_v1_01,0xe0000000,0x3feec709);
        uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = FUN_82015a48(0,extraout_v1_01,0x145b01f5,0xbe3e2fe0);
        uVar18 = FUN_820159c0(0,extraout_v1_01,(int)uVar18,uVar12);
        uVar14 = FUN_820159c0((int)uVar14,uVar10,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        uVar14 = FUN_82015a48((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xdc3a03fd,0x3feec709);
        uVar14 = FUN_82015a08((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        uVar14 = FUN_82015a08((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                              *(undefined4 *)(&DAT_880cd238 + iVar13),
                              *(undefined4 *)(&DAT_880cd23c + iVar13));
        uVar17 = FUN_82015dc8(local_48);
        uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar8 = *(undefined4 *)(&DAT_880cd24c + iVar13);
        uVar4 = *(undefined4 *)(&DAT_880cd248 + iVar13);
        uVar18 = FUN_82015a08((int)uVar16,uVar2,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar18 = FUN_82015a08((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar4,uVar8);
        FUN_82015a08((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar10);
        uVar17 = FUN_820159c0(0,extraout_v1_02,(int)uVar17,uVar10);
        uVar17 = FUN_820159c0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar8);
        uVar16 = FUN_820159c0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,uVar2);
        local_64 = extraout_v1_02;
LAB_8807dc2a:
        uVar14 = FUN_820159c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
        uVar16 = FUN_820159c0(param_3,param_4,0,param_4);
        uVar16 = FUN_82015a48((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,local_64);
        uVar14 = FUN_82015a48(param_3,param_4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar14 = FUN_82015a08((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar10 = (undefined4)uVar14;
        uVar14 = FUN_82015a48(0,param_4,0,local_64);
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar2 = (undefined4)uVar14;
        lVar15 = FUN_82015a08(uVar10,uVar4,uVar2,uVar8);
        uVar3 = (uint)((ulonglong)lVar15 >> 0x20);
        if (lVar15 < 0x4090000000000000) {
          if ((uVar3 & 0x7fffffff) < 0x4090cc00) {
LAB_8807dd3a:
            iVar13 = 0;
            if (0x3fe00000 < (uVar3 & 0x7fffffff)) {
              uVar3 = (0x100000 >> (((int)(uVar3 & 0x7fffffff) >> 0x14) - 0x3feU & 0x1f)) + uVar3;
              uVar6 = ((int)(uVar3 & 0x7fffffff) >> 0x14) - 0x3ff;
              iVar13 = (int)(uVar3 & 0xfffff | 0x100000) >> (0x14 - uVar6 & 0x1f);
              if (lVar15 < 0) {
                iVar13 = -iVar13;
              }
              uVar14 = FUN_820159c0(uVar2,uVar8,0,~(0xfffff >> (uVar6 & 0x1f)) & uVar3);
            }
            local_48 = (int)((ulonglong)uVar14 >> 0x20);
            local_58 = (undefined4)uVar14;
            FUN_82015a08(uVar10,uVar4,local_58,local_48);
            uVar14 = FUN_82015a48(0,extraout_v1_03,0,0x3fe62e43);
            uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar16 = FUN_820159c0(0,extraout_v1_03,local_58,local_48);
            uVar16 = FUN_820159c0(uVar10,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar16 = FUN_82015a48((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xfefa39ef,0x3fe62e42
                                 );
            uVar17 = FUN_82015a48(0,extraout_v1_03,0xca86c39,0xbe205c61);
            uVar16 = FUN_82015a08((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                                  (int)((ulonglong)uVar17 >> 0x20));
            uVar17 = FUN_82015a08((int)uVar14,uVar2,(int)uVar16);
            uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
            uVar10 = (undefined4)uVar17;
            uVar14 = FUN_820159c0(uVar10,uVar4,(int)uVar14,uVar2);
            uVar14 = FUN_820159c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,
                                  (int)((ulonglong)uVar14 >> 0x20));
            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar16 = FUN_82015a48(uVar10,uVar4,uVar10,uVar4);
            uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
            uVar2 = (undefined4)uVar16;
            uVar16 = FUN_82015a48(uVar2,uVar9,0x72bea4d0,0x3e663769);
            uVar16 = FUN_820159c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xc5d26bf1,0x3ebbbd41
                                 );
            uVar16 = FUN_82015a48(uVar2,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar16 = FUN_82015a08((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xaf25de2c,0x3f11566a
                                 );
            uVar16 = FUN_82015a48(uVar2,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar16 = FUN_820159c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x16bebd93,0x3f66c16c
                                 );
            uVar16 = FUN_82015a48(uVar2,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar16 = FUN_82015a08((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x5555553e,0x3fc55555
                                 );
            uVar16 = FUN_82015a48(uVar2,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar16 = FUN_820159c0(uVar10,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
            uVar17 = FUN_82015a48(uVar10,uVar4,(int)uVar16,uVar2);
            uVar16 = FUN_820159c0((int)uVar16,uVar2,0,0x40000000);
            uVar16 = FUN_82015c00((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                                  (int)((ulonglong)uVar16 >> 0x20));
            uVar17 = FUN_82015a48(uVar10,uVar4,(int)uVar14,uVar8);
            uVar14 = FUN_82015a08((int)uVar14,uVar8,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
            uVar14 = FUN_820159c0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,
                                  (int)((ulonglong)uVar14 >> 0x20));
            uVar14 = FUN_820159c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar10,uVar4);
            uVar14 = FUN_820159c0(0,0x3ff00000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
            iVar1 = (int)((ulonglong)uVar14 >> 0x20);
            iVar5 = iVar13 * 0x100000 + iVar1;
            lVar15 = CONCAT44(iVar5,(int)uVar14);
            if (iVar5 >> 0x14 < 1) {
              lVar15 = FUN_8807f468((int)uVar14,iVar1,iVar13);
            }
          }
          else {
            if (lVar15 == -0x3f6f340000000000) {
              uVar16 = FUN_820159c0(0,0xc090cc00,uVar2,uVar8);
              iVar13 = FUN_82016250(uVar10,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
              if (0 < iVar13) goto LAB_8807dd3a;
            }
LAB_8807dd24:
            lVar20 = FUN_82015a48(0,uVar11,0xc2f8f359,0x1a56e1f);
            lVar15 = 0x1a56e1fc2f8f359;
          }
          goto LAB_8807df3c;
        }
        if (lVar15 == 0x4090000000000000) {
          uVar16 = FUN_82015a08(uVar10,uVar4,0x652b82fe,0x3c971547);
          uVar17 = FUN_820159c0(0,0x40900000,uVar2,uVar8);
          iVar13 = FUN_82016208((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                                (int)((ulonglong)uVar17 >> 0x20));
          if (iVar13 < 1) goto LAB_8807dd3a;
        }
      }
      else {
        if (0x43f00000 < uVar3) {
          if (uVar6 < 0x3ff00000) {
            if ((int)param_4 < 0) goto LAB_8807d764;
          }
          else if (0 < (int)param_4) {
LAB_8807d764:
            lVar20 = 0x7e37e43c8800759c;
            lVar15 = lVar20;
            goto LAB_8807df3c;
          }
LAB_8807df48:
          param_1 = 0;
          param_4 = 0;
          goto LAB_8807df50;
        }
        if (uVar6 < 0x3fefffff) {
          if (-1 < (int)param_4) goto LAB_8807dd24;
        }
        else {
          if (uVar6 < 0x3ff00001) {
            uVar14 = FUN_820159c0(param_1,uVar7,0,0x3ff00000);
            uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar10 = (undefined4)uVar14;
            uVar16 = FUN_82015a48(uVar10,uVar2,0x60000000,0x3ff71547);
            uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
            uVar14 = FUN_82015a48(uVar10,uVar2,0xf85ddf44,0x3e54ae0b);
            uVar17 = FUN_82015a48(uVar10,uVar2,uVar10,uVar2);
            uVar18 = FUN_82015a48(uVar10,uVar2,0,0xbfd00000);
            uVar18 = FUN_82015a08((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x55555555,0x3fd55555
                                 );
            uVar18 = FUN_82015a48(uVar10,uVar2,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
            uVar18 = FUN_820159c0(0,0x3fe00000,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
            uVar17 = FUN_82015a48((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                                  (int)((ulonglong)uVar18 >> 0x20));
            uVar17 = FUN_82015a48((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x652b82fe,0xbff71547
                                 );
            uVar14 = FUN_82015a08((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar17,
                                  (int)((ulonglong)uVar17 >> 0x20));
            FUN_82015a08((int)uVar16,uVar4,(int)uVar14);
            uVar16 = FUN_820159c0(0,extraout_v1,(int)uVar16,uVar4);
            local_64 = extraout_v1;
            goto LAB_8807dc2a;
          }
          if ((int)param_4 < 1) goto LAB_8807dd24;
        }
      }
      lVar20 = FUN_82015a48(0,uVar11,&LAB_8800759c,0x7e37e43c);
      lVar15 = 0x7e37e43c8800759c;
      goto LAB_8807df3c;
    }
    if ((int)param_4 < 0) {
      lVar15 = FUN_82015c00(0,0x3ff00000,0,uVar7);
    }
    else {
      lVar15 = (ulonglong)uVar7 << 0x20;
    }
    param_4 = (uint)((ulonglong)lVar15 >> 0x20);
    param_1 = (uint)lVar15;
    if (-1 < (int)param_2) goto LAB_8807df50;
    if (iVar13 != 0) {
      if (iVar13 != 1) goto LAB_8807df50;
LAB_8807d6fa:
      param_1 = (uint)lVar15;
      param_4 = (uint)((ulonglong)lVar15 >> 0x20) ^ 0x80000000;
      goto LAB_8807df50;
    }
    lVar20 = lVar15;
    if (uVar6 != 0x3ff00000) goto LAB_8807df50;
LAB_8807d6d8:
    uVar10 = (undefined4)((ulonglong)lVar20 >> 0x20);
    lVar15 = FUN_820159c0((int)lVar20,uVar10,(int)lVar20,uVar10);
    lVar20 = lVar15;
LAB_8807d6e6:
    uVar14 = FUN_82015c00((int)lVar15,(int)((ulonglong)lVar15 >> 0x20),(int)lVar20,
                          (int)((ulonglong)lVar20 >> 0x20));
  }
  else {
LAB_8807d5cc:
    if (param_3 != 0) goto LAB_8807d65e;
    if (uVar3 == 0x7ff00000) {
      if ((uVar6 != 0x3ff00000) || (param_1 != 0)) {
        if (uVar6 < 0x3ff00000) {
          if (-1 < (int)param_4) goto LAB_8807df48;
          goto LAB_8807d6fa;
        }
        param_1 = param_3;
        if (-1 < (int)param_4) goto LAB_8807df50;
        goto LAB_8807df48;
      }
      uVar14 = FUN_820159c0(0,param_4,0,param_4);
      goto LAB_8807df42;
    }
LAB_8807d60e:
    if (uVar3 == 0x3ff00000) {
      if (-1 < (int)param_4) {
        param_4 = param_2;
        goto LAB_8807df50;
      }
      lVar15 = 0x3ff0000000000000;
      goto LAB_8807d6e6;
    }
    lVar15 = lVar20;
    if (param_4 != 0x40000000) {
      if ((param_4 != 0x3fe00000) || ((int)param_2 < 0)) goto LAB_8807d65e;
      uVar14 = FUN_8807e548(param_1,param_2);
      goto LAB_8807df42;
    }
LAB_8807df3c:
    uVar14 = FUN_82015a48((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),(int)lVar15,
                          (int)((ulonglong)lVar15 >> 0x20));
  }
LAB_8807df42:
  param_1 = (uint)uVar14;
  param_4 = (uint)((ulonglong)uVar14 >> 0x20);
LAB_8807df50:
                    /* WARNING: Treating indirect jump as return */
  return CONCAT44(param_4,param_1);
}

/* --------------------------------------------------------------------------
 * Address : 0x8807e0c0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807e0c0(undefined4 param_1,uint param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 *puStack_18;
  undefined8 *puStack_14;
  
  puStack_48 = (undefined8 *)(param_2 & 0x7fffffff);
  uStack_40 = param_2;
  if (puStack_48 < (undefined8 *)0x3fe921fc) {
    *(undefined4 *)param_3 = param_1;
    *(uint *)((int)param_3 + 4) = param_2;
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((int)param_3 + 0xc) = 0;
    goto LAB_8807e4bc;
  }
  if (puStack_48 < (undefined8 *)0x4002d97c) {
    if ((int)param_2 < 1) {
      uVar6 = FUN_82015a08(param_1,param_2,0x54400000,0x3ff921fb);
      puStack_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
      uVar3 = (undefined4)uVar6;
      if (puStack_48 == (undefined8 *)0x3ff921fb) {
        uVar6 = FUN_82015a08(uVar3,puStack_14,0x1a600000,0x3dd0b461);
        puStack_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
        uVar7 = FUN_82015a08((int)uVar6,puStack_14,0x2e037073,0x3ba3198a);
        *param_3 = uVar7;
        uVar6 = FUN_820159c0((int)uVar6,puStack_14,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar3 = 0x2e037073;
        uVar4 = 0x3ba3198a;
      }
      else {
        uVar6 = FUN_82015a08(uVar3,puStack_14,0x1a626331,0x3dd0b461);
        *param_3 = uVar6;
        uVar6 = FUN_820159c0(uVar3,puStack_14,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar3 = 0x1a626331;
        uVar4 = 0x3dd0b461;
      }
      uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar4);
      param_3[1] = uVar6;
      uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      uStack_24 = CONCAT44(uStack_24._4_4_,(undefined4)uStack_24);
      uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
    }
    else {
      uVar6 = FUN_820159c0(param_1,param_2,0x54400000,0x3ff921fb);
      puStack_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
      uVar3 = (undefined4)uVar6;
      if (puStack_48 == (undefined8 *)0x3ff921fb) {
        uVar6 = FUN_820159c0(uVar3,puStack_14,0x1a600000,0x3dd0b461);
        puStack_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
        uVar7 = FUN_820159c0((int)uVar6,puStack_14,0x2e037073,0x3ba3198a);
        *param_3 = uVar7;
        uVar6 = FUN_820159c0((int)uVar6,puStack_14,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar3 = 0x2e037073;
        uVar4 = 0x3ba3198a;
      }
      else {
        uVar6 = FUN_820159c0(uVar3,puStack_14,0x1a626331,0x3dd0b461);
        *param_3 = uVar6;
        uVar6 = FUN_820159c0(uVar3,puStack_14,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar3 = 0x1a626331;
        uVar4 = 0x3dd0b461;
      }
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar4);
      param_3[1] = uVar6;
      uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      uStack_24 = CONCAT44(uStack_24._4_4_,(undefined4)uStack_24);
      uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
    }
    goto LAB_8807e4bc;
  }
  if ((undefined8 *)0x413921fb < puStack_48) {
    if (puStack_48 < (undefined8 *)0x7ff00000) {
      iStack_44 = ((int)puStack_48 >> 0x14) + -0x416;
      puStack_14 = puStack_48 + iStack_44 * -0x20000;
      puStack_18 = (undefined8 *)param_1;
      uVar3 = FUN_82016c34(param_1,puStack_14);
      uStack_60 = FUN_82015dc8(uVar3);
      uVar6 = FUN_820159c0(puStack_18,puStack_14,(int)uStack_60,(int)((ulonglong)uStack_60 >> 0x20))
      ;
      uVar6 = FUN_82015a48((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x41700000);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      puStack_14 = (undefined8 *)uVar6;
      uVar3 = FUN_82016c34(puStack_14,uVar4);
      uStack_58 = FUN_82015dc8(uVar3);
      uVar6 = FUN_820159c0(puStack_14,uVar4,(int)uStack_58,(int)((ulonglong)uStack_58 >> 0x20));
      uStack_50 = FUN_82015a48((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x41700000);
      puStack_18 = &uStack_50;
      puVar5 = (undefined8 *)0x3;
      do {
        uVar3 = *(undefined4 *)puStack_18;
        puVar1 = (undefined4 *)((int)puStack_18 + 4);
        puStack_18 = puStack_18 + -1;
        puStack_48 = puVar5;
        iVar2 = FUN_820161c0(uVar3,*puVar1,0,0);
        puVar5 = (undefined8 *)((int)puVar5 + -1);
      } while (iVar2 == 0);
      FUN_8807e8f8(&uStack_60,param_3,iStack_44,puStack_48,2,&DAT_880cd2d8);
      uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      uStack_24 = CONCAT44(uStack_24._4_4_,(undefined4)uStack_24);
      if ((int)uStack_40 < 0) {
        *(uint *)((int)param_3 + 4) = *(uint *)((int)param_3 + 4) ^ 0x80000000;
        *(uint *)((int)param_3 + 0xc) = *(uint *)((int)param_3 + 0xc) ^ 0x80000000;
        uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        uStack_24 = CONCAT44(uStack_24._4_4_,(undefined4)uStack_24);
      }
    }
    else {
      uVar6 = FUN_820159c0(param_1,param_2,param_1,param_2);
      param_3[1] = uVar6;
      *param_3 = uVar6;
    }
    goto LAB_8807e4bc;
  }
  puStack_14 = (undefined8 *)param_1;
  uVar6 = FUN_82015a48(param_1,puStack_48,0x6dc9c883,0x3fe45f30);
  uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  iVar2 = FUN_82016c34((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uStack_30 = FUN_82015dc8(iVar2);
  uVar6 = FUN_82015a48((int)uStack_30,(int)((ulonglong)uStack_30 >> 0x20),0x54400000,0xbff921fb);
  uStack_24 = FUN_82015a08(puStack_14,puStack_48,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uStack_3c = (undefined4)((ulonglong)uStack_24 >> 0x20);
  iStack_44 = (int)uStack_24;
  uVar6 = FUN_82015a48((undefined4)uStack_30,uStack_30._4_4_,0x1a626331,0x3dd0b461);
  if ((iVar2 < 0x20) && (*(undefined8 **)(&DAT_880cd258 + (iVar2 + -1) * 4) != puStack_48)) {
LAB_8807e392:
    uStack_38._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
    uStack_38._0_4_ = (undefined4)uVar6;
    uVar7 = FUN_820159c0(iStack_44,uStack_3c,(undefined4)uStack_38,uStack_38._4_4_);
    uStack_38 = uVar6;
    *param_3 = uVar7;
  }
  else {
    uStack_38 = uVar6;
    uVar6 = FUN_820159c0((undefined4)uStack_24,uStack_24._4_4_,(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    *param_3 = uVar6;
    iStack_1c = (int)puStack_48 >> 0x14;
    if (0x10 < (int)(iStack_1c - ((uint)((ulonglong)uVar6 >> 0x34) & 0x7ff))) {
      uVar6 = FUN_82015a48((undefined4)uStack_30,uStack_30._4_4_,0x1a600000,0x3dd0b461);
      puStack_18 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
      puStack_14 = (undefined8 *)uVar6;
      uVar6 = FUN_820159c0((undefined4)uStack_24,uStack_24._4_4_,puStack_14,puStack_18);
      uStack_28 = (undefined4)((ulonglong)uVar6 >> 0x20);
      puStack_48 = (undefined8 *)uVar6;
      uVar6 = FUN_820159c0((undefined4)uStack_24,uStack_24._4_4_,puStack_48,uStack_28);
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),puStack_14,puStack_18);
      uStack_3c = (undefined4)((ulonglong)uVar6 >> 0x20);
      iStack_44 = (int)uVar6;
      uVar6 = FUN_82015a48((undefined4)uStack_30,uStack_30._4_4_,0x2e037073,0x3ba3198a);
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iStack_44,uStack_3c);
      uStack_38 = uVar6;
      uVar6 = FUN_820159c0(puStack_48,uStack_28,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      *param_3 = uVar6;
      if (0x31 < (int)(iStack_1c - ((uint)((ulonglong)uVar6 >> 0x34) & 0x7ff))) {
        uVar6 = FUN_82015a48((undefined4)uStack_30,uStack_30._4_4_,0x2e000000,0x3ba3198a);
        puStack_18 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
        puStack_14 = (undefined8 *)uVar6;
        uVar6 = FUN_820159c0(puStack_48,uStack_28,puStack_14,puStack_18);
        uStack_3c = (undefined4)((ulonglong)uVar6 >> 0x20);
        iStack_44 = (int)uVar6;
        uVar6 = FUN_820159c0(puStack_48,uStack_28,iStack_44,uStack_3c);
        uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),puStack_14,puStack_18);
        uStack_38._0_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
        puStack_48 = (undefined8 *)uVar6;
        uVar6 = FUN_82015a48((undefined4)uStack_30,uStack_30._4_4_,0x252049c1,0x397b839a);
        uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),puStack_48,
                             (undefined4)uStack_38);
        goto LAB_8807e392;
      }
      iStack_44 = (int)puStack_48;
      uStack_3c = uStack_28;
    }
  }
  puStack_48 = param_3 + 1;
  uVar6 = FUN_820159c0(iStack_44,uStack_3c,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4))
  ;
  uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(undefined4)uStack_38,
                       uStack_38._4_4_);
  param_3[1] = uVar6;
  uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  if ((int)uStack_40 < 0) {
    *(uint *)((int)param_3 + 4) = *(uint *)((int)param_3 + 4) ^ 0x80000000;
    *(uint *)((int)puStack_48 + 4) = *(uint *)((int)puStack_48 + 4) ^ 0x80000000;
    uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
    uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  }
LAB_8807e4bc:
                    /* WARNING: Could not recover jumptable at 0x8807e4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807e0c4 (size 1028 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48, FUN_82015dc8@0x82015dc8, FUN_820161c0@0x820161c0, FUN_82016c34@0x82016c34, FUN_8807e8f8@0x8807e8f8
 * -------------------------------------------------------------------------- */
void FUN_8807e0c4(undefined4 param_1,uint param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint in_v1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  int local_1c;
  undefined8 *local_18;
  undefined8 *local_14;
  
  local_48 = (undefined8 *)(param_2 & in_v1);
  local_40 = param_2;
  if ((int)local_48 < 0x3fe921fc) {
    *(undefined4 *)param_3 = param_1;
    *(uint *)((int)param_3 + 4) = param_2;
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((int)param_3 + 0xc) = 0;
    goto LAB_8807e4bc;
  }
  if ((int)local_48 < 0x4002d97c) {
    if ((int)param_2 < 1) {
      uVar6 = FUN_82015a08(param_1,param_2,0x54400000,0x3ff921fb);
      local_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
      uVar3 = (undefined4)uVar6;
      if (local_48 == (undefined8 *)0x3ff921fb) {
        uVar6 = FUN_82015a08(uVar3,local_14,0x1a600000,0x3dd0b461);
        local_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
        uVar7 = FUN_82015a08((int)uVar6,local_14,0x2e037073,0x3ba3198a);
        *param_3 = uVar7;
        uVar6 = FUN_820159c0((int)uVar6,local_14,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar3 = 0x2e037073;
        uVar4 = 0x3ba3198a;
      }
      else {
        uVar6 = FUN_82015a08(uVar3,local_14,0x1a626331,0x3dd0b461);
        *param_3 = uVar6;
        uVar6 = FUN_820159c0(uVar3,local_14,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar3 = 0x1a626331;
        uVar4 = 0x3dd0b461;
      }
      uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar4);
      param_3[1] = uVar6;
      local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
      local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30);
      local_24 = CONCAT44(local_24._4_4_,(undefined4)local_24);
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      local_58 = CONCAT44(local_58._4_4_,(undefined4)local_58);
      local_50 = CONCAT44(local_50._4_4_,(undefined4)local_50);
    }
    else {
      uVar6 = FUN_820159c0(param_1,param_2,0x54400000,0x3ff921fb);
      local_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
      uVar3 = (undefined4)uVar6;
      if (local_48 == (undefined8 *)0x3ff921fb) {
        uVar6 = FUN_820159c0(uVar3,local_14,0x1a600000,0x3dd0b461);
        local_14 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
        uVar7 = FUN_820159c0((int)uVar6,local_14,0x2e037073,0x3ba3198a);
        *param_3 = uVar7;
        uVar6 = FUN_820159c0((int)uVar6,local_14,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar3 = 0x2e037073;
        uVar4 = 0x3ba3198a;
      }
      else {
        uVar6 = FUN_820159c0(uVar3,local_14,0x1a626331,0x3dd0b461);
        *param_3 = uVar6;
        uVar6 = FUN_820159c0(uVar3,local_14,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar3 = 0x1a626331;
        uVar4 = 0x3dd0b461;
      }
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,uVar4);
      param_3[1] = uVar6;
      local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
      local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30);
      local_24 = CONCAT44(local_24._4_4_,(undefined4)local_24);
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      local_58 = CONCAT44(local_58._4_4_,(undefined4)local_58);
      local_50 = CONCAT44(local_50._4_4_,(undefined4)local_50);
    }
    goto LAB_8807e4bc;
  }
  if (0x413921fb < (int)local_48) {
    if ((int)local_48 < 0x7ff00000) {
      local_44 = ((int)local_48 >> 0x14) + -0x416;
      local_14 = local_48 + local_44 * -0x20000;
      local_18 = (undefined8 *)param_1;
      uVar3 = FUN_82016c34(param_1,local_14);
      local_60 = FUN_82015dc8(uVar3);
      uVar6 = FUN_820159c0(local_18,local_14,(int)local_60,(int)((ulonglong)local_60 >> 0x20));
      uVar6 = FUN_82015a48((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x41700000);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_14 = (undefined8 *)uVar6;
      uVar3 = FUN_82016c34(local_14,uVar4);
      local_58 = FUN_82015dc8(uVar3);
      uVar6 = FUN_820159c0(local_14,uVar4,(int)local_58,(int)((ulonglong)local_58 >> 0x20));
      local_50 = FUN_82015a48((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x41700000);
      local_18 = &local_50;
      puVar5 = (undefined8 *)0x3;
      do {
        uVar3 = *(undefined4 *)local_18;
        puVar1 = (undefined4 *)((int)local_18 + 4);
        local_18 = local_18 + -1;
        local_48 = puVar5;
        iVar2 = FUN_820161c0(uVar3,*puVar1,0,0);
        puVar5 = (undefined8 *)((int)puVar5 + -1);
      } while (iVar2 == 0);
      FUN_8807e8f8(&local_60,param_3,local_44,local_48,2,&DAT_880cd2d8);
      local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
      local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30);
      local_24 = CONCAT44(local_24._4_4_,(undefined4)local_24);
      if ((int)local_40 < 0) {
        *(uint *)((int)param_3 + 4) = *(uint *)((int)param_3 + 4) ^ 0x80000000;
        *(uint *)((int)param_3 + 0xc) = *(uint *)((int)param_3 + 0xc) ^ 0x80000000;
        local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
        local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30);
        local_24 = CONCAT44(local_24._4_4_,(undefined4)local_24);
      }
    }
    else {
      uVar6 = FUN_820159c0(param_1,param_2,param_1,param_2);
      param_3[1] = uVar6;
      *param_3 = uVar6;
    }
    goto LAB_8807e4bc;
  }
  local_14 = (undefined8 *)param_1;
  uVar6 = FUN_82015a48(param_1,local_48,0x6dc9c883,0x3fe45f30);
  uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  iVar2 = FUN_82016c34((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  local_30 = FUN_82015dc8(iVar2);
  uVar6 = FUN_82015a48((int)local_30,(int)((ulonglong)local_30 >> 0x20),0x54400000,0xbff921fb);
  local_24 = FUN_82015a08(local_14,local_48,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  local_3c = (undefined4)((ulonglong)local_24 >> 0x20);
  local_44 = (int)local_24;
  uVar6 = FUN_82015a48((undefined4)local_30,local_30._4_4_,0x1a626331,0x3dd0b461);
  if ((iVar2 < 0x20) && (*(undefined8 **)(&DAT_880cd258 + (iVar2 + -1) * 4) != local_48)) {
LAB_8807e392:
    local_38._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
    local_38._0_4_ = (undefined4)uVar6;
    uVar7 = FUN_820159c0(local_44,local_3c,(undefined4)local_38,local_38._4_4_);
    local_38 = uVar6;
    *param_3 = uVar7;
  }
  else {
    local_38 = uVar6;
    uVar6 = FUN_820159c0((undefined4)local_24,local_24._4_4_,(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    *param_3 = uVar6;
    local_1c = (int)local_48 >> 0x14;
    if (0x10 < (int)(local_1c - ((uint)((ulonglong)uVar6 >> 0x34) & 0x7ff))) {
      uVar6 = FUN_82015a48((undefined4)local_30,local_30._4_4_,0x1a600000,0x3dd0b461);
      local_18 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
      local_14 = (undefined8 *)uVar6;
      uVar6 = FUN_820159c0((undefined4)local_24,local_24._4_4_,local_14,local_18);
      local_28 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_48 = (undefined8 *)uVar6;
      uVar6 = FUN_820159c0((undefined4)local_24,local_24._4_4_,local_48,local_28);
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),local_14,local_18);
      local_3c = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_44 = (int)uVar6;
      uVar6 = FUN_82015a48((undefined4)local_30,local_30._4_4_,0x2e037073,0x3ba3198a);
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),local_44,local_3c);
      local_38 = uVar6;
      uVar6 = FUN_820159c0(local_48,local_28,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      *param_3 = uVar6;
      if (0x31 < (int)(local_1c - ((uint)((ulonglong)uVar6 >> 0x34) & 0x7ff))) {
        uVar6 = FUN_82015a48((undefined4)local_30,local_30._4_4_,0x2e000000,0x3ba3198a);
        local_18 = (undefined8 *)((ulonglong)uVar6 >> 0x20);
        local_14 = (undefined8 *)uVar6;
        uVar6 = FUN_820159c0(local_48,local_28,local_14,local_18);
        local_3c = (undefined4)((ulonglong)uVar6 >> 0x20);
        local_44 = (int)uVar6;
        uVar6 = FUN_820159c0(local_48,local_28,local_44,local_3c);
        uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),local_14,local_18);
        local_38._0_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
        local_48 = (undefined8 *)uVar6;
        uVar6 = FUN_82015a48((undefined4)local_30,local_30._4_4_,0x252049c1,0x397b839a);
        uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),local_48,
                             (undefined4)local_38);
        goto LAB_8807e392;
      }
      local_44 = (int)local_48;
      local_3c = local_28;
    }
  }
  local_48 = param_3 + 1;
  uVar6 = FUN_820159c0(local_44,local_3c,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4));
  uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(undefined4)local_38,
                       local_38._4_4_);
  param_3[1] = uVar6;
  local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
  local_58 = CONCAT44(local_58._4_4_,(undefined4)local_58);
  local_50 = CONCAT44(local_50._4_4_,(undefined4)local_50);
  if ((int)local_40 < 0) {
    *(uint *)((int)param_3 + 4) = *(uint *)((int)param_3 + 4) ^ 0x80000000;
    *(uint *)((int)local_48 + 4) = *(uint *)((int)local_48 + 4) ^ 0x80000000;
    local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
    local_58 = CONCAT44(local_58._4_4_,(undefined4)local_58);
    local_50 = CONCAT44(local_50._4_4_,(undefined4)local_50);
  }
LAB_8807e4bc:
                    /* WARNING: Could not recover jumptable at 0x8807e4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807e548 (size 392 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48, FUN_82015c00@0x82015c00
 * -------------------------------------------------------------------------- */
undefined8 FUN_8807e548(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  uint local_18;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    uVar11 = FUN_82015a48(param_1,param_2,param_1,param_2);
    uVar11 = FUN_82015a08(param_1,param_2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
LAB_8807e5a2:
    param_2 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar1 = (uint)uVar11;
  }
  else {
    if ((int)param_2 < 1) {
      if (((param_2 & 0x7fffffff) == 0) && (uVar1 = 0, param_1 == 0)) goto LAB_8807e6c2;
      if (param_2 != 0) {
        uVar11 = FUN_820159c0(param_1,param_2,param_1,param_2);
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar11 = FUN_82015c00((int)uVar11,uVar3,(int)uVar11,uVar3);
        goto LAB_8807e5a2;
      }
    }
    iVar9 = (int)param_2 >> 0x14;
    iVar2 = 0;
    if (iVar9 == 0) {
      while (param_2 == 0) {
        iVar2 = iVar2 + -0x15;
        param_2 = param_1 >> 0xb;
        param_1 = param_1 << 0x15;
      }
      uVar1 = 0;
      for (; (param_2 & 0x100000) == 0; param_2 = param_2 << 1) {
        uVar1 = uVar1 + 1;
      }
      iVar9 = (iVar2 + 1) - uVar1;
      param_2 = param_2 | param_1 >> (-uVar1 & 0x1f);
      param_1 = param_1 << (uVar1 & 0x1f);
    }
    uVar1 = param_2 & 0xfffff | 0x100000;
    if ((iVar9 - 0x3ffU & 1) != 0) {
      uVar1 = uVar1 * 2 - ((int)param_1 >> 0x1f);
      param_1 = param_1 << 1;
    }
    iVar6 = 0;
    iVar2 = uVar1 * 2 - ((int)param_1 >> 0x1f);
    uVar1 = 0x200000;
    param_1 = param_1 << 1;
    uVar5 = 0;
    iVar4 = 0;
    do {
      iVar10 = iVar4 + uVar1;
      if (iVar10 <= iVar2) {
        iVar4 = iVar10 + uVar1;
        iVar2 = iVar2 - iVar10;
        uVar5 = uVar5 + uVar1;
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 * 2 - ((int)param_1 >> 0x1f);
      param_1 = param_1 << 1;
      uVar1 = uVar1 >> 1;
    } while (iVar6 != 0x16);
    uVar7 = 0x80000000;
    iVar6 = 0;
    uVar1 = 0;
    local_18 = 0;
    do {
      uVar8 = local_18 + uVar7;
      iVar10 = iVar4;
      if (iVar4 < iVar2) {
LAB_8807e648:
        local_18 = uVar8 + uVar7;
        if (((uVar8 & 0x80000000) != 0x80000000) ||
           (iVar10 = iVar4 + 1, (local_18 & 0x80000000) != 0)) {
          iVar10 = iVar4;
        }
        uVar1 = uVar1 + uVar7;
        iVar2 = (iVar2 - iVar4) - (uint)(param_1 < uVar8);
        param_1 = param_1 - uVar8;
      }
      else if (iVar4 == iVar2) {
        if (uVar8 <= param_1) goto LAB_8807e648;
        iVar2 = iVar4;
      }
      iVar2 = iVar2 * 2 - ((int)param_1 >> 0x1f);
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 >> 1;
      param_1 = param_1 << 1;
      iVar4 = iVar10;
    } while (iVar6 != 0x20);
    if ((iVar2 != 0) || (param_1 != 0)) {
      if (uVar1 == 0xffffffff) {
        uVar5 = uVar5 + 1;
        uVar1 = 0;
      }
      else {
        uVar1 = (uVar1 & 1) + uVar1;
      }
    }
    uVar1 = uVar1 >> 1;
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar1 | 0x80000000;
    }
    param_2 = ((int)(iVar9 - 0x3ffU) >> 1) * 0x100000 + 0x3fe00000 + ((int)uVar5 >> 1);
  }
LAB_8807e6c2:
                    /* WARNING: Treating indirect jump as return */
  return CONCAT44(param_2,uVar1);
}

/* --------------------------------------------------------------------------
 * Address : 0x8807e6f0 (size 424 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48, FUN_82016c34@0x82016c34
 * -------------------------------------------------------------------------- */
void FUN_8807e6f0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar5 = param_2 & 0x7fffffff;
  if ((0x3e3fffff < uVar5) || (iVar1 = FUN_82016c34(), iVar1 != 0)) {
    uVar6 = FUN_82015a48(param_1,param_2,param_1,param_2);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar2 = (undefined4)uVar6;
    uVar6 = FUN_82015a48(uVar2,uVar3,0xbe8838d4,0xbda8fae9);
    uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xbdb4b1c4,0x3e21ee9e);
    uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x809c52ad,0x3e927e4f);
    uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x19cb1590,0x3efa01a0);
    uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x16c15177,0x3f56c16c);
    uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar6 = FUN_82015a08((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x5555554c,0x3fa55555);
    uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if (uVar5 < 0x3fd33333) {
      uVar7 = FUN_82015a48(uVar2,uVar3,0,0x3fe00000);
      uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,uVar4);
      uVar8 = FUN_82015a48(param_1,param_2,param_3,param_4);
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      uVar6 = FUN_820159c0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      uVar7 = 0x3ff0000000000000;
    }
    else {
      if (uVar5 < 0x3fe90001) {
        iVar1 = uVar5 - 0x200000;
      }
      else {
        iVar1 = 0x3fd20000;
      }
      uVar7 = FUN_820159c0(0,0x3ff00000,0,iVar1);
      uVar8 = FUN_82015a48(uVar2,uVar3,0,0x3fe00000);
      uVar8 = FUN_820159c0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,iVar1);
      uVar6 = FUN_82015a48(uVar2,uVar3,(int)uVar6,uVar4);
      uVar9 = FUN_82015a48(param_1,param_2,param_3,param_4);
      uVar6 = FUN_820159c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
      uVar6 = FUN_820159c0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
    }
    FUN_820159c0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
  }
                    /* WARNING: Could not recover jumptable at 0x8807e894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807e8f8 (size 2078 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48, FUN_82015d38@0x82015d38, FUN_82015dc8@0x82015dc8, FUN_820161c0@0x820161c0, FUN_82016c34@0x82016c34, FUN_8807f318@0x8807f318
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8807e918) */

uint FUN_8807e8f8(undefined4 *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_280 [20];
  uint local_230 [40];
  uint local_190 [40];
  undefined8 local_f0 [20];
  undefined8 local_50;
  undefined8 local_48;
  uint *local_40;
  uint *local_3c;
  undefined8 *local_38;
  undefined4 *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  undefined4 *local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  local_30 = *(uint **)(&DAT_880cd3e0 + param_5 * 4);
  uVar13 = (param_3 + -3) / 0x18;
  local_38 = (undefined8 *)(param_4 + -1);
  local_34 = (undefined4 *)(-(uint)(-1 < (int)uVar13) & uVar13);
  puVar11 = (uint *)(~(uint)local_34 * 0x18 + param_3);
  local_40 = (uint *)((int)*(uint **)(&DAT_880cd3e0 + param_5 * 4) + (int)local_38);
  puVar7 = (uint *)((int)local_34 - (int)local_38);
  puVar10 = local_230;
  puVar4 = (uint *)(param_6 + (int)puVar7 * 4);
  for (iVar8 = 0; iVar8 <= (int)local_40; iVar8 = iVar8 + 1) {
    if (iVar8 + (int)puVar7 < 0) {
      uVar15 = 0;
    }
    else {
      local_1c = puVar4;
      local_18 = puVar7;
      local_14 = puVar10;
      uVar15 = FUN_82015dc8(*puVar4);
      puVar4 = local_1c;
      puVar10 = local_14;
      puVar7 = local_18;
    }
    *(undefined8 *)puVar10 = uVar15;
    puVar10 = puVar10 + 2;
    puVar4 = puVar4 + 1;
  }
  local_48._0_4_ = (uint *)local_f0;
  local_50._0_4_ = (uint *)local_38;
  for (local_40 = (uint *)0x0; (int)local_40 <= (int)local_30;
      local_40 = (uint *)((int)local_40 + 1)) {
    local_48._4_4_ = local_230 + (int)(uint *)local_50 * 2;
    local_3c = (uint *)0x0;
    uVar15 = 0;
    puVar9 = param_1;
    while( true ) {
      if ((int)local_38 < (int)local_3c) break;
      local_18 = (uint *)uVar15;
      local_14 = puVar11;
      uVar14 = FUN_82015a48(*puVar9,puVar9[1],*local_48._4_4_,local_48._4_4_[1]);
      uVar15 = FUN_82015a08(local_18,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
      local_3c = (uint *)((int)local_3c + 1);
      puVar9 = puVar9 + 2;
      local_48._4_4_ = local_48._4_4_ + -2;
      puVar11 = local_14;
    }
    *(undefined8 *)(uint *)local_48 = uVar15;
    local_48._0_4_ = (uint *)((int)(uint *)local_48 + 8);
    local_50._0_4_ = (uint *)((int)(uint *)local_50 + 1);
  }
  puVar4 = local_30;
  do {
    local_40 = local_280;
    local_50._0_4_ = (uint *)((int)puVar4 + -1);
    local_2c = local_40;
    uVar15 = CONCAT44(*(undefined4 *)((int)local_f0 + ((int)puVar4 * 2 + 1) * 4),
                      *(undefined4 *)(local_f0 + (int)puVar4));
    local_48._4_4_ = (uint *)(local_f0 + (int)(uint *)local_50);
    local_48._0_4_ = puVar4;
    local_3c = puVar4;
    while( true ) {
      puVar10 = local_3c;
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar12 = (undefined4)uVar15;
      if ((int)(uint *)local_48 < 1) break;
      local_18 = puVar11;
      uVar15 = FUN_82015a48(uVar12,uVar2,0,0x3e700000);
      uVar1 = FUN_82016c34((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar15 = FUN_82015dc8(uVar1);
      local_1c = (uint *)((ulonglong)uVar15 >> 0x20);
      local_14 = (uint *)uVar15;
      uVar15 = FUN_82015a48(local_14,local_1c,0,0xc1700000);
      uVar15 = FUN_82015a08(uVar12,uVar2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar13 = FUN_82016c34((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      *local_40 = uVar13;
      local_48._0_4_ = (uint *)((int)(uint *)local_48 + -1);
      uVar15 = FUN_82015a08(local_14,local_1c,*local_48._4_4_,
                            *(undefined4 *)((int)local_48._4_4_ + 4));
      local_40 = local_40 + 1;
      local_48._4_4_ = (uint *)((int)local_48._4_4_ + -8);
      puVar11 = local_18;
    }
    uVar15 = FUN_8807f468(uVar12,uVar2,puVar11);
    local_1c = (uint *)((ulonglong)uVar15 >> 0x20);
    local_18 = (uint *)uVar15;
    uVar15 = FUN_82015a48(local_18,local_1c,0,0x3fc00000);
    uVar15 = FUN_8807f318((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_82015a48((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0xc0200000);
    uVar15 = FUN_82015a08(local_18,local_1c,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    local_18 = (uint *)((ulonglong)uVar15 >> 0x20);
    local_14 = (uint *)uVar15;
    local_3c = (uint *)FUN_82016c34(local_14,local_18);
    uVar15 = FUN_82015dc8(local_3c);
    uVar15 = FUN_820159c0(local_14,local_18,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    puVar4 = (uint *)((ulonglong)uVar15 >> 0x20);
    local_48 = uVar15;
    if ((int)puVar11 < 1) {
      if (puVar11 == (uint *)0x0) {
        local_40 = (uint *)((int)local_280[(int)(uint *)local_50] >> 0x17);
        goto LAB_8807ebb2;
      }
      local_1c = puVar4;
      local_18 = (uint *)uVar15;
      iVar8 = FUN_82015d38((uint *)uVar15,puVar4,0,0x3fe00000);
      uVar15 = CONCAT44(local_1c,local_18);
      local_40 = (uint *)0x2;
      uVar14 = local_48;
      if (-1 < iVar8) goto LAB_8807ebb8;
      local_40 = (uint *)0x0;
    }
    else {
      uVar13 = local_280[(int)(uint *)local_50];
      iVar8 = (int)uVar13 >> (0x18U - (int)puVar11 & 0x1f);
      local_3c = (uint *)((int)local_3c + iVar8);
      uVar13 = uVar13 - (iVar8 << (0x18U - (int)puVar11 & 0x1f));
      local_280[(int)(uint *)local_50] = uVar13;
      local_40 = (uint *)((int)uVar13 >> (0x17U - (int)puVar11 & 0x1f));
LAB_8807ebb2:
      uVar14 = local_48;
      if (0 < (int)local_40) {
LAB_8807ebb8:
        local_3c = (uint *)((int)local_3c + 1);
        puVar7 = (uint *)0x0;
        puVar4 = local_2c;
        for (iVar8 = 0; iVar8 < (int)puVar10; iVar8 = iVar8 + 1) {
          if (puVar7 == (uint *)0x0) {
            if (*puVar4 != 0) {
              iVar5 = 0x1000000;
              goto LAB_8807ebd6;
            }
          }
          else {
            iVar5 = 0xffffff;
LAB_8807ebd6:
            *puVar4 = iVar5 - *puVar4;
            puVar7 = (uint *)0x1;
          }
          puVar4 = puVar4 + 1;
        }
        if (0 < (int)puVar11) {
          if (puVar11 == (uint *)0x1) {
            puVar4 = local_280 + (int)(uint *)local_50;
            uVar13 = *puVar4;
            uVar6 = 0x7fffff;
          }
          else {
            if (puVar11 != (uint *)0x2) goto LAB_8807ec16;
            puVar4 = local_280 + (int)(uint *)local_50;
            uVar13 = *puVar4;
            uVar6 = 0x3fffff;
          }
          local_48 = uVar14;
          *puVar4 = uVar13 & uVar6;
          uVar14 = local_48;
        }
LAB_8807ec16:
        if (local_40 == (uint *)0x2) {
          local_1c = puVar7;
          local_48 = uVar14;
          uVar14 = FUN_820159c0(0,0x3ff00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          if (local_1c != (uint *)0x0) {
            local_48 = uVar14;
            uVar15 = FUN_8807f468(0,0x3ff00000,puVar11);
            uVar14 = FUN_820159c0((uint *)local_48,local_48._4_4_,(int)uVar15,
                                  (int)((ulonglong)uVar15 >> 0x20));
          }
        }
      }
    }
    local_48._4_4_ = (uint *)((ulonglong)uVar14 >> 0x20);
    local_48._0_4_ = (uint *)uVar14;
    iVar8 = FUN_820161c0((uint *)local_48,local_48._4_4_,0,0);
    local_48 = uVar14;
    if (iVar8 != 0) {
      iVar8 = FUN_820161c0((uint *)local_48,local_48._4_4_,0,0);
      if (iVar8 != 0) {
        local_50 = FUN_8807f468((uint *)local_48,local_48._4_4_,-(int)puVar11);
        iVar8 = FUN_82015d38((int)local_50,(int)((ulonglong)local_50 >> 0x20),0,0x41700000);
        local_48._0_4_ = (uint *)((int)puVar10 * 4);
        if (iVar8 < 0) {
          local_1c = local_280 + (int)puVar10;
          uVar15 = local_50;
        }
        else {
          puVar10 = (uint *)((int)puVar10 + 1);
          uVar15 = FUN_82015a48((uint *)local_50,local_50._4_4_,0,0x3e700000);
          uVar2 = FUN_82016c34((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          uVar15 = FUN_82015dc8(uVar2);
          local_1c = (uint *)((ulonglong)uVar15 >> 0x20);
          local_18 = (uint *)uVar15;
          local_48._0_4_ = (uint *)((int)local_280 + (int)(uint *)local_48);
          uVar15 = FUN_82015a48(local_18,local_1c,0,0xc1700000);
          uVar15 = FUN_82015a08((uint *)local_50,local_50._4_4_,(int)uVar15,
                                (int)((ulonglong)uVar15 >> 0x20));
          uVar2 = FUN_82016c34((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          *(uint *)local_48 = uVar2;
          uVar15 = CONCAT44(local_1c,local_18);
          local_1c = local_280 + (int)puVar10;
          puVar11 = puVar11 + 6;
        }
        uVar13 = FUN_82016c34((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        *local_1c = uVar13;
        goto LAB_8807ee40;
      }
LAB_8807ed94:
      puVar10 = (uint *)((int)puVar10 + -1);
      puVar4 = local_280 + (int)puVar10;
      while( true ) {
        puVar11 = puVar11 + -6;
        uVar13 = *puVar4;
        puVar4 = puVar4 + -1;
        if (uVar13 != 0) break;
        puVar10 = (uint *)((int)puVar10 + -1);
      }
LAB_8807ee40:
      uVar15 = FUN_8807f468(0,0x3ff00000,puVar11);
      uVar2 = (undefined4)uVar15;
      local_38 = (undefined8 *)((ulonglong)uVar15 >> 0x20);
      local_48._4_4_ = local_280 + (int)puVar10;
      local_48._0_4_ = (uint *)(local_f0 + (int)puVar10);
      for (local_50._0_4_ = puVar10; -1 < (int)(uint *)local_50;
          local_50._0_4_ = (uint *)((int)(uint *)local_50 + -1)) {
        uVar15 = FUN_82015dc8(*local_48._4_4_);
        uVar15 = FUN_82015a48(uVar2,local_38,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        *(undefined8 *)(uint *)local_48 = uVar15;
        uVar15 = FUN_82015a48(uVar2,local_38,0,0x3e700000);
        uVar2 = (undefined4)uVar15;
        local_38 = (undefined8 *)((ulonglong)uVar15 >> 0x20);
        local_48._4_4_ = local_48._4_4_ + -1;
        local_48._0_4_ = (uint *)((int)(uint *)local_48 + -8);
      }
      local_48._0_4_ = local_190;
      local_48._4_4_ = (uint *)0x0;
      puVar11 = puVar10;
      for (; -1 < (int)puVar10; puVar10 = (uint *)((int)puVar10 + -1)) {
        local_34 = &DAT_880cd3f0;
        local_38 = local_f0 + (int)puVar10;
        local_50._0_4_ = (uint *)0x0;
        uVar15 = 0;
        while( true ) {
          if (((int)local_30 < (int)(uint *)local_50) ||
             ((int)local_48._4_4_ < (int)(uint *)local_50)) break;
          local_18 = puVar11;
          local_14 = puVar10;
          uVar14 = FUN_82015a48(*local_34,local_34[1],*(undefined4 *)local_38,
                                *(undefined4 *)((int)local_38 + 4));
          uVar15 = FUN_82015a08((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                (int)((ulonglong)uVar14 >> 0x20));
          local_50._0_4_ = (uint *)((int)(uint *)local_50 + 1);
          local_34 = local_34 + 2;
          local_38 = local_38 + 1;
          puVar10 = local_14;
          puVar11 = local_18;
        }
        *(undefined8 *)(uint *)local_48 = uVar15;
        local_48._4_4_ = (uint *)((int)local_48._4_4_ + 1);
        local_48._0_4_ = (uint *)local_48 + 2;
      }
      if (param_5 < 3) {
        if (param_5 < 1) {
          if (param_5 == 0) {
            puVar4 = local_190 + (int)puVar11 * 2;
            uVar15 = 0;
            while( true ) {
              uVar13 = (uint)((ulonglong)uVar15 >> 0x20);
              if ((int)puVar11 < 0) break;
              uVar15 = FUN_82015a08((uint)uVar15,uVar13,*puVar4,puVar4[1]);
              puVar11 = (uint *)((int)puVar11 + -1);
              puVar4 = puVar4 + -2;
            }
            if (local_40 != (uint *)0x0) {
              uVar13 = uVar13 ^ 0x80000000;
            }
            *param_2 = (uint)uVar15;
            param_2[1] = uVar13;
          }
        }
        else {
          puVar4 = local_190 + (int)puVar11 * 2;
          local_50._0_4_ = puVar11;
          uVar15 = 0;
          while( true ) {
            uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
            uVar13 = (uint)uVar15;
            if ((int)(uint *)local_50 < 0) break;
            uVar15 = FUN_82015a08(uVar13,uVar6,*puVar4,puVar4[1]);
            puVar4 = puVar4 + -2;
            local_50._0_4_ = (uint *)((int)(uint *)local_50 + -1);
          }
          uVar3 = uVar6;
          if (local_40 != (uint *)0x0) {
            uVar3 = uVar6 ^ 0x80000000;
          }
          param_2[1] = uVar3;
          *param_2 = uVar13;
          uVar15 = FUN_820159c0(local_190[0],local_190[1],uVar13,uVar6);
          iVar8 = 1;
          local_50._0_4_ = local_190;
          while( true ) {
            local_50._0_4_ = (uint *)local_50 + 2;
            uVar13 = (uint)((ulonglong)uVar15 >> 0x20);
            if ((int)puVar11 < iVar8) break;
            iVar8 = iVar8 + 1;
            uVar15 = FUN_82015a08((uint)uVar15,uVar13,*(uint *)local_50,((uint *)local_50)[1]);
          }
          if (local_40 != (uint *)0x0) {
            uVar13 = uVar13 ^ 0x80000000;
          }
          param_2[2] = (uint)uVar15;
          param_2[3] = uVar13;
        }
      }
      else if (param_5 == 3) {
        puVar10 = local_190 + ((int)puVar11 + -1) * 2;
        local_50._0_4_ = puVar11;
        puVar4 = puVar10;
        while (0 < (int)(uint *)local_50) {
          local_50._0_4_ = (uint *)((int)(uint *)local_50 + -1);
          local_18 = puVar4;
          uVar15 = FUN_82015a08(*puVar10,puVar10[1],puVar10[2],puVar10[3]);
          local_14 = (uint *)((ulonglong)uVar15 >> 0x20);
          local_1c = (uint *)uVar15;
          uVar15 = FUN_820159c0(*puVar10,puVar10[1],local_1c,local_14);
          uVar15 = FUN_82015a08(puVar10[2],puVar10[3],(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          *(undefined8 *)(puVar10 + 2) = uVar15;
          puVar4 = local_1c;
          puVar10[1] = (uint)local_14;
          *puVar10 = (uint)puVar4;
          puVar10 = puVar10 + -2;
          puVar4 = local_18;
        }
        local_50._0_4_ = puVar11;
        while (1 < (int)(uint *)local_50) {
          local_50._0_4_ = (uint *)((int)(uint *)local_50 + -1);
          uVar15 = FUN_82015a08(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
          local_1c = (uint *)((ulonglong)uVar15 >> 0x20);
          local_18 = (uint *)uVar15;
          uVar15 = FUN_820159c0(*puVar4,puVar4[1],local_18,local_1c);
          uVar15 = FUN_82015a08(puVar4[2],puVar4[3],(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          *(undefined8 *)(puVar4 + 2) = uVar15;
          puVar10 = local_1c;
          *puVar4 = (uint)local_18;
          puVar4[1] = (uint)puVar10;
          puVar4 = puVar4 + -2;
        }
        puVar4 = local_190 + (int)puVar11 * 2;
        uVar15 = 0;
        while( true ) {
          uVar13 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((int)puVar11 < 2) break;
          uVar15 = FUN_82015a08((uint)uVar15,uVar13,*puVar4,puVar4[1]);
          puVar11 = (uint *)((int)puVar11 + -1);
          puVar4 = puVar4 + -2;
        }
        if (local_40 == (uint *)0x0) {
          *param_2 = local_190[0];
          param_2[1] = local_190[1];
          param_2[2] = local_190[2];
          param_2[3] = local_190[3];
          *(undefined8 *)(param_2 + 4) = uVar15;
        }
        else {
          *param_2 = local_190[0];
          param_2[1] = local_190[1] ^ 0x80000000;
          param_2[2] = local_190[2];
          param_2[4] = (uint)uVar15;
          param_2[3] = local_190[3] ^ 0x80000000;
          param_2[5] = uVar13 ^ 0x80000000;
        }
      }
                    /* WARNING: Treating indirect jump as return */
      return (uint)local_3c & 7;
    }
    puVar4 = local_280 + (int)(uint *)local_50;
    uVar13 = 0;
    for (iVar8 = (int)(uint *)local_50; (int)local_30 <= iVar8; iVar8 = iVar8 + -1) {
      uVar13 = uVar13 | *puVar4;
      puVar4 = puVar4 + -1;
    }
    if (uVar13 != 0) goto LAB_8807ed94;
    puVar4 = local_280 + (int)local_30 + -1;
    local_20 = 1;
    while (uVar13 = *puVar4, puVar4 = puVar4 + -1, uVar13 == 0) {
      local_20 = local_20 + 1;
    }
    local_2c = (uint *)(local_f0 + (int)puVar10 + 1);
    local_3c = (undefined4 *)(param_6 + ((int)local_34 + 1 + (int)puVar10) * 4);
    local_48._4_4_ = local_230 + ((int)puVar10 + param_4) * 2;
    local_48._0_4_ = (uint *)((int)puVar10 + param_4);
    for (local_40 = (uint *)((int)puVar10 + 1); puVar4 = (uint *)(local_20 + (int)puVar10),
        (int)local_40 <= (int)puVar4; local_40 = (uint *)((int)local_40 + 1)) {
      uVar15 = FUN_82015dc8(*local_3c);
      iVar8 = (int)(uint *)local_48;
      *(undefined8 *)local_48._4_4_ = uVar15;
      local_24 = param_1;
      local_28 = local_230 + iVar8 * 2;
      local_50._0_4_ = (uint *)0x0;
      uVar15 = 0;
      while( true ) {
        if ((int)local_38 < (int)(uint *)local_50) break;
        local_18 = puVar10;
        local_14 = puVar11;
        uVar14 = FUN_82015a48(*local_24,local_24[1],*local_28,local_28[1]);
        uVar15 = FUN_82015a08((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        local_50._0_4_ = (uint *)((int)(uint *)local_50 + 1);
        local_24 = local_24 + 2;
        local_28 = local_28 + -2;
        puVar11 = local_14;
        puVar10 = local_18;
      }
      *(undefined8 *)local_2c = uVar15;
      local_2c = (uint *)((int)local_2c + 8);
      local_3c = local_3c + 1;
      local_48._4_4_ = local_48._4_4_ + 2;
      local_48._0_4_ = (uint *)((int)(uint *)local_48 + 1);
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f178 (size 352 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48, FUN_82016c34@0x82016c34
 * -------------------------------------------------------------------------- */
void FUN_8807f178(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((0x3e3fffff < (param_2 & 0x7fffffff)) || (iVar1 = FUN_82016c34(), iVar1 != 0)) {
    uVar7 = FUN_82015a48(param_1,param_2,param_1,param_2);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar2 = (undefined4)uVar7;
    uVar7 = FUN_82015a48(uVar2,uVar4,param_1,param_2);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
    uVar7 = FUN_82015a48(uVar2,uVar4,0x5acfd57c,0x3de5d93a);
    uVar7 = FUN_820159c0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x8a2b9ceb,0x3e5ae5e6);
    uVar7 = FUN_82015a48(uVar2,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_82015a08((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x57b1fe7d,0x3ec71de3);
    uVar7 = FUN_82015a48(uVar2,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_820159c0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x19c161d5,0x3f2a01a0);
    uVar7 = FUN_82015a48(uVar2,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_82015a08((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x1110f8a6,0x3f811111);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (param_5 == 0) {
      uVar7 = FUN_82015a48(uVar2,uVar4,(int)uVar7,uVar6);
      uVar7 = FUN_820159c0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x55555549,0x3fc55555);
      uVar7 = FUN_82015a48(uVar3,uVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      FUN_82015a08(param_1,param_2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    else {
      uVar8 = FUN_82015a48(param_3,param_4,0,0x3fe00000);
      uVar7 = FUN_82015a48(uVar3,uVar5,(int)uVar7,uVar6);
      uVar7 = FUN_820159c0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      uVar7 = FUN_82015a48(uVar2,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar7 = FUN_820159c0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
      uVar8 = FUN_82015a48(uVar3,uVar5,0x55555549,0x3fc55555);
      uVar7 = FUN_82015a08((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      FUN_820159c0(param_1,param_2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8807f2d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f318 (size 302 bytes)
 * Callees : FUN_82015a08@0x82015a08, FUN_82016208@0x82016208
 * -------------------------------------------------------------------------- */
void FUN_8807f318(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  uVar1 = (param_2 & 0x7fffffff) >> 0x14;
  uVar2 = uVar1 - 0x3ff;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      uVar3 = FUN_82015a08(param_1,param_2,&LAB_8800759c,0x7e37e43c);
      FUN_82016208((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
    }
    else {
      uVar1 = 0xfffff >> (uVar2 & 0x1f);
      if (((uVar1 & param_2) != 0) || (param_1 != 0)) {
        uVar3 = FUN_82015a08(param_1,param_2,&LAB_8800759c,0x7e37e43c,uVar2,uVar1);
        FUN_82016208((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
      }
    }
  }
  else if ((int)uVar2 < 0x34) {
    uVar1 = 0xffffffff >> (uVar1 - 0x413 & 0x1f);
    if ((uVar1 & param_1) != 0) {
      uVar3 = FUN_82015a08(param_1,param_2,&LAB_8800759c,0x7e37e43c,uVar2,uVar1,param_1);
      FUN_82016208((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
    }
  }
  else if (uVar2 == 0x400) {
    FUN_82015a08(param_1,param_2,param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807f442. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f468 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8807f468(int param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  iVar2 = (int)(param_2 & 0x7ff00000) >> 0x14;
  if (iVar2 == 0) {
    if (((param_2 & 0x7fffffff) == 0) && (param_1 == 0)) goto LAB_8807f52c;
    uVar5 = FUN_82015a48(param_1,param_2,0,0x43500000);
    if (-0xc351 < param_3) {
      iVar2 = ((int)((uint)(uVar5 >> 0x20) & 0x7ff00000) >> 0x14) + -0x36;
      goto LAB_8807f4c2;
    }
LAB_8807f50c:
    puVar3 = (undefined1 *)0xc2f8f359;
    uVar4 = 0x1a56e1f;
  }
  else {
    if (iVar2 == 0x7ff) {
      FUN_82015a08(param_1,param_2,param_1,param_2);
      goto LAB_8807f52c;
    }
LAB_8807f4c2:
    iVar2 = iVar2 + param_3;
    if (iVar2 < 0x7ff) {
      if (0 < iVar2) goto LAB_8807f52c;
      if (0xffca < iVar2) {
        puVar3 = (undefined1 *)0x0;
        uVar4 = 0x3c900000;
        uVar5 = CONCAT44((iVar2 + 0x36) * 0x100000 | (uint)(uVar5 >> 0x20) & 0x800fffff,(int)uVar5);
        goto LAB_8807f526;
      }
      if (param_3 < 0xc351) {
        uVar1 = uVar5 & 0x8000000000000000;
        uVar5 = 0x1a56e1fc2f8f359;
        if (uVar1 != 0) {
          uVar5 = 0x81a56e1fc2f8f359;
        }
        goto LAB_8807f50c;
      }
    }
    uVar4 = 0x7e37e43c;
    if ((uVar5 & 0x8000000000000000) != 0) {
      uVar4 = 0xfe37e43c;
    }
    uVar5 = CONCAT44(uVar4,&LAB_8800759c);
    puVar3 = &LAB_8800759c;
    uVar4 = 0x7e37e43c;
  }
LAB_8807f526:
  FUN_82015a48((int)uVar5,(int)(uVar5 >> 0x20),puVar3,uVar4);
LAB_8807f52c:
                    /* WARNING: Could not recover jumptable at 0x8807f530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f470 (size 196 bytes)
 * Callees : FUN_82015a08@0x82015a08, FUN_82015a48@0x82015a48
 * -------------------------------------------------------------------------- */
void FUN_8807f470(int param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  int in_v0;
  uint in_v1;
  undefined1 *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar4;
  
  uVar4 = CONCAT44(in_v1,in_v0);
  param_1 = param_1 >> 0x14;
  if (param_1 == 0) {
    if (((in_v1 & 0x7fffffff) == 0) && (in_v0 == 0)) goto LAB_8807f52c;
    uVar4 = FUN_82015a48();
    param_2 = (uint)(uVar4 >> 0x20);
    if (-0xc351 < param_3) {
      param_1 = ((int)(param_2 & 0x7ff00000) >> 0x14) + -0x36;
      goto LAB_8807f4c2;
    }
LAB_8807f50c:
    puVar2 = (undefined1 *)0xc2f8f359;
    uVar3 = 0x1a56e1f;
  }
  else {
    if (param_1 == 0x7ff) {
      FUN_82015a08();
      goto LAB_8807f52c;
    }
LAB_8807f4c2:
    param_1 = param_1 + param_3;
    if (param_1 < 0x7ff) {
      if (0 < param_1) goto LAB_8807f52c;
      if (0xffca < param_1) {
        puVar2 = (undefined1 *)0x0;
        uVar3 = 0x3c900000;
        uVar4 = CONCAT44((param_1 + 0x36) * 0x100000 | param_2 & 0x800fffff,(int)uVar4);
        goto LAB_8807f526;
      }
      if (param_3 < 0xc351) {
        uVar1 = uVar4 & 0x8000000000000000;
        uVar4 = 0x1a56e1fc2f8f359;
        if (uVar1 != 0) {
          uVar4 = 0x81a56e1fc2f8f359;
        }
        goto LAB_8807f50c;
      }
    }
    uVar3 = 0x7e37e43c;
    if ((uVar4 & 0x8000000000000000) != 0) {
      uVar3 = 0xfe37e43c;
    }
    uVar4 = CONCAT44(uVar3,&LAB_8800759c);
    puVar2 = &LAB_8800759c;
    uVar3 = 0x7e37e43c;
  }
LAB_8807f526:
  FUN_82015a48((int)uVar4,(int)(uVar4 >> 0x20),puVar2,uVar3);
LAB_8807f52c:
                    /* WARNING: Could not recover jumptable at 0x8807f530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f578 (size 40 bytes)
 * -------------------------------------------------------------------------- */
byte * FUN_8807f578(byte *param_1,char param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (param_3 <= uVar1) {
      return (byte *)0x0;
    }
    if ((int)param_2 == (uint)*param_1) break;
    if (*param_1 == 0) {
      return (byte *)0x0;
    }
    param_1 = param_1 + 1;
    uVar1 = uVar1 + 1;
  }
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f5a0 (size 54 bytes)
 * Callees : FUN_81e03d70@0x81e03d70
 * -------------------------------------------------------------------------- */
void FUN_8807f5a0(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_81e03d70();
  for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 1) {
    cVar1 = *param_1;
    if ((((cVar1 == '\n') || (cVar1 == '\r')) || (cVar1 == ' ')) || (cVar1 == '\t')) {
      *param_1 = '\0';
    }
    param_1 = param_1 + 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f5d8 (size 34 bytes)
 * Callees : FUN_822ef128@0x822ef128
 * -------------------------------------------------------------------------- */
void FUN_8807f5d8(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82024748 != -1) {
    FUN_822ef128();
    DAT_82024748 = -1;
  }
                    /* WARNING: Could not recover jumptable at 0x8807f5f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f600 (size 252 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_81e03f60@0x81e03f60, FUN_880536d8@0x880536d8
 * -------------------------------------------------------------------------- */
int FUN_8807f600(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  char *pcVar6;
  
  FUN_880536d8();
  iVar2 = FUN_81e03f60(param_1,param_2);
  iVar3 = 1;
  if (iVar2 != 0) {
    iVar3 = FUN_81e03d70(param_2);
    uVar5 = 0;
    pbVar4 = (byte *)(iVar2 + iVar3);
    iVar2 = 0;
    while ((bVar1 = *pbVar4, bVar1 != 0 && (uVar5 < 0xf8))) {
      if (iVar2 == 1) {
        if ((bVar1 != 0x20) && (bVar1 != 9)) {
          if (((bVar1 == 0x3a) ||
              ((((bVar1 == 0x22 || (bVar1 == 0x2a)) || (bVar1 == 0x3c)) ||
               ((bVar1 == 0x3e || (bVar1 == 0x3f)))))) ||
             ((bVar1 == 0x2f ||
              (((bVar1 == 0x5c || (bVar1 == 0x7c)) || ((bVar1 < 0x20 && (bVar1 != 5)))))))) {
            iVar2 = 3;
LAB_8807f6f0:
            return -iVar2;
          }
          *(byte *)(param_3 + uVar5) = bVar1;
          uVar5 = uVar5 + 1;
          iVar2 = 2;
        }
      }
      else if (iVar2 == 0) {
        if ((bVar1 != 0x20) && (bVar1 != 9)) {
          if (bVar1 != 0x3d) {
            iVar2 = 2;
            goto LAB_8807f6f0;
          }
          iVar2 = 1;
        }
      }
      else if (iVar2 == 2) {
        if ((((((bVar1 != 0x3a) && (bVar1 != 0x22)) && (bVar1 != 0x2a)) &&
             (((bVar1 != 0x3c && (bVar1 != 0x3e)) &&
              ((bVar1 != 0x3f && ((bVar1 != 0x2f && (bVar1 != 0x5c)))))))) && (bVar1 != 0x7c)) &&
           ((0x1f < bVar1 || (bVar1 == 5)))) {
          *(byte *)(param_3 + uVar5) = bVar1;
          uVar5 = uVar5 + 1;
        }
      }
      else if (iVar2 == 3) break;
      pbVar4 = pbVar4 + 1;
    }
    for (pcVar6 = (char *)(param_3 + uVar5); (*pcVar6 == ' ' || (*pcVar6 == '\t'));
        pcVar6 = pcVar6 + -1) {
      *pcVar6 = '\0';
    }
    iVar3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f6fc (size 216 bytes)
 * Strings : count %d overflow%x
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e03c60@0x81e03c60, FUN_81e03d70@0x81e03d70, FUN_81e049b0@0x81e049b0, FUN_8200d738@0x8200d738, FUN_822eef10@0x822eef10, FUN_822ef5c8@0x822ef5c8
 * -------------------------------------------------------------------------- */
void FUN_8807f6fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 local_25c [2];
  undefined1 local_25a;
  undefined1 local_258;
  undefined1 local_256;
  undefined1 local_254;
  undefined1 local_252;
  undefined1 local_250;
  undefined1 local_24e;
  undefined1 local_24c;
  undefined1 local_24a;
  undefined1 local_248;
  undefined1 local_246;
  undefined1 local_244;
  undefined1 local_242;
  undefined1 local_240;
  undefined1 local_23e;
  undefined1 local_23c;
  undefined1 auStack_21c [516];
  undefined1 *local_18;
  
  local_res8 = param_3;
  local_resc = param_4;
  FUN_81e038f0(local_25c,0,0x40);
  local_25c[0] = 0x2f;
  local_258 = 0x2f;
  local_25a = 0x74;
  local_256 = 0x74;
  local_254 = 0x5f;
  local_252 = 0x75;
  local_250 = 0x70;
  local_24e = 100;
  local_24c = 0x61;
  local_24a = 0x74;
  local_248 = 0x65;
  local_242 = 0x2e;
  local_240 = 0x6c;
  local_246 = 0x5f;
  local_244 = 0x30;
  local_23e = 0x6f;
  local_23c = 0x67;
  iVar1 = FUN_81e049b0(auStack_21c,param_2,&local_res8,0x30,&local_res8);
  if (0x1fe < iVar1) {
    FUN_8200d738(0xf,"count %d overflow%x\n",iVar1);
  }
  FUN_81e03c60(auStack_21c,"\n");
  if (((DAT_82024748 != -1) || (DAT_82024748 = FUN_822ef5c8(local_25c,0), -1 < DAT_82024748)) &&
     (iVar1 = DAT_82024748, -1 < DAT_82024748)) {
    local_18 = auStack_21c;
    uVar2 = FUN_81e03d70(local_18);
    FUN_822eef10(iVar1,local_18,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x8807f7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f7e0 (size 332 bytes)
 * Strings : bal_ReadLine , ramrun_totalSize = 0x%x. | bal_ReadLine:hasRead_totalSize = 0x%x,read_size = 0x%x.update_precent = %d.
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e03d10@0x81e03d10, FUN_81e03d70@0x81e03d70, FUN_822eddf0@0x822eddf0, FUN_822ef010@0x822ef010, FUN_88040194@0x88040194, FUN_8807f578@0x8807f578, FUN_8807f5a0@0x8807f5a0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807f7e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_e0 [200];
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (_DAT_8249aedc == (undefined4 *)0x0) {
    _DAT_8249aedc = (undefined4 *)FUN_88040194(29000,0);
    _DAT_8249aee0 = _DAT_8249aedc;
    FUN_81e038f0(_DAT_8249aedc,0,29000);
  }
  if (_DAT_8249aee8 == 0) {
    _DAT_8249aee8 = FUN_822eddf0(param_1);
    FUN_8807f6fc(0xc,"bal_ReadLine , ramrun_totalSize = 0x%x.",_DAT_8249aee8);
  }
  uVar2 = 0;
  while( true ) {
    while( true ) {
      if (_DAT_8249aee4 == (undefined4 *)0x0) {
        local_14 = _DAT_8249aee4;
        _DAT_8249aee4 =
             (undefined4 *)FUN_822ef010(param_1,(undefined1 *)((int)_DAT_8249aedc + uVar2),0x7080);
        _DAT_8249aeec = (undefined1 *)((int)_DAT_8249aee4 + (int)_DAT_8249aeec);
        _DAT_8249aef0 = (int)_DAT_8249aeec * 100;
        if (_DAT_8249aee8 == 0) {
          trap(7);
        }
        else {
          _DAT_8249aef0 = _DAT_8249aef0 / _DAT_8249aee8;
        }
        FUN_8807f6fc(0xc,
                     "bal_ReadLine:hasRead_totalSize = 0x%x,read_size = 0x%x.update_precent = %d.",
                     _DAT_8249aeec,_DAT_8249aee4,_DAT_8249aef0);
        if (_DAT_8249aee4 == (undefined4 *)0x0) {
          if (uVar2 != 0) {
            FUN_81e03d10(param_2,auStack_e0);
          }
          goto LAB_8807f91c;
        }
        _DAT_8249aee4 = (undefined4 *)(uVar2 + (int)_DAT_8249aee4);
        _DAT_8249aee0 = _DAT_8249aedc;
        *(char *)((int)_DAT_8249aedc + (int)_DAT_8249aee4) = (char)local_14;
      }
      local_14 = (undefined4 *)FUN_8807f578(_DAT_8249aee0,0xd,199);
      puVar1 = (undefined4 *)FUN_8807f578(_DAT_8249aee0,10,199);
      puVar3 = local_14;
      if (local_14 < puVar1) {
        puVar3 = puVar1;
      }
      if (puVar3 != (undefined4 *)0x0) break;
      if (_DAT_8249aee4 != (undefined4 *)0x0) {
        local_14 = (undefined4 *)&DAT_8249aedc;
        FUN_81e03d10(auStack_e0,_DAT_8249aee0);
        uVar2 = FUN_81e03d70(auStack_e0);
        uVar2 = uVar2 & 0xff;
        FUN_81e038f0(*local_14,0,29000);
        FUN_81e03d10(*local_14,auStack_e0);
        local_14[2] = 0;
      }
    }
    if (local_14 != (undefined4 *)0x0) {
      *(undefined1 *)local_14 = 0;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined1 *)puVar1 = 0;
    }
    if (puVar3 != _DAT_8249aee0) break;
    _DAT_8249aee4 = (undefined4 *)((int)_DAT_8249aee4 + -1);
    _DAT_8249aee0 = (undefined4 *)((int)puVar3 + 1);
  }
  local_14 = (undefined4 *)&DAT_8249aedc;
  local_18 = (undefined4 *)((int)puVar3 + 1);
  FUN_81e03d10(param_2);
  local_14[2] = ~((int)puVar3 - local_14[1]) + local_14[2];
  local_14[1] = local_18;
LAB_8807f91c:
  FUN_8807f5a0(param_2);
                    /* WARNING: Could not recover jumptable at 0x8807f928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f938 (size 88 bytes)
 * Callees : FUN_88040234@0x88040234
 * -------------------------------------------------------------------------- */
void FUN_8807f938(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_4 != (int *)0x0)) {
    iVar2 = (param_2 + 2) * 2;
    puVar1 = (undefined1 *)FUN_88040234(iVar2);
    if (puVar1 == (undefined1 *)0x0) {
      *param_3 = 0;
      *param_4 = 0;
    }
    else {
      *param_3 = puVar1;
      *param_4 = iVar2;
      uVar3 = 0;
      do {
        puVar4 = (undefined1 *)(param_1 + uVar3);
        uVar3 = uVar3 + 1;
        *puVar1 = *puVar4;
        puVar1[1] = 0;
        puVar1 = puVar1 + 2;
      } while (uVar3 <= param_2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8807f98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807f990 (size 920 bytes)
 * Strings : bal_updateSoftware: begin. | bal_updateSoftware:step 1: Read cfg file. | bal_updateSoftware:step 1-1: Open cfg file. | /t/update.cfg | bal_updateSoftware:bal_Assic2Unicode failed,cfghandle = %d.
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_81e03d10@0x81e03d10, FUN_81e03d70@0x81e03d70, FUN_81e04220@0x81e04220, FUN_822eddf0@0x822eddf0, FUN_822ef128@0x822ef128, FUN_822ef1cc@0x822ef1cc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807f990(code *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  int local_2d0;
  undefined4 local_2cc;
  undefined1 auStack_2c8 [4];
  int local_2c4;
  undefined4 local_2c0;
  int local_2bc;
  undefined1 auStack_2b8 [3];
  undefined1 auStack_2b5 [253];
  char local_1b8;
  undefined1 auStack_1b7 [399];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  
  iVar4 = 0;
  local_2d0 = 0;
  local_2cc = 0;
  FUN_8807f6fc(0xd,"bal_updateSoftware: begin.");
  FUN_8807f6fc(0xd,"bal_updateSoftware:step 1: Read cfg file.");
  FUN_8807f6fc(0xd,"bal_updateSoftware:step 1-1: Open cfg file.");
  iVar1 = FUN_8807f938("/t/update.cfg",0xd,&local_2d0,&local_2cc,0);
  if (iVar1 != 0) {
    FUN_8807f6fc(0xd,"bal_updateSoftware:bal_Assic2Unicode failed,err_code = %d.\n",iVar1);
    iVar4 = 0;
    local_28 = -1;
    iVar1 = -1;
    goto LAB_8807fc9e;
  }
  local_28 = FUN_822ef1cc(local_2d0,0,0);
  if (-1 < local_28) {
    FUN_8807f6fc(0xd,"bal_updateSoftware:bal_Assic2Unicode ok,cfghandle = %d.",local_28);
    FUN_8807f6fc(0xd,"bal_updateSoftware:step 1-2: Read cfg file.");
    FUN_81e038f0(auStack_2b8,0,0x100);
    FUN_81e03d10(auStack_2b8,&DAT_880cdef8);
    iVar4 = -1;
LAB_8807fa2a:
    FUN_81e038f0(&local_1b8,0,400);
    FUN_8807f7e0(local_28,&local_1b8);
    if (local_1b8 != '\0') {
      FUN_8807f6fc(0xd,"bal_updateSoftware:cfg line = %s.\n",&local_1b8);
      iVar4 = FUN_8807f600(&local_1b8,"T_RAMRUN",auStack_2b5);
      if (iVar4 != 0) goto LAB_8807fa70;
      FUN_8807f6fc(0xd,"bal_updateSoftware T_RAMRUN  = %s.\n",auStack_2b8);
      if (local_2d0 != 0) {
        FUN_88040118();
        local_2d0 = 0;
      }
      FUN_8807f6fc(0xd,"bal_updateSoftware:step 2:Load tramrun to ram.");
      FUN_8807f6fc(0xd,"bal_updateSoftware:step 2-1:to unicode.");
      uVar2 = FUN_81e03d70(auStack_2b8);
      iVar1 = FUN_8807f938(auStack_2b8,uVar2,&local_2d0,&local_2cc,0);
      if (iVar1 != 0) {
        uVar2 = FUN_81e03d70(auStack_2b8);
        iVar4 = 0;
        FUN_8807f6fc(0xd,
                     "bal_updateSoftware: to unicode failed. ramrun_name = %s,err_code = %d,strlen = %d."
                     ,auStack_2b8,iVar1,uVar2);
        iVar1 = 4;
        goto LAB_8807fa82;
      }
      FUN_8807f6fc(0xd,"bal_updateSoftware:to unitcode ok.ramrun_name = %s.",auStack_2b8);
      FUN_8807f6fc(0xd,"bal_updateSoftware:step 2-2:open tramrun.");
      local_24 = FUN_822ef1cc(local_2d0,0,0);
      if (local_24 < 0) {
        FUN_8807f6fc(0xd,"bal_updateSoftware:open ramrun failed. ramimgFhd = %d.",local_24);
        iVar4 = 0;
        iVar1 = 5;
        goto LAB_8807fa82;
      }
      FUN_8807f6fc(0xd,"bal_updateSoftware:open ramrun ok. ramimgFhd = %d.",local_24);
      FUN_8807f6fc(0xd,"bal_updateSoftware:step 2-3:get tramrun file size.");
      uVar3 = FUN_822eddf0(local_24);
      if (uVar3 == 0) {
        FUN_8807f6fc(0xd,"bal_updateSoftware:get ramrun size failed.ramrun_size = %d.",0);
        goto LAB_8807fd1e;
      }
      FUN_8807f6fc(0xd,"bal_updateSoftware:get ramrun size ok.file size = 0x%x.",uVar3);
      FUN_8807f6fc(0xd,"bal_updateSoftware:step 2-4:malloc.");
      local_18 = (int *)(uVar3 >> 1);
      iVar4 = FUN_88040194(local_18,0);
      if (iVar4 != 0) {
        FUN_81e038f0(iVar4,0,local_18);
        FUN_8807f6fc(0xd,"bal_updateSoftware:malloc ok.pmem=%p,size = 0x%x",iVar4,local_18);
        FUN_8807f6fc(0xd,"bal_updateSoftware:step 2-5:load tramrun to ram.");
        _DAT_8249aedc = 0;
        _DAT_8249aee0 = 0;
        _DAT_8249aee4 = 0;
        _DAT_8249aee8 = 0;
        _DAT_8249aeec = 0;
        _DAT_8249aef0 = 0;
        local_18 = (int *)&DAT_8249aedc;
        FUN_8807f7e0(local_24,&local_1b8);
        if (_DAT_8249aef4 != local_18[5]) {
          (*param_1)();
        }
        local_20 = 0;
        local_1c = 0;
        while (_DAT_8249aef4 = _DAT_8249aef0, local_1b8 != '\0') {
          if (local_1b8 == '@') {
            local_2bc = local_1c;
            if (local_20 != 0) {
              FUN_88080d50(&local_2c4,local_20 + -1);
            }
            local_2c0 = FUN_81e04220(auStack_1b7,auStack_2c8,0x10);
            local_2c4 = iVar4;
            FUN_8807f6fc(0xd,
                         "bal_updateSoftware:ctx.mapAddress=%p,ctx.storeAddress=%p,ctx.size=0x%x.",
                         local_2c0,iVar4,local_2bc);
            FUN_8807f6fc(0xd,"bal_updateSoftware:fillIdx=0x%x.",local_20);
            local_20 = local_20 + 1;
            local_1c = 0;
            iVar1 = iVar4;
          }
          else {
            local_2cc = FUN_81e04220(&local_1b8,auStack_2c8,0x10);
            iVar1 = iVar4 + 4;
            FUN_81e035c0(iVar4,&local_2cc,4);
            local_1c = local_1c + 1;
          }
          FUN_81e038f0(&local_1b8,0,400);
          FUN_8807f7e0(local_24,&local_1b8);
          iVar4 = iVar1;
          if (_DAT_8249aef4 != _DAT_8249aef0) {
            (*param_1)();
          }
        }
        FUN_8807f6fc(0xd,
                     "bal_updateSoftware:ctx.mapAddress = %p,ctx.storeAddress = %p,ctx.size = 0x%x."
                     ,local_2c0,local_2c4,local_2bc);
        FUN_8807f6fc(0xd,"bal_updateSoftware:load end.");
        local_2bc = local_1c;
        iVar1 = 0;
        FUN_88080d50(&local_2c4,local_20 + -1);
        FUN_8807f6fc(0xd,"bal_updateSoftware:close ramimgFhd(%d).",local_24);
        FUN_822ef128(local_24);
        FUN_88080d30();
        goto LAB_8807fc9e;
      }
      FUN_8807f6fc(0xd,"bal_updateSoftware:malloc failed. size = 0x%x.",local_18);
      iVar1 = 7;
      goto LAB_8807fa82;
    }
    goto LAB_8807fa74;
  }
  FUN_8807f6fc(0xd,"bal_updateSoftware:bal_Assic2Unicode failed,cfghandle = %d.",local_28);
  iVar1 = 2;
  goto LAB_8807fa82;
LAB_8807fa70:
  if (iVar4 != 1) goto LAB_8807fa74;
  goto LAB_8807fa2a;
LAB_8807fa74:
  FUN_8807f6fc(0xd,"bal_updateSoftware:get ramrun name failed.err_code = %d.\n",iVar4);
  iVar4 = 0;
  iVar1 = 3;
LAB_8807fa82:
  iVar1 = -iVar1;
LAB_8807fc9e:
  FUN_8807f6fc(0xd,"bal_updateSoftware:close cfghandle(%d).",local_28);
  if (-1 < local_28) {
    FUN_822ef128(local_28);
  }
  FUN_8807f6fc(0xd,"bal_updateSoftware:free unicodeName(0x%x).",local_2d0);
  if (local_2d0 != 0) {
    FUN_88040118();
    local_2d0 = 0;
  }
  local_18 = (int *)&DAT_8249aedc;
  FUN_8807f6fc(0xd,"bal_updateSoftware:free g_uplod.pbuff(0x%x).",_DAT_8249aedc);
  if (*local_18 != 0) {
    FUN_88040098();
    *local_18 = 0;
  }
  if (iVar1 == 0) {
    FUN_8807f6fc(0xd,"bal_updateSoftware:finish!system reset.");
    FUN_8807f5d8();
    FUN_88040a48();
  }
  else {
    FUN_8807f6fc(0xd,"bal_updateSoftware:failed!ret = %d.",iVar1);
    FUN_8807f5d8();
    if (iVar4 != 0) {
      FUN_88040098(iVar4);
    }
  }
LAB_8807fd1e:
                    /* WARNING: Could not recover jumptable at 0x8807fd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807fdd0 (size 182 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
void FUN_8807fdd0(int param_1,int param_2,int param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_8803ecf0();
  iVar3 = 0xe;
  if (param_4 == '\0') {
    do {
      if (param_2 < 1) {
        param_3 = (param_3 + -2) * 0x1000000 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x10) = (char)param_2;
      }
      else {
        iVar5 = (param_2 + -2) * 0x1000000;
        param_2 = iVar5 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x10) = (char)((uint)iVar5 >> 0x18);
      }
      *(char *)(iVar4 + 0x11) = (char)param_3;
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
  }
  else {
    iVar3 = 0xe;
    do {
      if (param_2 < 1) {
        param_3 = (param_3 + -2) * 0x1000000 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x14) = (char)param_2;
      }
      else {
        iVar5 = (param_2 + -2) * 0x1000000;
        param_2 = iVar5 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x14) = (char)((uint)iVar5 >> 0x18);
      }
      *(char *)(iVar4 + 0x15) = (char)param_3;
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807fe88 (size 234 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
void FUN_8807fe88(int param_1,int param_2,int param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_8803ecf0();
  iVar3 = 0xe;
  if (param_4 == '\0') {
    do {
      iVar4 = param_1 * 0x32 + iVar3;
      iVar3 = iVar3 + -1;
      iVar4 = *(int *)(iVar2 + 0x1c) + (iVar4 + 0x1c) * 8;
      *(char *)(iVar4 + 0x10) = (char)param_2;
      *(char *)(iVar4 + 0x11) = (char)param_3;
    } while (iVar3 != 8);
    do {
      if (param_2 < 1) {
        param_3 = (param_3 + -3) * 0x1000000 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x10) = (char)param_2;
      }
      else {
        iVar5 = (param_2 + -3) * 0x1000000;
        param_2 = iVar5 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x10) = (char)((uint)iVar5 >> 0x18);
      }
      *(char *)(iVar4 + 0x11) = (char)param_3;
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
  }
  else {
    iVar3 = 0xe;
    do {
      iVar4 = param_1 * 0x32 + iVar3;
      iVar3 = iVar3 + -1;
      iVar4 = *(int *)(iVar2 + 0x1c) + (iVar4 + 0x1c) * 8;
      *(char *)(iVar4 + 0x14) = (char)param_2;
      *(char *)(iVar4 + 0x15) = (char)param_3;
    } while (iVar3 != 8);
    do {
      if (param_2 < 1) {
        param_3 = (param_3 + -3) * 0x1000000 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x14) = (char)param_2;
      }
      else {
        iVar5 = (param_2 + -3) * 0x1000000;
        param_2 = iVar5 >> 0x18;
        iVar4 = *(int *)(iVar2 + 0x1c) + (param_1 * 0x32 + iVar3 + 0x1c) * 8;
        *(char *)(iVar4 + 0x14) = (char)((uint)iVar5 >> 0x18);
      }
      *(char *)(iVar4 + 0x15) = (char)param_3;
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ff74 (size 84 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e03d70@0x81e03d70, FUN_88053708@0x88053708
 * -------------------------------------------------------------------------- */
void FUN_8807ff74(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_20;
  undefined1 local_1e;
  int local_18;
  int local_14;
  
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    local_20 = 0;
    local_1e = 0;
    local_18 = param_1;
    local_14 = param_3;
    FUN_88053708(*(undefined1 *)(param_1 + iVar2),&local_20,0x10);
    uVar1 = FUN_81e03d70(&local_20);
    FUN_81e035c0((param_2 - (uVar1 & 0xff)) + 2,&local_20);
    param_2 = param_2 + 2;
    param_1 = local_18;
    param_3 = local_14;
  }
                    /* WARNING: Could not recover jumptable at 0x8807ffc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807ffc8 (size 74 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
int FUN_8807ffc8(uint param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x38);
  FUN_81e038f0(param_3,0x30,(uint)param_2 << 1);
  FUN_8807ff74(iVar1 + (param_1 & 0xffff),param_3,(int)(short)param_2);
                    /* WARNING: Treating indirect jump as return */
  return (uint)param_2 << 1;
}

