/*
 * Reconstructed module: firmware_0x8805xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 414
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88050008 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88050008(void)

{
  FUN_8804fee4(DAT_8238fcad);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805000c (size 16 bytes)
 * Callees : FUN_8804fee4@0x8804fee4
 * -------------------------------------------------------------------------- */
void FUN_8805000c(void)

{
  FUN_8804fee4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050020 (size 54 bytes)
 * Callees : FUN_8804fee4@0x8804fee4
 * -------------------------------------------------------------------------- */
void FUN_88050020(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  DAT_8238fcb0 = param_1;
  if (param_1 == '\0') {
    if (DAT_8238fcaf != '\0') goto LAB_88050048;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (DAT_8238fcaf == '\0') goto LAB_88050048;
  }
  FUN_8804fee4(uVar1);
LAB_88050048:
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x88050052. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050060 (size 352 bytes)
 * Strings : Corrupted stable->sortedIdx
 * Callees : FUN_8803e734@0x8803e734
 * -------------------------------------------------------------------------- */
void FUN_88050060(void)

{
  bool bVar1;
  ushort uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  
  uVar2 = DAT_8238fcc8;
  (&DAT_8238fcd0)[DAT_8238fd10] = DAT_8238fcc8;
  if (DAT_8238fd11 < 0x20) {
    DAT_8238fd11 = DAT_8238fd11 + 1;
  }
  iVar9 = 0;
  pbVar3 = &DAT_8238fd12;
  do {
    if (*pbVar3 == DAT_8238fd10) {
      if (iVar9 != 0) goto LAB_880500a8;
      goto LAB_88050100;
    }
    iVar9 = iVar9 + 1;
    pbVar3 = pbVar3 + 1;
  } while (iVar9 != 0x20);
  FUN_8803e734("Corrupted stable->sortedIdx");
LAB_880500a8:
  if ((ushort)(&DAT_8238fcd0)[(&DAT_8238fd11)[iVar9]] < uVar2) {
    iVar5 = 0;
    if (iVar9 != 1) {
      pbVar3 = &DAT_8238fd10 + iVar9;
      iVar6 = iVar9 + -2;
      do {
        iVar5 = iVar6;
        if (uVar2 <= (ushort)(&DAT_8238fcd0)[*pbVar3]) break;
        iVar5 = iVar6 + -1;
        pbVar3 = pbVar3 + -1;
        bVar1 = iVar6 != 0;
        iVar6 = iVar5;
      } while (bVar1);
      iVar5 = iVar5 + 1;
    }
    puVar4 = &DAT_8238fd11 + iVar9;
    for (; iVar5 < iVar9; iVar9 = iVar9 + -1) {
      puVar4[1] = *puVar4;
      puVar4 = puVar4 + -1;
    }
    (&DAT_8238fd12)[iVar5] = DAT_8238fd10;
  }
  else {
LAB_88050100:
    uVar8 = (uint)DAT_8238fd11;
    iVar5 = uVar8 - 1;
    if ((iVar9 < iVar5) && (uVar2 < (ushort)(&DAT_8238fcd0)[(byte)(&DAT_8238fd13)[iVar9]])) {
      if (uVar8 - 2 != iVar9) {
        iVar5 = iVar9 + 2;
        pbVar3 = &DAT_8238fd14 + iVar9;
        while ((iVar5 < (int)uVar8 &&
               (bVar7 = *pbVar3, pbVar3 = pbVar3 + 1, uVar2 < (ushort)(&DAT_8238fcd0)[bVar7]))) {
          iVar5 = iVar5 + 1;
        }
        iVar5 = iVar5 + -1;
      }
      puVar4 = &DAT_8238fd13 + iVar9;
      for (; iVar9 < iVar5; iVar9 = iVar9 + 1) {
        puVar4[-1] = *puVar4;
        puVar4 = puVar4 + 1;
      }
      (&DAT_8238fd12)[iVar5] = DAT_8238fd10;
    }
  }
  bVar7 = DAT_8238fd11 >> 1;
  if ((DAT_8238fd11 & 1) == 0) {
    DAT_8238fcca = (undefined2)
                   ((int)((uint)(ushort)(&DAT_8238fcd0)[(&DAT_8238fd11)[bVar7]] +
                         (uint)(ushort)(&DAT_8238fcd0)[(byte)(&DAT_8238fd12)[bVar7]]) >> 1);
  }
  else {
    DAT_8238fcca = (&DAT_8238fcd0)[(byte)(&DAT_8238fd12)[bVar7]];
  }
  bVar7 = DAT_8238fd10 + 1;
  DAT_8238fd10 = DAT_8238fd10 + 1;
  if (0x1f < bVar7) {
    DAT_8238fd10 = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880501cc (size 338 bytes)
 * Callees : FUN_8200fdb0@0x8200fdb0, FUN_82013614@0x82013614, FUN_82013e60@0x82013e60, FUN_8803829c@0x8803829c, FUN_88038524@0x88038524, FUN_88039074@0x88039074, FUN_88050060@0x88050060
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880502b2) */

ushort FUN_880501cc(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_20 [8];
  uint local_18;
  undefined *local_14;
  
  local_20[0] = 0;
  uVar1 = FUN_88039074(local_20);
  if (((uVar1 == 0xffff) || (uVar1 < 0x9c4)) ||
     ((uVar1 < DAT_8238fcca && (800 < (int)(DAT_8238fcca - uVar1))))) goto LAB_88050308;
  uVar2 = FUN_8803829c();
  if (1 < uVar2) {
    if ((uVar1 & 0xffff) < (uint)DAT_8238fccc) {
      uVar1 = (uint)DAT_8238fccc;
    }
    uVar1 = uVar1 & 0xffff;
  }
  DAT_8238fcc8 = (undefined2)uVar1;
  local_14 = &DAT_8238fcc4;
  FUN_88050060();
  FUN_88038524(*(undefined2 *)(local_14 + 6));
  if (DAT_8238fd37 == '\0') {
    *(undefined2 *)(local_14 + 8) = *(undefined2 *)(local_14 + 6);
  }
  else {
    local_18 = (uint)*(ushort *)(local_14 + 8);
    iVar3 = FUN_8803829c();
    if (iVar3 == 1) {
      uVar1 = (uint)*(ushort *)(local_14 + 6);
      if (*(ushort *)(local_14 + 8) <= uVar1) {
        if (*(ushort *)(local_14 + 8) + 200 < uVar1) {
          DAT_8238fd37 = '\0';
        }
        else {
LAB_88050294:
          uVar1 = local_18;
        }
      }
    }
    else {
      if (iVar3 != 7) {
        uVar1 = (uint)*(ushort *)(local_14 + 6);
        if (uVar1 <= *(ushort *)(local_14 + 8)) {
          if ((uint)*(ushort *)(local_14 + 8) <= uVar1 + 0x32) goto LAB_88050294;
          DAT_8238fd37 = '\0';
          goto LAB_88050296;
        }
      }
      uVar1 = (uint)DAT_8238fcca;
    }
LAB_88050296:
    uVar2 = (uint)DAT_8238fccc;
    if (uVar2 < uVar1) {
      iVar3 = (uVar1 - uVar2) + 0x31;
    }
    else {
      if (uVar2 <= uVar1) goto LAB_880502ba;
      iVar3 = (uVar1 - uVar2) + -0x31;
    }
    DAT_8238fccc = DAT_8238fccc + (short)(iVar3 / 0x32);
  }
LAB_880502ba:
  DAT_8238fcce = FUN_88038524(DAT_8238fccc);
  local_14 = (undefined *)(uint)DAT_8238fccc;
  uVar1 = FUN_82013614(1);
  if (uVar1 < local_14) {
    uVar2 = (uint)DAT_8238fccc;
    uVar1 = FUN_82013614(0);
    if ((uVar1 < uVar2) && (DAT_8238fd38 != '\0')) {
      DAT_8238fd38 = '\0';
      uVar4 = 0;
      goto LAB_880502fa;
    }
  }
  else if (DAT_8238fd38 == '\0') {
    DAT_8238fd38 = '\x01';
    uVar4 = 1;
LAB_880502fa:
    FUN_82013e60(uVar4);
  }
  FUN_8200fdb0(DAT_8238fccc);
LAB_88050308:
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = DAT_8238fcce;
  }
                    /* WARNING: Treating indirect jump as return */
  return DAT_8238fccc;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805032c (size 98 bytes)
 * Callees : FUN_8803829c@0x8803829c, FUN_8804fc3c@0x8804fc3c, FUN_880501cc@0x880501cc
 * -------------------------------------------------------------------------- */
void FUN_8805032c(int param_1,undefined1 *param_2,undefined2 *param_3)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [8];
  uint local_18;
  
  if (((param_1 != 0) && (param_2 != (undefined1 *)0x0)) && (param_3 != (undefined2 *)0x0)) {
    local_18 = param_1;
    uVar1 = FUN_8803829c();
    *(bool *)local_18 = 1 < uVar1;
    if (DAT_8238fd11 == '\0') {
      local_18 = FUN_880501cc(0,param_2);
      local_18 = local_18 & 0xffff;
    }
    else {
      local_18 = (uint)DAT_8238fccc;
      *param_2 = DAT_8238fcce;
    }
    FUN_8804fc3c(local_18,param_2,auStack_20);
    *param_3 = (short)local_18;
  }
                    /* WARNING: Could not recover jumptable at 0x8805038a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050394 (size 290 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c031a4@0x81c031a4, FUN_820068a0@0x820068a0, FUN_822f36e4@0x822f36e4, FUN_8804fc3c@0x8804fc3c, FUN_880501cc@0x880501cc
 * -------------------------------------------------------------------------- */
void FUN_88050394(uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  byte local_30 [2];
  short local_2e;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  int *local_18;
  
  local_30[0] = 0;
  local_2e = 0;
  if (param_2 == '\0') {
    uVar2 = FUN_880501cc(0,local_30);
    uVar2 = uVar2 & 0xffff;
  }
  else {
    local_30[0] = DAT_8238fcce;
    uVar2 = (uint)DAT_8238fccc;
    if (((param_1 == 1) && (1 < DAT_8238fcb4)) && (DAT_8238fcce <= DAT_8238fd35)) {
      FUN_81c03130(0xdeadba44);
      FUN_820068a0();
    }
  }
  if (uVar2 == 0xffff) goto LAB_880504ac;
  if (DAT_8238fd3c != 2) {
    local_18 = &DAT_8238fd3c;
    iVar1 = FUN_81c031a4();
    if (*local_18 == 1) {
      if (0x3c000 < (uint)(iVar1 - DAT_8238fd40)) {
        DAT_8238fd37 = 1;
LAB_88050422:
        *local_18 = 2;
      }
    }
    else if (0x50000 < (uint)(iVar1 - DAT_8238fd40)) goto LAB_88050422;
    if (((DAT_8238fd3c == 0) && (1 < DAT_8238fcb4)) && (param_1 == 1)) {
      DAT_8238fd3c = 1;
      DAT_8238fd37 = 0;
      DAT_8238fd40 = iVar1;
    }
  }
  if (DAT_8238fcb4 != param_1) {
    if ((1 < DAT_8238fcb4) || (DAT_8238fcb4 = 2, param_1 < 2)) {
      DAT_8238fcb4 = param_1;
    }
    if (DAT_8238fd3c != 1) {
      DAT_8238fd37 = 1;
    }
  }
  uVar3 = 9;
  if (DAT_8238fcb4 < 0xc) {
    uVar3 = (uint)(byte)(&DAT_8808b3ec)[DAT_8238fcb4];
  }
  FUN_8804fc3c(uVar2,local_30,&local_2e);
  if (local_2e != 4) {
    local_28 = uVar3 << 0x10 | (uint)local_30[0];
    local_24 = 0;
    local_2c = 0x65;
    local_20 = uVar2;
    FUN_822f36e4(&local_2c);
  }
LAB_880504ac:
                    /* WARNING: Could not recover jumptable at 0x880504b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880504e0 (size 638 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82003428@0x82003428, FUN_820034a0@0x820034a0, FUN_820034c0@0x820034c0, FUN_82013684@0x82013684, FUN_820145e8@0x820145e8, FUN_822f3f68@0x822f3f68, FUN_822f4160@0x822f4160
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880505c6) */

void FUN_880504e0(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_30 [4];
  uint local_2c [3];
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  uint *local_14;
  
  param_1 = param_1 & 0xff;
  uVar2 = FUN_81c031a4();
  if (DAT_8201b850 <= uVar2 - DAT_8238fcbc) {
    local_14 = (uint *)&DAT_8238fcbc;
    uVar3 = FUN_8803829c();
    iVar4 = FUN_88050394(uVar3,0);
    if (iVar4 != 0) {
      *local_14 = uVar2;
    }
  }
  if ((param_1 == 0) && (uVar2 - DAT_8238fcc0 < DAT_8201b854)) {
LAB_88050652:
    iVar4 = FUN_8230d090(0);
    iVar6 = FUN_8230d090(1);
    if ((iVar4 == 0) && (iVar6 == 0)) goto LAB_88050664;
    DAT_8201b850 = 0x8000;
    if (DAT_8238fcac == '\x03') {
      DAT_8201b854 = 0x666;
      goto LAB_88050742;
    }
    uVar3 = *DAT_81c03320;
    if ((DAT_8238fd34 == '\0') && ((DAT_8238fcad == 0 || (DAT_8238fcaf == '\0'))))
    goto LAB_88050732;
    if (DAT_8238fcb1 != 0) goto LAB_88050724;
    DAT_8201b854 = 0x666;
  }
  else {
    local_2c[0] = 0;
    DAT_8238fcc0 = uVar2;
    uVar3 = FUN_82013684();
    if (param_1 == 0) {
LAB_88050556:
      if (((DAT_8238fcac == '\x03') || (DAT_8238fd34 == '\0')) ||
         ((DAT_8238fcad != 0 && (DAT_8238fcaf != '\0')))) {
        iVar4 = FUN_880356d8();
        if ((iVar4 == 0) ||
           (((DAT_8238fcaf == '\0' || (DAT_8238fd34 == '\0')) || (DAT_8238fcae == '\0')))) {
          DAT_8238fcb1 = 0;
        }
        else {
          local_14 = (uint *)&DAT_8238fcac;
          uVar2 = FUN_82003428(uVar3);
          if (uVar2 != 0xffff) {
            if (*(char *)((int)local_14 + 5) == '\0') {
              *(undefined1 *)((int)local_14 + 5) = 1;
              *(short *)((int)local_14 + 6) = (short)uVar2;
            }
            else {
              uVar7 = (uint)*(ushort *)((int)local_14 + 6);
              uVar8 = uVar7 - uVar2;
              if (uVar7 < uVar2) {
                uVar8 = uVar2 - uVar7;
              }
              if (uVar8 < 0xc9) {
                DAT_8238fcb1 = 0;
                uVar2 = (int)(uVar2 + uVar7) / 2 & 0xffff;
              }
              else {
                DAT_8238fcb2 = (short)uVar2;
              }
            }
            if (DAT_8238fcb1 == 0) {
              local_20 = (uint)DAT_8238fcad;
              local_2c[1] = 0x3f;
              local_2c[2] = uVar2;
              local_1c = (uint)DAT_8238fcb1;
              uVar5 = FUN_822f3f68(0xff);
              FUN_822f4160(uVar5,local_2c + 1,0xffffffff,0);
            }
          }
        }
        if ((uint *)(param_1 ^ 1) == (uint *)0x0) {
          if (DAT_8238fd34 != '\0') {
            local_18 = &DAT_8238fd34;
            local_14 = (uint *)(param_1 ^ 1);
            FUN_820034a0(uVar3);
            FUN_820145e8(9,0);
            *local_18 = (char)local_14;
          }
          goto LAB_88050664;
        }
        if (DAT_8238fd34 == '\0') {
          local_18 = &DAT_8238fd34;
          FUN_820145e8(9,1);
          *local_18 = 1;
          FUN_820034c0(uVar3,3);
        }
      }
      else {
        FUN_820034a0(uVar3);
        FUN_820145e8(9,0);
        DAT_8238fd34 = '\0';
      }
      if (param_1 == 0) goto LAB_88050652;
    }
    else {
      local_14 = local_2c;
      FUN_8231100c(local_14,0);
      if ((local_2c[0] != 0) || (FUN_8231100c(local_14,1), local_2c[0] != 0)) goto LAB_88050556;
    }
LAB_88050664:
    uVar1 = DAT_8238fcc8;
    local_30[0] = FUN_88038524(DAT_8238fcc8);
    FUN_8804fc3c(uVar1,local_30,local_2c);
    uVar2 = local_2c[0] & 0xffff;
    if (((uVar2 == 1) || (uVar2 == 2)) || (uVar2 == 3)) {
LAB_880506b2:
      DAT_8201b850 = 0x8000;
    }
    else {
      if (DAT_8238fccc < 0xe25) {
        DAT_8201b850 = 0x8000;
      }
      else {
        DAT_8201b850 = 0x10000;
      }
      iVar4 = FUN_8803829c();
      if ((iVar4 != 1) && (DAT_8238fccc < 0xed8)) goto LAB_880506b2;
    }
    if (DAT_8238fcac == '\x03') {
      DAT_8201b854 = 0x4000;
      goto LAB_88050742;
    }
    uVar3 = *DAT_81c03320;
    if ((DAT_8238fd34 == '\0') && ((DAT_8238fcad == 0 || (DAT_8238fcaf == '\0')))) {
LAB_88050732:
      DAT_8201b854 = 0xffffffff;
      DAT_8238fcb1 = 0;
    }
    else if (DAT_8238fcb1 == 0) {
      DAT_8201b854 = DAT_8201b858;
    }
    else {
LAB_88050724:
      DAT_8201b854 = 0x1eb;
    }
  }
  *DAT_81c03320 = uVar3;
LAB_88050742:
  DAT_8238fcb8 = DAT_8201b850;
  if (DAT_8201b854 < DAT_8201b850) {
    DAT_8238fcb8 = DAT_8201b854;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805078c (size 114 bytes)
 * Callees : FUN_8200c258@0x8200c258, FUN_8200c2c8@0x8200c2c8, FUN_8803ea6c@0x8803ea6c, FUN_880504e0@0x880504e0
 * -------------------------------------------------------------------------- */
void FUN_8805078c(int *param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == -0xffffff1) {
    iVar1 = FUN_8803ea6c(0xd5);
    FUN_8200c258(0xfffff402,0,*(undefined1 *)(iVar1 + 0x11));
    FUN_880504e0(1);
    uVar2 = DAT_8238fcb8;
    if (DAT_8238fcb8 < 0xc000) {
      uVar2 = 0xc000;
    }
  }
  else {
    if ((*param_1 != 0x5d) || (param_1[1] != 0x402)) goto LAB_880507f4;
    FUN_880504e0(0);
    uVar2 = DAT_8238fcb8;
  }
  iVar1 = FUN_8803ea6c(0xd5);
  FUN_8200c2c8(uVar2,0xfffff402,0,0,*(undefined1 *)(iVar1 + 0x11));
LAB_880507f4:
                    /* WARNING: Could not recover jumptable at 0x880507fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050808 (size 16 bytes)
 * Callees : FUN_88050394@0x88050394
 * -------------------------------------------------------------------------- */
void FUN_88050808(undefined4 param_1)

{
  FUN_88050394(param_1,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050818 (size 296 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c031a4@0x81c031a4, FUN_820034c0@0x820034c0, FUN_820068a0@0x820068a0, FUN_8200753c@0x8200753c, FUN_82013684@0x82013684, FUN_820136c8@0x820136c8, FUN_820137f4@0x820137f4
 * -------------------------------------------------------------------------- */
void FUN_88050818(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  byte local_10 [8];
  
  DAT_8238fd40 = FUN_81c031a4();
  DAT_8238fcb8 = DAT_8201b850;
  if (DAT_8201b854 < DAT_8201b850) {
    DAT_8238fcb8 = DAT_8201b854;
  }
  DAT_8238fcbc = DAT_8238fd40 - DAT_8201b850;
  DAT_8238fcc0 = DAT_8238fd40 - DAT_8201b854;
  DAT_8238fd11 = 0;
  DAT_8238fd10 = 0;
  puVar4 = &DAT_8238fcd0;
  puVar3 = &DAT_8238fd12;
  iVar1 = 0;
  do {
    *puVar4 = 0;
    *puVar3 = (char)iVar1;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0x20);
  do {
    iVar1 = FUN_880391a0(local_10);
    DAT_8238fcc8 = (undefined2)iVar1;
  } while (iVar1 == 0xffff);
  FUN_88050060();
  DAT_8238fccc = DAT_8238fcc8;
  DAT_8238fcce = local_10[0];
  DAT_8238fd36 = FUN_88038600();
  DAT_8238fd35 = FUN_880385e4();
  do {
    iVar1 = FUN_8803829c();
  } while (iVar1 == 0);
  if ((iVar1 == 1) && (DAT_8238fcce <= DAT_8238fd36)) {
    FUN_81c03130(0xdeadba40);
    FUN_820068a0();
  }
  uVar2 = FUN_8803ea6c(0xd5);
  FUN_822f40a8(uVar2,0x402,0,0x666);
  uVar2 = FUN_8803829c();
  FUN_88050808(uVar2);
  FUN_88038d50(0x88050809);
  iVar1 = FUN_820136c8();
  if (iVar1 == 3) {
    DAT_8238fcac = 3;
    DAT_8238fcae = 1;
    FUN_8804fee4(1);
    DAT_8201b854 = 0x4000;
    FUN_820145e8(9,1);
    DAT_8238fd34 = 1;
    uVar2 = FUN_82013684();
    FUN_820034c0(uVar2,3);
  }
  else {
    DAT_8238fcac = 2;
    FUN_820137f4(0x8804ff85);
  }
  FUN_8200753c(0x8804fe59);
                    /* WARNING: Could not recover jumptable at 0x8805093c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050984 (size 16 bytes)
 * Callees : FUN_88050f20@0x88050f20
 * -------------------------------------------------------------------------- */
void FUN_88050984(void)

{
  FUN_88050f20();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050994 (size 16 bytes)
 * Callees : FUN_880516f8@0x880516f8
 * -------------------------------------------------------------------------- */
void FUN_88050994(void)

{
  FUN_880516f8(2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880509a4 (size 16 bytes)
 * Callees : FUN_880516f8@0x880516f8
 * -------------------------------------------------------------------------- */
void FUN_880509a4(void)

{
  FUN_880516f8(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880509b4 (size 68 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88051054@0x88051054
 * -------------------------------------------------------------------------- */
void FUN_880509b4(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_822f3ff0(DAT_8238fd44,0xffffffff);
  if (param_1 < 0x15) {
    FUN_88051054(param_1);
    FUN_822f3eb4(DAT_8238fd44);
  }
  else {
    FUN_822f3eb4(DAT_8238fd44);
  }
                    /* WARNING: Could not recover jumptable at 0x880509f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050a04 (size 188 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88050f90@0x88050f90, FUN_880515a8@0x880515a8, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88050a04(uint param_1,char *param_2,undefined1 *param_3,int param_4,byte *param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint local_50;
  undefined1 auStack_4c [3];
  undefined1 local_49;
  byte local_48;
  undefined1 *local_18;
  
  local_50 = 0;
  FUN_822f3ff0(DAT_8238fd44,0xffffffff);
  if ((((param_1 < 0x15) && (param_2 != (char *)0x0)) && (param_4 != 0)) &&
     ((param_5 != (byte *)0x0 && (*param_2 != '\0')))) {
    local_18 = auStack_4c;
    FUN_88053698(local_18,0,0x30);
    iVar1 = FUN_880515a8(*(undefined4 *)(&DAT_8238fdb4 + param_1 * 0x18),
                         param_1 * 0x18 + -0x7dc70248,local_18,param_2,0);
    if ((-1 < iVar1) && (*param_3 = local_49, local_48 <= *param_5)) {
      *param_5 = local_48;
      FUN_88050f90(iVar1 + 0x30,param_4,local_48,&local_50);
    }
  }
  FUN_822f3eb4(DAT_8238fd44);
                    /* WARNING: Could not recover jumptable at 0x88050abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050ad8 (size 458 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88050f48@0x88050f48, FUN_88050f90@0x88050f90, FUN_880515a8@0x880515a8, FUN_8805312c@0x8805312c, FUN_880531a4@0x880531a4, FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_88050ad8(uint param_1,char *param_2,uint param_3,int param_4,byte param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int local_d0;
  int local_cc;
  undefined1 auStack_c8 [3];
  byte local_c5;
  byte local_98 [3];
  byte local_95;
  byte local_94;
  undefined1 auStack_93 [16];
  undefined1 auStack_83 [27];
  undefined1 auStack_68 [72];
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  param_3 = param_3 & 0xff;
  uVar4 = (uint)param_5;
  FUN_822f3ff0(DAT_8238fd44,0xffffffff);
  local_d0 = 0;
  local_cc = 0;
  thunk_FUN_880536d2(local_98,0x74);
  thunk_FUN_880536d2(auStack_c8,0x30);
  if ((((((param_1 < 0x15) && (param_2 != (char *)0x0)) && (param_4 != 0)) && (uVar4 != 0)) &&
      (((param_3 == 0xb2 || (param_3 == 0xc3)) || ((param_3 == 0xa1 || (param_3 == 0xd4)))))) &&
     (*param_2 != '\0')) {
    local_14 = (undefined4 *)auStack_c8;
    FUN_88053698(local_14,0,0x30);
    puVar2 = local_14;
    local_14 = &DAT_8238fdb0 + param_1 * 6;
    local_18 = param_1 * 0x18 + -0x7dc70248;
    local_1c = FUN_880515a8(*(undefined4 *)(&DAT_8238fdb4 + param_1 * 0x18),local_18,puVar2,param_2)
    ;
    if (((-1 < local_1c) && (local_c5 == param_3)) &&
       ((iVar1 = FUN_88050f90(local_1c,local_98,0x74,&local_cc), local_cc == 0x74 &&
        (((iVar1 == 0 && (local_20 = (uint)local_95, param_3 == local_20)) &&
         (local_14[1] == (uint)local_98[0])))))) {
      local_14 = (undefined4 *)FUN_880531a4(auStack_93);
      puVar2 = (undefined4 *)FUN_880531a4(local_18);
      if ((puVar2 == local_14) && (iVar1 = FUN_8805312c(auStack_93,local_18), iVar1 == 0)) {
        iVar1 = FUN_880531a4(auStack_83);
        iVar3 = FUN_880531a4(param_2);
        if ((iVar3 == iVar1) && (iVar1 = FUN_8805312c(auStack_83,param_2), iVar1 == 0)) {
          if (local_20 == 0xb2) {
            local_94 = 1;
          }
          else if (local_20 == 0xc3) {
            local_94 = 4;
          }
          else if (local_20 == 0xa1) {
            if (0x3f < uVar4) goto LAB_88050c8e;
            local_94 = param_5;
            if (*(char *)(param_4 + uVar4 + -1) != '\0') {
              local_94 = param_5 + 1;
            }
          }
          else if (local_20 == 0xd4) {
            if (0x40 < uVar4) goto LAB_88050c8e;
            local_94 = param_5;
          }
          FUN_88053664(auStack_68,param_4,local_94);
          FUN_88050f48(local_1c,local_98,0x74,&local_d0);
        }
      }
    }
  }
LAB_88050c8e:
  FUN_822f3eb4(DAT_8238fd44);
                    /* WARNING: Could not recover jumptable at 0x88050c9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050cc4 (size 130 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88050ec4@0x88050ec4, FUN_8805108c@0x8805108c
 * -------------------------------------------------------------------------- */
void FUN_88050cc4(int param_1,char *param_2,int param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_822f3ff0(DAT_8238fd44,0xffffffff);
  if (3 < param_1 - 1U) {
    FUN_822f3eb4(DAT_8238fd44);
    goto LAB_88050d3a;
  }
  if (((param_2 != (char *)0x0) && (param_3 != 0)) && (*param_2 != '\0')) {
    iVar1 = FUN_88050ec4();
    if (iVar1 == -1) {
      FUN_822f3eb4(DAT_8238fd44);
      goto LAB_88050d3a;
    }
    iVar1 = FUN_8805108c(param_1,param_2,iVar1,param_3);
    if (iVar1 != -0x3ec) {
      FUN_822f3eb4(DAT_8238fd44);
      goto LAB_88050d3a;
    }
  }
  FUN_822f3eb4(DAT_8238fd44);
LAB_88050d3a:
                    /* WARNING: Could not recover jumptable at 0x88050d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050d58 (size 344 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_880510d0@0x880510d0, FUN_88053148@0x88053148, FUN_8805318c@0x8805318c, FUN_880531a4@0x880531a4, FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
undefined4
FUN_88050d58(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5,uint *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_98;
  byte local_94 [2];
  undefined1 auStack_92 [18];
  int local_80;
  char local_7c [2];
  byte local_7a;
  undefined1 auStack_79 [21];
  undefined4 local_64 [17];
  uint local_20;
  uint local_1c;
  int *local_18;
  
  local_18 = DAT_8201b85c;
  local_98 = 0;
  FUN_822f3ff0(DAT_8238fd44,0xffffffff);
  piVar3 = local_18;
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) || (param_6 == (uint *)0x0)) {
    uVar2 = 0x4300001;
  }
  else if (param_1 - 1 < 4) {
    local_1c = FUN_880531a4(local_18);
    FUN_88053698(local_94,0,0x14);
    for (local_20 = 0; local_20 < local_1c; local_20 = local_20 + local_98) {
      local_18 = &local_80;
      local_98 = 0;
      FUN_88053698(local_18,0,0x5c);
      iVar1 = FUN_880510d0(piVar3,local_18,&local_98);
      if (iVar1 != 0) break;
      if (local_80 == 1) {
        FUN_81e035c0(local_94,local_7c,0x14);
      }
      else {
        if (local_80 != 2) break;
        if (((local_94[0] == param_1) && (iVar1 = FUN_88053148(auStack_92,param_2), iVar1 == 0)) &&
           (iVar1 = FUN_88053148(auStack_79,param_3), iVar1 == 0)) {
          if ((param_5 == (undefined4 *)0x0) || (*param_6 == 0)) {
            *param_6 = (uint)local_7a;
          }
          else if (local_7c[0] == -0x2c) {
            *param_6 = (uint)local_7a;
            FUN_88053664(param_5,local_64);
          }
          else if (local_7c[0] == -0x3d) {
            *param_6 = (uint)local_7a;
            *param_5 = local_64[0];
          }
          else if (local_7c[0] == -0x4e) {
            *param_6 = (uint)local_7a;
            *(undefined1 *)param_5 = (undefined1)local_64[0];
          }
          else {
            if (local_7c[0] != -0x5f) break;
            *param_6 = (uint)local_7a;
            FUN_8805318c(param_5,local_64);
          }
          uVar2 = 0;
          goto LAB_88050e9c;
        }
      }
      piVar3 = (int *)((int)piVar3 + local_98);
    }
    uVar2 = 0x4300018;
  }
  else {
    uVar2 = 0x4300005;
  }
LAB_88050e9c:
  FUN_822f3eb4(DAT_8238fd44);
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050ec4 (size 24 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88050ec4(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_8238fdb0;
  iVar1 = 0;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 6;
  } while (iVar1 != 0x14);
  return -1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050ee0 (size 64 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88050ee0(int param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = 0;
  do {
    puVar3 = (undefined4 *)(param_1 + 0x10);
    bVar2 = false;
    iVar5 = 3;
    do {
      uVar1 = *(ushort *)(puVar3 + 3);
      if (uVar1 <= *(ushort *)(puVar3 + 1)) {
        uVar6 = puVar3[2];
        puVar3[2] = *puVar3;
        *puVar3 = uVar6;
        puVar3[3] = puVar3[1];
        *(ushort *)(puVar3 + 1) = uVar1;
        bVar2 = true;
      }
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + -2;
    } while (iVar4 <= iVar5);
  } while ((bVar2) && (iVar4 = iVar4 + 1, iVar4 != 4));
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050f20 (size 30 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88050f20(void)

{
  if (DAT_8238fd4c == 1) {
    return DAT_8238fd68 + 0x3ffU & 0xfffffc00;
  }
  return DAT_8238fd48;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050f48 (size 66 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_880410d0@0x880410d0
 * -------------------------------------------------------------------------- */
int FUN_88050f48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_88040fd8(2);
  iVar3 = 0;
  if (iVar1 == 0) {
    iVar2 = 0x3300003;
  }
  else {
    do {
      iVar2 = FUN_880410d0(iVar1,param_1,param_2,param_3,param_4);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050f90 (size 56 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_8804129c@0x8804129c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88050f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88040fd8(2);
  if (iVar1 == 0) {
    uVar2 = 0x3300003;
  }
  else {
    uVar2 = FUN_8804129c(iVar1,param_1,param_2,param_3,param_4);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88050fcc (size 86 bytes)
 * Callees : FUN_88050ee0@0x88050ee0, FUN_88050f90@0x88050f90
 * -------------------------------------------------------------------------- */
void FUN_88050fcc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_18 [2];
  int local_10;
  
  local_18[0] = 0;
  iVar1 = FUN_88050f90(0,&DAT_8238fd50,0x40,local_18);
  if ((local_18[0] == 0x40) && (iVar1 == 0)) {
    DAT_8238fd90 = 3;
    DAT_8238fd94 = DAT_8238fd70;
    DAT_8238fd98 = 4;
    DAT_8238fd9c = DAT_8238fd72;
    DAT_8238fda0 = 2;
    DAT_8238fda4 = DAT_8238fd6e;
    DAT_8238fda8 = 1;
    DAT_8238fdac = DAT_8238fd6c;
    local_10 = iVar1;
    FUN_88050ee0();
  }
                    /* WARNING: Could not recover jumptable at 0x8805101e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805102c (size 36 bytes)
 * Callees : FUN_88050f90@0x88050f90
 * -------------------------------------------------------------------------- */
bool FUN_8805102c(void)

{
  int local_10;
  undefined1 auStack_c [8];
  
  local_10 = 0;
  FUN_88050f90(0,&local_10,4,auStack_c);
                    /* WARNING: Treating indirect jump as return */
  return local_10 == 0x20060915;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051054 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88051054(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((&DAT_8238fdb0)[param_1 * 6] == 1) {
    (&DAT_8238fdb0)[param_1 * 6] = 0;
    *(undefined4 *)(&DAT_8238fdb4 + param_1 * 0x18) = 0;
    FUN_88053698(param_1 * 0x18 + -0x7dc70248,0,0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x88051084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051058 (size 48 bytes)
 * Callees : FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88051058(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int in_lo;
  
  if (*(int *)((int)&DAT_8238fdb0 + in_lo) == 1) {
    *(int *)((int)&DAT_8238fdb0 + in_lo) = 0;
    *(undefined4 *)(&DAT_8238fdb4 + in_lo) = 0;
    FUN_88053698(in_lo + -0x7dc70248,0,0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x88051084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805108c (size 64 bytes)
 * Callees : FUN_88053178@0x88053178
 * -------------------------------------------------------------------------- */
void FUN_8805108c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((uint)(&DAT_8238fdb0)[param_3 * 6] < 2) {
    *(undefined4 *)(&DAT_8238fdb4 + param_3 * 0x18) = param_1;
    (&DAT_8238fdb0)[param_3 * 6] = 1;
    FUN_88053178(param_3 * 0x18 + -0x7dc70248);
    *param_4 = param_3;
  }
                    /* WARNING: Could not recover jumptable at 0x880510c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051434 (size 336 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88050f48@0x88050f48, FUN_880510d0@0x880510d0, FUN_88053178@0x88053178, FUN_880531a4@0x880531a4, FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88051434(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int local_110;
  int local_10c;
  char local_108;
  undefined1 local_107;
  undefined1 auStack_106 [18];
  int local_f4;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 auStack_ed [21];
  undefined1 auStack_d8 [64];
  char local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 auStack_93 [16];
  undefined1 auStack_83 [23];
  undefined4 local_6c;
  undefined1 auStack_68 [72];
  int *local_20;
  uint local_1c;
  int *local_18;
  
  iVar2 = DAT_8201b85c;
  DAT_8238fd50 = 0x20060915;
  uVar3 = 0;
  DAT_8238fd54 = 0x20101118;
  DAT_8238fd58 = 0;
  DAT_8238fd60 = 0x74;
  DAT_8238fd5c = 0x40;
  DAT_8238fd68 = 0;
  DAT_8238fd64 = 0;
  DAT_8238fd70 = 0;
  DAT_8238fd72 = 0;
  DAT_8238fd6e = 0;
  DAT_8238fd6c = 0;
  local_10c = 0;
  local_1c = FUN_880531a4(DAT_8201b85c);
  if (iVar2 != 0) {
    local_110 = 0;
    FUN_88053698(&local_108,0,0x14);
    local_20 = (int *)0x40;
    for (; uVar3 < local_1c; uVar3 = uVar3 + local_10c) {
      local_18 = &local_f4;
      local_10c = 0;
      FUN_88053698(local_18,0,0x5c);
      iVar1 = FUN_880510d0(iVar2,local_18,&local_10c);
      if (iVar1 != 0) goto LAB_8805157a;
      if (local_f4 == 1) {
        FUN_81e035c0(&local_108,&local_f0,0x14);
      }
      else {
        if ((local_f4 != 2) || (local_108 == '\0')) goto LAB_8805157a;
        local_97 = local_107;
        local_98 = local_108;
        local_6c = 0x33061648;
        FUN_88053178(auStack_93,auStack_106);
        local_94 = local_ee;
        local_95 = local_f0;
        local_96 = local_ef;
        FUN_88053178(auStack_83,auStack_ed);
        FUN_88053664(auStack_68,auStack_d8,0x40);
        if ((DAT_8238fd48 < local_20 + 0x1d) ||
           ((local_18 = local_20 + 0x1d, iVar1 = FUN_88050f48(local_20,&local_98,0x74,&local_110),
            local_110 != 0x74 || (iVar1 != 0)))) goto LAB_8805157a;
        local_20 = local_18;
        DAT_8238fd64 = DAT_8238fd64 + 1;
      }
      iVar2 = iVar2 + local_10c;
    }
    if (uVar3 == local_1c) {
      DAT_8238fd68 = DAT_8238fd64 * DAT_8238fd60 + 0x40;
      FUN_88050f48(0,&DAT_8238fd50,0x40,&local_110);
    }
  }
LAB_8805157a:
                    /* WARNING: Could not recover jumptable at 0x88051580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880515a8 (size 222 bytes)
 * Callees : FUN_88050f90@0x88050f90, FUN_8805312c@0x8805312c, FUN_880531a4@0x880531a4, FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_880515a8(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_58;
  byte local_54;
  byte local_53;
  undefined1 auStack_4f [16];
  undefined1 auStack_3f [31];
  uint local_20;
  int local_1c;
  uint local_18;
  byte *local_14;
  
  if (((((param_1 == 1) || (param_1 == 4)) || (param_1 == 2)) || (param_1 == 3)) &&
     (((param_3 != 0 && (param_4 != 0)) && (param_2 != 0)))) {
    local_18 = DAT_8238fd68;
    local_58 = 0;
    local_1c = FUN_880531a4(param_4);
    local_20 = FUN_880531a4(param_2);
    for (uVar2 = param_5 + 0x40; uVar2 < local_18; uVar2 = uVar2 + 0x74) {
      local_14 = &local_54;
      FUN_88053698(local_14,0,0x30);
      iVar1 = FUN_88050f90(uVar2,local_14,0x30,&local_58);
      if (((local_58 != 0x30) && (iVar1 == 0)) || (local_54 == 0xff)) break;
      iVar1 = FUN_880531a4(auStack_3f);
      if ((((iVar1 == local_1c) && (local_53 == local_20)) &&
          (iVar1 = FUN_8805312c(auStack_4f,param_2), iVar1 == 0)) &&
         ((local_54 == param_1 && (iVar1 = FUN_8805312c(auStack_3f,param_4), iVar1 == 0)))) {
        FUN_88053664(param_3,&local_54,0x30);
        break;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88051682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805168c (size 92 bytes)
 * Callees : FUN_822f4014@0x822f4014, FUN_88040fd8@0x88040fd8
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805168c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_10;
  int local_c [2];
  
  iVar1 = FUN_88040fd8(2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffbf7;
  }
  else {
    iVar1 = DAT_8238dcc0 + iVar1 * 0x54;
    iVar1 = (**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar1 + 0x14),&local_10,local_c);
    if (iVar1 == 0) {
      DAT_8238fd48 = local_10 * local_c[0];
    }
    else {
      DAT_8238fd48 = 0;
    }
    puVar3 = &DAT_8238fdb0;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 6;
    } while (puVar3 != &DAT_8238ff90);
    DAT_8238fd44 = FUN_822f4014(1);
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880516f8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880516f8(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_8805168c();
    iVar1 = FUN_8805102c();
    if (iVar1 == 0) {
      FUN_88051434();
    }
    else {
      iVar1 = FUN_88050fcc();
      if (iVar1 != 0) goto LAB_8805175a;
      if (DAT_8238fd54 != 0x20101118) goto LAB_8805173e;
    }
  }
  else if (param_1 == '\x02') {
    FUN_8805168c();
LAB_8805173e:
    FUN_88051434();
  }
  else {
    FUN_8805168c();
  }
  DAT_8238fd4c = 1;
LAB_8805175a:
                    /* WARNING: Could not recover jumptable at 0x8805175c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880516fc (size 100 bytes)
 * Callees : FUN_88050fcc@0x88050fcc, FUN_8805102c@0x8805102c, FUN_88051434@0x88051434, FUN_8805168c@0x8805168c
 * -------------------------------------------------------------------------- */
void FUN_880516fc(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_8805168c();
    iVar1 = FUN_8805102c();
    if (iVar1 == 0) {
      FUN_88051434();
    }
    else {
      iVar1 = FUN_88050fcc();
      if (iVar1 != 0) goto LAB_8805175a;
      if (DAT_8238fd54 != 0x20101118) goto LAB_8805173e;
    }
  }
  else if (in_v0 == 2) {
    FUN_8805168c();
LAB_8805173e:
    FUN_88051434();
  }
  else {
    FUN_8805168c();
  }
  DAT_8238fd4c = 1;
LAB_8805175a:
                    /* WARNING: Could not recover jumptable at 0x8805175c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051774 (size 30 bytes)
 * Callees : FUN_8200fe18@0x8200fe18, FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_88051774(void)

{
  int iVar1;
  
  iVar1 = FUN_8200fe18();
  DAT_8201b864 = *(undefined4 *)(iVar1 + 0x78);
  FUN_880355b4(5,&DAT_8201b860,&DAT_8238ff90);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805179c (size 152 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_820823e4@0x820823e4, FUN_88043188@0x88043188
 * -------------------------------------------------------------------------- */
void FUN_8805179c(void)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  *(byte *)(DAT_823920e0 + 8) = (byte)(*(ushort *)(DAT_823920e0[5] + 4) >> 3) & 1;
  pcVar4 = *(code **)(DAT_823920e0[5] + 8);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
    goto LAB_8805182c;
  }
  uVar1 = *(ushort *)(DAT_823920e0[5] + 4);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) != 0) {
      puVar3 = &DAT_8201b890;
      iVar2 = *DAT_823920e0 << 4;
      goto LAB_880517ec;
    }
    puVar3 = (undefined *)0x0;
    if ((uVar1 & 4) != 0) {
      iVar2 = *DAT_823920e0 << 4;
      puVar3 = &DAT_8201b8b0;
      goto LAB_880517ec;
    }
  }
  else {
    puVar3 = &DAT_8201b870;
    iVar2 = *DAT_823920e0 << 4;
LAB_880517ec:
    puVar3 = puVar3 + iVar2;
  }
  DAT_823920e0[4] = (int)puVar3;
  if ((DAT_823920e0[4] != 0) && (iVar2 = FUN_88043188(DAT_823920e0[4],DAT_823920e0[5]), iVar2 == 0))
  {
    if (((*(ushort *)(DAT_823920e0[5] + 4) & 0x80) != 0) &&
       (*(char *)(DAT_823920e0[4] + 10) == -0x7c)) {
      *(undefined1 *)((int)DAT_823920e0 + 0x1045) = 0x62;
      FUN_820823e4();
      FUN_8200d738(0x1094,0x6e0001);
    }
  }
LAB_8805182c:
                    /* WARNING: Could not recover jumptable at 0x88051830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051848 (size 84 bytes)
 * Callees : FUN_8207f6c8@0x8207f6c8, FUN_82082298@0x82082298, FUN_8805179c@0x8805179c
 * -------------------------------------------------------------------------- */
void FUN_88051848(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_823920e0;
  uVar2 = FUN_8207f6c8();
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  if (*(int *)(DAT_823920e0 + 0x14) != 0) {
    if ((*(ushort *)(*(int *)(DAT_823920e0 + 0x14) + 4) & 0x20) != 0) {
      if ((*(short *)(DAT_823920e0 + 0x2c) == -1) && (*(int *)(DAT_823920e0 + 4) != 0)) {
        *(undefined2 *)(DAT_823920e0 + 0x2c) = *(undefined2 *)(*(int *)(DAT_823920e0 + 4) + 8);
      }
      iVar1 = DAT_823920e0;
      uVar2 = FUN_82082298(*(undefined2 *)(DAT_823920e0 + 0x2c));
      *(undefined4 *)(iVar1 + 0x28) = uVar2;
      if (*(int *)(DAT_823920e0 + 0x28) == 0) {
        return;
      }
    }
    FUN_8805179c();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880518a0 (size 114 bytes)
 * Callees : FUN_88051848@0x88051848
 * -------------------------------------------------------------------------- */
void FUN_880518a0(uint *param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1;
  if (uVar1 < 2) {
    DAT_823920e0 = &DAT_8238ff90 + uVar1 * 0x42a;
    DAT_823920e4 = &DAT_823920ec + uVar1 * 0x58;
    uVar1 = *param_1 & 0x5fffffff;
    if (uVar1 + 0xbffc7c00 < 0x400) {
      uVar1 = 0x40038027;
    }
    if (uVar1 + 0xbffc7000 < 0x400) {
      uVar1 = 0x40038029;
    }
    *param_1 = uVar1;
    DAT_823920e0[3] = param_1;
    *(short *)(DAT_823920e0 + 0xb) = (short)param_1[1];
    FUN_88051848(*param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x8805190e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051938 (size 112 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_88051848@0x88051848
 * -------------------------------------------------------------------------- */
void FUN_88051938(undefined4 *param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (uint)*(byte *)(param_1 + 1);
  if (uVar1 < 2) {
    DAT_823920e0 = &DAT_8238ff90 + uVar1 * 0x42a;
    DAT_823920e4 = &DAT_823920ec + uVar1 * 0x58;
    (&DAT_8238ff94)[uVar1 * 0x42a] = param_1;
    (&DAT_8238ffb0)[uVar1 * 0x10a8] = 0;
    (&DAT_8238ffbc)[uVar1 * 0x854] = 0xffff;
    FUN_88051848(*param_1);
    if (*(char *)(DAT_823920e0 + 8) == '\0') {
      FUN_81c074e8(DAT_823920e0 + 1);
      DAT_823920e0[1] = 0;
    }
    if (DAT_823920e0[7] != 0) {
      FUN_81c074e8(DAT_823920e0 + 7);
      DAT_823920e0[7] = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880519a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880519b8 (size 120 bytes)
 * Callees : FUN_88051a38@0x88051a38, FUN_8805243c@0x8805243c
 * -------------------------------------------------------------------------- */
void FUN_880519b8(void)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = &DAT_8238ff90;
  iVar2 = 0;
  do {
    DAT_823920e0 = piVar1;
    *piVar1 = iVar2;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[10] = 0;
    piVar1[9] = 0;
    *(undefined1 *)((int)piVar1 + 0x2e) = 0x4c;
    piVar1[0xc] = 0;
    iVar2 = iVar2 + 1;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    *(undefined1 *)((int)piVar1 + 0x1089) = 0;
    *(undefined1 *)((int)piVar1 + 0x108d) = 0;
    *(undefined1 *)((int)piVar1 + 0x108a) = 0;
    *(undefined1 *)((int)piVar1 + 0x108b) = 0;
    *(undefined1 *)(piVar1 + 0x423) = 0;
    *(undefined1 *)((int)piVar1 + 0x10a1) = 0;
    *(undefined1 *)((int)piVar1 + 0x10a2) = 0;
    *(undefined2 *)(piVar1 + 0xb) = 0xffff;
    FUN_88051a38();
    FUN_8805243c();
    piVar1 = piVar1 + 0x42a;
  } while (iVar2 != 2);
                    /* WARNING: Could not recover jumptable at 0x88051a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051a38 (size 86 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88051a38(void)

{
  *(undefined1 *)(DAT_823920e0 + 0x102c) = 0xff;
  *(undefined4 *)(DAT_823920e0 + 0x1034) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x102d) = 0xff;
  *(undefined1 *)(DAT_823920e0 + 0x1044) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x1046) = 0;
  *(undefined4 *)(DAT_823920e0 + 0x105c) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x1047) = 10;
  *(undefined1 *)(DAT_823920e0 + 0x104a) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x104b) = 0;
  *(undefined4 *)(DAT_823920e0 + 0x1038) = 0;
  *(undefined4 *)(DAT_823920e0 + 0x103c) = 0;
  *(undefined4 *)(DAT_823920e0 + 0x1040) = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051a94 (size 42 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
void FUN_88051a94(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(DAT_823920e0 + 0x1038) != 0) {
    FUN_81c074e8(DAT_823920e0 + 0x1038);
    *(undefined4 *)(DAT_823920e0 + 0x1038) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x88051aba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051ac4 (size 42 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
void FUN_88051ac4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(DAT_823920e0 + 0x1034) != 0) {
    FUN_81c074e8(DAT_823920e0 + 0x1034);
    *(undefined4 *)(DAT_823920e0 + 0x1034) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x88051aea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051af4 (size 116 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_88051af4(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_823920e0;
  uVar2 = FUN_81c07740(0x18,0xff);
  *(undefined4 *)(iVar1 + 0x1038) = uVar2;
  **(undefined1 **)(DAT_823920e0 + 0x1038) = param_1;
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x1038) + 1) = 0;
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x1038) + 2) = 0;
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x1038) + 3) = 0;
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x1038) + 4) = 0;
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x1038) + 6) = 0;
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x1038) + 7) = 0;
  *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) =
       *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) & 0xfbff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051b6c (size 56 bytes)
 * Callees : FUN_82081300@0x82081300, FUN_820813bc@0x820813bc
 * -------------------------------------------------------------------------- */
void FUN_88051b6c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(*(int *)(DAT_823920e0 + 0x28) + 0x1b) = 0;
  if (((*(int *)(DAT_823920e0 + 0x24) != 0) &&
      (*(int *)(DAT_823920e0 + 0x24) == *(int *)(DAT_823920e0 + 0x28))) &&
     (*(char *)(DAT_823920e0 + 0x102d) == '\n')) {
    FUN_820813bc(&DAT_820810f0,0);
    FUN_82081300(5);
  }
                    /* WARNING: Could not recover jumptable at 0x88051ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051be0 (size 16 bytes)
 * Callees : FUN_82073eec@0x82073eec
 * -------------------------------------------------------------------------- */
void FUN_88051be0(void)

{
  FUN_82073eec(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051bf0 (size 34 bytes)
 * Callees : FUN_820720c4@0x820720c4
 * -------------------------------------------------------------------------- */
uint FUN_88051bf0(void)

{
  uint uVar1;
  
  uVar1 = FUN_820720c4(*(undefined1 *)(*(int *)(DAT_823920e0 + 4) + 8));
                    /* WARNING: Treating indirect jump as return */
  return (int)(-uVar1 | uVar1) >> 0x1f & 0x81;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051c74 (size 20 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_88051c74(void)

{
  return (*(byte *)(DAT_823920e0 + 0xff2) & 3) == 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051c8c (size 94 bytes)
 * Callees : FUN_81e03590@0x81e03590
 * -------------------------------------------------------------------------- */
void FUN_88051c8c(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_18 = 100;
  local_17 = 0xf0;
  local_13 = 0xf0;
  local_12 = 0x20;
  local_f = 0xf0;
  local_16 = 0;
  local_14 = 100;
  local_10 = 100;
  local_e = 0x70;
  iVar1 = FUN_81e03590(&local_18,param_1,3);
  if ((iVar1 != 0) && (iVar1 = FUN_81e03590(&local_14,param_1,3), iVar1 != 0)) {
    FUN_81e03590(&local_10,param_1,3);
  }
                    /* WARNING: Could not recover jumptable at 0x88051ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051cec (size 160 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82081300@0x82081300, FUN_820813bc@0x820813bc
 * -------------------------------------------------------------------------- */
void FUN_88051cec(void)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar3 = *(char *)(DAT_823920e0 + 0x2e);
  if ((DAT_823920e8 == '\0') && (*(byte *)(DAT_823920e0 + 0xbc4) < 0x22)) {
    FUN_820813bc(&DAT_820811b0,0);
    uVar5 = 0;
    pbVar2 = (byte *)(DAT_823920e0 + 0xbc4);
    piVar1 = (int *)(DAT_823920e0 + 8);
    *(ushort *)(DAT_823920e0 + 0xb16) = (ushort)*pbVar2;
    *(byte *)(*piVar1 + 0xb) = *pbVar2;
    while( true ) {
      iVar6 = *(int *)(DAT_823920e0 + 8);
      if (*(ushort *)(DAT_823920e0 + 0xb16) <= uVar5) break;
      uVar4 = *(undefined2 *)(DAT_823920e0 + (uVar5 + 0x5d8) * 2 + 0x18);
      iVar7 = uVar5 * 2;
      *(undefined2 *)(DAT_823920e0 + (uVar5 + 0x560) * 2 + 0x14) = uVar4;
      uVar5 = uVar5 + 1 & 0xff;
      *(undefined2 *)(iVar6 + iVar7 + 0xc) = uVar4;
    }
    *(ushort *)(iVar6 + 0xc) =
         *(ushort *)(iVar6 + 0xc) | (ushort)(((uint)(int)cVar3 >> 0x1f) << 0xf);
    FUN_81e035c0(*(int *)(DAT_823920e0 + 8) + 8,
                 *(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x20) + 0x1d,3);
    *(undefined1 *)(DAT_823920e0 + 0xb18) = *(undefined1 *)(DAT_823920e0 + 0x2e);
    FUN_82081300(10);
  }
                    /* WARNING: Could not recover jumptable at 0x88051d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051d98 (size 174 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82081300@0x82081300, FUN_820813bc@0x820813bc
 * -------------------------------------------------------------------------- */
void FUN_88051d98(undefined1 param_1,undefined1 param_2)

{
  FUN_820813bc(&DAT_820810b4,0);
  if (*(undefined2 **)(DAT_823920e0 + 0x24) != (undefined2 *)0x0) {
    *(undefined2 *)(*(int *)(DAT_823920e0 + 8) + 8) = **(undefined2 **)(DAT_823920e0 + 0x24);
    *(undefined1 *)(*(int *)(DAT_823920e0 + 8) + 10) =
         *(undefined1 *)(*(int *)(DAT_823920e0 + 0x24) + 8);
    *(undefined1 *)(*(int *)(DAT_823920e0 + 8) + 0xb) =
         *(undefined1 *)(*(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x24) + 6);
    *(undefined1 *)(*(int *)(DAT_823920e0 + 8) + 0xc) =
         *(undefined1 *)(*(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x24) + 7);
    FUN_81e035c0(*(int *)(DAT_823920e0 + 8) + 0xf,
                 *(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x20) + 0x1d,5);
    FUN_81e035c0(*(int *)(DAT_823920e0 + 8) + 0x16,DAT_823920e0 + 0x1090,3);
    *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) =
         *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) & 0xffbf;
    *(bool *)(*(int *)(DAT_823920e0 + 8) + 0xe) =
         *(int *)(*(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x24) + 0x100) != 0;
  }
  *(undefined1 *)(*(int *)(DAT_823920e0 + 8) + 0xd) = param_2;
  FUN_82081300(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051e50 (size 68 bytes)
 * Callees : FUN_88051d98@0x88051d98
 * -------------------------------------------------------------------------- */
void FUN_88051e50(undefined1 param_1,uint param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 & 1) != 0) {
    FUN_88051d98(5,param_1);
  }
  if (((*(byte *)(DAT_823920e0 + 0xff2) & 1) != 0) && ((param_2 & 2) != 0)) {
    FUN_88051d98(0x11,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88051e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051e98 (size 76 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82081300@0x82081300, FUN_820813bc@0x820813bc
 * -------------------------------------------------------------------------- */
void FUN_88051e98(undefined1 param_1)

{
  *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) =
       *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) & 0xffbf;
  FUN_820813bc(&DAT_82080f28,0);
  FUN_81e035c0(*(int *)(DAT_823920e0 + 8) + 8,*(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x20) + 0x1d,
               5);
  *(undefined1 *)(*(int *)(DAT_823920e0 + 8) + 0xd) = param_1;
  FUN_82081300(3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051eec (size 56 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82081300@0x82081300, FUN_820813bc@0x820813bc
 * -------------------------------------------------------------------------- */
void FUN_88051eec(void)

{
  FUN_820813bc(&DAT_82080ebc,0);
  FUN_81e035c0(*(int *)(DAT_823920e0 + 8) + 8,*(int *)(*(int *)(DAT_823920e0 + 0x24) + 0x20) + 0x1d,
               5);
  *(undefined1 *)(*(int *)(DAT_823920e0 + 8) + 0xd) = 3;
  FUN_82081300(3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88051f2c (size 406 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81e038f0@0x81e038f0, FUN_8803dae0@0x8803dae0
 * -------------------------------------------------------------------------- */
void FUN_88051f2c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = DAT_823920e0;
  *(undefined2 *)(DAT_823920e0 + 0x2b3) = 0;
  uVar2 = *puVar1;
  *(undefined2 *)((int)DAT_823920e0 + 0xace) = 0;
  *(undefined2 *)((int)DAT_823920e0 + 0xad2) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb19) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb1a) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x2f0) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xfa3) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xfa2) = 0;
  DAT_823920e0[0x3eb] = 0;
  DAT_823920e0[0x3ea] = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb22) = 0;
  iVar4 = 0;
  *(undefined1 *)(DAT_823920e0 + 0x2d7) = 0;
  do {
    DAT_823920e0[iVar4 + 0x3ec] = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 8);
  *(undefined1 *)(DAT_823920e0 + 0x3f4) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xfd1) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb47) = 0;
  if (DAT_823920e0[0x2d2] != 0) {
    FUN_81c074e8(DAT_823920e0 + 0x2d2);
  }
  DAT_823920e0[0x2d2] = 0;
  *(undefined1 *)(DAT_823920e0 + 0x2d3) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb4d) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb45) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xb27) = 0;
  iVar4 = FUN_8803dae0(uVar2);
  if (iVar4 != 0) {
    *(undefined2 *)((int)DAT_823920e0 + 0xb16) = 0;
  }
  *(undefined1 *)((int)DAT_823920e0 + 0xb52) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x2d5) = 0xff;
  *(undefined1 *)((int)DAT_823920e0 + 0xb53) = 0;
  DAT_823920e0[0x2d6] = 0;
  iVar4 = 0;
  *(undefined1 *)(DAT_823920e0 + 900) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xe12) = 0xff;
  DAT_823920e0[0x385] = 0;
  do {
    *(undefined1 *)(DAT_823920e0 + (iVar4 + 0x1a0) * 2 + 4) = 0;
    DAT_823920e0[(iVar4 + 0x1a0) * 2 + 5] = 0;
    *(undefined1 *)(DAT_823920e0 + (iVar4 + 0x180) * 2 + 4) = 0;
    DAT_823920e0[(iVar4 + 0x180) * 2 + 5] = 0;
    *(undefined1 *)(DAT_823920e0 + (iVar4 + 400) * 2 + 4) = 0;
    iVar3 = iVar4 + 0x1b0;
    DAT_823920e0[(iVar4 + 400) * 2 + 5] = 0;
    *(undefined1 *)(DAT_823920e0 + iVar3 * 2 + 4) = 0;
    iVar4 = iVar4 + 1;
    DAT_823920e0[iVar3 * 2 + 5] = 0;
  } while (iVar4 != 0x10);
  DAT_823920e0[0x3fb] = 0;
  *(undefined1 *)(DAT_823920e0 + 0x3fc) = 0;
  *(undefined1 *)(DAT_823920e0 + 0x428) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0x108e) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xff1) = 0;
  FUN_81e038f0(DAT_823920e0 + 0x2f1,0,0x46);
  *(undefined1 *)((int)DAT_823920e0 + 0x4b) = 0;
  *(undefined1 *)((int)DAT_823920e0 + 0xff2) = 0;
                    /* WARNING: Could not recover jumptable at 0x880520be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880520c8 (size 424 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81e03590@0x81e03590, FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_8207ef18@0x8207ef18, FUN_8207f004@0x8207f004, FUN_8803dae0@0x8803dae0
 * -------------------------------------------------------------------------- */
void FUN_880520c8(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *DAT_823920e0;
  FUN_81e038f0(DAT_823920e0 + 0x2b5,0,0x42);
  iVar3 = FUN_8803dae0(uVar7);
  puVar2 = DAT_823920e0;
  if (iVar3 != 0) {
    return;
  }
  if (DAT_823920e8 != '\0') {
    return;
  }
  uVar7 = DAT_823920e0[0x303];
  if (uVar7 == 0) {
    if (0xfd < (byte)((byte)DAT_823920e0[0x2c6] - 1)) {
      return;
    }
    if (*(char *)((int)DAT_823920e0 + 0xb23) != '\0') {
      return;
    }
    if ((char)DAT_823920e0[0x2d4] != '\x02') {
      return;
    }
    if ((*(byte *)((int)DAT_823920e0 + 0x2e) & (byte)DAT_823920e0[0x2c6]) != 0) {
      return;
    }
    if (*(ushort *)((int)DAT_823920e0 + 0xb16) == 0) {
      return;
    }
    if (*(ushort *)((int)DAT_823920e0 + 0xb16) < 0x22) {
      *(undefined1 *)(DAT_823920e0 + 0x2b4) = 0;
      return;
    }
    return;
  }
  uVar6 = *DAT_823920e0;
  iVar3 = (int)DAT_823920e0 + 0xb31;
  iVar5 = uVar7 + uVar6 * 0x46;
  iVar4 = FUN_81e03590(iVar5,iVar3,3);
  if (iVar4 == 0) {
LAB_88052174:
    if (*(byte *)(iVar5 + 3) == 0) {
LAB_880521e0:
      bVar1 = false;
      goto LAB_880521e2;
    }
    *(ushort *)((int)puVar2 + 0xb16) = (ushort)*(byte *)(iVar5 + 3);
    uVar7 = *DAT_823920e0;
  }
  else {
    iVar4 = FUN_81e03590(iVar5,(int)puVar2 + 0xb2e,3);
    if (iVar4 == 0) goto LAB_88052174;
    iVar4 = uVar7 + (uVar6 + 1 & 1) * 0x46;
    iVar3 = FUN_81e03590(iVar4,iVar3,3);
    if (((iVar3 != 0) && (iVar3 = FUN_81e03590(iVar4,(int)puVar2 + 0xb2e,3), iVar3 != 0)) ||
       (*(byte *)(iVar4 + 3) == 0)) goto LAB_880521e0;
    *(ushort *)((int)puVar2 + 0xb16) = (ushort)*(byte *)(iVar4 + 3);
    uVar7 = *DAT_823920e0 + 1 & 1;
  }
  FUN_81e035c0(DAT_823920e0 + 0x2b5,DAT_823920e0[0x303] + uVar7 * 0x46 + 4,
               (uint)*(ushort *)((int)DAT_823920e0 + 0xb16) << 1);
  bVar1 = true;
LAB_880521e2:
  FUN_81c074e8(DAT_823920e0 + 0x303);
  DAT_823920e0[0x303] = 0;
  if (bVar1) {
    uVar7 = DAT_823920e0[0x2b5];
    *(ushort *)(DAT_823920e0 + 0x2b5) = (ushort)uVar7 & 0x7fff;
    *(undefined1 *)(DAT_823920e0 + 0x2c6) = 0;
    if ((*(char *)((int)DAT_823920e0 + 0xb23) == '\0') && ((char)DAT_823920e0[0x2d4] == '\x02')) {
      if ((ushort)((short)DAT_823920e0[0x2b5] - 0x209U) < 0x122) {
        uVar7 = 7 - (((ushort)uVar7 & 0x8000) == 0);
      }
      else {
        uVar7 = FUN_8207ef18();
        uVar7 = uVar7 & 0xff;
        if (uVar7 == 9) {
          return;
        }
      }
      iVar3 = FUN_8207f004(uVar7);
      if (iVar3 == 0) {
        *(undefined1 *)(DAT_823920e0 + 0x2b4) = 0;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052278 (size 48 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_82082424@0x82082424
 * -------------------------------------------------------------------------- */
void FUN_88052278(int param_1)

{
  FUN_82082424(0x30);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x100) != 0) {
    FUN_81c074e8(*(int *)(param_1 + 0x24) + 0x100);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x100) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880522a8 (size 104 bytes)
 * Callees : FUN_81c0747c@0x81c0747c, FUN_81c074e8@0x81c074e8, FUN_81e035c0@0x81e035c0, FUN_82081300@0x82081300, FUN_820813bc@0x820813bc
 * -------------------------------------------------------------------------- */
void FUN_880522a8(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = *(int *)(DAT_823920e0[9] + 0x24);
  if (*(int *)(iVar1 + 0x104) != 0) {
    if (*(int *)(iVar1 + 0x100) != 0) {
      FUN_81c074e8(iVar1 + 0x100);
    }
    FUN_81c0747c(*(undefined4 *)(iVar1 + 0x104));
    *(undefined4 *)(iVar1 + 0x100) = *(undefined4 *)(iVar1 + 0x104);
    FUN_820813bc(&DAT_82080fdc,0);
    FUN_81e035c0(DAT_823920e0[2],*(undefined4 *)(iVar1 + 0x104),0x90);
    *(undefined4 *)(DAT_823920e0[2] + 4) = *DAT_823920e0;
    FUN_82081300(2);
  }
                    /* WARNING: Could not recover jumptable at 0x8805230c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052318 (size 92 bytes)
 * Callees : FUN_88051c74@0x88051c74, FUN_88052278@0x88052278, FUN_880522a8@0x880522a8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88052318(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) =
       *(ushort *)(*(int *)(DAT_823920e0 + 0x24) + 10) & 0x7fff;
  iVar1 = DAT_823920e0;
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x100) == 0) {
    iVar2 = FUN_88051c74(*(undefined1 *)(DAT_823920e0 + 0xff2));
    if ((iVar2 == 0) || (*(char *)(iVar1 + 0xb24) != '\0')) {
      return 0;
    }
    FUN_880522a8();
  }
  else {
    if ((*(byte *)(DAT_823920e0 + 0xff2) & 3) == 3) {
      return 0;
    }
    FUN_88052278();
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052378 (size 46 bytes)
 * Callees : FUN_8207a230@0x8207a230, FUN_8207bb38@0x8207bb38
 * -------------------------------------------------------------------------- */
void FUN_88052378(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(DAT_823920e0 + 0xfe8) = 0;
  if (**(int **)(DAT_823920e0 + 4) == 0x20009) {
    FUN_8207a230();
  }
  else {
    FUN_8207bb38();
  }
                    /* WARNING: Could not recover jumptable at 0x880523a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880523b0 (size 134 bytes)
 * Callees : FUN_82075f9c@0x82075f9c, FUN_82076158@0x82076158, FUN_8207619c@0x8207619c
 * -------------------------------------------------------------------------- */
void FUN_880523b0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = *(byte *)(DAT_823920e0 + 0xfe8);
  iVar2 = *(int *)(DAT_823920e0 + 0x24);
  iVar3 = *(int *)(iVar2 + 0x24);
  if (bVar1 == 4) {
    *(undefined2 *)(iVar2 + 0x18) = 0;
LAB_88052406:
    iVar3 = iVar3 + 0x14;
  }
  else {
    if (4 < bVar1) {
      if (bVar1 != 0xff) goto LAB_8805242a;
      if ((*(byte *)(iVar3 + 0x3c) & 0x30) != 0) {
        FUN_8207619c(0x30,0);
      }
      *(undefined4 *)(*(int *)(DAT_823920e0 + 0x24) + 0xc) = 0x7f;
      FUN_82076158(*(undefined4 *)(DAT_823920e0 + 0x24));
      *(undefined2 *)(*(int *)(DAT_823920e0 + 0x24) + 0x18) = 0;
      goto LAB_88052406;
    }
    if (bVar1 == 0) goto LAB_8805242a;
    *(ushort *)(iVar2 + 0x18) =
         ~(*(ushort *)(DAT_823920e0 + 0xfe4) | *(ushort *)(DAT_823920e0 + 0xfe6)) &
         *(ushort *)(iVar2 + 0x18);
    iVar3 = DAT_823920e0 + 0xfd2;
  }
  FUN_82075f9c(iVar3);
LAB_8805242a:
                    /* WARNING: Could not recover jumptable at 0x88052432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805243c (size 352 bytes)
 * Strings : SynchQ | APlmnQ | FPlmnQ | FLaiQ | FLaiQReg
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8200b160@0x8200b160, FUN_88051f2c@0x88051f2c
 * -------------------------------------------------------------------------- */
void FUN_8805243c(void)

{
  int iVar1;
  undefined1 uVar2;
  
  FUN_88051f2c();
  iVar1 = DAT_823920e0;
  uVar2 = FUN_8200b160("SynchQ",0);
  *(undefined1 *)(iVar1 + 0xfa1) = uVar2;
  iVar1 = DAT_823920e0;
  uVar2 = FUN_8200b160("APlmnQ",0);
  *(undefined1 *)(iVar1 + 0xb44) = uVar2;
  iVar1 = DAT_823920e0;
  uVar2 = FUN_8200b160("FPlmnQ",0);
  *(undefined1 *)(iVar1 + 0xb41) = uVar2;
  iVar1 = DAT_823920e0;
  uVar2 = FUN_8200b160("FLaiQ",0);
  *(undefined1 *)(iVar1 + 0xb42) = uVar2;
  iVar1 = DAT_823920e0;
  uVar2 = FUN_8200b160("FLaiQReg",0);
  *(undefined1 *)(iVar1 + 0xb43) = uVar2;
  *(undefined1 *)(DAT_823920e0 + 0xb1b) = 0;
  *(undefined1 *)(DAT_823920e0 + 4000) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb23) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb36) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb37) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb38) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb40) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb26) = 10;
  *(undefined2 *)(DAT_823920e0 + 0xb16) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb18) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb25) = 0;
  FUN_81e038f0(DAT_823920e0 + 0x1006,0,0x22);
  *(undefined2 *)(DAT_823920e0 + (*(byte *)(DAT_823920e0 + 0x1006) + 0x3fc) * 4 + 0x18) = 0x4c;
  *(undefined1 *)(DAT_823920e0 + (*(byte *)(DAT_823920e0 + 0x1006) + 0x3fc) * 4 + 0x1a) = 0x1f;
  *(undefined1 *)(DAT_823920e0 + (*(byte *)(DAT_823920e0 + 0x1006) + 0x3fc) * 4 + 0x1b) = 0x29;
  *(char *)(DAT_823920e0 + 0x1006) = *(char *)(DAT_823920e0 + 0x1006) + '\x01';
  iVar1 = DAT_823920e0;
  *(undefined2 *)(DAT_823920e0 + 0xb28) = 0xffff;
  *(undefined1 *)(iVar1 + 0xb2a) = 0xff;
  iVar1 = DAT_823920e0;
  *(undefined2 *)(DAT_823920e0 + 0xb2e) = 0xffff;
  *(undefined1 *)(iVar1 + 0xb30) = 0xff;
  iVar1 = DAT_823920e0;
  *(undefined1 *)(DAT_823920e0 + 0xb31) = 0xff;
  *(undefined1 *)(iVar1 + 0xb32) = 0xff;
  *(undefined1 *)(iVar1 + 0xb33) = 0xff;
  *(undefined1 *)(DAT_823920e0 + 0xff4) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xff3) = 0;
  *(undefined4 *)(DAT_823920e0 + 0xc0c) = 0;
  *(undefined4 *)(DAT_823920e0 + 0xb3c) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb37) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xb36) = 0;
  *(undefined1 *)(DAT_823920e0 + 0xff5) = 0;
  FUN_81e038f0(DAT_823920e0 + 0xff6,0,0xf);
  *(undefined1 *)(DAT_823920e0 + 0x1028) = 0;
  DAT_823920e8 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880525c0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880525c0(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880525c4 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_880525c4(void)

{
  FUN_880355b4(0x15,&DAT_8201b8d0,&DAT_823921a0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880525ec (size 180 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_880529d0@0x880529d0, FUN_88052e10@0x88052e10, FUN_88052e50@0x88052e50
 * -------------------------------------------------------------------------- */
void FUN_880525ec(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte local_20 [2];
  char local_1e [2];
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  uint local_14;
  
  if (((param_1 != 0) && (param_2 != 0)) && (DAT_823921a4 == -1)) {
    local_1a = 0;
    local_1c = 0;
    local_14 = param_3;
    FUN_822f3ff0(DAT_823921a8,0xffffffff);
    FUN_880529d0(local_14,&local_1c,&local_1a);
    local_14 = 0;
    uVar2 = (uint)local_1c;
    while (uVar2 < local_1a) {
      local_18 = uVar2;
      iVar1 = FUN_88052e50(uVar2,local_1e);
      if (((iVar1 == 0) && (local_1e[0] == -1)) &&
         ((iVar1 = FUN_88052e10(local_18,local_20), iVar1 == 0 && ((local_20[0] & param_2) != 0))))
      {
        *(short *)(param_1 + local_14 * 2) = (short)local_18;
        local_14 = local_14 + 1 & 0xffff;
      }
      uVar2 = local_18 + 1 & 0xffff;
    }
    FUN_822f3eb4(DAT_823921a8);
  }
                    /* WARNING: Could not recover jumptable at 0x8805269c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880526ac (size 130 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88052b38@0x88052b38, FUN_88052b98@0x88052b98, FUN_88052e50@0x88052e50, FUN_88052e8c@0x88052e8c
 * -------------------------------------------------------------------------- */
void FUN_880526ac(ushort param_1)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  char local_18 [12];
  
  if ((in_v0 == 0xffff) && (param_1 < 400)) {
    FUN_822f3ff0(DAT_823921a8,0xffffffff);
    iVar1 = FUN_88052e50(param_1,local_18);
    if (((iVar1 == 0) &&
        (((local_18[0] != '\0' && (local_18[0] == -1)) &&
         (iVar1 = FUN_88052b98(param_1,0,0), iVar1 == 0)))) &&
       (iVar1 = FUN_88052e8c(param_1,0), iVar1 == 0)) {
      FUN_88052b38();
    }
    FUN_822f3eb4(DAT_823921a8);
  }
                    /* WARNING: Could not recover jumptable at 0x8805272a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052748 (size 168 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88052a60@0x88052a60, FUN_88052b38@0x88052b38, FUN_88052b98@0x88052b98, FUN_88052e50@0x88052e50
 * -------------------------------------------------------------------------- */
void FUN_88052748(ushort param_1,int param_2,uint param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_28 [4];
  uint local_20;
  uint local_1c;
  int local_18;
  
  if (((DAT_823921a4 == -1) && (param_1 < 400)) && (param_2 != 0)) {
    local_20 = 0xffff;
    local_1c = param_3 & 0xff;
    local_18 = param_2;
    FUN_822f3ff0(DAT_823921a8,0xffffffff);
    iVar1 = FUN_88052e50(param_1,local_28);
    if (iVar1 == 0) {
      if ((local_28[0] & 0xff) == 0) {
        iVar1 = 0x3300006;
      }
      else if ((local_28[0] & 0xff) == 0xff) {
        iVar1 = FUN_88052b98(param_1,(local_1c << 8 | 0xff) & local_20,local_18);
        if ((iVar1 == 0) && (iVar1 = FUN_88052a60(param_1,local_18), iVar1 == 0)) {
          iVar1 = FUN_88052b38();
        }
      }
      else {
        iVar1 = 0x33000010;
      }
    }
    local_20 = iVar1;
    FUN_822f3eb4(DAT_823921a8);
  }
                    /* WARNING: Could not recover jumptable at 0x880527ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052808 (size 130 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88052dcc@0x88052dcc, FUN_88052e50@0x88052e50
 * -------------------------------------------------------------------------- */
void FUN_88052808(ushort param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  undefined1 *local_18;
  
  if (((DAT_823921a4 == -1) && (param_1 < 400)) && (param_2 != 0)) {
    local_18 = param_3;
    FUN_822f3ff0(DAT_823921a8,0xffffffff);
    iVar1 = FUN_88052e50(param_1,local_20);
    if (iVar1 == 0) {
      *local_18 = (char)(local_20[0] >> 8);
      if ((local_20[0] & 0xff) == 0) {
        iVar1 = 0x3300006;
      }
      else if ((local_20[0] & 0xff) == 0xff) {
        iVar1 = FUN_88052dcc(param_1,param_2);
      }
      else {
        iVar1 = 0x33000010;
      }
    }
    local_18 = (undefined1 *)iVar1;
    FUN_822f3eb4(DAT_823921a8);
  }
                    /* WARNING: Could not recover jumptable at 0x88052886. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880528a4 (size 164 bytes)
 * Callees : FUN_822f3eb4@0x822f3eb4, FUN_822f3ff0@0x822f3ff0, FUN_88052a60@0x88052a60, FUN_88052b38@0x88052b38, FUN_88052b98@0x88052b98, FUN_88052c9c@0x88052c9c, FUN_88052e8c@0x88052e8c
 * -------------------------------------------------------------------------- */
void FUN_880528a4(undefined2 *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_20 [4];
  int local_18;
  
  if ((((DAT_823921a4 == -1) && (param_1 != (undefined2 *)0x0)) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    FUN_822f3ff0(DAT_823921a8,0xffffffff);
    local_18 = FUN_88052c9c(local_20,param_3);
    if (local_18 == 0) {
      uVar1 = (param_3 & 0xff) << 8 | 0xff;
      local_18 = FUN_88052b98(local_20[0],uVar1,param_2);
      if (((local_18 == 0) && (local_18 = FUN_88052a60(local_20[0],param_2), local_18 == 0)) &&
         ((local_18 = FUN_88052e8c(local_20[0],uVar1), local_18 == 0 &&
          (local_18 = FUN_88052b38(), local_18 == 0)))) {
        *param_1 = local_20[0];
      }
    }
    FUN_822f3eb4(DAT_823921a8);
  }
                    /* WARNING: Could not recover jumptable at 0x88052944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052958 (size 104 bytes)
 * Callees : FUN_822f4014@0x822f4014, FUN_88052ae8@0x88052ae8, FUN_88052d6c@0x88052d6c, FUN_88052d90@0x88052d90, FUN_88052f30@0x88052f30, FUN_88052ff8@0x88052ff8
 * -------------------------------------------------------------------------- */
void FUN_88052958(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  char local_10;
  char local_f [7];
  
  iVar1 = FUN_88052d6c();
  local_10 = (char)iVar1;
  if (iVar1 == 0) {
LAB_8805297a:
    iVar1 = FUN_88052f30();
LAB_88052998:
    if (iVar1 != 0) goto LAB_880529b8;
  }
  else {
    iVar1 = FUN_88052d90(local_f);
    if (iVar1 != 0) goto LAB_880529b8;
    if (local_f[0] != '\0') goto LAB_8805297a;
    iVar1 = FUN_88052ae8(&local_10);
    if (iVar1 != 0) goto LAB_880529b8;
    if (local_10 == '\x01') {
      iVar1 = FUN_88052ff8();
      goto LAB_88052998;
    }
  }
  if (DAT_823921a8 == 0) {
    DAT_823921a8 = FUN_822f4014(1);
  }
  DAT_823921a0 = 0x12370;
  DAT_823921a4 = 0xffff;
LAB_880529b8:
                    /* WARNING: Could not recover jumptable at 0x880529bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880529d0 (size 14 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880529d0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_2 = 0;
  *param_3 = 400;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880529e0 (size 76 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_880410d0@0x880410d0, FUN_88050984@0x88050984
 * -------------------------------------------------------------------------- */
int FUN_880529e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_88050984();
  iVar2 = FUN_88040fd8(2);
  iVar4 = 0;
  if (iVar2 == 0) {
    iVar3 = 0x3300003;
  }
  else {
    do {
      iVar3 = FUN_880410d0(iVar2,iVar1 + param_1,param_2,param_3,param_4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 3);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052a30 (size 40 bytes)
 * Callees : FUN_880529e0@0x880529e0
 * -------------------------------------------------------------------------- */
void FUN_88052a30(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_10 [3];
  
  if (param_1 != 0) {
    FUN_880529e0(0,param_1,0x10,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052a60 (size 60 bytes)
 * Callees : FUN_880529e0@0x880529e0
 * -------------------------------------------------------------------------- */
void FUN_88052a60(uint param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_10 [3];
  
  if (((param_1 & 0xffff) < 400) && (param_2 != 0)) {
    FUN_880529e0((param_1 & 0xffff) * 0xb8 + 0x330,param_2,0xb8,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052aa4 (size 64 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_8804129c@0x8804129c, FUN_88050984@0x88050984
 * -------------------------------------------------------------------------- */
undefined4 FUN_88052aa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_88050984();
  iVar2 = FUN_88040fd8(2);
  if (iVar2 == 0) {
    uVar3 = 0x3300003;
  }
  else {
    uVar3 = FUN_8804129c(iVar2,iVar1 + param_1,param_2,param_3,param_4);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052ae8 (size 70 bytes)
 * Callees : FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
undefined4 FUN_88052ae8(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_18 [2];
  int local_14 [2];
  
  local_18[0] = 0;
  iVar1 = FUN_88052aa4(0x122b0,local_18,2,local_14);
  if ((iVar1 == 0) && (local_14[0] == 2)) {
    if (local_18[0] == -1) {
      *param_1 = 1;
    }
    else {
      *param_1 = 0;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3300003;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052b38 (size 82 bytes)
 * Callees : FUN_880529e0@0x880529e0, FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
void FUN_88052b38(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  short local_20 [2];
  int local_1c;
  int local_18 [3];
  
  local_20[0] = 0;
  iVar1 = FUN_880529e0(0x122b0,local_20,2,&local_1c);
  if ((iVar1 == 0) && (local_1c == 2)) {
    FUN_88052aa4(0x122b0,local_20,2,local_18);
  }
                    /* WARNING: Could not recover jumptable at 0x88052b86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052b98 (size 238 bytes)
 * Callees : FUN_880529e0@0x880529e0, FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
void FUN_88052b98(ushort param_1,ushort param_2,int param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_28;
  int local_24;
  short local_20;
  ushort local_1e;
  ushort local_1c;
  short local_18;
  ushort local_16;
  ushort local_14;
  
  if ((param_1 < 400) && (((param_2 & 0xff) == 0 || ((param_2 & 0xff) == 0xff)))) {
    local_20 = 0;
    local_1e = param_1;
    local_1c = param_2;
    iVar1 = FUN_880529e0(0x122b0,&local_20,8,&local_28);
    if ((iVar1 == 0) &&
       ((((((local_28 == 8 && (iVar1 = FUN_88052aa4(0x122b0,&local_18,8,&local_24), iVar1 == 0)) &&
           (local_24 == 8)) && ((local_20 == local_18 && (local_1e == local_16)))) &&
         (local_1c == local_14)) &&
        ((param_3 == 0 ||
         ((iVar1 = FUN_880529e0(0x122b8,param_3,0xb8,&local_28), iVar1 == 0 && (local_28 == 0xb8))))
        )))) {
      local_20 = -1;
      iVar1 = FUN_880529e0(0x122b0,&local_20,2,&local_28);
      if ((iVar1 == 0) && (local_28 == 2)) {
        FUN_88052aa4(0x122b0,&local_18,8,&local_24);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88052c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052c9c (size 148 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_880529d0@0x880529d0, FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88052d06) */

void FUN_88052c9c(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_80;
  ushort local_7e;
  int local_7c;
  short local_78 [54];
  
  if (param_1 != (undefined2 *)0x0) {
    local_7e = 0;
    local_80 = 0;
    FUN_81e038f0(local_78,0,100);
    iVar1 = FUN_880529d0(param_2,&local_80,&local_7e);
    if (iVar1 == 0) {
      uVar2 = (uint)local_80;
      uVar3 = 0;
      while( true ) {
        if ((local_7e <= uVar2) ||
           ((uVar3 == 0 &&
            ((iVar1 = FUN_88052aa4((uVar2 + 8) * 2,local_78,100,&local_7c), iVar1 != 0 ||
             (local_7c != 100)))))) goto LAB_88052d26;
        if (local_78[uVar3] == 0) break;
        uVar3 = (uVar3 + 1) % 0x32;
        uVar2 = uVar2 + 1 & 0xffff;
      }
      *param_1 = (short)uVar2;
    }
  }
LAB_88052d26:
                    /* WARNING: Could not recover jumptable at 0x88052d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052d3c (size 40 bytes)
 * Callees : FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
void FUN_88052d3c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_10 [3];
  
  if (param_1 != 0) {
    FUN_88052aa4(0,param_1,0x10,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052d6c (size 32 bytes)
 * Callees : FUN_88052d3c@0x88052d3c
 * -------------------------------------------------------------------------- */
bool FUN_88052d6c(void)

{
  int iVar1;
  undefined1 auStack_18 [8];
  int local_10;
  
  iVar1 = FUN_88052d3c(auStack_18);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0 && local_10 == 0x20070125;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052d90 (size 50 bytes)
 * Callees : FUN_88052d3c@0x88052d3c
 * -------------------------------------------------------------------------- */
void FUN_88052d90(undefined1 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 auStack_18 [4];
  uint local_14;
  
  iVar1 = FUN_88052d3c(auStack_18);
  if (iVar1 == 0) {
    if (local_14 == 0x90220) {
      *param_1 = 0;
    }
    else {
      uVar2 = 1;
      if (0x9021f < local_14) {
        uVar2 = 0xff;
      }
      *param_1 = uVar2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052dcc (size 60 bytes)
 * Callees : FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
void FUN_88052dcc(uint param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_10 [3];
  
  if (((param_1 & 0xffff) < 400) && (param_2 != 0)) {
    FUN_88052aa4((param_1 & 0xffff) * 0xb8 + 0x330,param_2,0xb8,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052e10 (size 56 bytes)
 * Callees : FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
void FUN_88052e10(uint param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_10 [3];
  
  if ((param_1 & 0xffff) < 400) {
    FUN_88052aa4((param_1 & 0xffff) * 0xb8 + 0x330,param_2,1,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052e50 (size 52 bytes)
 * Callees : FUN_88052aa4@0x88052aa4
 * -------------------------------------------------------------------------- */
void FUN_88052e50(uint param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_10 [3];
  
  if ((param_1 & 0xffff) < 400) {
    FUN_88052aa4((param_1 & 0xffff) * 2 + 0x10,param_2,2,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052e8c (size 78 bytes)
 * Callees : FUN_880529e0@0x880529e0, FUN_88052e50@0x88052e50
 * -------------------------------------------------------------------------- */
void FUN_88052e8c(uint param_1,short param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  short local_res4 [6];
  short local_10 [2];
  int local_c;
  
  param_1 = param_1 & 0xffff;
  local_res4[0] = param_2;
  if (((param_1 < 400) &&
      (iVar1 = FUN_880529e0(param_1 * 2 + 0x10,local_res4,2,&local_c), iVar1 == 0)) &&
     (local_c == 2)) {
    FUN_88052e50(param_1,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88052ed6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052ee4 (size 72 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_880529e0@0x880529e0, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
undefined4 FUN_88052ee4(void)

{
  int iVar1;
  int iVar2;
  int local_70;
  undefined1 auStack_6c [100];
  
  FUN_81e038f0(auStack_6c,0,100);
  FUN_88053698(auStack_6c,0,100);
  iVar2 = 0x10;
  while ((iVar1 = FUN_880529e0(iVar2,auStack_6c,100,&local_70), iVar1 == 0 && (local_70 == 100))) {
    iVar2 = iVar2 + 100;
    if (iVar2 == 0x330) {
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
  }
  return 0x3300004;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052f30 (size 168 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_88050984@0x88050984, FUN_88052a30@0x88052a30, FUN_88052b38@0x88052b38, FUN_88052d3c@0x88052d3c, FUN_88052ee4@0x88052ee4, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88052f30(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_38;
  int local_34 [5];
  int local_20;
  int local_1c;
  
  local_38 = 0;
  local_34[0] = 0;
  iVar1 = FUN_88050984();
  iVar2 = FUN_88040fd8(2);
  if (((iVar2 != 0) &&
      (iVar2 = DAT_8238dcc0 + iVar2 * 0x54,
      iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(iVar2 + 0x14),&local_38,local_34),
      iVar2 == 0)) && (0x1236f < (uint)(local_34[0] * local_38 - iVar1))) {
    FUN_88053698(local_34 + 1,0,0x10);
    local_34[1] = 0x10;
    local_34[2] = 0x90220;
    local_34[3] = 0x20070125;
    iVar1 = FUN_88052a30(local_34 + 1);
    if ((((iVar1 == 0) && (iVar1 = FUN_88052d3c(&local_20), iVar1 == 0)) &&
        ((local_20 == 0x10 && ((local_1c == 0x90220 && (local_34[3] == 0x20070125)))))) &&
       (iVar1 = FUN_88052ee4(), iVar1 == 0)) {
      FUN_88052b38();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88052fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88052ff8 (size 194 bytes)
 * Strings : SMS_DM_LogRecove: 1.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88052a60@0x88052a60, FUN_88052aa4@0x88052aa4, FUN_88052b38@0x88052b38, FUN_88052e8c@0x88052e8c, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88052ff8(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_28;
  short local_24;
  ushort local_22;
  ushort local_20;
  int local_18;
  
  iVar1 = FUN_88052aa4(0x122b0,&local_24,8,&local_28);
  if ((((iVar1 != 0) || (local_28 != 8)) || (local_24 != -1)) || (399 < local_22))
  goto LAB_880530ae;
  if (local_20 == 0) {
    iVar2 = FUN_88052e8c(local_22,0);
    iVar1 = 0;
    if (iVar2 != 0) goto LAB_880530ae;
LAB_88053090:
    local_18 = FUN_88052b38();
  }
  else {
    if (((local_20 & 0xff) != 0xff) || (iVar1 = FUN_88052e8c(local_22,local_20 | 0xff), iVar1 != 0))
    goto LAB_880530ae;
    iVar1 = FUN_88040234(0xb8);
    if (iVar1 == 0) {
      FUN_82006e60("SMS_DM_LogRecove: 1.malloc(0x%x) failed.",0xb8);
      goto LAB_880530ae;
    }
    FUN_88053698(iVar1,0,0xb8);
    iVar2 = FUN_88052aa4(0x122b8,iVar1,0xb8,&local_28);
    if ((iVar2 == 0) && (local_28 == 0xb8)) {
      local_18 = FUN_88052a60(local_22,iVar1);
      if (local_18 == 0) goto LAB_88053090;
    }
    else {
      local_18 = 0x3300003;
    }
  }
  FUN_88040118(iVar1);
LAB_880530ae:
                    /* WARNING: Could not recover jumptable at 0x880530b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880530d4 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_880530d4(void)

{
  FUN_880355b4(0xd,&DAT_8201b980,&DAT_823921ac);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880530f0 (size 26 bytes)
 * -------------------------------------------------------------------------- */
char * FUN_880530f0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  for (pcVar2 = param_1; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
  }
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805310c (size 32 bytes)
 * -------------------------------------------------------------------------- */
char * FUN_8805310c(char *param_1,char param_2)

{
  while( true ) {
    if (*param_1 == '\0') {
      return (char *)((uint)param_1 & -(uint)(param_2 == '\0'));
    }
    if (*param_1 == param_2) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805312c (size 28 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805312c(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  while( true ) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    if (((int)(((uint)*param_1 - (uint)bVar1) * 0x1000000) >> 0x18 != 0) || (*param_1 == 0)) break;
    param_1 = param_1 + 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053148 (size 46 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88053148(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  while( true ) {
    bVar1 = *param_1;
    bVar2 = *param_2;
    iVar3 = (uint)bVar1 - (uint)bVar2;
    if (((iVar3 != 0x20) && (iVar3 != -0x20)) && (bVar1 != bVar2)) break;
    if ((bVar1 == 0) || (bVar2 == 0)) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return iVar3 * 0x1000000 >> 0x18;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053178 (size 18 bytes)
 * -------------------------------------------------------------------------- */
char * FUN_88053178(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805318c (size 24 bytes)
 * -------------------------------------------------------------------------- */
char * FUN_8805318c(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  while( true ) {
    if (param_3 == 0) {
      return param_1;
    }
    cVar1 = *param_2;
    param_3 = param_3 + -1;
    *pcVar2 = cVar1;
    if (cVar1 == '\0') break;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + 1;
  }
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880531a4 (size 14 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880531a4(char *param_1)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
  }
  return (int)pcVar1 - (int)param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880531b4 (size 66 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880531b4(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 != (byte *)0x0) {
      return -1;
    }
  }
  else {
    if (param_2 == (byte *)0x0) {
      return 1;
    }
    if (param_3 != 0) {
      while( true ) {
        uVar1 = (uint)*param_1;
        param_1 = param_1 + 1;
        if ((0x40 < uVar1) && (uVar1 < 0x5b)) {
          uVar1 = uVar1 + 0x20;
        }
        uVar2 = (uint)*param_2;
        if ((0x40 < uVar2) && (uVar2 < 0x5b)) {
          uVar2 = uVar2 + 0x20;
        }
        param_3 = param_3 + -1;
        if (((param_3 == 0) || (uVar1 == 0)) || (uVar1 != uVar2)) break;
        param_2 = param_2 + 1;
      }
      return uVar1 - uVar2;
    }
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880531f8 (size 30 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880531f8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  while (bVar1 = *param_1, (bVar1 - 0x30 & 0xff) < 10) {
    param_1 = param_1 + 1;
    iVar2 = (bVar1 - 0x30) + iVar2 * 10;
  }
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053218 (size 26 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88053218(undefined1 param_1,undefined4 *param_2,undefined1 *param_3,int *param_4)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_2;
  if (puVar1 < param_3) {
    *puVar1 = param_1;
    *param_2 = puVar1 + 1;
    *param_4 = *param_4 + 1;
    return;
  }
  *puVar1 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053234 (size 322 bytes)
 * Strings : 0123456789abcdef
 * Callees : FUN_88053218@0x88053218
 * -------------------------------------------------------------------------- */
void FUN_88053234(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;
  undefined4 local_resc;
  undefined4 local_30;
  char local_2c [12];
  uint local_20;
  uint local_1c;
  char *local_18;
  int local_14;
  
  local_30 = 0;
  uVar1 = param_3 & 0x1a;
  pcVar5 = "0123456789ABCDEF";
  if (param_6 == 0) {
    pcVar5 = "0123456789abcdef";
  }
  if ((param_3 & 0x400) == 0) {
    if ((param_3 & 1) != 0) {
      param_1 = param_1 & 0xffff;
    }
  }
  else {
    if ((((param_3 & 1) != 0) && (uVar2 = (uint)(short)param_1, (int)uVar2 < 0)) ||
       (uVar2 = param_1, (int)param_1 < 0)) {
      param_1 = -uVar2;
      iVar6 = 0x2d;
      goto LAB_8805329e;
    }
    iVar6 = 0x2b;
    if (((param_3 & 0x200) != 0) || (iVar6 = 0x20, (param_3 & 0x100) != 0)) goto LAB_8805329e;
  }
  iVar6 = 0;
LAB_8805329e:
  pcVar3 = local_2c;
  do {
    if (uVar1 == 0) {
      trap(7);
      param_1 = in_lo;
    }
    else {
      in_hi = param_1 % uVar1;
      param_1 = param_1 / uVar1;
    }
    *pcVar3 = pcVar5[in_hi];
    local_18 = pcVar3 + 1;
    pcVar3 = local_18;
    in_lo = param_1;
  } while (param_1 != 0);
  local_1c = (int)local_18 - (int)local_2c;
  local_14 = param_2 - ((int)local_18 - (int)local_2c);
  local_resc = param_4;
  if (iVar6 != 0) {
    if ((param_3 & 0x20) != 0) {
      FUN_88053218(iVar6,&local_resc,param_5,&local_30);
    }
    local_14 = local_14 + -1;
  }
  local_20 = param_3 & 0x40;
  if (((param_3 & 0x40) == 0) && (local_1c < param_2)) {
    for (; local_14 != 0; local_14 = local_14 + -1) {
      uVar4 = 0x30;
      if ((param_3 & 0x20) == 0) {
        uVar4 = 0x20;
      }
      FUN_88053218(uVar4,&local_resc,param_5,&local_30);
    }
    local_14 = -1;
  }
  if ((iVar6 != 0) && ((param_3 & 0x20) == 0)) {
    FUN_88053218(iVar6,&local_resc,param_5,&local_30);
  }
  do {
    local_18 = local_18 + -1;
    FUN_88053218((int)*local_18,&local_resc,param_5,&local_30);
  } while (local_2c < local_18);
  if ((local_20 != 0) && (iVar6 = local_14, local_1c < param_2)) {
    while (iVar6 != 0) {
      local_14 = iVar6;
      FUN_88053218(0x20,&local_resc,param_5,&local_30);
      iVar6 = local_14 + -1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88053372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053380 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88053380(uint param_1,uint *param_2,byte *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint *puStack_24;
  byte *pbStack_20;
  uint *puStack_1c;
  byte *pbStack_18;
  
  iStack_28 = param_1 + ~param_1;
  if (param_2 != (uint *)0x0) {
    iStack_2c = 0;
    uStack_30 = param_1;
LAB_880533b8:
    iVar3 = (int)(char)*param_2;
    if (iVar3 == 0x25) {
      puVar7 = (uint *)0x0;
      puVar6 = (uint *)0x0;
      uVar10 = 0;
      puStack_24 = (uint *)((int)param_2 + 1);
      while( true ) {
        iVar3 = (int)(char)*puStack_24;
        puStack_24 = (uint *)((int)puStack_24 + 1);
        if (iVar3 == 100) break;
        if (100 < iVar3) {
          if (iVar3 == 0x6f) {
            uVar5 = *(undefined4 *)param_3;
            pbVar8 = param_3 + 4;
            uVar4 = 8;
            uVar2 = 0;
            goto LAB_88053564;
          }
          if (0x6f < iVar3) {
            if (iVar3 == 0x73) {
              pbStack_20 = param_3 + 4;
              pcVar9 = *(char **)param_3;
              if (pcVar9 == (char *)0x0) goto LAB_880533b4;
              if (((uVar10 & 0x80) == 0) || (puVar7 == (uint *)0x0)) goto LAB_880534e4;
              goto LAB_880534c8;
            }
            if (iVar3 < 0x74) {
              if (iVar3 == 0x70) {
                puStack_1c = puVar6;
                pbStack_18 = param_3;
                FUN_88053218(0x30,&uStack_30,iStack_28,&iStack_2c);
                FUN_88053218(0x78,&uStack_30,iStack_28,&iStack_2c);
                param_3 = pbStack_18;
                puVar6 = puStack_1c;
LAB_88053548:
                uVar5 = *(undefined4 *)param_3;
                uVar2 = 0;
                goto LAB_8805355e;
              }
            }
            else {
              if (iVar3 == 0x75) {
                uVar5 = *(undefined4 *)param_3;
                pbVar8 = param_3 + 4;
                uVar4 = 10;
                uVar2 = 0;
                goto LAB_88053564;
              }
              if (iVar3 == 0x78) goto LAB_88053548;
            }
LAB_88053586:
            puStack_1c = &uStack_30;
            pbStack_18 = param_3;
            FUN_88053218(0x25,puStack_1c,iStack_28,&iStack_2c);
            if ((uVar10 & 1) != 0) {
              FUN_88053218(0x68,puStack_1c,iStack_28,&iStack_2c);
            }
            if ((uVar10 & 4) != 0) {
              FUN_88053218(0x6c,&uStack_30,iStack_28,&iStack_2c);
            }
            param_3 = pbStack_18;
            if (iVar3 == 0) goto LAB_880535ce;
LAB_880535de:
            pbStack_18 = param_3;
            FUN_88053218(iVar3,&uStack_30,iStack_28,&iStack_2c);
            param_2 = puStack_24;
            goto LAB_880535e6;
          }
          if (iVar3 != 0x69) {
            uVar4 = 4;
            if (iVar3 != 0x6c) {
              if (iVar3 != 0x68) goto LAB_88053586;
              uVar4 = 1;
            }
            goto LAB_88053488;
          }
          break;
        }
        if (0x39 < iVar3) {
          if (iVar3 != 0x58) {
            if (iVar3 != 99) goto LAB_88053586;
            pbVar8 = param_3 + 4;
            FUN_88053218(*param_3 & 0x7f,&uStack_30,iStack_28,&iStack_2c);
            goto LAB_88053578;
          }
          uVar5 = *(undefined4 *)param_3;
          uVar2 = 1;
LAB_8805355e:
          pbVar8 = param_3 + 4;
          uVar4 = 0x10;
          goto LAB_88053564;
        }
        if (iVar3 < 0x31) {
          uVar4 = 0x40;
          if (iVar3 != 0x2d) {
            if (iVar3 < 0x2e) {
              if (iVar3 == 0x25) goto LAB_880535de;
              if (iVar3 == 0x2b) {
                uVar4 = 0x200;
              }
              else {
                if (iVar3 != 0x20) goto LAB_88053586;
                uVar4 = 0x100;
              }
            }
            else {
              uVar4 = 0x80;
              if (iVar3 != 0x2e) {
                if (iVar3 != 0x30) goto LAB_88053586;
                if ((uint *)((int)param_2 + 2) != puStack_24) goto LAB_88053456;
                uVar4 = 0x20;
              }
            }
          }
LAB_88053488:
          uVar10 = uVar10 | uVar4;
        }
        else {
LAB_88053456:
          if ((uVar10 & 0x80) == 0) {
            puVar6 = (uint *)(iVar3 + -0x30 + (int)puVar6 * 10);
          }
          else {
            puVar7 = (uint *)(iVar3 + -0x30 + (int)puVar7 * 10);
          }
        }
      }
      uVar5 = *(undefined4 *)param_3;
      pbVar8 = param_3 + 4;
      uVar2 = 0;
      uVar4 = 0x40a;
LAB_88053564:
      iVar3 = FUN_88053234(uVar5,puVar6,uVar4 | uVar10,uStack_30,iStack_28,uVar2);
      uStack_30 = uStack_30 + iVar3;
      iStack_2c = iStack_2c + iVar3;
LAB_88053578:
      param_3 = pbVar8;
      goto LAB_880533b6;
    }
    if (iVar3 != 0) {
      puStack_1c = (uint *)((int)param_2 + 1);
      pbStack_18 = param_3;
      FUN_88053218(iVar3,&uStack_30,iStack_28,&iStack_2c);
      param_2 = puStack_1c;
LAB_880535e6:
      param_3 = pbStack_18;
      goto LAB_880533b8;
    }
LAB_880535ce:
    FUN_88053218(0,&uStack_30,iStack_28,&iStack_2c);
  }
                    /* WARNING: Could not recover jumptable at 0x880535f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
LAB_880534c8:
  if (puVar7 == (uint *)0x0) goto LAB_880533b4;
  if (*pcVar9 == 0) goto LAB_880533b4;
  puStack_1c = (uint *)((int)puVar7 + -1);
  FUN_88053218((int)*pcVar9,&uStack_30,iStack_28,&iStack_2c);
  pcVar9 = pcVar9 + 1;
  puVar7 = puStack_1c;
  goto LAB_880534c8;
LAB_880534e4:
  while( true ) {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == 0) break;
    FUN_88053218((int)cVar1,&uStack_30,iStack_28,&iStack_2c);
  }
LAB_880533b4:
  param_3 = pbStack_20;
LAB_880533b6:
  param_2 = puStack_24;
  goto LAB_880533b8;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053384 (size 626 bytes)
 * Callees : FUN_88053218@0x88053218, FUN_88053234@0x88053234
 * -------------------------------------------------------------------------- */
void FUN_88053384(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  byte *in_v1;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  byte *local_20;
  int *local_1c;
  byte *local_18;
  
  local_28 = param_1 + param_3;
  if (param_2 != (int *)0x0) {
    local_2c = 0;
    local_30 = param_1;
LAB_880533b8:
    iVar3 = (int)(char)*param_2;
    if (iVar3 == 0x25) {
      piVar7 = (int *)0x0;
      piVar6 = (int *)0x0;
      uVar10 = 0;
      local_24 = (int *)((int)param_2 + 1);
      while( true ) {
        iVar3 = (int)(char)*local_24;
        local_24 = (int *)((int)local_24 + 1);
        if (iVar3 == 100) break;
        if (100 < iVar3) {
          if (iVar3 == 0x6f) {
            uVar5 = *(undefined4 *)in_v1;
            pbVar8 = in_v1 + 4;
            uVar4 = 8;
            uVar2 = 0;
            goto LAB_88053564;
          }
          if (0x6f < iVar3) {
            if (iVar3 == 0x73) {
              local_20 = in_v1 + 4;
              pcVar9 = *(char **)in_v1;
              if (pcVar9 == (char *)0x0) goto LAB_880533b4;
              if (((uVar10 & 0x80) == 0) || (piVar7 == (int *)0x0)) goto LAB_880534e4;
              goto LAB_880534c8;
            }
            if (iVar3 < 0x74) {
              if (iVar3 == 0x70) {
                local_1c = piVar6;
                local_18 = in_v1;
                FUN_88053218(0x30,&local_30,local_28,&local_2c);
                FUN_88053218(0x78,&local_30,local_28,&local_2c);
                in_v1 = local_18;
                piVar6 = local_1c;
LAB_88053548:
                uVar5 = *(undefined4 *)in_v1;
                uVar2 = 0;
                goto LAB_8805355e;
              }
            }
            else {
              if (iVar3 == 0x75) {
                uVar5 = *(undefined4 *)in_v1;
                pbVar8 = in_v1 + 4;
                uVar4 = 10;
                uVar2 = 0;
                goto LAB_88053564;
              }
              if (iVar3 == 0x78) goto LAB_88053548;
            }
LAB_88053586:
            local_1c = &local_30;
            local_18 = in_v1;
            FUN_88053218(0x25,local_1c,local_28,&local_2c);
            if ((uVar10 & 1) != 0) {
              FUN_88053218(0x68,local_1c,local_28,&local_2c);
            }
            if ((uVar10 & 4) != 0) {
              FUN_88053218(0x6c,&local_30,local_28,&local_2c);
            }
            in_v1 = local_18;
            if (iVar3 == 0) goto LAB_880535ce;
LAB_880535de:
            local_18 = in_v1;
            FUN_88053218(iVar3,&local_30,local_28,&local_2c);
            param_2 = local_24;
            goto LAB_880535e6;
          }
          if (iVar3 != 0x69) {
            uVar4 = 4;
            if (iVar3 != 0x6c) {
              if (iVar3 != 0x68) goto LAB_88053586;
              uVar4 = 1;
            }
            goto LAB_88053488;
          }
          break;
        }
        if (0x39 < iVar3) {
          if (iVar3 != 0x58) {
            if (iVar3 != 99) goto LAB_88053586;
            pbVar8 = in_v1 + 4;
            FUN_88053218(*in_v1 & 0x7f,&local_30,local_28,&local_2c);
            goto LAB_88053578;
          }
          uVar5 = *(undefined4 *)in_v1;
          uVar2 = 1;
LAB_8805355e:
          pbVar8 = in_v1 + 4;
          uVar4 = 0x10;
          goto LAB_88053564;
        }
        if (iVar3 < 0x31) {
          uVar4 = 0x40;
          if (iVar3 != 0x2d) {
            if (iVar3 < 0x2e) {
              if (iVar3 == 0x25) goto LAB_880535de;
              if (iVar3 == 0x2b) {
                uVar4 = 0x200;
              }
              else {
                if (iVar3 != 0x20) goto LAB_88053586;
                uVar4 = 0x100;
              }
            }
            else {
              uVar4 = 0x80;
              if (iVar3 != 0x2e) {
                if (iVar3 != 0x30) goto LAB_88053586;
                if ((int *)((int)param_2 + 2) != local_24) goto LAB_88053456;
                uVar4 = 0x20;
              }
            }
          }
LAB_88053488:
          uVar10 = uVar10 | uVar4;
        }
        else {
LAB_88053456:
          if ((uVar10 & 0x80) == 0) {
            piVar6 = (int *)(iVar3 + -0x30 + (int)piVar6 * 10);
          }
          else {
            piVar7 = (int *)(iVar3 + -0x30 + (int)piVar7 * 10);
          }
        }
      }
      uVar5 = *(undefined4 *)in_v1;
      pbVar8 = in_v1 + 4;
      uVar2 = 0;
      uVar4 = 0x40a;
LAB_88053564:
      iVar3 = FUN_88053234(uVar5,piVar6,uVar4 | uVar10,local_30,local_28,uVar2);
      local_30 = local_30 + iVar3;
      local_2c = local_2c + iVar3;
LAB_88053578:
      in_v1 = pbVar8;
      goto LAB_880533b6;
    }
    if (iVar3 != 0) {
      local_1c = (int *)((int)param_2 + 1);
      local_18 = in_v1;
      FUN_88053218(iVar3,&local_30,local_28,&local_2c);
      param_2 = local_1c;
LAB_880535e6:
      in_v1 = local_18;
      goto LAB_880533b8;
    }
LAB_880535ce:
    FUN_88053218(0,&local_30,local_28,&local_2c);
  }
                    /* WARNING: Could not recover jumptable at 0x880535f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
LAB_880534c8:
  if (piVar7 == (int *)0x0) goto LAB_880533b4;
  if (*pcVar9 == 0) goto LAB_880533b4;
  local_1c = (int *)((int)piVar7 + -1);
  FUN_88053218((int)*pcVar9,&local_30,local_28,&local_2c);
  pcVar9 = pcVar9 + 1;
  piVar7 = local_1c;
  goto LAB_880534c8;
LAB_880534e4:
  while( true ) {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == 0) break;
    FUN_88053218((int)cVar1,&local_30,local_28,&local_2c);
  }
LAB_880533b4:
  in_v1 = local_20;
LAB_880533b6:
  param_2 = local_24;
  goto LAB_880533b8;
}

/* --------------------------------------------------------------------------
 * Address : 0x880535f8 (size 16 bytes)
 * Callees : FUN_88053380@0x88053380
 * -------------------------------------------------------------------------- */
void FUN_880535f8(void)

{
  FUN_88053380();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053664 (size 24 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88053664(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_2 + iVar1);
    iVar1 = iVar1 + 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053698 (size 26 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88053698(undefined1 *param_1,undefined1 param_2,short param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880536b4 (size 18 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880536b4(undefined4 *param_1,uint param_2)

{
  for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880536c8 (size 2 bytes)
 * -------------------------------------------------------------------------- */
undefined4 thunk_FUN_880536d2(undefined1 *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880536d2 (size 14 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880536d2(undefined1 *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880536d8 (size 46 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880536d8(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (*param_1 == '\0') {
    return;
  }
  while( true ) {
    pcVar2 = param_1;
    param_1 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') break;
    if ((-1 < cVar1) && ((byte)(cVar1 + 0x9fU) < 0x1a)) {
      *pcVar2 = cVar1 + -0x20;
    }
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053708 (size 132 bytes)
 * Callees : FUN_88040234@0x88040234
 * -------------------------------------------------------------------------- */
char * FUN_88053708(uint param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint in_lo;
  uint in_hi;
  char local_38 [44];
  
  if (param_3 - 2 < 0x23) {
    if ((param_3 == 10) && ((int)param_1 < 0)) {
      param_1 = -param_1;
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    for (pcVar3 = local_38; (param_1 != 0 || (local_38 == pcVar3)); pcVar3 = pcVar3 + 1) {
      if (param_3 == 0) {
        trap(7);
      }
      else {
        in_lo = param_1 / param_3;
        in_hi = param_1 % param_3;
      }
      if ((int)in_hi < 10) {
        cVar2 = (char)in_hi + '0';
      }
      else {
        cVar2 = (char)in_hi + 'W';
      }
      if (param_3 == 0) {
        trap(7);
        param_1 = in_lo;
      }
      else {
        in_hi = param_1 % param_3;
        param_1 = param_1 / param_3;
      }
      *pcVar3 = cVar2;
      in_lo = param_1;
    }
    if (param_2 == (char *)0x0) {
      param_2 = (char *)FUN_88040234(pcVar3 + (iVar4 - (int)local_38) + 1);
    }
    pcVar1 = param_2;
    if (iVar4 != 0) {
      *param_2 = '-';
      pcVar1 = param_2 + 1;
    }
    while (local_38 < pcVar3) {
      pcVar3 = pcVar3 + -1;
      *pcVar1 = *pcVar3;
      pcVar1 = pcVar1 + 1;
    }
    *pcVar1 = '\0';
  }
  else {
    param_2 = (char *)0x0;
  }
                    /* WARNING: Treating indirect jump as return */
  return param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805378c (size 22 bytes)
 * Callees : FUN_880535f8@0x880535f8
 * -------------------------------------------------------------------------- */
void FUN_8805378c(void)

{
  FUN_880535f8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880537b8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880537b8(void)

{
  return 0xc8000;
}

/* --------------------------------------------------------------------------
 * Address : 0x880537c4 (size 54 bytes)
 * Callees : FUN_88040098@0x88040098
 * -------------------------------------------------------------------------- */
void FUN_880537c4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  while( true ) {
    DAT_82392334 = DAT_82392334 + -1;
    if (DAT_82392334 < 0) break;
    FUN_88040098(*(undefined4 *)(&DAT_82392338 + DAT_82392334 * 4));
  }
  DAT_82392334 = 0;
                    /* WARNING: Could not recover jumptable at 0x880537f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053804 (size 86 bytes)
 * Strings : pls view GDB
 * Callees : FUN_82006e60@0x82006e60, FUN_88040184@0x88040184, FUN_88040194@0x88040194
 * -------------------------------------------------------------------------- */
int FUN_88053804(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if (499 < DAT_82392334) {
    FUN_82006e60("pls view GDB");
  }
  iVar1 = DAT_82392334;
  iVar2 = FUN_88040194(param_1,0);
  *(int *)(&DAT_82392338 + iVar1 * 4) = iVar2;
  if (iVar2 != 0) {
    FUN_88040184(iVar2,unaff_retaddr);
    DAT_82392334 = DAT_82392334 + 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053868 (size 52 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88053868(uint param_1,uint param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 1 << ((param_1 & 0xff) + 1 & 0x1f) & 0xff;
  cVar1 = '\x01';
  do {
    if (uVar2 == 0x80) {
      uVar2 = 2;
    }
    else {
      uVar2 = (uVar2 & 0x7f) << 1;
    }
  } while (((uVar2 & param_2 & 0xff) != uVar2) && (cVar1 = cVar1 + '\x01', cVar1 != '\a'));
  *param_3 = cVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805389c (size 32 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8805389c(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0xff;
  if (((param_1 & 0xffff) == 0) ||
     ((uVar1 != 0 && ((0xf < uVar1 || (((int)(param_1 & 0xffff) >> (param_2 & 0x1f) & 1U) == 0))))))
  {
    uVar1 = 0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880538bc (size 58 bytes)
 * Callees : FUN_8805389c@0x8805389c
 * -------------------------------------------------------------------------- */
void FUN_880538bc(undefined2 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = 0;
  cVar2 = '\x01';
  do {
    iVar3 = iVar3 + 1;
    iVar1 = FUN_8805389c(param_1,iVar3);
    if (iVar1 != 0) break;
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x10');
                    /* WARNING: Could not recover jumptable at 0x880538f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880538f8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880538f8(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880538fc (size 228 bytes)
 * Callees : FUN_88053868@0x88053868
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880539c2) */
/* WARNING: Removing unreachable block (ram,0x880539ce) */
/* WARNING: Removing unreachable block (ram,0x88053996) */
/* WARNING: Removing unreachable block (ram,0x88053958) */
/* WARNING: Removing unreachable block (ram,0x8805391e) */

void FUN_880538fc(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;
  byte local_20 [8];
  uint local_18;
  int local_14;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x29);
  param_3 = param_3 & 0xff;
  if ((uVar2 == 0) || (uVar2 == 0xfe)) {
    uVar2 = *(uint *)(param_1 + 0x20) % 0x15180;
    uVar3 = param_2 % 0x15180;
    if (uVar3 < uVar2) {
      iVar1 = (param_2 + uVar2) - uVar3;
    }
    else {
      iVar1 = (uVar2 + 0x15180 + param_2) - uVar3;
    }
    *(int *)(param_1 + 0x20) = iVar1;
  }
  else if (((int)uVar2 >> (param_3 + 1 & 0x1f) & 1U) == 0) {
    local_20[0] = 0;
    local_14 = param_1;
    FUN_88053868(param_3,uVar2,local_20);
    *(uint *)(local_14 + 0x20) =
         (param_2 + (uint)local_20[0] * 0x15180 + *(uint *)(local_14 + 0x20) % 0x15180) -
         param_2 % 0x15180;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x20) % 0x15180;
    uVar4 = param_2 % 0x15180;
    if (uVar4 < uVar3) {
      iVar1 = (param_2 + uVar3) - uVar4;
    }
    else {
      local_20[0] = 0;
      local_18 = uVar4;
      local_14 = param_1;
      FUN_88053868(param_3,uVar2,local_20);
      iVar1 = (param_2 + (uint)local_20[0] * 0x15180 + *(uint *)(local_14 + 0x20) % 0x15180) -
              local_18;
      param_1 = local_14;
    }
    *(int *)(param_1 + 0x20) = iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x880539dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880539e4 (size 184 bytes)
 * Callees : FUN_88054358@0x88054358, FUN_88054384@0x88054384
 * -------------------------------------------------------------------------- */
void FUN_880539e4(undefined2 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_58 [32];
  uint local_38;
  byte local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined2 *local_14;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_88054384(5);
  }
  else {
    local_24 = 0;
    uVar2 = 0;
    uVar6 = 0;
    uVar3 = 0;
    uVar7 = 0;
    uVar4 = 0;
    uVar5 = 1;
    do {
      local_24 = local_24 + 1;
      local_28 = uVar7;
      local_20 = uVar2;
      local_1c = uVar3;
      local_18 = uVar4;
      local_14 = param_1;
      iVar1 = FUN_88054358(local_24,auStack_58);
      if (iVar1 == 0) goto LAB_88053a92;
      uVar2 = local_20;
      uVar3 = local_1c;
      uVar4 = local_18;
      uVar7 = local_28;
      if (local_38 != 0) {
        uVar7 = local_38;
        if (local_28 == 0) {
LAB_88053a4c:
          uVar4 = uVar5;
        }
        else {
          uVar7 = local_28;
          if (local_38 < local_28) {
            uVar7 = local_38;
          }
          if (uVar7 == local_38) goto LAB_88053a4c;
        }
        uVar3 = local_1c + 1 & 0xff;
        uVar6 = 1 << (local_24 & 0x1f) & 0xffffU | uVar6;
        uVar2 = local_20 + local_30 & 0xffff;
      }
      uVar5 = uVar5 + 1 & 0xff;
      param_1 = local_14;
    } while (uVar5 != 0x10);
    *(char *)(local_14 + 1) = (char)uVar3;
    *(char *)((int)local_14 + 3) = (char)uVar4;
    local_14[2] = (short)uVar2;
    *local_14 = (short)uVar6;
  }
LAB_88053a92:
                    /* WARNING: Could not recover jumptable at 0x88053a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053a9c (size 104 bytes)
 * Callees : FUN_88053698@0x88053698, FUN_880539e4@0x880539e4, FUN_88054358@0x88054358, FUN_88054384@0x88054384, FUN_88054990@0x88054990, FUN_88054c00@0x88054c00
 * -------------------------------------------------------------------------- */
void FUN_88053a9c(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_70 [4];
  undefined1 auStack_68 [44];
  undefined1 auStack_3c [48];
  
  uVar2 = param_1 & 0xff;
  iVar1 = FUN_880539e4(local_70);
  if (iVar1 != 0) {
    if (((int)(uint)local_70[0] >> (param_1 & 0x1f) & 1U) == 0) {
      FUN_88054384(9);
    }
    else {
      FUN_88053698(auStack_68,0,0x2c);
      iVar1 = FUN_88054358(uVar2,auStack_3c);
      if (((iVar1 != 0) && (iVar1 = FUN_88054c00(uVar2,auStack_68), iVar1 != 0)) &&
         (iVar1 = FUN_88054990(uVar2), iVar1 == 0)) {
        FUN_88054c00(uVar2,auStack_3c);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88053b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053b04 (size 170 bytes)
 * Callees : FUN_880439bc@0x880439bc, FUN_88043a30@0x88043a30, FUN_880539e4@0x880539e4, FUN_88054358@0x88054358, FUN_8805460c@0x8805460c, FUN_88054a88@0x88054a88
 * -------------------------------------------------------------------------- */
void FUN_88053b04(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint local_58;
  undefined1 local_54;
  char local_53;
  undefined1 local_52;
  ushort local_50;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_44 [32];
  uint local_24;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_88054a88(&local_58);
  if ((iVar1 != 0) && (iVar1 = FUN_880539e4(&local_50), iVar1 != 0)) {
    uVar2 = 0;
    uVar3 = 0;
    uVar5 = 0;
    uVar4 = 1;
    do {
      uVar2 = uVar2 + 1;
      if (((int)(uint)local_50 >> (uVar2 & 0x1f) & 1U) == 0) {
LAB_88053b52:
      }
      else {
        local_18 = uVar2;
        local_14 = uVar3;
        iVar1 = FUN_88054358(uVar2,auStack_44);
        if (iVar1 == 0) goto LAB_88053ba4;
        uVar2 = local_18;
        uVar3 = local_14;
        if ((local_24 <= local_58) || ((uVar5 != 0 && (uVar5 <= local_24)))) goto LAB_88053b52;
        uVar5 = local_24;
        uVar3 = uVar4;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 != 0x10);
    if (uVar3 < 0x10) {
      FUN_8805460c(uVar5,&local_50);
      local_53 = (char)local_50 + '0';
      local_54 = local_4e;
      local_52 = local_4d;
      iVar1 = FUN_880439bc(&local_58);
      if (iVar1 == 0) {
        FUN_88043a30();
      }
    }
  }
LAB_88053ba4:
                    /* WARNING: Could not recover jumptable at 0x88053baa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053bb0 (size 148 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053698@0x88053698, FUN_880539e4@0x880539e4, FUN_88053b04@0x88053b04, FUN_88054384@0x88054384, FUN_88054990@0x88054990, FUN_88054c00@0x88054c00
 * -------------------------------------------------------------------------- */
uint FUN_88053bb0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort local_48 [4];
  undefined1 auStack_40 [52];
  
  FUN_88053698(auStack_40,0,0x2c);
  iVar1 = FUN_880539e4(local_48);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_88040234(700);
    if (iVar1 == 0) {
      FUN_88054384(5);
LAB_88053c14:
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_88054d08(iVar1);
      uVar3 = 0;
      if (iVar2 == 0) {
        FUN_88040118(iVar1);
        uVar3 = 0;
      }
      else {
        do {
          uVar3 = uVar3 + 1;
          if ((((int)(uint)local_48[0] >> (uVar3 & 0x1f) & 1U) != 0) &&
             ((iVar2 = FUN_88054c00(uVar3,auStack_40), iVar2 == 0 ||
              (iVar2 = FUN_88054990(uVar3), iVar2 == 0)))) {
            FUN_88054ce4(iVar1);
            goto LAB_88053c14;
          }
        } while (uVar3 != 0xf);
        FUN_88040118(iVar1);
        uVar3 = FUN_88053b04();
        uVar3 = (-uVar3 | uVar3) >> 0x1f;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053c44 (size 208 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_880538fc@0x880538fc, FUN_880539e4@0x880539e4, FUN_88054358@0x88054358, FUN_88054718@0x88054718, FUN_88054a88@0x88054a88, FUN_88054c00@0x88054c00
 * -------------------------------------------------------------------------- */
undefined4 FUN_88053c44(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_b8 [2];
  uint local_b4;
  ushort local_b0 [4];
  undefined1 auStack_a8 [32];
  uint local_88;
  undefined2 local_84;
  byte local_7f;
  undefined1 auStack_7c [44];
  undefined1 auStack_50 [48];
  uint local_20;
  undefined4 local_1c;
  ushort *local_18;
  
  FUN_88053698(auStack_7c,0,0x2c);
  iVar1 = FUN_88054a88(&local_b4);
  if ((iVar1 == 1) && (iVar1 = FUN_880539e4(local_b0), iVar1 != 0)) {
    uVar3 = 0;
    local_1c = FUN_88054718(local_b4);
    do {
      uVar3 = uVar3 + 1;
      if (((int)(uint)local_b0[0] >> (uVar3 & 0x1f) & 1U) != 0) {
        iVar1 = FUN_88054358(uVar3,auStack_a8);
        if (iVar1 == 0) goto LAB_88053d08;
        if ((local_7f & 1) == 0) {
          FUN_880538fc(auStack_a8,local_b4,local_1c);
          iVar1 = FUN_88054c00(local_84,auStack_a8);
          if (iVar1 == 0) goto LAB_88053d08;
        }
        else if (local_88 <= local_b4) {
          local_20 = (uint)(byte)local_84;
          local_18 = (ushort *)auStack_50;
          FUN_88053698(local_18,0,0x2c);
          iVar1 = FUN_88054c00(local_20,local_18);
          if (iVar1 == 0) goto LAB_88053d08;
          local_18 = local_b8;
          local_b8[0] = 0;
          FUN_88053664(local_18,&DAT_82392dd6,2);
          local_b8[0] = (ushort)(1 << (local_20 & 0x1f)) | local_b8[0];
          FUN_88053664(&DAT_82392dd6,local_18,2);
        }
      }
    } while (uVar3 != 0xf);
    uVar2 = 1;
  }
  else {
LAB_88053d08:
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053d18 (size 158 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_880539e4@0x880539e4, FUN_88053a9c@0x88053a9c, FUN_88054358@0x88054358, FUN_88054a88@0x88054a88
 * -------------------------------------------------------------------------- */
undefined4 FUN_88053d18(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_48 [2];
  uint local_44;
  ushort local_40 [4];
  undefined1 auStack_38 [32];
  uint local_18;
  undefined1 local_14;
  char local_f;
  
  local_48[0] = 0;
  iVar1 = FUN_88054a88(&local_44);
  if ((iVar1 == 0) || (iVar1 = FUN_880539e4(local_40), iVar1 == 0)) {
LAB_88053dac:
    uVar2 = 0;
  }
  else {
    FUN_88053664(local_48,&DAT_82392dd6,2);
    FUN_88053698(&DAT_82392dd6,0,2);
    local_48[0] = ~local_40[0] & local_48[0];
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (((((int)(uint)local_48[0] >> (uVar3 & 0x1f) & 1U) != 0) &&
          (iVar1 = FUN_88053a9c(uVar3), iVar1 != 1)) ||
         ((((int)(uint)local_40[0] >> (uVar3 & 0x1f) & 1U) != 0 &&
          ((iVar1 = FUN_88054358(uVar3,auStack_38), iVar1 == 0 ||
           (((local_18 <= local_44 && (local_f == '\x01')) &&
            (iVar1 = FUN_88053a9c(local_14), iVar1 != 1)))))))) goto LAB_88053dac;
    } while (uVar3 != 0xf);
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053dbc (size 18 bytes)
 * Callees : FUN_88053d18@0x88053d18
 * -------------------------------------------------------------------------- */
undefined4 FUN_88053dbc(void)

{
  FUN_88053d18();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053dd0 (size 80 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88054384@0x88054384
 * -------------------------------------------------------------------------- */
void FUN_88053dd0(undefined4 *param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = *(undefined4 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 0x24);
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(param_2 + 0x29);
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 0x28);
    *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)(param_2 + 0x26);
    *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)(param_2 + 0x2a);
    *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)(param_2 + 0x2b);
    if (*(char *)(param_2 + 0x28) == '\0') goto LAB_88053e1a;
    if (param_1[1] != 0) {
      FUN_88053664();
      goto LAB_88053e1a;
    }
  }
  FUN_88054384(5);
LAB_88053e1a:
                    /* WARNING: Could not recover jumptable at 0x88053e1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053e20 (size 146 bytes)
 * Strings : TM_FORMAT | TM_BASE | TM_ZONE | TM_ALARM
 * Callees : FUN_88053664@0x88053664, FUN_8805486c@0x8805486c, FUN_880548cc@0x880548cc
 * -------------------------------------------------------------------------- */
void FUN_88053e20(byte *param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [2];
  int *local_18;
  
  if (param_1 != (byte *)0x0) {
    local_20[0] = 0;
    local_20[1] = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_880548cc(iVar2);
      if (iVar1 == 0) goto LAB_88053ea8;
    } while (iVar2 != 0xf);
    local_18 = local_20 + 1;
    local_20[1] = 4;
    iVar2 = FUN_8805486c("TM_FORMAT",&DAT_82392b20,local_18);
    if (iVar2 != 0) {
      local_20[1] = 4;
      iVar2 = FUN_8805486c("TM_BASE",&DAT_82392b24,local_18);
      if (iVar2 != 0) {
        FUN_88053664(local_20,&DAT_82392b24,4);
        if (local_20[0] == 0x386d4380) {
          *param_1 = *param_1 | 4;
        }
        local_20[1] = 1;
        iVar2 = FUN_8805486c("TM_ZONE",&DAT_82392b28,local_20 + 1);
        if (iVar2 != 0) {
          local_20[1] = 1;
          iVar2 = FUN_8805486c("TM_ALARM",&DAT_82392b29,local_20 + 1);
          if (iVar2 != 0) {
            DAT_82392b08 = 1;
          }
        }
      }
    }
  }
LAB_88053ea8:
                    /* WARNING: Could not recover jumptable at 0x88053eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053edc (size 148 bytes)
 * Callees : FUN_822f371c@0x822f371c, FUN_822f40a8@0x822f40a8, FUN_8803ea6c@0x8803ea6c, FUN_88043908@0x88043908, FUN_8804398c@0x8804398c, FUN_88043ac4@0x88043ac4, FUN_88053b04@0x88053b04, FUN_88053c44@0x88053c44
 * -------------------------------------------------------------------------- */
uint FUN_88053edc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char local_28 [4];
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c [5];
  
  local_1c[0] = 0x40;
  local_28[0] = '\0';
  iVar1 = FUN_8804398c();
  if (iVar1 != 0) {
    local_1e = 4;
    local_24 = 0;
    local_23 = 0;
    local_22 = 0;
    local_21 = 1;
    local_20 = 1;
    local_1f = 0x1a;
    FUN_88043908(&local_24);
    FUN_822f371c(local_1c);
  }
  iVar1 = FUN_88043ac4(&local_24);
  if (iVar1 == 0) {
    if (DAT_82392b08 != '\0') {
      return 1;
    }
    iVar1 = FUN_88053e20(local_28);
    if (iVar1 != 0) {
      if (local_28[0] != '\0') {
        FUN_822f371c(local_1c);
      }
      iVar1 = FUN_88053c44();
      if ((iVar1 != 0) && (iVar1 = FUN_88053b04(), iVar1 != 0)) {
        uVar2 = FUN_8803ea6c(0xd5);
        uVar3 = FUN_822f40a8(uVar2,0x41e,0,0xc8000);
        return (-uVar3 | uVar3) >> 0x1f;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88053f78 (size 214 bytes)
 * Callees : FUN_880539e4@0x880539e4, FUN_88054358@0x88054358, FUN_8805460c@0x8805460c, FUN_88054b40@0x88054b40
 * -------------------------------------------------------------------------- */
undefined4 FUN_88053f78(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort local_68 [4];
  short local_60;
  char local_5e;
  byte local_5d;
  char local_5c;
  char local_5b;
  char local_5a;
  undefined1 local_59;
  undefined2 local_58;
  short local_54;
  char local_52;
  char local_50;
  char local_4f;
  char local_4e;
  undefined1 local_4d;
  undefined2 local_4c;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  byte local_1f;
  uint local_18;
  
  if (param_1 != (ushort *)0x0) {
    *param_1 = 0;
    iVar1 = FUN_88054b40(&local_60);
    if (iVar1 != 0) {
      local_59 = 0;
      local_58 = 0;
      if (local_5d == 0) {
        local_5d = 7;
      }
      iVar1 = FUN_880539e4(local_68);
      if (iVar1 != 0) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
          if (((int)(uint)local_68[0] >> (uVar3 & 0x1f) & 1U) != 0) {
            local_18 = 1;
            iVar1 = FUN_88054358(uVar3,auStack_48);
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = FUN_8805460c(local_28,&local_54);
            if (iVar1 == 0) {
              return 0;
            }
            local_4d = 0;
            local_4c = 0;
            if ((local_5b == local_4f) && (local_5a == local_4e)) {
              uVar2 = (uint)local_1f;
              if (uVar2 == 1) {
                if (((local_54 == local_60) && (local_52 == local_5e)) && (local_50 == local_5c)) {
LAB_88054032:
                  *param_1 = (ushort)(local_18 << (uVar3 & 0x1f)) | *param_1;
                }
              }
              else if ((uVar2 == 0) || (uVar2 == 0xfe)) {
                *param_1 = (ushort)(1 << (uVar3 & 0x1f)) | *param_1;
              }
              else if (((int)uVar2 >> (local_5d & 0x1f) & local_18) != 0) goto LAB_88054032;
            }
          }
          if (uVar3 == 0xf) {
            return 1;
          }
        } while( true );
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054050 (size 342 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_820068a0@0x820068a0, FUN_822f371c@0x822f371c, FUN_822f40a8@0x822f40a8, FUN_8803ea6c@0x8803ea6c, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
undefined4 FUN_88054050(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_60 [2];
  short local_5e;
  undefined1 auStack_5c [12];
  undefined4 local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [36];
  ushort local_1c;
  undefined1 local_1a [3];
  byte local_17;
  
  if (param_2 == 0) {
    return 0;
  }
  local_60[0] = 0;
  local_5e = 0;
  bVar4 = false;
  if (DAT_82392b08 == '\0') {
    iVar1 = FUN_88053e20(local_60);
    if (iVar1 == 0) {
      return 0;
    }
    bVar4 = true;
  }
  thunk_FUN_880536d2(&local_50,0x10);
  FUN_88053698(auStack_40,0,0x2c);
  FUN_88054390(auStack_5c);
  iVar1 = FUN_88053f78(&local_5e);
  if (iVar1 == 0) {
    return 0;
  }
  if ((local_5e != 0) && (bVar4)) {
    uVar2 = FUN_8803ea6c(0xd5);
    iVar1 = FUN_822f40a8(uVar2,0x41e,0,0xc8000);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (local_5e == 0) {
    if (bVar4) {
      iVar1 = FUN_88040234(0x10);
      if (iVar1 == 0) {
        FUN_88054384(5);
        return 0;
      }
      *(undefined2 *)(iVar1 + 0xc) = 0x11;
LAB_88054110:
      *(int *)(param_2 + 0xc) = iVar1;
      goto LAB_88054160;
    }
  }
  else {
    iVar1 = FUN_880538bc();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_88054358(iVar1,auStack_40);
    if (iVar1 == 0) {
      return 0;
    }
    if (bVar4) {
      iVar1 = FUN_88040234(local_1a[2] + 0x10);
      if (iVar1 == 0) {
        return 0;
      }
      *(int *)(iVar1 + 4) = iVar1 + 0x10;
      FUN_88053dd0(iVar1,auStack_40);
      goto LAB_88054110;
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
    local_50 = 0x38;
    if (local_1a[2] != 0) {
      local_4c = FUN_88040234();
      if (local_4c == 0) {
        return 0;
      }
      FUN_88053664(local_4c,auStack_40,local_1a[2]);
    }
    local_48 = (uint)(uint3)local_1a;
    local_44 = (uint)local_1c << 0x10 | (uint)local_17;
    FUN_822f371c(&local_50);
  }
  iVar1 = 0;
  FUN_88053d18();
LAB_88054160:
  iVar3 = FUN_88053c44();
  if ((iVar3 == 0) || (iVar3 = FUN_88053b04(), iVar3 == 0)) {
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0xc) == 0x11)) {
    FUN_88055bfc();
    FUN_81c03130(0xdeada1a5);
    FUN_820068a0();
  }
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880541b4 (size 56 bytes)
 * Callees : FUN_88053dbc@0x88053dbc, FUN_88054050@0x88054050
 * -------------------------------------------------------------------------- */
undefined1 FUN_880541b4(int *param_1)

{
  undefined1 uVar1;
  undefined1 auStack_18 [20];
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0x38) {
      uVar1 = FUN_88054050(4,auStack_18);
    }
    else {
      if ((*param_1 == 0x5d) && (param_1[1] == 0x41e)) {
        FUN_88053dbc();
      }
      uVar1 = 0;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880541ec (size 362 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_880538fc@0x880538fc, FUN_880539e4@0x880539e4, FUN_88053b04@0x88053b04, FUN_88054358@0x88054358, FUN_88054384@0x88054384, FUN_88054718@0x88054718
 * -------------------------------------------------------------------------- */
void FUN_880541ec(uint *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_a8;
  ushort local_a4;
  char local_a2;
  undefined1 auStack_9c [32];
  uint local_7c;
  ushort local_78;
  undefined2 local_76;
  char local_74;
  byte local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 auStack_70 [32];
  uint local_50;
  undefined1 auStack_44 [44];
  undefined1 *local_18;
  
  if ((param_1 == (uint *)0x0) || (param_2 == (char *)0x0)) {
LAB_88054266:
    uVar3 = 5;
  }
  else {
    uVar3 = 10;
    if ((((byte)param_1[2] < 0x21) && (uVar3 = 9, (ushort)((short)param_1[3] - 1U) < 0xf)) &&
       (((*(byte *)((int)param_1 + 9) & 0xfe) == 0 ||
        (uVar3 = 8, (*(byte *)((int)param_1 + 9) & 1) == 0)))) {
      local_7c = *param_1;
      local_78 = (ushort)param_1[3];
      local_73 = *(byte *)((int)param_1 + 9);
      local_74 = (char)param_1[2];
      local_76 = *(undefined2 *)((int)param_1 + 0xe);
      local_72 = *(undefined1 *)((int)param_1 + 10);
      local_71 = *(undefined1 *)((int)param_1 + 0xb);
      if (local_74 != '\0') {
        local_18 = auStack_9c;
        FUN_88053698(local_18,0,0x20);
        if (param_1[1] == 0) goto LAB_88054266;
        FUN_88053664(local_18,param_1[1],(char)param_1[2]);
      }
      iVar2 = FUN_88054a88(&local_a8);
      if (iVar2 != 1) goto LAB_88054340;
      if (local_7c <= local_a8) {
        uVar1 = FUN_88054718();
        uVar3 = 6;
        if ((local_73 & 1) != 0) goto LAB_880542dc;
        FUN_880538fc(auStack_9c,local_a8,uVar1);
      }
      iVar2 = FUN_880539e4(&local_a4);
      if (iVar2 != 0) {
        if (local_a2 != '\0') {
          uVar4 = 0;
          do {
            uVar4 = uVar4 + 1;
            if (((int)(uint)local_a4 >> (uVar4 & 0x1f) & 1U) != 0) {
              iVar2 = FUN_88054358(uVar4,auStack_70);
              if (iVar2 == 0) goto LAB_88054340;
              if ((local_7c == local_50) && ((uVar4 & 0xffff) != (uint)local_78)) {
                uVar3 = 7;
                goto LAB_880542dc;
              }
            }
          } while (uVar4 != 0xf);
        }
        iVar2 = FUN_88054358((undefined1)local_78,auStack_44);
        if ((iVar2 != 0) && (iVar2 = FUN_88054c00(local_78,auStack_9c), iVar2 != 0)) {
          iVar2 = FUN_88054990(local_78 & 0xff);
          if (iVar2 == 0) {
            FUN_88054c00(local_78,auStack_44);
          }
          else {
            iVar2 = FUN_88053b04();
            if ((iVar2 != 0) && (iVar2 = FUN_880539e4(&local_a4), iVar2 != 0)) {
              *param_2 = local_a2;
            }
          }
        }
      }
      goto LAB_88054340;
    }
  }
LAB_880542dc:
  FUN_88054384(uVar3);
LAB_88054340:
                    /* WARNING: Could not recover jumptable at 0x88054346. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054358 (size 40 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_88054358(uint param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != 0) {
    FUN_81e035c0(param_2,&DAT_82392b2c + ((param_1 & 0xff) - 1) * 0x2c,0x2c);
  }
                    /* WARNING: Could not recover jumptable at 0x8805437c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054384 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88054384(undefined4 param_1)

{
  DAT_82392dd8 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054390 (size 48 bytes)
 * Callees : FUN_88054384@0x88054384
 * -------------------------------------------------------------------------- */
void FUN_88054390(undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_88054384(5);
  }
  else {
    *param_1 = DAT_82392b24;
    *(short *)(param_1 + 1) = (short)DAT_82392b20;
    *(undefined1 *)((int)param_1 + 6) = DAT_82392b28;
    param_1[2] = DAT_82392b18;
  }
                    /* WARNING: Could not recover jumptable at 0x880543bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880543d0 (size 48 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880543e2) */
/* WARNING: Removing unreachable block (ram,0x880543f4) */

bool FUN_880543d0(uint param_1)

{
  bool bVar1;
  
  if (((param_1 & 3) != 0) || (bVar1 = true, (param_1 & 0xffff) % 100 == 0)) {
    bVar1 = (param_1 & 0xffff) % 400 == 0;
  }
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054400 (size 80 bytes)
 * Callees : FUN_880543d0@0x880543d0
 * -------------------------------------------------------------------------- */
int FUN_88054400(undefined2 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte bStack_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0x1e1f1c1f;
  local_18 = 0x1f1e1f1e;
  local_1c = 0x1f1f1e1f;
  iVar1 = FUN_880543d0(param_1);
  if (iVar1 != 0) {
    local_20._0_2_ = CONCAT11(0x1d,(undefined1)local_20);
  }
  iVar1 = 0;
  for (uVar2 = 1; uVar2 < (param_2 & 0xff); uVar2 = uVar2 + 1) {
    iVar1 = iVar1 + (uint)(&bStack_21)[uVar2];
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1 + (param_3 & 0xff);
}

/* --------------------------------------------------------------------------
 * Address : 0x88054454 (size 114 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880544b0) */
/* WARNING: Removing unreachable block (ram,0x88054496) */
/* WARNING: Removing unreachable block (ram,0x8805447e) */
/* WARNING: Removing unreachable block (ram,0x880544be) */

uint FUN_88054454(uint param_1,uint param_2,uint param_3)

{
  param_2 = param_2 & 0xff;
  param_1 = param_1 & 0xffff;
  if ((param_2 - 1 & 0xff) < 2) {
    param_2 = param_2 + 0xc & 0xff;
    param_1 = param_1 - 1 & 0xffff;
  }
  return (int)(((param_1 + (param_3 & 0xff) + param_2 * 2 + (param_1 >> 2) + param_1 / 400) -
               param_1 / 100) + ((param_2 + 1) * 3) / 5) % 7 & 0xff;
}

/* --------------------------------------------------------------------------
 * Address : 0x880544c8 (size 148 bytes)
 * Callees : FUN_88054384@0x88054384, FUN_880543d0@0x880543d0
 * -------------------------------------------------------------------------- */
void FUN_880544c8(short *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  byte bStack_29;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  
  uVar3 = 5;
  if (param_1 != (short *)0x0) {
    if ((ushort)(*param_1 - 2000U) < 0x80) {
      if ((*(byte *)(param_1 + 1) - 1 & 0xff) < 0xc) {
        bVar1 = *(byte *)(param_1 + 2);
        if ((byte)(bVar1 - 1) < 0x1f) {
          local_28 = 0x1e1f1c1f;
          local_24 = 0x1f1f1e1f;
          local_20 = 0x1f1e1f1e;
          local_18 = (uint)*(byte *)(param_1 + 1);
          iVar2 = FUN_880543d0();
          if (iVar2 != 0) {
            local_28._0_2_ = CONCAT11(0x1d,(undefined1)local_28);
          }
          if (bVar1 <= (&bStack_29)[local_18]) {
            uVar3 = 0x11;
            if ((*(byte *)((int)param_1 + 5) < 0x18) &&
               (uVar3 = 0x13, *(byte *)(param_1 + 3) < 0x3c)) {
              if (*(byte *)((int)param_1 + 7) < 0x3c) goto LAB_88054552;
              uVar3 = 0x14;
            }
            goto LAB_8805454a;
          }
        }
        uVar3 = 0x10;
      }
      else {
        uVar3 = 0xf;
      }
    }
    else {
      uVar3 = 0xe;
    }
  }
LAB_8805454a:
  FUN_88054384(uVar3);
LAB_88054552:
                    /* WARNING: Could not recover jumptable at 0x88054558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054560 (size 166 bytes)
 * Callees : FUN_88054384@0x88054384, FUN_880543d0@0x880543d0, FUN_88054400@0x88054400, FUN_880544c8@0x880544c8
 * -------------------------------------------------------------------------- */
void FUN_88054560(ushort *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (int *)0x0)) {
    uVar4 = 5;
  }
  else {
    iVar1 = FUN_880544c8();
    if (iVar1 != 1) goto LAB_880545fc;
    uVar5 = (uint)*param_1;
    if ((uVar5 - 2000 & 0xffff) < 0x80) {
      iVar1 = 0;
      for (uVar3 = 2000; uVar3 < uVar5; uVar3 = uVar3 + 1) {
        iVar2 = FUN_880543d0(uVar3 & 0xffff);
        if (iVar2 == 0) {
          iVar1 = iVar1 + 0x16d;
        }
        else {
          iVar1 = iVar1 + 0x16e;
        }
      }
      iVar2 = FUN_88054400(uVar5,(char)param_1[1],(char)param_1[2]);
      *param_2 = (uint)*(byte *)((int)param_1 + 5) * 0xe10 + (uint)(byte)param_1[3] * 0x3c +
                 (uint)*(byte *)((int)param_1 + 7) + (iVar1 + iVar2 + -1) * 0x15180;
      goto LAB_880545fc;
    }
    uVar4 = 0xe;
  }
  FUN_88054384(uVar4);
LAB_880545fc:
                    /* WARNING: Could not recover jumptable at 0x88054602. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805460c (size 236 bytes)
 * Callees : FUN_88054384@0x88054384, FUN_880543d0@0x880543d0, FUN_88054454@0x88054454
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880546b4) */
/* WARNING: Removing unreachable block (ram,0x880546ca) */

void FUN_8805460c(uint param_1,undefined2 *param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  byte bStack_29;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  uint local_14;
  
  local_28 = 0x1e1f1c1f;
  local_24 = 0x1f1f1e1f;
  local_20 = 0x1f1e1f1e;
  if (param_2 != (undefined2 *)0x0) {
    local_18 = 0x7d1;
    do {
      local_14 = local_18 - 1 & 0xffff;
      iVar3 = FUN_880543d0(local_14);
      if (iVar3 == 0) {
        if (param_1 < 0x1e13380) goto LAB_8805466e;
        iVar3 = -0x1e13380;
      }
      else {
        if (param_1 < 0x1e28500) goto LAB_8805466e;
        iVar3 = -0x1e28500;
      }
      param_1 = param_1 + iVar3;
      local_18 = local_18 + 1 & 0xffff;
    } while( true );
  }
  FUN_88054384(5);
LAB_880546ee:
                    /* WARNING: Could not recover jumptable at 0x880546f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
LAB_8805466e:
  *param_2 = (short)local_14;
  if (iVar3 != 0) {
    local_28._0_2_ = CONCAT11(0x1d,(undefined1)local_28);
  }
  iVar3 = 1;
  for (; pbVar1 = &bStack_29 + iVar3, (uint)*pbVar1 * 0x15180 <= param_1;
      param_1 = param_1 + (uint)*pbVar1 * -0x15180) {
    iVar3 = iVar3 + 1;
  }
  *(char *)(param_2 + 1) = (char)iVar3;
  cVar2 = '\x01';
  for (; 0x1517f < param_1; param_1 = param_1 - 0x15180) {
    cVar2 = cVar2 + '\x01';
  }
  *(char *)(param_2 + 2) = cVar2;
  *(char *)((int)param_2 + 5) = (char)(param_1 / 0xe10);
  *(char *)((int)param_2 + 7) = (char)((param_1 % 0xe10) % 0x3c);
  *(char *)(param_2 + 3) = (char)((param_1 % 0xe10) / 0x3c);
  iVar3 = FUN_88054454(local_14);
  if (iVar3 == 6) {
    *(undefined1 *)((int)param_2 + 3) = 0;
  }
  else {
    *(char *)((int)param_2 + 3) = (char)iVar3 + '\x01';
  }
  param_2[4] = 0;
  goto LAB_880546ee;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054718 (size 126 bytes)
 * Callees : FUN_8805460c@0x8805460c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805477c) */
/* WARNING: Removing unreachable block (ram,0x88054766) */
/* WARNING: Removing unreachable block (ram,0x88054752) */
/* WARNING: Removing unreachable block (ram,0x8805478a) */

uint FUN_88054718(undefined4 param_1)

{
  uint uVar1;
  ushort local_18;
  byte local_16;
  byte local_14;
  
  FUN_8805460c(param_1,&local_18);
  if ((byte)(local_16 - 1) < 2) {
    local_16 = local_16 + 0xc;
    local_18 = local_18 - 1;
  }
  uVar1 = (uint)local_18;
                    /* WARNING: Treating indirect jump as return */
  return (int)(((uVar1 / 400 + uVar1 + local_14 + (uint)local_16 * 2 + (uint)(local_18 >> 2)) -
               uVar1 / 100) + ((local_16 + 1) * 3) / 5) % 7 & 0xff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054798 (size 26 bytes)
 * Callees : FUN_88054390@0x88054390
 * -------------------------------------------------------------------------- */
int FUN_88054798(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [6];
  char local_12;
  
  iVar1 = FUN_88054390(auStack_18);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (int)local_12;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880547b4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880547b4(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880547b8 (size 54 bytes)
 * Callees : FUN_88050a04@0x88050a04, FUN_88054384@0x88054384, FUN_880637d8@0x880637d8
 * -------------------------------------------------------------------------- */
void FUN_880547b8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_10 [12];
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    local_10[0] = 0;
    iVar1 = FUN_88050a04(param_1,param_2,local_10,param_3,param_4);
    if (iVar1 != 0) {
      FUN_880637d8();
      FUN_88054384(3);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880547ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880547f0 (size 50 bytes)
 * Callees : FUN_88050ad8@0x88050ad8, FUN_88054384@0x88054384, FUN_880637d8@0x880637d8
 * -------------------------------------------------------------------------- */
void FUN_880547f0(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_2 != 0) && (param_3 != 0)) &&
     (iVar1 = FUN_88050ad8(param_1,param_2,0xd4,param_3,param_4), iVar1 != 0)) {
    FUN_880637d8();
    FUN_88054384(4);
  }
                    /* WARNING: Could not recover jumptable at 0x8805481e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054824 (size 30 bytes)
 * Callees : FUN_880509b4@0x880509b4, FUN_88054384@0x88054384
 * -------------------------------------------------------------------------- */
bool FUN_88054824(void)

{
  int iVar1;
  
  iVar1 = FUN_880509b4();
  if (iVar1 != 0) {
    FUN_88054384(2);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054844 (size 34 bytes)
 * Callees : FUN_88050cc4@0x88050cc4, FUN_88054384@0x88054384
 * -------------------------------------------------------------------------- */
bool FUN_88054844(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_88050cc4(1,&DAT_8808cde0,param_1);
  if (iVar1 != 0) {
    FUN_88054384(1);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805486c (size 96 bytes)
 * Callees : FUN_88054384@0x88054384, FUN_880547b8@0x880547b8, FUN_88054824@0x88054824, FUN_88054844@0x88054844
 * -------------------------------------------------------------------------- */
void FUN_8805486c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  int local_18;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar2 = 5;
  }
  else {
    local_18 = param_1;
    iVar1 = FUN_88054844(local_20);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_880547b8(local_20[0],local_18,param_2,param_3);
      if (iVar1 == 0) {
        FUN_88054824(local_20[0]);
        uVar2 = 3;
      }
      else {
        iVar1 = FUN_88054824(local_20[0]);
        if (iVar1 != 0) goto LAB_880548c0;
        uVar2 = 2;
      }
    }
  }
  FUN_88054384(uVar2);
LAB_880548c0:
                    /* WARNING: Could not recover jumptable at 0x880548c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880548cc (size 96 bytes)
 * Strings : TM_ALARM%d
 * Callees : FUN_88053698@0x88053698, FUN_8805378c@0x8805378c, FUN_8805486c@0x8805486c
 * -------------------------------------------------------------------------- */
bool FUN_880548cc(uint param_1)

{
  char cVar1;
  int *piVar2;
  int local_30 [9];
  
  local_30[6] = param_1 & 0xff;
  piVar2 = local_30 + 1;
  local_30[0] = 0x2c;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  FUN_88053698(piVar2,0,0x14);
  FUN_8805378c(piVar2,"TM_ALARM%d",local_30[6]);
  cVar1 = FUN_8805486c(piVar2,&DAT_82392b2c + (local_30[6] - 1U) * local_30[0],local_30);
                    /* WARNING: Treating indirect jump as return */
  return cVar1 != '\0';
}

/* --------------------------------------------------------------------------
 * Address : 0x88054934 (size 90 bytes)
 * Callees : FUN_88054384@0x88054384, FUN_880547f0@0x880547f0, FUN_88054824@0x88054824, FUN_88054844@0x88054844
 * -------------------------------------------------------------------------- */
void FUN_88054934(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  undefined4 local_18;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 5;
  }
  else {
    local_18 = param_3;
    iVar1 = FUN_88054844(local_20);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_880547f0(local_20[0],param_1,param_2,local_18);
      if (iVar1 == 0) {
        FUN_88054824(local_20[0]);
        uVar2 = 4;
      }
      else {
        iVar1 = FUN_88054824(local_20[0]);
        if (iVar1 != 0) goto LAB_88054982;
        uVar2 = 2;
      }
    }
  }
  FUN_88054384(uVar2);
LAB_88054982:
                    /* WARNING: Could not recover jumptable at 0x8805498a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054990 (size 92 bytes)
 * Strings : TM_ALARM%d
 * Callees : FUN_88053698@0x88053698, FUN_8805378c@0x8805378c, FUN_88054934@0x88054934
 * -------------------------------------------------------------------------- */
bool FUN_88054990(uint param_1)

{
  char cVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  
  local_18 = param_1 & 0xff;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_88053698(&local_30,0,0x14);
  FUN_8805378c(&local_30,"TM_ALARM%d",local_18);
  cVar1 = FUN_88054934(&local_30,&DAT_82392b2c + (local_18 - 1) * 0x2c,0x2c);
                    /* WARNING: Treating indirect jump as return */
  return cVar1 != '\0';
}

/* --------------------------------------------------------------------------
 * Address : 0x880549f4 (size 16 bytes)
 * Callees : FUN_81c031a4@0x81c031a4
 * -------------------------------------------------------------------------- */
void FUN_880549f4(void)

{
  FUN_81c031a4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054a04 (size 132 bytes)
 * Callees : FUN_82310fd4@0x82310fd4, FUN_88043908@0x88043908, FUN_88054384@0x88054384, FUN_88054454@0x88054454, FUN_880544c8@0x880544c8, FUN_88054560@0x88054560
 * -------------------------------------------------------------------------- */
void FUN_88054a04(ushort *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [4];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  char local_17;
  undefined1 local_16;
  
  if (param_1 != (ushort *)0x0) {
    iVar1 = FUN_880544c8();
    if (iVar1 != 1) goto LAB_88054a7e;
    FUN_88054560(param_1,auStack_20);
    FUN_82310fd4(auStack_20);
    iVar1 = FUN_88054454(*param_1,(char)param_1[1],(char)param_1[2]);
    if (iVar1 == 6) {
      *(undefined1 *)((int)param_1 + 3) = 0;
    }
    else {
      *(char *)((int)param_1 + 3) = (char)iVar1 + '\x01';
    }
    if (1999 < *param_1) {
      local_17 = (char)*param_1 + '0';
      local_18 = (undefined1)param_1[1];
      local_16 = *(undefined1 *)((int)param_1 + 3);
      local_19 = (undefined1)param_1[2];
      local_1a = *(undefined1 *)((int)param_1 + 5);
      local_1b = (undefined1)param_1[3];
      local_1c = *(undefined1 *)((int)param_1 + 7);
      FUN_88043908(&local_1c);
      goto LAB_88054a7e;
    }
  }
  FUN_88054384(5);
LAB_88054a7e:
                    /* WARNING: Could not recover jumptable at 0x88054a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054a88 (size 158 bytes)
 * Callees : FUN_88043908@0x88043908, FUN_88043ac4@0x88043ac4, FUN_88054384@0x88054384, FUN_880544c8@0x880544c8, FUN_88054560@0x88054560
 * -------------------------------------------------------------------------- */
void FUN_88054a88(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  byte local_23;
  undefined1 local_22;
  short local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  if (param_1 == 0) {
    FUN_88054384(5);
  }
  else {
    iVar1 = FUN_88043ac4(&local_28);
    if (iVar1 == 0) {
      local_20 = local_23 + 2000;
      local_1e = local_24;
      local_1a = local_27;
      local_1d = local_22;
      local_1c = local_25;
      local_1b = local_26;
      local_19 = local_28;
      iVar1 = FUN_880544c8(&local_20);
      if (iVar1 != 1) {
        local_28 = 0;
        local_19 = 0;
        local_27 = 0;
        local_1a = 0;
        local_26 = 10;
        local_1b = 10;
        local_25 = 1;
        local_1c = 1;
        local_24 = 6;
        local_1e = 6;
        local_22 = 5;
        local_1d = 5;
        local_23 = 0xc;
        local_20 = 0x7dc;
        iVar1 = FUN_88043908(&local_28);
        if (iVar1 != 0) goto LAB_88054b1c;
      }
      FUN_88054560(&local_20,param_1);
    }
  }
LAB_88054b1c:
                    /* WARNING: Could not recover jumptable at 0x88054b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054b28 (size 24 bytes)
 * Callees : FUN_88054a88@0x88054a88
 * -------------------------------------------------------------------------- */
undefined4 FUN_88054b28(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [3];
  
  iVar1 = FUN_88054a88(local_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10[0];
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054b40 (size 186 bytes)
 * Callees : FUN_82310fd4@0x82310fd4, FUN_88043908@0x88043908, FUN_88043ac4@0x88043ac4, FUN_88054384@0x88054384, FUN_880544c8@0x880544c8, FUN_88054560@0x88054560
 * -------------------------------------------------------------------------- */
void FUN_88054b40(short *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  byte local_17;
  undefined1 local_16;
  
  if (param_1 == (short *)0x0) {
    FUN_88054384(5);
  }
  else {
    iVar1 = FUN_88043ac4(&local_1c);
    if (iVar1 == 0) {
      *param_1 = local_17 + 2000;
      *(undefined1 *)(param_1 + 1) = local_18;
      *(undefined1 *)((int)param_1 + 3) = local_16;
      *(undefined1 *)(param_1 + 2) = local_19;
      *(undefined1 *)((int)param_1 + 5) = local_1a;
      *(undefined1 *)(param_1 + 3) = local_1b;
      param_1[4] = 0;
      *(undefined1 *)((int)param_1 + 7) = local_1c;
      iVar1 = FUN_880544c8(param_1);
      if (iVar1 != 1) {
        local_1c = 0;
        *(undefined1 *)((int)param_1 + 7) = 0;
        local_1b = 0;
        *(undefined1 *)(param_1 + 3) = 0;
        local_1a = 0;
        *(undefined1 *)((int)param_1 + 5) = 0;
        local_19 = 1;
        *(undefined1 *)(param_1 + 2) = 1;
        local_18 = 1;
        *(undefined1 *)(param_1 + 1) = 1;
        local_16 = 4;
        *(undefined1 *)((int)param_1 + 3) = 4;
        local_17 = 0x1a;
        *param_1 = 0x7ea;
        iVar1 = FUN_88043908(&local_1c);
        if (iVar1 != 0) goto LAB_88054bf0;
      }
      iVar1 = FUN_88054560(param_1,&local_20);
      if ((iVar1 == 1) &&
         ((DAT_82392b0c == 0 ||
          ((0x1c20 < (uint)(local_20 - DAT_82392b0c) &&
           (iVar1 = FUN_82310fd4(&local_20), iVar1 == 0)))))) {
        DAT_82392b0c = local_20;
      }
    }
  }
LAB_88054bf0:
                    /* WARNING: Could not recover jumptable at 0x88054bf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054c00 (size 46 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_88054c00(uint param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != 0) && ((param_1 & 0xffff) < 0x10)) {
    FUN_88053664(&DAT_82392b2c + ((param_1 & 0xffff) - 1) * 0x2c,param_2,0x2c);
  }
                    /* WARNING: Could not recover jumptable at 0x88054c2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054c34 (size 70 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88054384@0x88054384
 * -------------------------------------------------------------------------- */
void FUN_88054c34(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  uint local_10 [2];
  
  local_10[0] = 0;
  if (param_1 == 0) {
    FUN_88054384(5);
  }
  else {
    local_10[0] = (uint)*(ushort *)(param_1 + 4);
    FUN_88053664(&DAT_82392b20,local_10,4);
    DAT_82392b28 = *(undefined1 *)(param_1 + 6);
    FUN_88053664(&DAT_82392b24,param_1,4);
    DAT_82392b18 = *(undefined4 *)(param_1 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x88054c76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054c8c (size 82 bytes)
 * Strings : TM_ZONE
 * Callees : FUN_88054390@0x88054390, FUN_88054934@0x88054934, FUN_88054c34@0x88054c34
 * -------------------------------------------------------------------------- */
void FUN_88054c8c(undefined1 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_res0 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_res0[0] = param_1;
  iVar1 = FUN_88054390(&local_20);
  if (iVar1 != 0) {
    local_14 = local_20;
    local_10 = local_1c;
    local_c = local_18;
    local_1c._0_3_ = CONCAT12(local_res0[0],(undefined2)local_1c);
    iVar1 = FUN_88054c34(&local_20);
    if ((iVar1 != 0) && (iVar1 = FUN_88054934("TM_ZONE",local_res0,1), iVar1 == 0)) {
      FUN_88054c34(&local_14);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88054cda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054ce4 (size 30 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_88054ce4(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    FUN_88053664(&DAT_82392b1c,param_1,700);
  }
                    /* WARNING: Could not recover jumptable at 0x88054cfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054d08 (size 44 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88054d08(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    FUN_88053698(param_1,0,700);
    FUN_88053664(param_1,&DAT_82392b1c,700);
  }
                    /* WARNING: Could not recover jumptable at 0x88054d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054d60 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88054dac) */

void FUN_88054d60(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_60;
  undefined1 auStack_5c [68];
  uint uStack_18;
  uint uStack_14;
  
  uStack_14 = param_3 & 0xffff;
  uStack_18 = param_4 & 0xff;
  uStack_60 = 0;
  FUN_81e038f0(auStack_5c,0,0x40);
  for (iVar3 = 0; iVar3 < (int)uStack_14; iVar3 = iVar3 + 1) {
    if (uStack_18 == 10) {
      pcVar2 = "%3d ";
      uVar1 = *param_2;
    }
    else {
      uVar1 = *param_2;
      pcVar2 = "%02x ";
    }
    FUN_8805378c(&uStack_60,pcVar2,uVar1);
    if ((iVar3 != 0) && (iVar3 % 10 == 0)) {
      FUN_88053698(auStack_5c,0,0x40);
    }
    FUN_880530f0(auStack_5c,&uStack_60);
    param_2 = param_2 + 1;
  }
  FUN_880531a4(auStack_5c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054d64 (size 124 bytes)
 * Strings : %02x
 * Callees : FUN_81e038f0@0x81e038f0, FUN_880530f0@0x880530f0, FUN_880531a4@0x880531a4, FUN_88053698@0x88053698, FUN_8805378c@0x8805378c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88054dac) */

void FUN_88054d64(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_60;
  undefined1 auStack_5c [68];
  uint local_18;
  uint local_14;
  
  local_14 = param_1 & param_3;
  local_18 = param_4 & 0xff;
  local_60 = 0;
  FUN_81e038f0(auStack_5c,0,0x40);
  for (iVar3 = 0; iVar3 < (int)local_14; iVar3 = iVar3 + 1) {
    if (local_18 == 10) {
      pcVar2 = "%3d ";
      uVar1 = *param_2;
    }
    else {
      uVar1 = *param_2;
      pcVar2 = "%02x ";
    }
    FUN_8805378c(&local_60,pcVar2,uVar1);
    if ((iVar3 != 0) && (iVar3 % 10 == 0)) {
      FUN_88053698(auStack_5c,0,0x40);
    }
    FUN_880530f0(auStack_5c,&local_60);
    param_2 = param_2 + 1;
  }
  FUN_880531a4(auStack_5c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054de8 (size 52 bytes)
 * Callees : FUN_81e04580@0x81e04580
 * -------------------------------------------------------------------------- */
void FUN_88054de8(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_10c [264];
  
  local_res8 = param_3;
  local_resc = param_4;
  if ((DAT_82392ddc != '\0') && (param_1 < 0x11)) {
    FUN_81e04580(auStack_10c,0x100,param_2,&local_res8,&local_res8);
  }
                    /* WARNING: Could not recover jumptable at 0x88054e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054e20 (size 34 bytes)
 * Callees : thunk_FUN_880536d2@0x880536c8
 * -------------------------------------------------------------------------- */
void FUN_88054e20(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_82392ddc = 1;
  if (param_1 != '\0') {
    thunk_FUN_880536d2(&DAT_82392de0,0x100);
  }
                    /* WARNING: Could not recover jumptable at 0x88054e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88054e64 (size 420 bytes)
 * Strings : Invalid UCTLS ID: %u (shoud < %u)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_82006e60@0x82006e60, FUN_8200ccd0@0x8200ccd0, FUN_880367c4@0x880367c4, FUN_8803c8e0@0x8803c8e0, FUN_8803d4d0@0x8803d4d0
 * -------------------------------------------------------------------------- */
void FUN_88054e64(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [2];
  uint local_18;
  int *local_14;
  
  if (param_1 == 3) {
    FUN_8803d4d0(DAT_82392ee4,0,0x1782,0x3d00);
    FUN_8803d4e0(DAT_82392ee4,0);
  }
  else {
    FUN_8803d4d0(DAT_82392ee4,0,0,0);
  }
  if (DAT_82392ee8 <= param_1) {
    FUN_82006e60("Invalid UCTLS ID: %u (shoud < %u)",param_1);
  }
  iVar2 = FUN_8803c8e0();
  if (DAT_8201b9c0 != -1) {
    uVar3 = 0;
    do {
      iVar6 = *(int *)(iVar2 + DAT_8201b9c0 * 0xf0 + uVar3 * 0x30);
      if (iVar6 != 0) {
        local_18 = uVar3;
        (**(code **)(iVar6 + 4))();
        uVar3 = local_18;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 5);
  }
  puVar4 = (undefined4 *)(DAT_82392ee4 + 0xc);
  *(char *)(DAT_82392ee4 + 0x18) = (char)param_1;
  uVar3 = param_1 & 0xff;
  if (*(int *)(*(int *)*puVar4 + 8) != 0) {
    local_14 = &DAT_82392ee4;
    local_18 = param_1 & 0xff;
    FUN_8803d644();
    *(undefined4 *)(**(int **)(*local_14 + 0xc) + 8) = 0;
    uVar3 = local_18;
  }
  DAT_8201b9c0 = param_1;
  *(char *)(**(int **)(DAT_82392ee4 + 0xc) + 0x10) = (char)uVar3 + '\x01';
  iVar6 = 0;
  cVar1 = '\0';
  do {
    if (*(int *)(iVar2 + DAT_8201b9c0 * 0xf0 + iVar6) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    iVar6 = iVar6 + 0x30;
  } while (iVar6 != 0xf0);
  if (cVar1 != '\0') {
    iVar6 = FUN_81c07740(0x40,0xff);
    FUN_81e038f0(iVar6,0,0x40);
    uVar3 = 0;
    piVar7 = (int *)0x0;
    do {
      piVar9 = (int *)(iVar2 + DAT_8201b9c0 * 0xf0 + uVar3 * 0x30);
      puVar4 = (undefined4 *)*piVar9;
      if (puVar4 != (undefined4 *)0x0) {
        local_18 = uVar3;
        local_14 = piVar7;
        local_20[0] = (*(code *)*puVar4)(piVar9 + 1);
        uVar10 = 0;
        piVar7 = local_14;
        uVar3 = local_18;
        if (local_20[0] != 0) {
          for (; iVar5 = *(int *)(local_20[0] + uVar10 * 4), iVar5 != 0; uVar10 = uVar10 + 1 & 0xff)
          {
            *(int *)(iVar6 + (int)local_14 * 4) = iVar5;
            local_14 = (int *)((int)local_14 + 1U & 0xff);
          }
          FUN_81c074e8(local_20);
          piVar7 = local_14;
          uVar3 = local_18;
        }
      }
      iVar5 = DAT_82392ee4;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 5);
    *(int *)(**(int **)(DAT_82392ee4 + 0xc) + 8) = iVar6;
    if (DAT_8201b9c0 == 2) {
      iVar6 = **(int **)(iVar5 + 0xc);
      uVar8 = *(undefined4 *)(iVar2 + 0x1e4);
    }
    else {
      iVar6 = **(int **)(iVar5 + 0xc);
      uVar8 = 0;
    }
    *(undefined4 *)(iVar6 + 4) = uVar8;
  }
  if (((DAT_82392ee0 == 4) || (DAT_82392ee0 == 2)) || (DAT_82392ee0 == 3)) {
    FUN_880367c4(1);
    FUN_8200ccd0(8000);
    FUN_880367c4(0);
  }
                    /* WARNING: Could not recover jumptable at 0x88055004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805501c (size 16 bytes)
 * Callees : FUN_88036d60@0x88036d60
 * -------------------------------------------------------------------------- */
void FUN_8805501c(void)

{
  FUN_88036d60();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805502c (size 96 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810, FUN_8200bfa4@0x8200bfa4
 * -------------------------------------------------------------------------- */
void FUN_8805502c(char param_1)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82392ee0 == 2) {
    if (param_1 != '\0') {
      DAT_82392ee0 = 3;
    }
  }
  else if (DAT_82392ee0 == 3) {
    if (DAT_82392ee9 != -1) {
      puVar1 = (undefined4 *)FUN_81c07740(0xc,0xff);
      puVar1[2] = 0;
      *puVar1 = 0x15e988ac;
      FUN_8200b810(puVar1,DAT_82392ee9,0);
    }
    DAT_82392ee0 = 4;
    FUN_8200bfa4(0x8805501d,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88055088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055158 (size 16 bytes)
 * Callees : FUN_880550a0@0x880550a0
 * -------------------------------------------------------------------------- */
void FUN_88055158(void)

{
  FUN_880550a0(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055168 (size 16 bytes)
 * Callees : FUN_88055158@0x88055158
 * -------------------------------------------------------------------------- */
void FUN_88055168(void)

{
  FUN_88055158();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055178 (size 22 bytes)
 * Callees : FUN_88054e64@0x88054e64, FUN_880550a0@0x880550a0
 * -------------------------------------------------------------------------- */
void FUN_88055178(void)

{
  FUN_88054e64(3);
  FUN_880550a0(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055190 (size 16 bytes)
 * Callees : FUN_88055178@0x88055178
 * -------------------------------------------------------------------------- */
void FUN_88055190(void)

{
  FUN_88055178();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880551a0 (size 186 bytes)
 * Strings : Moto A200 2026
 * Callees : FUN_81c07740@0x81c07740, FUN_82013678@0x82013678, FUN_8803c8e0@0x8803c8e0, FUN_8803d4e4@0x8803d4e4, FUN_8803d548@0x8803d548, FUN_88054e64@0x88054e64
 * -------------------------------------------------------------------------- */
void FUN_880551a0(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (DAT_82392ee0 == 0) {
    piVar1 = (int *)FUN_8803c8e0();
    DAT_82392ee8 = 0;
    for (; *piVar1 != 0; piVar1 = piVar1 + 0x3c) {
      DAT_82392ee8 = DAT_82392ee8 + 1;
    }
    DAT_82392ee9 = param_1;
    if ((DAT_82392ee8 != 0) && ((DAT_82392ee0 == 0 || (DAT_82392ee4 == 0)))) {
      puVar2 = (undefined4 *)FUN_81c07740(8,0xff);
      uVar3 = FUN_8803d548(0x32,0,0,0);
      puVar2[1] = 0;
      *puVar2 = uVar3;
      DAT_82392ee4 = FUN_8803d4e4(0,0,0,param_2,param_3,param_4,puVar2,param_5,"Moto A200 2026");
      iVar4 = FUN_82013678();
      uVar3 = 3;
      if ((iVar4 == 0) && (uVar3 = 1, DAT_82392ee8 < 2)) {
        uVar3 = 0;
      }
      FUN_88054e64(uVar3);
    }
    DAT_82392ee0 = 1;
    DAT_82392eec = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055274 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055274(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055278 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055278(void)

{
  return DAT_823941e4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055284 (size 116 bytes)
 * Callees : FUN_88055278@0x88055278
 * -------------------------------------------------------------------------- */
int FUN_88055284(uint param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_88055278();
  if (((param_1 < uVar1) && (param_2 != (int *)0x0)) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = param_1 * 0x48;
    if ((&DAT_82393f14)[param_1 * 0x12] == (&DAT_82393f2c)[param_1 * 0x12]) {
      uVar3 = *(uint *)(&DAT_82393f30 + uVar1) + 0x10;
      if (uVar3 == 0) {
        trap(7);
        uVar3 = uVar1;
      }
      else {
        uVar3 = (*(int *)(&DAT_82393f28 + uVar1) - 0x44U) / uVar3;
      }
      *param_2 = (uVar3 * (&DAT_82393f2c)[param_1 * 0x12] - *(int *)(&DAT_82393f40 + uVar1)) *
                 (*(uint *)(&DAT_82393f30 + uVar1) >> 9);
      *param_3 = 0x200;
      return 0;
    }
    iVar2 = 0x7d2;
  }
  else {
    iVar2 = 0x65;
  }
                    /* WARNING: Treating indirect jump as return */
  return -iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880552fc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880552fc(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055300 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055300(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055304 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055304(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055308 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055308(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805530c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805530c(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055310 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88055310(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055314 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055314(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055318 (size 26 bytes)
 * Callees : FUN_8805754c@0x8805754c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055318(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8805754c();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffff827;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055334 (size 360 bytes)
 * Strings : In VDS_ReadBlock,PARA_ERR.DevHd = 0x%x. | In VDS_ReadBlock, partition[%d] not initialized. | In VDS_ReadBlock,PARA_ERR.VBNum = %d. | In VDS_ReadBlock,pBuff = NULL. | In VDS_ReadBlock,ReadPBDERR.ErrCode = %d,SN=%d, PBN=%d
 * Callees : FUN_82006e60@0x82006e60, FUN_88053698@0x88053698, FUN_88055278@0x88055278, FUN_880574e4@0x880574e4, FUN_880574e8@0x880574e8, FUN_8805788c@0x8805788c, FUN_8805793c@0x8805793c, FUN_88058158@0x88058158
 * -------------------------------------------------------------------------- */
void FUN_88055334(uint param_1,uint param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  short local_28 [6];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  
  FUN_88053698(local_28,0xff,0x10);
  uVar2 = FUN_88055278();
  if (uVar2 <= param_1) {
    FUN_82006e60("In VDS_ReadBlock,PARA_ERR.DevHd = 0x%x.",param_1);
    goto LAB_88055492;
  }
  uVar2 = param_1 * 0x48;
  piVar6 = &DAT_82393f14 + param_1 * 0x12;
  if (*piVar6 != (&DAT_82393f2c)[param_1 * 0x12]) {
    FUN_82006e60("In VDS_ReadBlock, partition[%d] not initialized.",param_1);
    goto LAB_88055492;
  }
  uVar7 = uVar2;
  FUN_880574e4();
  local_18 = *(uint *)(&DAT_82393f30 + uVar2);
  if (local_18 + 0x10 == 0) {
    trap(7);
  }
  else {
    uVar7 = (*(int *)(&DAT_82393f28 + uVar2) - 0x44U) / (local_18 + 0x10);
  }
  if (param_2 < uVar7 * (&DAT_82393f2c)[param_1 * 0x12] - *(int *)(&DAT_82393f40 + uVar2)) {
    if (param_3 != 0) {
      psVar3 = (short *)((&DAT_82393f44)[param_1 * 0x12] + param_2 * 4);
      sVar1 = *psVar3;
      uVar7 = (uint)(ushort)psVar3[1];
      if ((sVar1 == -1) || (uVar7 == 0xffff)) {
        FUN_88053698(param_3,0,local_18 & 0xffff);
LAB_8805548a:
        FUN_880574e8();
      }
      else {
        local_14 = uVar7;
        iVar4 = FUN_8805793c(piVar6,sVar1,uVar7,local_28);
        pcVar5 = "In VDS_ReadBlock,ReadPBDERR.ErrCode = %d,SN=%d, PBN=%d\n";
        if (iVar4 == 0) {
          if (local_28[0] != -0x100) {
            FUN_82006e60("In VDS_ReadBlock,PBD_STATUS_ERR. sPBD.iStatus = 0x%x.(iPartId = %d,iVBNum = %d,wSN = %d, wPBN = %d.)\n"
                         ,local_28[0],param_1,param_2,sVar1,local_14);
            FUN_880574e8();
            goto LAB_88055492;
          }
          iVar4 = FUN_8805788c(piVar6,sVar1,local_14,param_3);
          if (iVar4 == 0) {
            iVar4 = FUN_88058158(param_3,local_18,local_1c,*(undefined4 *)(&DAT_82393f3c + uVar2));
            if (iVar4 == 0) {
              FUN_82006e60("In VDS_ReadBlock,PB CRC check failed. SN = %d, PBN = %d\n",sVar1,
                           local_14);
              FUN_880574e8();
              goto LAB_88055492;
            }
            goto LAB_8805548a;
          }
          pcVar5 = "In VDS_ReadBlock,ReadPB_ERR. ErrCode = %d,wSN=%d, wPBN=%d\n";
        }
        FUN_82006e60(pcVar5,iVar4,sVar1,local_14);
        FUN_880574e8();
      }
      goto LAB_88055492;
    }
    FUN_82006e60("In VDS_ReadBlock,pBuff = NULL.");
  }
  else {
    FUN_82006e60("In VDS_ReadBlock,PARA_ERR.VBNum = %d.",param_2);
  }
  FUN_880574e8();
LAB_88055492:
                    /* WARNING: Could not recover jumptable at 0x88055498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880554c0 (size 376 bytes)
 * Callees : FUN_88053698@0x88053698, FUN_88055278@0x88055278, FUN_880574e4@0x880574e4, FUN_880574e8@0x880574e8, FUN_8805793c@0x8805793c, FUN_88057a3c@0x88057a3c, FUN_88057b0c@0x88057b0c, FUN_880580f4@0x880580f4
 * -------------------------------------------------------------------------- */
void FUN_880554c0(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_res4;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_20;
  undefined4 local_1c;
  undefined2 *local_18;
  uint local_14;
  
  FUN_88053698(&local_34,0xff,0x10);
  uVar2 = FUN_88055278();
  if (uVar2 <= param_1) goto LAB_8805562e;
  uVar2 = param_1 * 0x48;
  piVar5 = &DAT_82393f14 + param_1 * 0x12;
  if (*piVar5 != (&DAT_82393f2c)[param_1 * 0x12]) goto LAB_8805562e;
  if (*(int *)(&DAT_82393f30 + uVar2) + 0x10U == 0) {
    trap(7);
    uVar1 = uVar2;
  }
  else {
    uVar1 = (*(int *)(&DAT_82393f28 + uVar2) - 0x44U) / (*(int *)(&DAT_82393f30 + uVar2) + 0x10U);
  }
  if ((uVar1 * (&DAT_82393f2c)[param_1 * 0x12] - *(int *)(&DAT_82393f40 + uVar2) <= param_2) ||
     (param_3 == 0)) goto LAB_8805562e;
  FUN_880574e4();
  iVar3 = FUN_880580f4(piVar5,&local_38,&local_36);
  if (iVar3 == 0) {
    local_1c = *(undefined4 *)(&DAT_82393f30 + uVar2);
    iVar3 = param_2 * 4;
    local_14 = (uint)*(ushort *)((&DAT_82393f44)[param_1 * 0x12] + iVar3);
    local_20 = (uint)((ushort *)((&DAT_82393f44)[param_1 * 0x12] + iVar3))[1];
    if ((local_14 == 0xffff) || (local_20 == 0xffff)) {
      local_30 = 0;
    }
    else {
      iVar4 = FUN_8805793c(piVar5,local_14,local_20,&local_34);
      if (iVar4 != 0) {
        FUN_880574e8();
        goto LAB_8805562e;
      }
      local_30 = local_30 + 1;
    }
    local_34 = 0xff00;
    local_res4 = (undefined2)param_2;
    local_18 = &local_34;
    local_32 = local_res4;
    local_2c = FUN_88058154(local_18);
    local_28 = FUN_8805812c(param_3,local_1c);
    iVar4 = FUN_88057b0c(piVar5,local_38,local_36,local_18);
    if (iVar4 == 0) {
      if ((local_14 == 0xffff) || (local_20 == 0xffff)) {
        *(undefined2 *)((&DAT_82393f44)[param_1 * 0x12] + iVar3) = local_38;
        *(undefined2 *)((&DAT_82393f44)[param_1 * 0x12] + iVar3 + 2) = local_36;
      }
      else {
        *(undefined2 *)((&DAT_82393f44)[param_1 * 0x12] + iVar3) = local_38;
        *(undefined2 *)((&DAT_82393f44)[param_1 * 0x12] + iVar3 + 2) = local_36;
        iVar3 = FUN_88057a3c(piVar5,local_14,local_20,0);
        if (iVar3 != 0) goto LAB_88055612;
      }
      FUN_880574e8();
      goto LAB_8805562e;
    }
  }
  else if (iVar3 != -0x65) {
    FUN_880574e8();
    goto LAB_8805562e;
  }
LAB_88055612:
  FUN_880574e8();
LAB_8805562e:
                    /* WARNING: Could not recover jumptable at 0x88055634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805563c (size 80 bytes)
 * Callees : FUN_8805312c@0x8805312c, FUN_88055278@0x88055278
 * -------------------------------------------------------------------------- */
void FUN_8805563c(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    piVar4 = &DAT_82393f14;
    for (uVar3 = 0; uVar2 = FUN_88055278(), uVar3 < uVar2; uVar3 = uVar3 + 1) {
      if ((*piVar4 != 0) && (iVar1 = FUN_8805312c(param_1,piVar4 + 1), iVar1 == 0)) {
        *param_2 = uVar3;
        break;
      }
      piVar4 = piVar4 + 0x12;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88055688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055690 (size 64 bytes)
 * Strings : vds_InitEntry faile, err_code = %d.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040e54@0x88040e54, FUN_88056d28@0x88056d28, FUN_880574e0@0x880574e0
 * -------------------------------------------------------------------------- */
int FUN_88055690(void)

{
  int iVar1;
  
  FUN_880574e0();
  iVar1 = FUN_88056d28();
  if (iVar1 != 0) {
    if ((iVar1 == -0x6a) || (iVar1 == -0x74)) {
      iVar1 = FUN_88040e54();
      if (iVar1 == 0) {
        iVar1 = FUN_88056d28();
      }
    }
    else {
      FUN_82006e60("vds_InitEntry faile, err_code = %d.",iVar1);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880556d4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880556d4(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880556d8 (size 12 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_880556d8(void)

{
  return DAT_82392ef4 < 0x2a8;
}

/* --------------------------------------------------------------------------
 * Address : 0x880556e8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880556e8(void)

{
  return DAT_82392ef4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055700 (size 56 bytes)
 * Callees : FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
void FUN_88055700(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((DAT_823d25f8 != 0) && (DAT_82392f08 < 4)) {
    local_18 = 1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_8200b810(&local_18,*(undefined1 *)(DAT_823d25f8 + 0x11),1);
    DAT_82392f08 = DAT_82392f08 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x88055734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055740 (size 38 bytes)
 * Callees : FUN_8200f4d0@0x8200f4d0, FUN_88040ab0@0x88040ab0, FUN_880574ec@0x880574ec
 * -------------------------------------------------------------------------- */
void FUN_88055740(void)

{
  FUN_880574ec();
  FUN_88040ab0();
  FUN_8200f4d0(0,&DAT_82001ff1);
  FUN_8200f4d0(1,&DAT_82001f95);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055770 (size 24 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4
 * -------------------------------------------------------------------------- */
void FUN_88055770(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82392f00 != 0) {
    FUN_8200b7c4(DAT_82392f00 & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x88055784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805578c (size 24 bytes)
 * Callees : FUN_8200ba10@0x8200ba10
 * -------------------------------------------------------------------------- */
void FUN_8805578c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82392f00 != 0) {
    FUN_8200ba10(DAT_82392f00 & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x880557a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880557a8 (size 26 bytes)
 * Callees : FUN_88055770@0x88055770, FUN_8805578c@0x8805578c
 * -------------------------------------------------------------------------- */
void FUN_880557a8(void)

{
  FUN_88055770();
  DAT_82392ef8 = 1;
  FUN_8805578c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880557c8 (size 116 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88055334@0x88055334, FUN_88055770@0x88055770, FUN_8805578c@0x8805578c, FUN_88057518@0x88057518
 * -------------------------------------------------------------------------- */
void FUN_880557c8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88057518();
  if ((iVar1 == 0) || (DAT_82392f0c == (int *)0x0)) {
    FUN_88055334(param_1,param_2);
  }
  else {
    FUN_88055770();
    for (piVar2 = DAT_82392f0c; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x83]) {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        FUN_88053664(param_3,piVar2 + 3,0x200);
        goto LAB_88055822;
      }
    }
    FUN_88055334(param_1,param_2);
LAB_88055822:
    FUN_8805578c();
  }
                    /* WARNING: Could not recover jumptable at 0x88055830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055840 (size 240 bytes)
 * Strings : VDS_CacheWriteBlock: 1.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040194@0x88040194, FUN_88053664@0x88053664, FUN_880554c0@0x880554c0, FUN_88055700@0x88055700, FUN_88055770@0x88055770, FUN_8805578c@0x8805578c, FUN_88057518@0x88057518
 * -------------------------------------------------------------------------- */
void FUN_88055840(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88057518();
  if (iVar1 == 0) {
    FUN_880554c0(param_1,param_2);
  }
  else {
    FUN_88055770();
    piVar3 = DAT_82392f0c;
    for (piVar2 = DAT_82392f0c; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x83]) {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        uVar4 = *DAT_81c03320;
        piVar2[2] = 1;
        FUN_88053664(piVar2 + 3,param_3,0x200);
        *DAT_81c03320 = uVar4;
        goto LAB_88055918;
      }
      piVar3 = piVar2;
    }
    piVar2 = (int *)FUN_88040194(0x210,0);
    if (piVar2 == (int *)0x0) {
      FUN_82006e60("VDS_CacheWriteBlock: 1.malloc(0x%x) failed.",0x210);
    }
    else {
      *piVar2 = param_1;
      piVar2[1] = param_2;
      piVar2[2] = 1;
      FUN_88053664(piVar2 + 3,param_3,0x200);
      piVar2[0x83] = 0;
      uVar4 = *DAT_81c03320;
      if (piVar3 == (int *)0x0) {
        DAT_82392f0c = piVar2;
      }
      else {
        piVar3[0x83] = (int)piVar2;
      }
      DAT_82392ef4 = DAT_82392ef4 + 1;
      *DAT_81c03320 = uVar4;
    }
LAB_88055918:
    FUN_88055700();
    FUN_8805578c();
  }
                    /* WARNING: Could not recover jumptable at 0x8805592c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805593c (size 16 bytes)
 * Callees : FUN_8805752c@0x8805752c
 * -------------------------------------------------------------------------- */
void FUN_8805593c(void)

{
  FUN_8805752c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805594c (size 48 bytes)
 * Callees : FUN_8200e990@0x8200e990, FUN_8805750c@0x8805750c
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805594c(void)

{
  DAT_82392efc = 1;
  DAT_82392ef0 = 0;
  DAT_82392ef4 = 0;
  DAT_82392f00 = 0;
  DAT_82392ef8 = 0;
  DAT_82392f08 = 0;
  DAT_82392f0c = 0;
  DAT_82392f00 = FUN_8200e990(1);
  FUN_8805750c();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055980 (size 184 bytes)
 * Callees : FUN_88040098@0x88040098, FUN_880554c0@0x880554c0, FUN_88055d4c@0x88055d4c, FUN_88055d64@0x88055d64, FUN_8805690c@0x8805690c, FUN_880574f8@0x880574f8, FUN_88057518@0x88057518
 * -------------------------------------------------------------------------- */
int FUN_88055980(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_88057518();
  if ((iVar2 != 0) && (iVar2 = FUN_880574f8(), iVar2 != 0)) {
    iVar2 = FUN_88055d64();
    if (iVar2 == 1) {
      iVar2 = FUN_8805690c(DAT_82392ef0 != 2);
      if (iVar2 == -0xd0) {
        FUN_88055d4c();
      }
    }
    else {
      for (iVar2 = 1;
          (puVar1 = DAT_82392f0c, DAT_82392f0c != (undefined4 *)0x0 && (iVar2 - 1U < param_1));
          iVar2 = iVar2 + 1) {
        if ((DAT_82392f0c[2] == 1) && (DAT_82392ef8 == 0)) {
          iVar3 = FUN_880554c0(*DAT_82392f0c,DAT_82392f0c[1],DAT_82392f0c + 3);
          if (iVar3 != 0) {
            if (iVar3 == -0x7db) {
              iVar2 = 8;
            }
            else {
              iVar2 = 4;
            }
            iVar2 = -iVar2;
            goto LAB_88055a26;
          }
          puVar4 = (undefined4 *)puVar1[0x83];
        }
        else {
          puVar4 = (undefined4 *)DAT_82392f0c[0x83];
        }
        FUN_88040098(puVar1);
        DAT_82392ef4 = DAT_82392ef4 + -1;
        DAT_82392f0c = puVar4;
      }
      iVar2 = 0;
LAB_88055a26:
      if (DAT_82392f0c != (undefined4 *)0x0) {
        return iVar2;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055a3c (size 212 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_88040a70@0x88040a70, FUN_88040a80@0x88040a80, FUN_88040a90@0x88040a90, FUN_8804188c@0x8804188c, FUN_88042158@0x88042158, FUN_8804d9a0@0x8804d9a0, FUN_8804db5c@0x8804db5c
 * -------------------------------------------------------------------------- */
void FUN_88055a3c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8804d9a0(2);
  if (iVar1 == 0) {
    iVar1 = FUN_8804d9a0(1);
    if (iVar1 == 0) {
      iVar1 = FUN_88040a70();
      if (iVar1 != 0) {
        FUN_88040a90();
        goto LAB_88055b06;
      }
      FUN_88055770();
      uVar3 = FUN_88040a80();
      iVar1 = DAT_82392f0c;
      if (DAT_82392ef0 == 4) {
        iVar1 = FUN_8804188c();
        if (iVar1 == 0) {
          FUN_81c03130(0x8000000f);
        }
        else {
          FUN_81c03130(0x80000002);
          FUN_88042158(uVar3);
        }
      }
      else {
        if (DAT_82392ef0 != 2) {
          DAT_82392ef0 = 1;
        }
        if (DAT_82392efc == 0) {
          iVar1 = FUN_8804188c();
          if (iVar1 == 0) {
            if (DAT_82392f0c != 0) {
              DAT_82392efc = 1;
              goto LAB_88055ada;
            }
          }
          else {
LAB_88055aee:
            FUN_88042158(uVar3);
          }
        }
        else {
          if (DAT_82392f0c == 0) {
            iVar2 = FUN_8804188c();
            if (iVar2 == 0) goto LAB_88055af4;
            DAT_82392efc = iVar1;
            goto LAB_88055aee;
          }
LAB_88055ada:
          FUN_88055980(1);
        }
LAB_88055af4:
        if (DAT_82392ef0 != 2) {
          DAT_82392ef0 = 0;
        }
      }
      FUN_8805578c();
      goto LAB_88055b06;
    }
    uVar3 = 1;
  }
  else {
    FUN_81c03130(0x80000001);
    uVar3 = 2;
  }
  FUN_8804db5c(uVar3);
LAB_88055b06:
                    /* WARNING: Could not recover jumptable at 0x88055b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055b20 (size 16 bytes)
 * Callees : FUN_82000fb8@0x82000fb8
 * -------------------------------------------------------------------------- */
void FUN_88055b20(void)

{
  FUN_82000fb8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055b30 (size 194 bytes)
 * Callees : FUN_8200b7ac@0x8200b7ac, FUN_8200ccd0@0x8200ccd0, FUN_88040a70@0x88040a70, FUN_8804188c@0x8804188c, FUN_8804d9a0@0x8804d9a0, FUN_880556e8@0x880556e8, FUN_88055700@0x88055700, FUN_88055a3c@0x88055a3c
 * -------------------------------------------------------------------------- */
void FUN_88055b30(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [20];
  
  iVar1 = DAT_823d25f8;
LAB_88055b3c:
  do {
    FUN_8200b7ac(auStack_20,*(undefined1 *)(iVar1 + 0x11));
    if (DAT_82392ef0 == 4) {
      iVar2 = FUN_8804188c();
LAB_88055b72:
      if ((iVar2 == 0) && (iVar2 = FUN_8804d9a0(2), iVar2 == 0)) {
        if (DAT_82392f08 != 0) {
          DAT_82392f08 = DAT_82392f08 + -1;
        }
        FUN_8200ccd0(0x20);
        goto LAB_88055b3c;
      }
    }
    else {
      iVar2 = FUN_880556e8();
      if (((iVar2 == 0) && (iVar2 = FUN_8804188c(), iVar2 == 0)) &&
         (iVar2 = FUN_88040a70(), iVar2 == 0)) {
        iVar2 = FUN_8804d9a0(1);
        goto LAB_88055b72;
      }
    }
    iVar2 = FUN_88055b20();
    if ((iVar2 != 0) && (iVar2 = FUN_880574f8(), iVar2 != 0)) {
      FUN_88055a3c();
    }
    FUN_8200ccd0(0x10);
    if (DAT_82392f08 != 0) {
      DAT_82392f08 = DAT_82392f08 + -1;
    }
    if (DAT_82392ef0 != 4) {
      iVar2 = FUN_880556e8();
      if (((iVar2 == 0) && (iVar2 = FUN_8804188c(), iVar2 == 0)) &&
         (iVar2 = FUN_88040a70(), iVar2 == 0)) {
        iVar2 = FUN_8804d9a0(1);
        goto LAB_88055be0;
      }
      goto LAB_88055bea;
    }
    iVar2 = FUN_8804188c();
LAB_88055be0:
    if ((iVar2 != 0) || (iVar2 = FUN_8804d9a0(2), iVar2 != 0)) {
LAB_88055bea:
      FUN_88055700();
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88055bfc (size 278 bytes)
 * Strings : time out!!!
 * Callees : FUN_81c031a4@0x81c031a4, FUN_81c05370@0x81c05370, FUN_820035a0@0x820035a0, FUN_82006e60@0x82006e60, FUN_82006ed4@0x82006ed4, FUN_8200901c@0x8200901c, FUN_8200ccd0@0x8200ccd0, FUN_8200f4d0@0x8200f4d0
 * -------------------------------------------------------------------------- */
void FUN_88055bfc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  
  iVar2 = FUN_88057518();
  if (iVar2 != 0) {
    FUN_8200f4d0(0,&DAT_82001ff1);
    FUN_8200f4d0(1,&DAT_82001f95);
    bVar1 = false;
    FUN_880574ec();
    FUN_88040ab0();
    iVar2 = FUN_81c031a4();
    do {
      iVar3 = FUN_8804188c();
      if ((((iVar3 == 0) && (iVar3 = FUN_880556e8(), iVar3 == 0)) &&
          (iVar3 = FUN_88040a70(), iVar3 == 0)) &&
         ((iVar3 = FUN_8804d9a0(1), iVar3 == 0 && (iVar3 = FUN_8804d9a0(2), iVar3 == 0)))) {
        return;
      }
      if (bVar1) {
        FUN_88055a3c();
      }
      else {
        if (((DAT_82392ef0 == 0) && (iVar3 = FUN_88040a70(), iVar3 == 0)) &&
           ((iVar3 = FUN_8804d9a0(1), iVar3 == 0 && (iVar3 = FUN_8804d9a0(2), iVar3 == 0)))) {
          local_1c = *DAT_81c03320;
          local_18 = &DAT_81c03320;
          iVar3 = FUN_88055b20();
          if (iVar3 != 0) {
            FUN_82006ed4(0);
            FUN_820035a0(&local_20,0);
            FUN_81c05370(0,local_20);
            FUN_820035a0(&local_20,1);
            FUN_81c05370(1,local_20);
            FUN_8200901c();
            FUN_8803577c();
            DAT_82392ef0 = 2;
            FUN_88040aa0();
            FUN_8200f4d0(0,0);
            FUN_8200f4d0(1,0);
            bVar1 = true;
            goto LAB_88055cc8;
          }
          *(undefined4 *)*local_18 = local_1c;
        }
        FUN_8200ccd0(0x10);
      }
LAB_88055cc8:
      iVar3 = FUN_81c031a4();
    } while ((uint)(iVar3 - iVar2) < 0xf0001);
    FUN_82006e60("time out!!!");
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055d2c (size 24 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88055d2c(undefined4 param_1)

{
  DAT_8201b9dc = &DAT_82392f14;
  DAT_8201b9c4 = 1;
  if (DAT_8201b9c8 == 0) {
    DAT_8201b9c8 = 1;
  }
  DAT_8201b9d4 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055d4c (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88055d4c(void)

{
  DAT_8201b9c4 = 0;
  DAT_8201b9c8 = 0;
  DAT_8201b9cc = 0;
  DAT_8201b9d0 = 0;
  DAT_8201b9d4 = 0;
  DAT_8201b9e0 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055d64 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88055d64(void)

{
  return DAT_8201b9c4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055d70 (size 578 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88053664@0x88053664, FUN_88057780@0x88057780, FUN_8805788c@0x8805788c
 * -------------------------------------------------------------------------- */
uint FUN_88055d70(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  uint local_140;
  undefined1 auStack_13c [128];
  short local_bc [66];
  uint local_38;
  uint local_34;
  uint local_30;
  undefined1 *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  short *local_1c;
  undefined1 *local_18;
  short *local_14;
  
  local_34 = DAT_8201b9dc;
  iVar4 = 0xd2;
  if (DAT_8201b9dc == 0) {
LAB_88055fa4:
    uVar6 = -iVar4;
  }
  else {
    uVar6 = (uint)*DAT_8201b9d0 * DAT_823941f8;
    iVar4 = uVar6 + DAT_823941f4;
    local_20 = (uint)DAT_8201b9d0[1] * 0x10 + 0x44 + iVar4;
    uVar3 = *(uint *)(param_1 + 0x1c);
    if (uVar3 + 0x10 == 0) {
      trap(7);
    }
    else {
      uVar6 = (*(int *)(param_1 + 0x14) - 0x44U) / (uVar3 + 0x10);
    }
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      uVar6 = (uVar3 + 0x34 + iVar4 + uVar6 * 0x10) / uVar3;
    }
    local_2c = auStack_13c;
    local_30 = 8;
    uVar3 = (uVar6 + DAT_8201b9d0[1]) * uVar3;
    local_1c = (short *)0x0;
    local_38 = 0;
    uVar6 = 0;
    local_24 = uVar3;
    do {
      uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar2 == 0) {
        trap(7);
      }
      else {
        uVar3 = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
      }
      if (uVar3 <= DAT_8201b9e0) {
        return uVar6;
      }
      if (param_2 <= uVar6) {
        return uVar6;
      }
      bVar1 = param_2 - uVar6 <= local_30;
      local_30 = 8;
      if (bVar1) {
        local_30 = param_2 - uVar6;
      }
      if (uVar3 < local_30 + DAT_8201b9e0) {
        local_30 = uVar3 - DAT_8201b9e0;
      }
      local_14 = local_bc;
      iVar4 = FUN_88057780(param_1,*DAT_8201b9cc,DAT_8201b9e0 & 0xffff,local_30 & 0xffff,local_14);
      if (iVar4 < 0) {
LAB_88055fa2:
        iVar4 = 0x77;
        goto LAB_88055fa4;
      }
      psVar5 = local_14;
      for (local_28 = 0; local_14 = (short *)uVar6, local_28 < local_30; local_28 = local_28 + 1) {
        uVar6 = *(int *)(param_1 + 0x1c) + 0x10;
        if (uVar6 == 0) {
          trap(7);
        }
        else {
          uVar3 = (*(int *)(param_1 + 0x14) - 0x44U) / uVar6;
        }
        local_1c = psVar5;
        if (((DAT_8201b9e0 != uVar3) && (*psVar5 != -1)) && (*psVar5 == -0x100)) {
          *(int *)(psVar5 + 2) = *(int *)(psVar5 + 2) + 1;
          local_18 = &DAT_8201b9c4;
          FUN_88053664(local_2c,psVar5,0x10);
          iVar4 = FUN_8805788c(param_1,**(undefined2 **)(local_18 + 8),
                               *(undefined2 *)(local_18 + 0x1c),local_34);
          if (iVar4 != 0) goto LAB_88055fa2;
          local_2c = local_2c + 0x10;
          local_34 = local_34 + *(int *)(param_1 + 0x1c);
          local_38 = local_38 + 1 & 0xffff;
        }
        DAT_8201b9e0 = DAT_8201b9e0 + 1;
        local_14 = (short *)((int)local_14 + 1U & 0xffff);
        if (local_38 == 8) {
LAB_88055eee:
          local_34 = local_38 << 4;
          iVar4 = FUN_88040af8(local_20,auStack_13c,local_34,&local_140);
          if (((iVar4 < 0) || (local_2c = (undefined1 *)local_140, local_140 != local_34)) ||
             ((iVar4 = FUN_88040af8(local_24,DAT_8201b9dc,local_38 * *(int *)(param_1 + 0x1c),
                                    &local_140), iVar4 < 0 ||
              (uVar3 = local_38 * *(int *)(param_1 + 0x1c), uVar3 != local_140)))) {
            iVar4 = 0x78;
            goto LAB_88055fa4;
          }
          local_34 = DAT_8201b9dc;
          local_20 = local_20 + (int)local_2c;
          local_24 = local_24 + local_140;
          local_2c = auStack_13c;
          DAT_8201b9d0[1] = (short)local_38 + DAT_8201b9d0[1];
          local_38 = 0;
        }
        else {
          uVar6 = *(int *)(param_1 + 0x1c) + 0x10;
          if (uVar6 == 0) {
            trap(7);
          }
          else {
            uVar3 = (*(int *)(param_1 + 0x14) - 0x44U) / uVar6;
          }
          if (((uVar3 == DAT_8201b9e0) || (param_2 <= local_14)) || (*psVar5 == -1))
          goto LAB_88055eee;
        }
        psVar5 = psVar5 + 8;
        uVar6 = (uint)local_14;
      }
      if (*local_1c == -1) {
        return (uint)local_14;
      }
      uVar6 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar6 == 0) {
        trap(7);
      }
      else {
        uVar3 = (*(int *)(param_1 + 0x14) - 0x44U) / uVar6;
      }
      uVar6 = (uint)local_14;
    } while (DAT_8201b9e0 < uVar3);
    uVar6 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88055fbc (size 114 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
undefined4 FUN_88055fbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_60;
  undefined1 auStack_5c [8];
  int local_54;
  int local_18;
  undefined1 *local_14;
  
  local_60 = 0;
  local_18 = (uint)*DAT_8201b9cc * DAT_823941f8 + DAT_823941f4;
  local_14 = &DAT_8201b9c4;
  FUN_88053698(auStack_5c,0xff,0x44);
  local_54 = *(int *)(local_14 + 0x14) + 1;
  iVar1 = FUN_88040af8(local_18,auStack_5c,0x44,&local_60);
  if ((iVar1 != 0) || (uVar2 = 0, local_60 != 0x44)) {
    uVar2 = 0xffffff33;
  }
  DAT_8201b9cc[1] = 0xffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  DAT_823941ec = DAT_8201b9cc;
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805603c (size 90 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82000d00@0x82000d00, FUN_88040c7c@0x88040c7c
 * -------------------------------------------------------------------------- */
void FUN_8805603c(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_81c031a4();
  if (0x82 < (uint)(iVar1 - DAT_8201b9e4)) {
    iVar1 = (uint)*DAT_8201b9cc * DAT_823941f8 + DAT_823941f4;
    uVar2 = FUN_82000d00();
    iVar1 = FUN_88040c7c(iVar1,uVar2);
    if ((iVar1 != 0) && (iVar1 + 0x66U < 2)) {
      DAT_8201b9e4 = FUN_81c031a4();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88056092. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880560a0 (size 114 bytes)
 * Callees : FUN_88040dd8@0x88040dd8, FUN_88053698@0x88053698, FUN_880576ec@0x880576ec, FUN_88057ba4@0x88057ba4
 * -------------------------------------------------------------------------- */
void FUN_880560a0(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_58 [2];
  undefined4 local_50;
  
  iVar1 = FUN_88057ba4(param_1,*DAT_8201b9cc,local_58);
  if (iVar1 == 0) {
    DAT_8201b9cc[1] = 0xffff;
    DAT_8201b9d8 = local_50;
    FUN_88053698(local_58,0,0x44);
    local_58[0] = 0xb0b0f0c0;
    iVar1 = FUN_880576ec(param_1,*DAT_8201b9cc,local_58);
    if (iVar1 == 0) {
      FUN_88040dd8((uint)*DAT_8201b9cc * DAT_823941f8 + DAT_823941f4);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805610e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056120 (size 90 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82000d00@0x82000d00, FUN_88040d24@0x88040d24
 * -------------------------------------------------------------------------- */
int FUN_88056120(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (uint)*DAT_8201b9cc * DAT_823941f8 + DAT_823941f4;
  uVar1 = FUN_82000d00();
  iVar2 = FUN_88040d24(iVar3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (iVar2 == -0x65) {
      DAT_8201b9e4 = FUN_81c031a4();
      iVar3 = 0xce;
    }
    else {
      iVar3 = 0xcd;
      if (iVar2 == -0x66) {
        DAT_8201b9e4 = FUN_81c031a4();
        iVar3 = 0xd3;
      }
    }
    iVar3 = -iVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056184 (size 152 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82000d00@0x82000d00, FUN_88040d24@0x88040d24, FUN_88053698@0x88053698, FUN_880576ec@0x880576ec, FUN_88057ba4@0x88057ba4
 * -------------------------------------------------------------------------- */
void FUN_88056184(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_60 [2];
  undefined4 local_58;
  int local_18;
  
  iVar1 = FUN_88057ba4(param_1,*DAT_8201b9cc,local_60);
  if (iVar1 == 0) {
    DAT_8201b9cc[1] = 0xffff;
    DAT_8201b9d8 = local_58;
    FUN_88053698(local_60,0,0x44);
    local_60[0] = 0xb0b0f0c0;
    iVar1 = FUN_880576ec(param_1,*DAT_8201b9cc,local_60);
    if (iVar1 == 0) {
      local_18 = (uint)*DAT_8201b9cc * DAT_823941f8 + DAT_823941f4;
      uVar2 = FUN_82000d00();
      iVar1 = FUN_88040d24(local_18,uVar2);
      if (iVar1 != 0) {
        if (iVar1 == -0x65) {
          DAT_8201b9e4 = FUN_81c031a4();
        }
        else if (iVar1 == -0x66) {
          DAT_8201b9e4 = FUN_81c031a4();
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88056218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056228 (size 584 bytes)
 * Callees : FUN_88053178@0x88053178, FUN_88053698@0x88053698, FUN_88056a5c@0x88056a5c, FUN_88056b3c@0x88056b3c, FUN_8805743c@0x8805743c, FUN_8805745c@0x8805745c, FUN_880576ec@0x880576ec, FUN_88057ba4@0x88057ba4
 * -------------------------------------------------------------------------- */
void FUN_88056228(int param_1,ushort *param_2,ushort *param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_a0 [56];
  undefined4 local_68;
  ushort *local_64;
  ushort *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  ushort *local_20;
  ushort *local_1c;
  ushort *local_18;
  
  if ((param_1 != 0) && (param_2 != (ushort *)0x0)) {
    if (param_4 == 0xcafeb000) {
      if ((param_3 == (ushort *)0xcafebe00) &&
         (puVar4 = (ushort *)FUN_88057fbc(*param_2), puVar4 == (ushort *)0x0)) {
        param_2[1] = param_2[1] - 1;
        local_1c = puVar4;
        FUN_8805743c(param_1 + 0x3c,param_2);
        *(ushort **)(param_1 + 0x44) = local_1c;
        goto LAB_88056464;
      }
    }
    else if (param_4 < 0xcafeb001) {
      if (param_4 == 0xca000000) {
        if (param_3 == (ushort *)0xcafe0000) {
          local_1c = (ushort *)0xca000000;
          puVar1 = (undefined2 *)FUN_8805745c(param_1 + 0x34,param_2);
          *(undefined2 **)(param_1 + 0x40) = puVar1;
          iVar2 = FUN_88057fbc(*puVar1,local_1c);
          if (iVar2 == 0) goto LAB_88056464;
        }
      }
      else if ((param_4 == 0xcafe0000) && (param_3 == (ushort *)0xcafebee0)) {
        DAT_823941ec = (ushort *)0x0;
        iVar2 = FUN_88057fbc(*param_2);
        if (iVar2 == 0) {
          param_2[1] = 0xffff;
          param_1 = param_1 + 0x34;
LAB_8805634e:
          local_1c = (ushort *)0x0;
          FUN_8805743c(param_1,param_2);
          goto LAB_88056464;
        }
      }
    }
    else if (param_4 == 0xcafebee0) {
      local_18 = param_3;
      puVar4 = (ushort *)FUN_88057ba4(param_1,*param_2,&local_68);
      if (puVar4 == (ushort *)0x0) {
        local_20 = local_60;
        param_2[1] = 0xffff;
        local_1c = puVar4;
        FUN_88053698(&local_68,0,0x44);
        local_68 = 0xb0b0f0c0;
        local_64 = local_1c;
        local_60 = local_20;
        iVar2 = FUN_880576ec(param_1,*param_2,&local_68);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_88056b3c((uint)*param_2 * DAT_823941f8 + DAT_823941f4), iVar2 == 0)) {
          if (local_18 == (ushort *)0xca000000) {
            *(undefined4 *)(param_1 + 0x40) = 0;
          }
          else if (DAT_823941ec != (ushort *)0x0) goto LAB_88056462;
          param_2[1] = 0xffff;
          DAT_823941ec = param_2;
          goto LAB_88056464;
        }
      }
    }
    else if (param_4 == 0xcafebeef) {
      if (param_3 == (ushort *)0xca000000) {
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
      else if (param_3 == (ushort *)0xcafebee0) {
        DAT_823941ec = (ushort *)0x0;
      }
      param_2[1] = 0xffff;
      puVar4 = (ushort *)FUN_88057ba4(param_1,*param_2,&local_68);
      if (puVar4 == (ushort *)0x0) {
        local_1c = local_60;
        local_18 = puVar4;
        FUN_88053698(&local_68,0,0x44);
        local_64 = local_18;
        local_68 = 0xb0b0f0c0;
        local_60 = local_1c;
        iVar2 = FUN_880576ec(param_1,*param_2,&local_68);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_88056b3c((uint)*param_2 * DAT_823941f8 + DAT_823941f4), iVar2 == 0)) {
          param_1 = param_1 + 0x38;
          goto LAB_8805634e;
        }
      }
    }
    else if (((param_4 == 0xcafebe00) && (param_3 == (ushort *)0xcafebee0)) &&
            (iVar2 = FUN_88057ba4(param_1,*param_2,&local_68), iVar2 == 0)) {
      local_5c = 0x20160526;
      local_68 = 0xbabeface;
      local_54 = *(undefined4 *)(param_1 + 0x14);
      local_50 = *(undefined4 *)(param_1 + 0x1c);
      local_58 = *(undefined4 *)(param_1 + 0x18);
      local_4c = *(undefined4 *)(param_1 + 0x2c);
      local_64 = (ushort *)0xcafebe00;
      FUN_88053178(auStack_48,param_1 + 4);
      for (uVar3 = 0; uVar3 < 0x34; uVar3 = uVar3 + 1) {
        local_a0[uVar3] = auStack_48[uVar3 - 0x10];
      }
      local_38 = FUN_88056a5c(local_68,local_64,local_60,local_5c);
      puVar4 = (ushort *)FUN_880576ec(param_1,*param_2,&local_68);
      if (puVar4 == (ushort *)0x0) {
        param_2[1] = 0xffff;
        local_1c = puVar4;
        FUN_8805743c(param_1 + 0x44,param_2);
        DAT_823941ec = local_1c;
        goto LAB_88056464;
      }
    }
  }
LAB_88056462:
LAB_88056464:
                    /* WARNING: Could not recover jumptable at 0x8805646c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805649c (size 116 bytes)
 * Callees : FUN_88056228@0x88056228, FUN_88057d68@0x88057d68
 * -------------------------------------------------------------------------- */
void FUN_8805649c(int param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  short local_20 [4];
  int local_18;
  
  uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
  if (uVar2 == 0) {
    trap(7);
  }
  else {
    in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
  }
  if (((uint)(ushort)DAT_8201b9d0[1] < (in_lo & 0xffff)) &&
     (iVar1 = FUN_88056228(param_1,DAT_8201b9d0,0xcafebe00,0xcafeb000), iVar1 == 0)) {
    local_18 = iVar1;
    FUN_88057d68(param_1,*DAT_8201b9d0,local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x8805650c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805651c (size 110 bytes)
 * Strings : iRet = %d | iCurrentPBN = 0x%x
 * Callees : FUN_82006e60@0x82006e60, FUN_88056228@0x88056228, FUN_880579c0@0x880579c0
 * -------------------------------------------------------------------------- */
void FUN_8805651c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  
  iVar1 = DAT_823941ec;
  if ((((param_1 != 0) && (DAT_823941ec != 0)) &&
      (iVar2 = FUN_88056228(param_1,DAT_823941ec,0xcafebee0,0xcafebe00), iVar2 == 0)) &&
     (*(short *)(iVar1 + 2) == -1)) {
    iVar2 = FUN_880579c0(param_1,iVar1,0xffff,iVar1 + 2);
    if (iVar2 == 0) {
      uVar3 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar3 == 0) {
        trap(7);
      }
      else {
        in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar3;
      }
      if (in_lo <= *(ushort *)(iVar1 + 2)) {
        FUN_82006e60("iCurrentPBN = 0x%x");
      }
    }
    else {
      FUN_82006e60("iRet = %d",iVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88056586. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880565a0 (size 128 bytes)
 * Callees : FUN_88056228@0x88056228, FUN_88057454@0x88057454, FUN_88057480@0x88057480, FUN_88057484@0x88057484, FUN_880577d8@0x880577d8
 * -------------------------------------------------------------------------- */
void FUN_880565a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_1c;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 == 0) && (iVar2 = FUN_88057454(*(undefined4 *)(param_1 + 0x34)), iVar2 == 0)) {
    uVar4 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar4 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar4;
    }
    iVar2 = 0;
    iVar3 = FUN_88057480(*(undefined4 *)(param_1 + 0x34));
    local_1c = in_lo;
    for (; iVar3 != 0; iVar3 = FUN_88057484(*(undefined4 *)(param_1 + 0x34),iVar3)) {
      uVar4 = FUN_880577d8(param_1,iVar3,0,0xff00,iVar1);
      if ((int)uVar4 < (int)local_1c) {
        iVar2 = iVar3;
        local_1c = uVar4;
      }
    }
    if ((iVar2 != 0) && (iVar1 = FUN_88056228(param_1,iVar2,0xcafe0000,0xca000000), iVar1 == 0)) {
      *(int *)(param_1 + 0x40) = iVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805661c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056628 (size 634 bytes)
 * Strings : GC: setor(#%d)'s iCurrentPBN(%d) is error.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040af8@0x88040af8, FUN_88053664@0x88053664, FUN_88056228@0x88056228, FUN_8805651c@0x8805651c, FUN_880565a0@0x880565a0, FUN_88057780@0x88057780, FUN_8805788c@0x8805788c
 * -------------------------------------------------------------------------- */
/* WARNING: Type propagation algorithm not settling */

void FUN_88056628(int *param_1)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  undefined *puVar6;
  undefined1 auStack_148 [4];
  undefined *local_144;
  undefined auStack_140 [128];
  short local_c0 [64];
  uint local_40;
  uint local_3c;
  undefined *local_38;
  undefined *local_34;
  uint local_30;
  ushort *local_2c;
  undefined2 *local_28;
  undefined *local_24;
  undefined *local_20;
  uint local_1c;
  short *local_18;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == param_1[6])) &&
      (local_28 = (undefined2 *)FUN_880565a0(), local_28 != (undefined2 *)0x0)) &&
     (local_2c = (ushort *)FUN_8805651c(param_1), local_2c != (ushort *)0x0)) {
    uVar5 = (uint)*local_2c * DAT_823941f8;
    iVar1 = uVar5 + DAT_823941f4;
    local_20 = (undefined *)(iVar1 + 0x44);
    uVar3 = param_1[7];
    if (uVar3 + 0x10 == 0) {
      trap(7);
    }
    else {
      uVar5 = (param_1[5] - 0x44U) / (uVar3 + 0x10);
    }
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      uVar5 = (uVar3 + 0x34 + iVar1 + uVar5 * 0x10) / uVar3;
    }
    local_34 = auStack_140;
    local_38 = &DAT_82392f14;
    local_3c = 0;
    local_40 = 0;
    puVar6 = (undefined *)(uVar5 * uVar3);
    puVar4 = (undefined *)0x0;
    local_24 = puVar6;
    do {
      if (param_1[7] + 0x10U == 0) {
        trap(7);
      }
      else {
        puVar6 = (undefined *)((param_1[5] - 0x44U) / (param_1[7] + 0x10U));
      }
      if (puVar6 <= puVar4) break;
      local_30 = 8;
      if (puVar6 <= puVar4 + 8) {
        local_30 = (int)puVar6 - (int)puVar4 & 0xffff;
      }
      local_18 = local_c0;
      iVar1 = FUN_88057780(param_1,*local_28,puVar4,local_30,local_18);
      if (iVar1 < 0) goto LAB_88056898;
      psVar2 = local_18;
      for (local_1c = 0; local_1c < local_30; local_1c = local_1c + 1) {
        if (param_1[7] + 0x10U == 0) {
          trap(7);
        }
        else {
          puVar6 = (undefined *)((param_1[5] - 0x44U) / (param_1[7] + 0x10U));
        }
        if (puVar6 <= puVar4) break;
        if (*psVar2 == -0x100) {
          *(int *)(psVar2 + 2) = *(int *)(psVar2 + 2) + 1;
          local_18 = psVar2;
          FUN_88053664(local_34,psVar2,0x10);
          iVar1 = FUN_8805788c(param_1,*local_28,puVar4,local_38);
          if (iVar1 != 0) goto LAB_88056898;
          local_34 = local_34 + 0x10;
          local_38 = local_38 + param_1[7];
          local_40 = local_40 + 1 & 0xffff;
          local_3c = local_3c + 1 & 0xffff;
          psVar2 = local_18;
        }
        puVar4 = (undefined *)((uint)(puVar4 + 1) & 0xffff);
        if (local_30 == local_40) {
LAB_88056796:
          local_34 = (undefined *)(local_40 << 4);
          local_18 = psVar2;
          iVar1 = FUN_88040af8(local_20,auStack_140,local_34,&local_144);
          if (((iVar1 < 0) || (local_38 = local_144, local_144 != local_34)) ||
             ((iVar1 = FUN_88040af8(local_24,&DAT_82392f14,local_40 * param_1[7],&local_144),
              iVar1 < 0 || (puVar6 = (undefined *)(local_40 * param_1[7]), puVar6 != local_144))))
          goto LAB_88056898;
          local_20 = local_20 + (int)local_38;
          local_24 = local_24 + (int)local_144;
          local_34 = auStack_140;
          local_38 = &DAT_82392f14;
          local_40 = 0;
          psVar2 = local_18;
        }
        else if (puVar4 != (undefined *)0x0) {
          if (param_1[7] + 0x10U == 0) {
            trap(7);
          }
          else {
            puVar6 = (undefined *)((param_1[5] - 0x44U) / (param_1[7] + 0x10U));
          }
          if (puVar6 == puVar4) goto LAB_88056796;
        }
        psVar2 = psVar2 + 8;
      }
      if (param_1[7] + 0x10U == 0) {
        trap(7);
      }
      else {
        puVar6 = (undefined *)((param_1[5] - 0x44U) / (param_1[7] + 0x10U));
      }
    } while (puVar4 < puVar6);
    local_2c[1] = (ushort)local_3c;
    if (param_1[7] + 0x10U == 0) {
      trap(7);
    }
    else {
      puVar6 = (undefined *)((param_1[5] - 0x44U) / (param_1[7] + 0x10U));
    }
    if (local_3c < ((uint)puVar6 & 0xffff)) {
      iVar1 = FUN_88056228(param_1,local_2c,0xcafebe00,0xcafeb000);
      if ((iVar1 == 0) && (iVar1 = FUN_88057d68(param_1,*local_2c,auStack_148), iVar1 == 0)) {
        FUN_88056228(param_1,local_28,0xca000000,0xcafebee0);
      }
    }
    else {
      FUN_82006e60("GC: setor(#%d)\'s iCurrentPBN(%d) is error.",*local_2c,local_3c);
    }
  }
LAB_88056898:
                    /* WARNING: Could not recover jumptable at 0x8805689e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880568c0 (size 72 bytes)
 * Callees : FUN_8805651c@0x8805651c, FUN_880565a0@0x880565a0
 * -------------------------------------------------------------------------- */
void FUN_880568c0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_1 != (int *)0x0) && (*param_1 == param_1[6])) &&
     (DAT_8201b9cc = FUN_880565a0(), DAT_8201b9cc != 0)) {
    DAT_8201b9d0 = FUN_8805651c(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88056904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805690c (size 276 bytes)
 * Callees : FUN_88055d70@0x88055d70, FUN_88055fbc@0x88055fbc, FUN_8805603c@0x8805603c, FUN_880560a0@0x880560a0, FUN_88056120@0x88056120, FUN_88056184@0x88056184, FUN_8805649c@0x8805649c, FUN_880568c0@0x880568c0
 * -------------------------------------------------------------------------- */
int FUN_8805690c(char param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0xd0;
LAB_880569b6:
  iVar1 = -iVar1;
LAB_88056a1c:
  if (DAT_8201b9c8 == 9) {
                    /* WARNING: Treating indirect jump as return */
    return iVar1;
  }
code_r0x88056922:
  switch(DAT_8201b9c8) {
  case 1:
    DAT_82392f10 = 0;
    iVar1 = FUN_880568c0(DAT_8201b9d4);
    if (iVar1 == 0) {
      DAT_8201b9c8 = 3;
      iVar1 = -200;
      goto LAB_88056a1c;
    }
    break;
  default:
    goto code_r0x88056922;
  case 3:
    uVar2 = FUN_88055d70(DAT_8201b9d4,8);
    if (uVar2 == 8) {
      DAT_8201b9c8 = 3;
      iVar1 = -0xca;
      goto LAB_88056a1c;
    }
    if (uVar2 < 8) {
      DAT_8201b9c8 = 4;
      iVar1 = -0xcb;
      goto LAB_88056a1c;
    }
    break;
  case 4:
    iVar1 = FUN_8805649c(DAT_8201b9d4);
    if (iVar1 == 0) {
      DAT_8201b9c8 = 5;
      iVar1 = -0xcc;
      goto LAB_88056a1c;
    }
    break;
  case 5:
    if (param_1 == '\x01') {
      iVar1 = FUN_88056184(DAT_8201b9d4);
      goto LAB_880569cc;
    }
    iVar1 = FUN_880560a0(DAT_8201b9d4);
    if (iVar1 == 0) goto LAB_880569f0;
    break;
  case 6:
    iVar1 = FUN_8805603c(DAT_8201b9d4);
    if (iVar1 != 0) {
      if (iVar1 != -0xce) break;
LAB_880569a8:
      DAT_82392f10 = DAT_82392f10 + 1;
      DAT_8201b9c8 = 6;
      iVar1 = 0xce;
      goto LAB_880569b6;
    }
LAB_880569f0:
    DAT_8201b9c8 = 8;
    iVar1 = -0xcd;
    goto LAB_88056a1c;
  case 7:
    iVar1 = FUN_88056120(DAT_8201b9d4);
LAB_880569cc:
    if (iVar1 == 0) goto LAB_880569f0;
    if (iVar1 == -0xce) goto LAB_880569a8;
    if (iVar1 == -0xd3) goto code_r0x880569d6;
    break;
  case 8:
    iVar1 = FUN_88055fbc(DAT_8201b9d4);
    if (iVar1 != 0) break;
    DAT_8201b9c8 = 9;
    iVar1 = -0xd0;
    goto LAB_88056a1c;
  }
  DAT_8201b9c8 = 9;
  iVar1 = -0x73;
  goto LAB_88056a1c;
code_r0x880569d6:
  DAT_8201b9c8 = 7;
  iVar1 = 0xd3;
  DAT_82392f10 = DAT_82392f10 + 1;
  goto LAB_880569b6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056a38 (size 34 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88056a38(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar3 = 0;
    while (iVar2 = iVar1, iVar2 != 0) {
      if (*(int *)(iVar2 + 4) == 0) {
        if (iVar3 == 0) {
          *param_1 = 0;
          return iVar2;
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        return iVar2;
      }
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056a5c (size 26 bytes)
 * Callees : FUN_8805812c@0x8805812c
 * -------------------------------------------------------------------------- */
void FUN_88056a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = param_3;
  local_resc = param_4;
  FUN_8805812c(&local_res8,0x28);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056a78 (size 182 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88040bb8@0x88040bb8, FUN_88053178@0x88053178, FUN_88053698@0x88053698, FUN_88056a5c@0x88056a5c
 * -------------------------------------------------------------------------- */
undefined4
FUN_88056a78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined4 in_stack_0000002c;
  undefined1 local_a0 [56];
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_18;
  
  local_68 = 0;
  local_64 = 0;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_88053698(&local_60,0xff,0x44);
  iVar1 = FUN_88040bb8(param_1,&local_60,0x44,&local_64);
  if ((iVar1 != 0) || (local_18 = 0, local_64 != 0x44)) {
    local_18 = local_58;
  }
  FUN_88053698(&local_60,0xff,0x44);
  local_54 = 0x20160526;
  local_60 = 0xbabeface;
  local_50 = param_7;
  local_44 = in_stack_0000002c;
  local_5c = 0xcafebeef;
  local_58 = local_18;
  local_4c = param_6;
  local_48 = param_8;
  FUN_88053178(auStack_40,&local_res4);
  for (uVar2 = 0; uVar2 < 0x34; uVar2 = uVar2 + 1) {
    local_a0[uVar2] = auStack_40[uVar2 - 0x10];
  }
  local_30 = FUN_88056a5c(local_60,local_5c,local_58,local_54);
  iVar1 = FUN_88040af8(param_1,&local_60,0x44,&local_68);
  if ((iVar1 != 0) || (uVar3 = 0, local_68 != 0x44)) {
    uVar3 = 0xffffff88;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056b3c (size 162 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88040bb8@0x88040bb8, FUN_88040dd8@0x88040dd8, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
int FUN_88056b3c(undefined4 param_1)

{
  int iVar1;
  int local_68;
  int local_64;
  undefined1 auStack_60 [8];
  int local_58;
  int local_18;
  
  local_68 = 0;
  local_64 = 0;
  FUN_88053698(auStack_60,0,0x44);
  iVar1 = FUN_88040bb8(param_1,auStack_60,0x44,&local_68);
  if ((iVar1 == 0) && (local_68 == 0x44)) {
    local_18 = local_58 + 1;
    FUN_88053698(auStack_60,0xff,0x44);
    local_58 = local_18;
    iVar1 = FUN_88040dd8(param_1);
    if (iVar1 != 0) {
      iVar1 = 0x7da;
      goto LAB_88056bd2;
    }
    iVar1 = FUN_88040af8(param_1,auStack_60,0x44,&local_64);
    if (iVar1 == 0) goto LAB_88056bc6;
  }
  else {
    FUN_88053698(auStack_60,0xff,0x44);
    local_58 = 1;
    iVar1 = FUN_88040dd8(param_1);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_88040af8(param_1,auStack_60,0x44,&local_64);
    if (iVar1 == 0) {
      local_68 = local_64;
LAB_88056bc6:
      if (local_68 == 0x44) {
        return 0;
      }
    }
  }
  iVar1 = 0x7d9;
LAB_88056bd2:
                    /* WARNING: Treating indirect jump as return */
  return -iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056be0 (size 64 bytes)
 * Callees : FUN_88056a78@0x88056a78, FUN_88056b3c@0x88056b3c
 * -------------------------------------------------------------------------- */
void FUN_88056be0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 local_28 [32];
  
  iVar1 = FUN_88056b3c();
  if (iVar1 == 0) {
    for (uVar2 = 0; uVar2 < 0x20; uVar2 = uVar2 + 1) {
      local_28[uVar2] = (&param_5)[uVar2];
    }
    FUN_88056a78(param_1,param_2,param_3,param_4);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056c20 (size 186 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88040bb8@0x88040bb8
 * -------------------------------------------------------------------------- */
int FUN_88056c20(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20 [2];
  undefined4 local_18;
  int local_14;
  
  local_20[0] = 0;
  local_18 = *(undefined4 *)(param_2 + 8);
  local_14 = param_1;
  piVar1 = (int *)FUN_88040234(local_18);
  iVar2 = FUN_88040bb8(local_14,piVar1,local_18,local_20);
  if ((((((iVar2 == 0) && (*piVar1 == -1)) && (piVar1[1] == -0x35014120)) &&
       ((piVar1[3] == -1 && (piVar1[4] == -1)))) &&
      ((piVar1[5] == -1 && ((piVar1[6] == -1 && (piVar1[7] == -1)))))) &&
     (iVar2 = 0, piVar1[0xc] == -1)) {
    do {
      if (*(char *)((int)piVar1 + iVar2 + 0x20) != -1) {
        local_14 = 0;
        goto LAB_88056c96;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
    local_14 = 1;
LAB_88056c96:
    iVar2 = 0;
    do {
      if (*(char *)((int)piVar1 + iVar2 + 0x34) != -1) goto LAB_88056cc0;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
    if (local_14 != 0) {
      for (uVar3 = 0x44; uVar3 < *(uint *)(param_2 + 8); uVar3 = uVar3 + 1) {
        if (*(char *)((int)piVar1 + uVar3) != -1) goto LAB_88056cc0;
      }
      goto LAB_88056cc2;
    }
  }
LAB_88056cc0:
  local_14 = 0;
LAB_88056cc2:
  if (piVar1 != (int *)0x0) {
    FUN_88040118(piVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return local_14;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056ce0 (size 70 bytes)
 * Callees : FUN_88040ac0@0x88040ac0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88056ce0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint in_lo;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  iVar1 = FUN_88040ac0(&local_18);
  if ((iVar1 == 0) && (local_14 != 0)) {
    if (local_14 == 0) {
      trap(7);
    }
    else {
      in_lo = local_10 / local_14;
    }
    param_1[2] = local_14;
    param_1[1] = local_c;
    *param_1 = 1;
    uVar2 = 0;
    param_1[3] = in_lo;
  }
  else {
    uVar2 = 0xfffff82d;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88056d28 (size 1670 bytes)
 * Strings : vds_InitEntry: 1.malloc(0x%x) failed. | vds_InitEntry: 2.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_8803c93c@0x8803c93c, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88040bb8@0x88040bb8, FUN_8805312c@0x8805312c, FUN_88053178@0x88053178, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88056de6) */
/* WARNING: Type propagation algorithm not settling */

void FUN_88056d28(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_b0 [56];
  int local_78 [3];
  uint local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [16];
  int local_40;
  undefined4 *local_28;
  undefined4 *local_24;
  uint *local_20;
  uint local_1c;
  uint *local_18;
  ushort *local_14;
  
  local_78[0] = 0;
  local_78[1] = 0;
  iVar2 = FUN_88056ce0(&DAT_823941f0);
  if (iVar2 != 0) {
    DAT_82394200 = 0x3e9;
    goto LAB_880573a2;
  }
  local_20 = (uint *)FUN_8803c93c();
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *local_20; uVar3 = uVar3 + 1 & 0xffff) {
    if (local_20[uVar3 * 8 + 5] == 0) {
      iVar2 = iVar2 + (uint)(ushort)local_20[uVar3 * 8 + 7];
    }
  }
  local_1c = iVar2 + 1;
  if (DAT_823941fc < local_1c) {
    DAT_82394200 = 0x3ea;
    goto LAB_880573a2;
  }
  local_24 = (undefined4 *)0x0;
  for (puVar7 = (ushort *)0x0; puVar10 = local_24, puVar7 < (ushort *)*local_20;
      puVar7 = (ushort *)((int)puVar7 + 1U & 0xffff)) {
    if ((local_20 + (int)puVar7 * 8 + 4)[1] == 0) {
      iVar2 = (int)local_24 * 0x48;
      iVar1 = (int)local_24 * 0x12;
      (&DAT_82393f14)[iVar1] = 0;
      local_18 = local_20 + (int)puVar7 * 8 + 4;
      local_14 = puVar7;
      FUN_88053178(&DAT_82393f18 + (int)local_24 * 0x12,local_20 + (int)puVar7 * 8 + 1);
      iVar4 = DAT_823941f8;
      *(int *)(&DAT_82393f28 + iVar2) = DAT_823941f8;
      *(undefined4 *)(&DAT_82393f30 + iVar2) = 0x200;
      *(uint *)(&DAT_82393f34 + iVar2) = local_18[1];
      *(uint *)(&DAT_82393f38 + iVar2) = local_18[4];
      *(uint *)(&DAT_82393f3c + iVar2) = local_18[2];
      uVar6 = (uint)*(ushort *)((int)local_18 + 0xe);
      *(uint *)(&DAT_82393f40 + iVar2) = uVar6;
      uVar3 = local_18[3];
      (&DAT_82393f2c)[(int)puVar10 * 0x12] = (uint)(ushort)uVar3;
      uVar3 = ((iVar4 - 0x44U) / 0x210) * (uint)(ushort)uVar3;
      if (uVar3 <= uVar6) {
        DAT_82394200 = 0x3eb;
        goto LAB_88057366;
      }
      iVar4 = FUN_88040234((uVar3 - uVar6) * 4);
      (&DAT_82393f44)[(int)puVar10 * 0x12] = iVar4;
      if (iVar4 == 0) {
        uVar6 = *(int *)(&DAT_82393f30 + iVar2) + 0x10;
        if (uVar6 == 0) {
          trap(7);
        }
        else {
          uVar3 = (*(int *)(&DAT_82393f28 + iVar2) - 0x44U) / uVar6;
        }
        FUN_82006e60("vds_InitEntry: 1.malloc(0x%x) failed.",
                     (uVar3 * (&DAT_82393f2c)[(int)puVar10 * 0x12] - *(int *)(&DAT_82393f40 + iVar2)
                     ) * 4);
        DAT_82394200 = 0x3ec;
        goto LAB_88057366;
      }
      uVar6 = *(int *)(&DAT_82393f30 + iVar2) + 0x10;
      if (uVar6 == 0) {
        trap(7);
      }
      else {
        uVar3 = (*(int *)(&DAT_82393f28 + iVar2) - 0x44U) / uVar6;
      }
      uVar3 = uVar3 * (&DAT_82393f2c)[(int)puVar10 * 0x12];
      local_18 = (uint *)0xffff;
      FUN_88053698(iVar4,0xff,(uVar3 - *(int *)(&DAT_82393f40 + iVar2)) * 4 & 0xffff);
      if (*(int *)(&DAT_82393f30 + iVar2) + 0x10U == 0) {
        trap(7);
      }
      else {
        uVar3 = (*(int *)(&DAT_82393f28 + iVar2) - 0x44U) /
                (*(int *)(&DAT_82393f30 + iVar2) + 0x10U);
      }
      iVar4 = (&DAT_82393f2c)[(int)puVar10 * 0x12];
      (&DAT_82393f50)[(int)puVar10 * 0x12] = 0;
      (&DAT_82393f4c)[(int)puVar10 * 0x12] = 0;
      (&DAT_82393f48)[(int)puVar10 * 0x12] = 0;
      (&DAT_82393f54)[(int)puVar10 * 0x12] = 0;
      (&DAT_82393f14)[iVar1] = 0;
      FUN_88053698((&DAT_82393f44)[(int)puVar10 * 0x12],0xff,
                   (uVar3 * iVar4 - *(int *)(&DAT_82393f40 + iVar2)) * 4 & (uint)local_18);
      local_24 = (undefined4 *)((int)local_24 + 1);
      puVar7 = local_14;
    }
  }
  uVar3 = local_1c << 3;
  DAT_823941e8 = FUN_88040234(uVar3);
  if (DAT_823941e8 == 0) {
    FUN_82006e60("vds_InitEntry: 2.malloc(0x%x) failed.",uVar3);
    DAT_82394200 = 0x3ed;
  }
  else {
    FUN_88053698(DAT_823941e8,0xff,uVar3 & 0xffff);
    for (uVar3 = 0; uVar3 < local_1c; uVar3 = uVar3 + 1 & 0xffff) {
      local_14 = (ushort *)&DAT_823941f0;
      local_28 = (undefined4 *)(uVar3 * DAT_823941f8 + DAT_823941f4);
      iVar2 = FUN_88040bb8(local_28,(int *)((int)local_78 + 8),0x44,local_78);
      if ((iVar2 != 0) || (local_78[0] != 0x44)) {
        DAT_82394200 = 0x3ee;
        goto LAB_88057366;
      }
      puVar5 = (undefined2 *)FUN_880573f0();
      if (puVar5 == (undefined2 *)0x0) {
        DAT_82394200 = 0x3ef;
        goto LAB_88057366;
      }
      *puVar5 = (short)uVar3;
      if (local_6c == 0xcafebee0) {
        if (DAT_823941ec == (ushort *)0x0) {
          local_18 = (uint *)&DAT_823941ec;
          iVar2 = FUN_88056c20(local_28,local_14);
          puVar8 = local_18;
          if (iVar2 == 0) goto LAB_8805708e;
        }
        else {
LAB_8805708e:
          puVar8 = (uint *)((int)local_78 + 4);
        }
        FUN_88057428(puVar8,puVar5);
      }
      else {
        if (((local_78[2] != -0x45410532) && (local_78[2] != -0x4f4f0f40)) ||
           (local_64 != 0x20160526)) goto LAB_8805708e;
        for (uVar6 = 0; uVar6 < 0x34; uVar6 = uVar6 + 1) {
          local_b0[uVar6] = auStack_50[uVar6 - 0x10];
        }
        iVar2 = FUN_88056a5c(local_78[2],local_6c,local_68,0x20160526);
        local_28 = (undefined4 *)0x0;
        if (iVar2 != local_40) goto LAB_8805708e;
        for (; local_28 < local_24; local_28 = (undefined4 *)((int)local_28 + 1U & 0xffff)) {
          local_14 = (ushort *)(&DAT_82393f14 + (int)local_28 * 0x12);
          iVar2 = FUN_8805312c(&DAT_82393f18 + (int)local_28 * 0x12,auStack_50);
          if (iVar2 == 0) {
            if (((*(int *)(local_14 + 0xc) == local_60) && (*(int *)(local_14 + 10) == local_5c)) &&
               ((*(int *)(local_14 + 0xe) == local_58 && (*(int *)(local_14 + 0x16) == local_54))))
            {
              if (local_6c == 0xcafe0000) {
                puVar8 = (uint *)(local_14 + 0x1a);
              }
              else if (local_6c < 0xcafe0001) {
                if (local_6c != 0xca000000) goto LAB_88057068;
                if (*(int *)(local_14 + 0x20) == 0) {
                  puVar8 = (uint *)(local_14 + 0x20);
                }
                else {
LAB_8805704e:
                  puVar8 = (uint *)((int)local_78 + 4);
                }
              }
              else if (local_6c == 0xcafeb000) {
                if (*(int *)(local_14 + 0x1e) != 0) goto LAB_8805704e;
                puVar8 = (uint *)(local_14 + 0x1e);
              }
              else {
                if (local_6c != 0xcafebeef) goto LAB_88057068;
                puVar8 = (uint *)(local_14 + 0x1c);
              }
              FUN_88057428(puVar8,puVar5);
              *(int *)local_14 = *(int *)local_14 + 1;
            }
            else {
LAB_88057068:
              FUN_88057428((uint *)((int)local_78 + 4),puVar5);
            }
            break;
          }
        }
        if (local_28 == local_24) goto LAB_8805708e;
      }
    }
    for (puVar10 = (undefined4 *)0x0; puVar10 < local_24;
        puVar10 = (undefined4 *)((int)puVar10 + 1U & 0xffff)) {
      puVar8 = &DAT_82393f14 + (int)puVar10 * 0x12;
      if ((((uint)(&DAT_82393f2c)[(int)puVar10 * 0x12] < *puVar8) &&
          (iVar2 = (&DAT_82393f54)[(int)puVar10 * 0x12], iVar2 != 0)) &&
         ((&DAT_82393f50)[(int)puVar10 * 0x12] != 0)) {
        if (DAT_823941ec == (ushort *)0x0) {
          iVar2 = FUN_88056228(puVar8,iVar2,0xca000000,0xcafebee0);
          if (iVar2 != 0) {
            DAT_82394200 = 0x3f0;
            goto LAB_88057366;
          }
        }
        else {
          iVar2 = FUN_88056228(puVar8,iVar2,0xca000000,0xcafebeef);
          if (iVar2 != 0) {
            DAT_82394200 = 0x3f1;
            goto LAB_88057366;
          }
        }
        *puVar8 = *puVar8 - 1;
        break;
      }
    }
    for (puVar10 = (undefined4 *)0x0; puVar10 < local_24;
        puVar10 = (undefined4 *)((int)puVar10 + 1U & 0xffff)) {
      piVar9 = &DAT_82393f14 + (int)puVar10 * 0x12;
      if ((&DAT_82393f2c)[(int)puVar10 * 0x12] != *piVar9) {
        local_28 = &DAT_82393f48 + (int)puVar10 * 0x12;
        while (iVar2 = FUN_88056a38(local_28), iVar2 != 0) {
          FUN_88057428((uint *)((int)local_78 + 4),iVar2);
          *piVar9 = *piVar9 + -1;
        }
        local_28 = &DAT_82393f50 + (int)puVar10 * 0x12;
        while (iVar2 = FUN_88056a38(local_28), iVar2 != 0) {
          FUN_88057428((uint *)((int)local_78 + 4),iVar2);
          *piVar9 = *piVar9 + -1;
        }
        local_28 = &DAT_82393f54 + (int)puVar10 * 0x12;
        while (iVar2 = FUN_88056a38(local_28), iVar2 != 0) {
          FUN_88057428((uint *)((int)local_78 + 4),iVar2);
          *piVar9 = *piVar9 + -1;
        }
        local_28 = (undefined4 *)(&DAT_82393f58 + (int)puVar10 * 0x48);
        while (iVar2 = FUN_88056a38(local_28), iVar2 != 0) {
          FUN_88057428((uint *)((int)local_78 + 4),iVar2);
          *piVar9 = *piVar9 + -1;
        }
        local_28 = &DAT_82393f4c + (int)puVar10 * 0x12;
        while (iVar2 = FUN_88056a38(local_28), iVar2 != 0) {
          FUN_88057428((uint *)((int)local_78 + 4),iVar2);
          *piVar9 = *piVar9 + -1;
        }
      }
    }
    if (DAT_823941ec != (ushort *)0x0) {
LAB_8805721a:
      DAT_823941e4 = 0;
      for (puVar10 = (undefined4 *)0x0; puVar10 < local_24;
          puVar10 = (undefined4 *)((int)puVar10 + 1U & 0xffff)) {
        puVar8 = &DAT_82393f14 + (int)puVar10 * 0x12;
        local_28 = &DAT_82393f4c + (int)puVar10 * 0x12;
        while (*puVar8 < (uint)(&DAT_82393f2c)[(int)puVar10 * 0x12]) {
          puVar7 = (ushort *)FUN_88056a38((uint *)((int)local_78 + 4));
          if (puVar7 != (ushort *)0x0) {
            iVar2 = (uint)*puVar7 * DAT_823941f8 + DAT_823941f4;
            for (uVar3 = 0; uVar3 < 0x20; uVar3 = uVar3 + 1) {
              local_b0[uVar3] = (&DAT_82393f24)[uVar3 + (int)puVar10 * 0x48];
            }
            local_14 = puVar7;
            iVar2 = FUN_88056be0(iVar2,(&DAT_82393f18)[(int)puVar10 * 0x12],
                                 (&DAT_82393f1c)[(int)puVar10 * 0x12],
                                 (&DAT_82393f20)[(int)puVar10 * 0x12]);
            if (iVar2 != 0) {
              DAT_82394200 = 0x3f4;
              goto LAB_88057366;
            }
            local_14[1] = 0xffff;
            FUN_88057428(local_28,local_14);
            *puVar8 = *puVar8 + 1;
          }
        }
        if (((&DAT_82393f50)[(int)puVar10 * 0x12] == 0) &&
           ((&DAT_82393f54)[(int)puVar10 * 0x12] == 0)) {
          if ((&DAT_82393f4c)[(int)puVar10 * 0x12] == 0) {
            iVar2 = FUN_88056628(puVar8);
            if (iVar2 != 0) {
              DAT_82394200 = 0x3f5;
              goto LAB_88057366;
            }
          }
          else {
            iVar2 = FUN_88056a38(local_28);
            if (iVar2 == 0) {
              DAT_82394200 = 0x3f7;
              goto LAB_88057366;
            }
            *(undefined2 *)(iVar2 + 2) = 0xffff;
            FUN_88057428(&DAT_82393f50 + (int)puVar10 * 0x12,iVar2);
            iVar2 = FUN_88057fbc(*(undefined2 *)(&DAT_82393f50)[(int)puVar10 * 0x12],0xcafeb000);
            if (iVar2 != 0) {
              DAT_82394200 = 0x3f6;
              goto LAB_88057366;
            }
          }
        }
        if (((&DAT_82393f48)[(int)puVar10 * 0x12] != 0) &&
           (iVar2 = FUN_88057e38(puVar8,0xcafe0000), iVar2 != 0)) {
          DAT_82394200 = 0x3f8;
          goto LAB_88057366;
        }
        if (((&DAT_82393f50)[(int)puVar10 * 0x12] != 0) &&
           (iVar2 = FUN_88057e38(puVar8,0xcafeb000), iVar2 != 0)) {
          DAT_82394200 = 0x3f9;
          goto LAB_88057366;
        }
        if ((&DAT_82393f54)[(int)puVar10 * 0x12] != 0) {
          iVar2 = FUN_88057e38(puVar8,0xca000000);
          if (iVar2 != 0) {
            DAT_82394200 = 0x3fa;
            goto LAB_88057366;
          }
          iVar2 = FUN_88056628(puVar8);
          if (iVar2 != 0) {
            DAT_82394200 = 0x3fb;
            goto LAB_88057366;
          }
        }
        DAT_823941e4 = DAT_823941e4 + 1;
      }
      goto LAB_880573a2;
    }
    DAT_823941ec = (ushort *)FUN_88056a38((uint *)((int)local_78 + 4U));
    if (DAT_823941ec == (ushort *)0x0) {
      DAT_82394200 = 0x3f3;
    }
    else {
      iVar2 = FUN_88056b3c((uint)*DAT_823941ec * DAT_823941f8 + DAT_823941f4);
      if (iVar2 == 0) {
        FUN_8805745c((uint *)((int)local_78 + 4U),DAT_823941ec);
        iVar2 = FUN_88057fbc(*DAT_823941ec,0xcafebee0);
        if (iVar2 == 0) goto LAB_8805721a;
        DAT_82394200 = 0x3f2;
      }
      else {
        DAT_82394200 = 0x3f1;
      }
    }
  }
LAB_88057366:
  for (puVar10 = (undefined4 *)0x0; puVar10 < local_24;
      puVar10 = (undefined4 *)((int)puVar10 + 1U & 0xffff)) {
    if ((local_20[(int)puVar10 * 8 + 5] == 0) && ((&DAT_82393f44)[(int)puVar10 * 0x12] != 0)) {
      FUN_88040118();
    }
  }
  if (DAT_823941e8 != 0) {
    FUN_88040118();
  }
LAB_880573a2:
                    /* WARNING: Could not recover jumptable at 0x880573aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880573f0 (size 46 bytes)
 * -------------------------------------------------------------------------- */
undefined2 * FUN_880573f0(void)

{
  uint uVar1;
  undefined2 *puVar2;
  
  uVar1 = 0;
  puVar2 = DAT_823941e8;
  while( true ) {
    if (DAT_823941fc <= uVar1) {
      return (undefined2 *)0x0;
    }
    if (*(int *)(puVar2 + 2) == -1) break;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 4;
  }
  *(undefined4 *)(puVar2 + 2) = 0;
  *puVar2 = 0xffff;
  puVar2[1] = 0xffff;
  return puVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057428 (size 20 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88057428(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *param_1;
    *param_1 = param_2;
  }
  return param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805743c (size 24 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8805743c(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  for (; *param_1 != 0; param_1 = (int *)(*param_1 + 4)) {
  }
  *param_1 = param_2;
  return param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057454 (size 6 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_88057454(int param_1)

{
  return param_1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805745c (size 36 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8805745c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    while (iVar1 = *param_1, iVar1 != 0) {
      if (iVar1 == param_2) {
        *param_1 = *(int *)(param_2 + 4);
        *(undefined4 *)(param_2 + 4) = 0;
        return param_2;
      }
      param_1 = (int *)(iVar1 + 4);
    }
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057480 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88057480(undefined4 param_1)

{
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057484 (size 12 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88057484(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 4);
}

/* --------------------------------------------------------------------------
 * Address : 0x88057490 (size 76 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_88057490(int param_1,short param_2)

{
  short *psVar1;
  
  if (param_1 != 0) {
    for (psVar1 = *(short **)(param_1 + 0x34); psVar1 != (short *)0x0;
        psVar1 = *(short **)(psVar1 + 2)) {
      if (*psVar1 == param_2) {
        return true;
      }
    }
    if ((((*(short **)(param_1 + 0x3c) != (short *)0x0) && (**(short **)(param_1 + 0x3c) == param_2)
         ) || ((*(short **)(param_1 + 0x40) != (short *)0x0 &&
               (**(short **)(param_1 + 0x40) == param_2)))) ||
       ((*(short **)(param_1 + 0x44) != (short *)0x0 && (**(short **)(param_1 + 0x44) == param_2))))
    {
      return true;
    }
    if (DAT_823941ec != (short *)0x0) {
      return param_2 == *DAT_823941ec;
    }
  }
  return false;
}

/* --------------------------------------------------------------------------
 * Address : 0x880574e0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880574e0(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880574e4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880574e4(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880574e8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880574e8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880574ec (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880574ec(void)

{
  DAT_82394204 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880574f8 (size 14 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_880574f8(void)

{
  return DAT_82394204 == 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805750c (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805750c(void)

{
  DAT_82394208 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057518 (size 14 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_88057518(void)

{
  return DAT_82394208 == 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805752c (size 22 bytes)
 * Callees : FUN_81c031a4@0x81c031a4
 * -------------------------------------------------------------------------- */
void FUN_8805752c(undefined4 param_1)

{
  DAT_8239420c = param_1;
  DAT_82394210 = FUN_81c031a4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805754c (size 98 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88053698@0x88053698, FUN_88056ce0@0x88056ce0
 * -------------------------------------------------------------------------- */
int FUN_8805754c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined1 auStack_14 [12];
  
  local_18 = 0;
  iVar1 = FUN_88056ce0(&DAT_823941f0);
  if (iVar1 == 0) {
    FUN_88053698(auStack_14,0,8);
    for (uVar2 = 0; uVar2 < DAT_823941fc; uVar2 = uVar2 + 1 & 0xffff) {
      iVar1 = FUN_88040af8(uVar2 * DAT_823941f8 + DAT_823941f4,auStack_14,8,&local_18);
      if (iVar1 != 0) {
        iVar1 = 0x71;
        goto LAB_88057590;
      }
    }
    iVar1 = 0;
  }
  else {
    DAT_82394200 = 0x3e9;
    iVar1 = 0x67;
LAB_88057590:
    iVar1 = -iVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880575b8 (size 170 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_880575b8(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint uVar3;
  uint local_28 [2];
  uint local_20;
  uint local_1c;
  int local_18;
  
  if ((param_1 != 0) && (param_4 != 0)) {
    uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar2 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
    }
    if (((param_3 & 0xffff) < in_lo) &&
       (local_20 = param_2 & 0xffff, local_1c = param_3 & 0xffff, local_18 = param_4,
       iVar1 = FUN_88057490(param_1,param_2 & 0xffff), iVar1 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x1c);
      local_28[0] = 0;
      if (uVar2 + 0x10 == 0) {
        trap(7);
      }
      else {
        in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / (uVar2 + 0x10);
      }
      uVar3 = local_20 * DAT_823941f8;
      if (uVar2 == 0) {
        trap(7);
      }
      else {
        uVar3 = (uVar2 + DAT_823941f4 + 0x34 + in_lo * 0x10 + uVar3) / uVar2;
      }
      FUN_88040af8((local_1c + uVar3) * uVar2,local_18,uVar2,local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805765e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057668 (size 128 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_88057668(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  int local_28 [2];
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_20 = param_2 & 0xffff;
  local_18 = param_3 & 0xffff;
  local_1c = 0xffff;
  local_28[0] = 0;
  iVar1 = FUN_88057490(param_1,local_20);
  if (iVar1 == 1) {
    uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar2 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
    }
    if ((local_18 < (in_lo & local_1c)) && (param_4 != 0)) {
      FUN_88040af8(DAT_823941f4 + 0x44 + local_20 * DAT_823941f8 + local_18 * 0x10,param_4,0x10,
                   local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880576e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880576ec (size 142 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88040bb8@0x88040bb8, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_880576ec(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint local_68;
  uint local_64;
  int local_60 [18];
  int local_18;
  int local_14;
  
  local_18 = DAT_823941f8;
  if (param_1 != 0) {
    local_64 = 0;
    local_68 = 0;
    local_14 = DAT_823941f4;
    iVar1 = FUN_88057490(param_1,param_2 & 0xffff);
    if (iVar1 != 0) {
      iVar2 = (param_2 & 0xffff) * local_18 + local_14;
      iVar1 = FUN_88040af8(iVar2,param_3,0x44,&local_68);
      if ((iVar1 == 0) && ((local_68 ^ 0x44) == 0)) {
        local_64 = local_68 ^ 0x44;
        FUN_88040bb8(iVar2,local_60,0x44,&local_64);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057780 (size 84 bytes)
 * Callees : FUN_88040bb8@0x88040bb8
 * -------------------------------------------------------------------------- */
void FUN_88057780(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [2];
  uint local_18;
  
  if (param_1 != 0) {
    local_18 = param_3 & 0xffff;
    FUN_88040bb8(DAT_823941f4 + 0x44 + (param_2 & 0xffff) * DAT_823941f8 + (param_3 & 0xffff) * 0x10
                 ,param_5,(param_4 & 0xffff) << 4,local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x880577d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880577d8 (size 178 bytes)
 * Callees : FUN_88057780@0x88057780
 * -------------------------------------------------------------------------- */
void FUN_880577d8(int param_1,undefined2 *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  ushort local_a0 [64];
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_1c = param_4 & 0xffff;
  uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
  if (uVar2 == 0) {
    trap(7);
  }
  else {
    in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
  }
  local_20 = in_lo;
  if (param_2 != (undefined2 *)0x0) {
    iVar1 = 0;
    uVar2 = 0;
    iVar3 = 0;
    for (; param_3 = param_3 & 0xffff, (int)param_3 < (int)local_20; param_3 = param_3 + 1) {
      if (uVar2 == 0) {
        uVar2 = local_20 - param_3;
        if ((int)(param_3 + 8) < (int)local_20) {
          uVar2 = 8;
        }
        local_18 = iVar3;
        local_14 = param_1;
        iVar3 = FUN_88057780(param_1,*param_2,param_3,uVar2 & 0xffff,local_a0);
        if (iVar3 < 0) break;
        iVar1 = 0;
        param_1 = local_14;
        iVar3 = local_18;
      }
      iVar3 = iVar3 + (uint)(local_a0[iVar1 * 8] == local_1c);
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 - 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057886. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805788c (size 170 bytes)
 * Callees : FUN_88040bb8@0x88040bb8, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_8805788c(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint uVar3;
  uint local_28 [2];
  uint local_20;
  uint local_1c;
  int local_18;
  
  if ((param_1 != 0) && (param_4 != 0)) {
    uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar2 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
    }
    if (((param_3 & 0xffff) < in_lo) &&
       (local_20 = param_2 & 0xffff, local_1c = param_3 & 0xffff, local_18 = param_4,
       iVar1 = FUN_88057490(param_1,param_2 & 0xffff), iVar1 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x1c);
      local_28[0] = 0;
      if (uVar2 + 0x10 == 0) {
        trap(7);
      }
      else {
        in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / (uVar2 + 0x10);
      }
      uVar3 = local_20 * DAT_823941f8;
      if (uVar2 == 0) {
        trap(7);
      }
      else {
        uVar3 = (uVar2 + DAT_823941f4 + 0x34 + in_lo * 0x10 + uVar3) / uVar2;
      }
      FUN_88040bb8((local_1c + uVar3) * uVar2,local_18,uVar2,local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805793c (size 128 bytes)
 * Callees : FUN_88040bb8@0x88040bb8, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_8805793c(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  int local_28 [2];
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_20 = param_2 & 0xffff;
  local_18 = param_3 & 0xffff;
  local_1c = 0xffff;
  local_28[0] = 0;
  iVar1 = FUN_88057490(param_1,local_20);
  if (iVar1 == 1) {
    uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar2 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
    }
    if ((local_18 < (in_lo & local_1c)) && (param_4 != 0)) {
      FUN_88040bb8(DAT_823941f4 + 0x44 + local_20 * DAT_823941f8 + local_18 * 0x10,param_4,0x10,
                   local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880579b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880579c0 (size 122 bytes)
 * Callees : FUN_8805793c@0x8805793c
 * -------------------------------------------------------------------------- */
void FUN_880579c0(int param_1,undefined2 *param_2,uint param_3,undefined2 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  ushort local_30 [8];
  int local_20;
  uint local_1c;
  uint local_18;
  
  uVar1 = *(int *)(param_1 + 0x1c) + 0x10;
  if (uVar1 == 0) {
    trap(7);
  }
  else {
    in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar1;
  }
  iVar3 = 0;
  uVar1 = param_3 & 0xffff;
  local_1c = in_lo;
  do {
    local_20 = (int)(short)iVar3;
    if (((int)local_1c <= iVar3) ||
       (local_18 = uVar1, iVar2 = FUN_8805793c(param_1,*param_2,iVar3,local_30), iVar2 != 0))
    goto LAB_88057a30;
    iVar3 = iVar3 + 1;
    uVar1 = local_18;
  } while (local_30[0] != local_18);
  *param_4 = (undefined2)local_20;
LAB_88057a30:
                    /* WARNING: Could not recover jumptable at 0x88057a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057a3c (size 202 bytes)
 * Callees : FUN_88040af8@0x88040af8, FUN_88040bb8@0x88040bb8, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_88057a3c(int param_1,uint param_2,uint param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  short local_resc [2];
  short local_30;
  undefined1 auStack_2e [2];
  uint local_2c;
  uint local_28 [2];
  int local_20;
  int local_1c;
  uint local_18;
  
  local_20 = DAT_823941f8;
  local_resc[0] = param_4;
  if (param_1 != 0) {
    local_28[0] = 0;
    local_2c = 0;
    local_1c = DAT_823941f4;
    local_18 = param_2 & 0xffff;
    iVar1 = FUN_88057490(param_1,param_2 & 0xffff);
    if (iVar1 != 0) {
      uVar2 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar2 == 0) {
        trap(7);
      }
      else {
        in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar2;
      }
      if ((param_3 & 0xffff) < in_lo) {
        iVar3 = local_1c + 0x44 + local_18 * local_20 + (param_3 & 0xffff) * 0x10;
        iVar1 = FUN_88040bb8(iVar3,auStack_2e,2,local_28);
        if ((((iVar1 == 0) && (local_28[0] == 2)) &&
            (iVar1 = FUN_88040af8(iVar3,local_resc,2,&local_2c), iVar1 == 0)) &&
           ((local_2c ^ 2) == 0)) {
          local_28[0] = local_2c ^ 2;
          FUN_88040bb8(iVar3,&local_30,2,local_28);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057b02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057b0c (size 150 bytes)
 * Callees : FUN_88057490@0x88057490, FUN_880575b8@0x880575b8, FUN_88057668@0x88057668, FUN_88057a3c@0x88057a3c
 * -------------------------------------------------------------------------- */
void FUN_88057b0c(int param_1,undefined2 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  
  param_3 = param_3 & 0xffff;
  if ((((param_1 == 0) || (param_5 == 0)) || (param_4 == 0)) ||
     (iVar1 = FUN_88057490(param_1,param_2), iVar1 == 0)) {
LAB_88057b92:
    iVar1 = 0x65;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar3;
    }
    if ((int)in_lo <= (int)param_3) goto LAB_88057b92;
    iVar1 = FUN_88057a3c(param_1,param_2,param_3,0xff00);
    if ((iVar1 == 0) && (iVar1 = FUN_880575b8(param_1,param_2,param_3,param_5), iVar1 == 0)) {
      iVar2 = FUN_88057668(param_1,param_2,param_3,param_4);
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_88057b96;
    }
    FUN_88057a3c(param_1,param_2,param_3,0);
    iVar1 = 0x78;
  }
  iVar1 = -iVar1;
LAB_88057b96:
                    /* WARNING: Could not recover jumptable at 0x88057b9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057ba4 (size 108 bytes)
 * Callees : FUN_88040bb8@0x88040bb8, FUN_88053664@0x88053664, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_88057ba4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_68;
  undefined1 auStack_64 [68];
  int local_20;
  int local_1c;
  int local_18;
  
  local_20 = DAT_823941f8;
  if (param_1 != 0) {
    local_68 = 0;
    local_18 = 0;
    local_1c = DAT_823941f4;
    iVar1 = FUN_88057490(param_1,param_2 & 0xffff);
    if (iVar1 != 0) {
      local_68 = local_18;
      iVar1 = FUN_88040bb8((param_2 & 0xffff) * local_20 + local_1c,auStack_64,0x44,&local_68);
      if ((iVar1 == 0) && (local_68 == 0x44)) {
        FUN_88053664(param_3,auStack_64,0x44);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057c14 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88057c14(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  undefined1 auStack_80 [2];
  ushort uStack_7e;
  uint uStack_7c;
  undefined1 auStack_70 [4];
  int iStack_6c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_28 = param_3 & 0xffff;
  uStack_1c = (uint)*(ushort *)(param_2 + 2);
  param_4 = param_4 & 0xffff;
  uVar4 = *(int *)(param_1 + 0x1c) + 0x10;
  if (uVar4 == 0) {
    trap(7);
  }
  else {
    in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar4;
  }
  uVar4 = in_lo * *(int *)(param_1 + 0x18);
  if (uVar4 - *(int *)(param_1 + 0x2c) <= uStack_1c) goto LAB_88057d54;
  uStack_18 = *(uint *)(param_2 + 4);
  iVar6 = uStack_1c * 4;
  puVar1 = (ushort *)(*(int *)(param_1 + 0x30) + iVar6);
  uStack_24 = (uint)*puVar1;
  uStack_20 = (uint)puVar1[1];
  if ((uStack_24 == uStack_28) && (uStack_20 == param_4)) goto LAB_88057d54;
  if ((uStack_24 == 0xffff) || (uStack_20 == 0xffff)) {
LAB_88057cd2:
    uVar3 = (undefined2)param_4;
    *puVar1 = (ushort)uStack_28;
  }
  else {
    uStack_14 = param_4;
    iVar2 = FUN_88057490(param_1,uStack_24);
    if (iVar2 == 1) {
      uVar5 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar5 == 0) {
        trap(7);
      }
      else {
        uVar4 = (*(int *)(param_1 + 0x14) - 0x44U) / uVar5;
      }
      if ((uStack_14 < (uVar4 & 0xffff)) &&
         (iVar2 = FUN_88057ba4(param_1,uStack_24,auStack_70), iVar2 == 0)) {
        if ((iStack_6c == -0x35020000) || (iStack_6c == -0x35015000)) {
          iVar2 = FUN_8805793c(param_1,uStack_24,uStack_20,auStack_80);
          if (iVar2 == 0) {
            if (uStack_7e != uStack_1c) {
              *(ushort *)(*(int *)(param_1 + 0x30) + iVar6) = (ushort)uStack_28;
              *(short *)(*(int *)(param_1 + 0x30) + iVar6 + 2) = (short)uStack_14;
            }
            if (uStack_18 < uStack_7c) {
              uVar4 = uStack_28;
              uVar5 = uStack_14;
            }
            else {
              *(ushort *)(*(int *)(param_1 + 0x30) + iVar6) = (ushort)uStack_28;
              *(short *)(*(int *)(param_1 + 0x30) + iVar6 + 2) = (short)uStack_14;
              uVar4 = uStack_24;
              uVar5 = uStack_20;
            }
            FUN_88057a3c(param_1,uVar4,uVar5,0);
          }
          goto LAB_88057d54;
        }
        puVar1 = (ushort *)(*(int *)(param_1 + 0x30) + iVar6);
        param_4 = uStack_14;
        goto LAB_88057cd2;
      }
    }
    uVar3 = (undefined2)uStack_14;
    *(ushort *)(*(int *)(param_1 + 0x30) + iVar6) = (ushort)uStack_28;
  }
  *(undefined2 *)(*(int *)(param_1 + 0x30) + iVar6 + 2) = uVar3;
LAB_88057d54:
                    /* WARNING: Could not recover jumptable at 0x88057d5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057c18 (size 326 bytes)
 * Callees : FUN_88057490@0x88057490, FUN_8805793c@0x8805793c, FUN_88057a3c@0x88057a3c, FUN_88057ba4@0x88057ba4
 * -------------------------------------------------------------------------- */
void FUN_88057c18(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint in_v1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  undefined1 auStack_80 [2];
  ushort local_7e;
  uint local_7c;
  undefined1 auStack_70 [4];
  int local_6c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_28 = param_3 & in_v1;
  local_1c = (uint)*(ushort *)(param_2 + 2);
  param_4 = in_v1 & param_4;
  uVar4 = *(int *)(param_1 + 0x1c) + 0x10;
  if (uVar4 == 0) {
    trap(7);
  }
  else {
    in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar4;
  }
  uVar4 = in_lo * *(int *)(param_1 + 0x18);
  if (uVar4 - *(int *)(param_1 + 0x2c) <= local_1c) goto LAB_88057d54;
  local_18 = *(uint *)(param_2 + 4);
  iVar6 = local_1c * 4;
  puVar1 = (ushort *)(*(int *)(param_1 + 0x30) + iVar6);
  local_24 = (uint)*puVar1;
  local_20 = (uint)puVar1[1];
  if ((local_24 == local_28) && (local_20 == param_4)) goto LAB_88057d54;
  if ((local_24 == 0xffff) || (local_20 == 0xffff)) {
LAB_88057cd2:
    uVar3 = (undefined2)param_4;
    *puVar1 = (ushort)local_28;
  }
  else {
    local_14 = param_4;
    iVar2 = FUN_88057490(param_1,local_24);
    if (iVar2 == 1) {
      uVar5 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar5 == 0) {
        trap(7);
      }
      else {
        uVar4 = (*(int *)(param_1 + 0x14) - 0x44U) / uVar5;
      }
      if ((local_14 < (uVar4 & 0xffff)) &&
         (iVar2 = FUN_88057ba4(param_1,local_24,auStack_70), iVar2 == 0)) {
        if ((local_6c == -0x35020000) || (local_6c == -0x35015000)) {
          iVar2 = FUN_8805793c(param_1,local_24,local_20,auStack_80);
          if (iVar2 == 0) {
            if (local_7e != local_1c) {
              *(ushort *)(*(int *)(param_1 + 0x30) + iVar6) = (ushort)local_28;
              *(short *)(*(int *)(param_1 + 0x30) + iVar6 + 2) = (short)local_14;
            }
            if (local_18 < local_7c) {
              uVar4 = local_28;
              uVar5 = local_14;
            }
            else {
              *(ushort *)(*(int *)(param_1 + 0x30) + iVar6) = (ushort)local_28;
              *(short *)(*(int *)(param_1 + 0x30) + iVar6 + 2) = (short)local_14;
              uVar4 = local_24;
              uVar5 = local_20;
            }
            FUN_88057a3c(param_1,uVar4,uVar5,0);
          }
          goto LAB_88057d54;
        }
        puVar1 = (ushort *)(*(int *)(param_1 + 0x30) + iVar6);
        param_4 = local_14;
        goto LAB_88057cd2;
      }
    }
    uVar3 = (undefined2)local_14;
    *(ushort *)(*(int *)(param_1 + 0x30) + iVar6) = (ushort)local_28;
  }
  *(undefined2 *)(*(int *)(param_1 + 0x30) + iVar6 + 2) = uVar3;
LAB_88057d54:
                    /* WARNING: Could not recover jumptable at 0x88057d5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057d68 (size 208 bytes)
 * Callees : FUN_88057780@0x88057780, FUN_88057a3c@0x88057a3c, FUN_88057c14@0x88057c14
 * -------------------------------------------------------------------------- */
void FUN_88057d68(int param_1,uint param_2,undefined2 *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  ushort auStack_98 [64];
  int local_18;
  uint local_14;
  
  param_2 = param_2 & 0xffff;
  uVar4 = 0;
  local_18 = 8;
  while( true ) {
    uVar3 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar3;
    }
    if (in_lo <= uVar4) break;
    if (local_18 == 8) {
      local_14 = param_2;
      iVar2 = FUN_88057780(param_1,param_2,uVar4,8,auStack_98);
      if (iVar2 < 0) goto LAB_88057e2e;
      local_18 = 0;
      param_2 = local_14;
    }
    uVar1 = auStack_98[local_18 * 8];
    if (uVar1 == 0xff00) {
      uVar3 = *(int *)(param_1 + 0x1c) + 0x10;
      if (uVar3 == 0) {
        trap(7);
      }
      else {
        in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar3;
      }
      in_lo = in_lo * *(int *)(param_1 + 0x18);
      local_14 = param_2;
      if ((uint)auStack_98[local_18 * 8 + 1] < in_lo - *(int *)(param_1 + 0x2c)) {
        iVar2 = FUN_88057c14(param_1,auStack_98 + local_18 * 8,param_2,uVar4);
        param_2 = local_14;
        if (iVar2 != 0) goto LAB_88057e2e;
      }
      else {
        iVar2 = FUN_88057a3c(param_1,param_2,uVar4,0);
        param_2 = local_14;
        if (iVar2 < 0) goto LAB_88057e2e;
      }
    }
    else if (uVar1 == 0xffff) break;
    local_18 = local_18 + 1;
    uVar4 = uVar4 + 1 & 0xffff;
  }
  *param_3 = (short)uVar4;
LAB_88057e2e:
                    /* WARNING: Could not recover jumptable at 0x88057e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057e38 (size 120 bytes)
 * Callees : FUN_88057d68@0x88057d68
 * -------------------------------------------------------------------------- */
void FUN_88057e38(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  short local_20 [4];
  int local_18;
  
  if (param_1 != 0) {
    if (param_2 == -0x35015000) {
      puVar3 = *(undefined2 **)(param_1 + 0x3c);
    }
    else if (param_2 == -0x35020000) {
      puVar3 = *(undefined2 **)(param_1 + 0x34);
    }
    else {
      puVar3 = (undefined2 *)0x0;
      if (param_2 != -0x36000000) goto LAB_88057ea6;
    }
    while ((puVar3 != (undefined2 *)0x0 &&
           (local_18 = param_1, iVar2 = FUN_88057d68(param_1,*puVar3,local_20), iVar2 == 0))) {
      if (param_2 == -0x35020000) {
LAB_88057e86:
        sVar1 = -1;
LAB_88057e98:
        puVar3[1] = sVar1;
      }
      else if (param_2 == -0x35015000) {
        if (local_20[0] == 0) goto LAB_88057e86;
        sVar1 = local_20[0] + -1;
        local_20[0] = local_20[0] + -1;
        goto LAB_88057e98;
      }
      puVar3 = *(undefined2 **)(puVar3 + 2);
      param_1 = local_18;
    }
  }
LAB_88057ea6:
                    /* WARNING: Could not recover jumptable at 0x88057eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057ebc (size 146 bytes)
 * Callees : FUN_88040bb8@0x88040bb8, FUN_88056a5c@0x88056a5c, FUN_88057490@0x88057490
 * -------------------------------------------------------------------------- */
void FUN_88057ebc(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_58 [56];
  int local_20 [2];
  int local_18;
  int local_14;
  
  local_18 = DAT_823941f8;
  if ((((param_1 != 0) &&
       (local_14 = DAT_823941f4, iVar1 = FUN_88057490(param_1,param_2 & 0xffff), iVar1 != 0)) &&
      (iVar1 = FUN_88040bb8((param_2 & 0xffff) * local_18 + local_14,param_3,0x44,local_20),
      iVar1 == 0)) && (local_20[0] == 0x44)) {
    uVar3 = *param_3;
    local_14 = param_3[1];
    for (uVar2 = 0; uVar2 < 0x34; uVar2 = uVar2 + 1) {
      local_58[uVar2] = *(undefined1 *)((int)param_3 + uVar2 + 0x10);
    }
    iVar1 = FUN_88056a5c(*param_3,param_3[1],param_3[2],param_3[3]);
    if (iVar1 == param_3[0xc]) {
      *param_3 = uVar3;
      param_3[1] = local_14;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057f4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057f54 (size 98 bytes)
 * Callees : FUN_8805745c@0x8805745c, FUN_88057480@0x88057480, FUN_880576ec@0x880576ec, FUN_88057ebc@0x88057ebc
 * -------------------------------------------------------------------------- */
void FUN_88057f54(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  uint local_18;
  undefined1 *local_14;
  
  puVar1 = (ushort *)FUN_88057480(*param_2);
  *(ushort **)(param_1 + 0x3c) = puVar1;
  local_18 = (uint)*puVar1;
  local_14 = auStack_60;
  iVar2 = FUN_88057ebc(param_1,local_18,local_14);
  if (iVar2 == 0) {
    local_5c = 0xcafeb000;
    iVar2 = FUN_880576ec(param_1,local_18,local_14);
    if (iVar2 == 0) {
      FUN_8805745c(param_2,*(undefined4 *)(param_1 + 0x3c));
      *(short *)(*(int *)(param_1 + 0x3c) + 2) = *(short *)(*(int *)(param_1 + 0x3c) + 2) + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88057fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88057fbc (size 126 bytes)
 * Strings : vds_SetSectStatus:DRV_ReadFlash fail.err_code = %d | vds_SetSectStatus:writing check error.iStatus = 0x%x,status = 0x%x,
 * Callees : FUN_82006e60@0x82006e60, FUN_88040af8@0x88040af8, FUN_88040bb8@0x88040bb8
 * -------------------------------------------------------------------------- */
void FUN_88057fbc(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_res4 [3];
  uint local_18;
  uint local_14;
  int local_10 [2];
  
  iVar2 = DAT_823941f4 + 4 + (param_1 & 0xffff) * DAT_823941f8;
  local_res4[0] = param_2;
  iVar1 = FUN_88040af8(iVar2,local_res4,4,&local_18);
  if ((iVar1 == 0) && ((local_18 ^ 4) == 0)) {
    local_14 = local_18 ^ 4;
    iVar1 = FUN_88040bb8(iVar2,local_10,4,&local_14);
    if ((iVar1 == 0) && (local_14 == 4)) {
      if (local_10[0] != local_res4[0]) {
        FUN_82006e60("vds_SetSectStatus:writing check error.iStatus = 0x%x,status = 0x%x,");
      }
    }
    else {
      FUN_82006e60("vds_SetSectStatus:DRV_ReadFlash fail.err_code = %d",iVar1);
    }
  }
  else {
    FUN_82006e60("vds_SetSectStatus:DRV_ReadFlash fail.err_code = %d",iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x88058036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058048 (size 166 bytes)
 * Callees : FUN_88055d2c@0x88055d2c, FUN_88056628@0x88056628, FUN_8805743c@0x8805743c, FUN_88057518@0x88057518, FUN_88057f54@0x88057f54, FUN_88057fbc@0x88057fbc
 * -------------------------------------------------------------------------- */
int FUN_88058048(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint in_lo;
  
  puVar1 = *(undefined2 **)(param_1 + 0x3c);
  if (puVar1 != (undefined2 *)0x0) {
    uVar3 = *(int *)(param_1 + 0x1c) + 0x10;
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = (*(int *)(param_1 + 0x14) - 0x44U) / uVar3;
    }
    if ((in_lo - 1 & 0xffff) != (uint)(ushort)puVar1[1]) {
      puVar1[1] = puVar1[1] + 1;
      return 0;
    }
    iVar2 = FUN_88057fbc(*puVar1,0xcafe0000);
    if (iVar2 == 0) {
      FUN_8805743c(param_1 + 0x34,*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      if (*(int *)(param_1 + 0x38) == 0) goto LAB_880580a4;
      iVar2 = FUN_88057f54(param_1,param_1 + 0x38);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = 0x65;
LAB_880580de:
    return -iVar2;
  }
LAB_880580a4:
  iVar2 = FUN_88057518();
  if (iVar2 == 0) {
    while (*(int *)(param_1 + 0x3c) == 0) {
      iVar2 = FUN_88056628(param_1);
      if (iVar2 != 0) {
        if (iVar2 == -0x69) goto LAB_880580c8;
        iVar2 = 0x73;
        goto LAB_880580de;
      }
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 != 0) {
        *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + 1;
      }
    }
  }
  else if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_88055d2c(param_1);
LAB_880580c8:
    iVar2 = 0x6c;
    goto LAB_880580de;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880580f4 (size 54 bytes)
 * Callees : FUN_88058048@0x88058048
 * -------------------------------------------------------------------------- */
void FUN_880580f4(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((param_1 != 0) && (param_2 != (undefined2 *)0x0)) && (param_3 != (undefined2 *)0x0)) &&
     (iVar2 = FUN_88058048(), iVar2 == 0)) {
    uVar1 = (*(undefined2 **)(param_1 + 0x3c))[1];
    *param_2 = **(undefined2 **)(param_1 + 0x3c);
    *param_3 = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x88058126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805812c (size 36 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805812c(undefined4 param_1,int param_2)

{
  do {
    param_2 = param_2 + -1;
  } while (-1 < param_2);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058154 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88058154(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058158 (size 38 bytes)
 * Callees : FUN_8805812c@0x8805812c
 * -------------------------------------------------------------------------- */
void FUN_88058158(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_4 == 1)) {
    FUN_8805812c();
  }
                    /* WARNING: Could not recover jumptable at 0x8805817a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805819c (size 24 bytes)
 * Callees : FUN_822ed5e4@0x822ed5e4
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805819c(undefined1 param_1)

{
  FUN_822ed5e4(DAT_82395950,param_1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880581b8 (size 108 bytes)
 * Callees : FUN_822ed690@0x822ed690, FUN_8236900c@0x8236900c, FUN_88060c74@0x88060c74
 * -------------------------------------------------------------------------- */
void FUN_880581b8(void)

{
  FUN_822ed690(DAT_82395950);
  FUN_8236900c();
  if ((DAT_8201ba50 != 0xb) && (DAT_82395954 != '\0')) {
    FUN_88060c74(5);
    DAT_82395954 = '\0';
  }
  DAT_82395950 = 0;
  DAT_82395958 = 0;
  DAT_8239595c = 0;
  DAT_8239594c = 0;
  DAT_82395948 = 0;
  DAT_82395960 = 0;
  DAT_82395964 = 0;
  DAT_82395968 = 0;
  DAT_8239596c = 0;
  DAT_82395984 = 0;
  DAT_82395988 = 0;
  DAT_8239598c = 0;
  DAT_82395990 = 0;
  DAT_82395970 = 0;
  DAT_82395994 = 0;
  DAT_82395996 = 0;
  DAT_82395998 = 0;
  DAT_8239599a = 0;
  DAT_8239599c = 0;
  DAT_8239599e = 0;
  DAT_823959a0 = 0;
  DAT_823959a2 = 0;
  DAT_823959a4 = 0;
  DAT_823959a8 = 0;
  DAT_823959ac = 0;
  DAT_82395974 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058224 (size 24 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88058224(void)

{
  undefined2 uVar1;
  undefined4 in_v0;
  undefined4 *in_a3;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (undefined2)in_v0;
  *(undefined2 *)(unaff_s0 + 8) = uVar1;
  *(undefined2 *)(unaff_s0 + 10) = uVar1;
  *(undefined2 *)(unaff_s0 + 0xc) = uVar1;
  *(undefined2 *)(unaff_s0 + 0xe) = uVar1;
  *(undefined4 *)(unaff_s0 + 0x10) = in_v0;
  *(undefined4 *)(unaff_s0 + 0x14) = in_v0;
  *(undefined2 *)(unaff_s0 + 0x18) = uVar1;
  *in_a3 = in_v0;
                    /* WARNING: Could not recover jumptable at 0x88058238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058278 (size 152 bytes)
 * Callees : FUN_822ed72c@0x822ed72c, FUN_8236900c@0x8236900c, FUN_88060c74@0x88060c74, FUN_8806aefc@0x8806aefc
 * -------------------------------------------------------------------------- */
void FUN_88058278(void)

{
  int iVar1;
  
  if (DAT_82395950 < 2) {
    iVar1 = FUN_8806aefc();
    DAT_82395950 = (uint)(iVar1 != 0);
  }
  FUN_822ed72c(DAT_82395950);
  FUN_8236900c();
  if ((DAT_8201ba50 != 0xb) && (DAT_82395954 != '\0')) {
    FUN_88060c74(5);
    DAT_82395954 = '\0';
  }
  DAT_82395950 = 0;
  DAT_82395958 = 0;
  DAT_8239595c = 0;
  DAT_8239594c = 0;
  DAT_82395948 = 0;
  DAT_82395960 = 0;
  DAT_82395964 = 0;
  DAT_82395968 = 0;
  DAT_8239596c = 0;
  DAT_82395984 = 0;
  DAT_82395988 = 0;
  DAT_8239598c = 0;
  DAT_82395990 = 0;
  DAT_82395970 = 0;
  DAT_82395994 = 0;
  DAT_82395996 = 0;
  DAT_82395998 = 0;
  DAT_8239599a = 0;
  DAT_8239599c = 0;
  DAT_8239599e = 0;
  DAT_823959a0 = 0;
  DAT_823959a2 = 0;
  DAT_823959a4 = 0;
  DAT_823959a8 = 0;
  DAT_823959ac = 0;
  DAT_82395974 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805834c (size 392 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_82368fc8@0x82368fc8, FUN_88058278@0x88058278
 * -------------------------------------------------------------------------- */
void FUN_8805834c(void)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  short sVar4;
  short sVar5;
  undefined *puVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_82395964 = DAT_82395964 + 1;
  if (DAT_82395964 == 2) {
    DAT_823959a0 = 0x400;
    FUN_82368fc8();
  }
  sVar5 = DAT_8239597a;
  sVar4 = DAT_82395978;
  if (DAT_82395964 < 2) goto LAB_880584ca;
  if (DAT_82395960 - DAT_82395948 < DAT_82395974) {
    DAT_82395964 = DAT_82395964 - 1;
    DAT_82395968 = DAT_82395968 + 1;
    bVar2 = false;
    bVar1 = false;
  }
  else {
    if (DAT_82395980 != 0) {
      puVar6 = &DAT_82395af4;
    }
    else {
      puVar6 = &DAT_823959b4;
    }
    DAT_82395980 = (uint)(DAT_82395980 == 0);
    psVar7 = (short *)((uint)puVar6 | 0x20000000);
    iVar11 = (int)DAT_8239597a;
    psVar8 = psVar7;
    for (uVar10 = 0; pcVar3 = DAT_8239596c, uVar10 < DAT_82395974 >> 1; uVar10 = uVar10 + 1) {
      if (iVar11 < *psVar8) {
        *psVar8 = sVar5;
      }
      else if ((int)*psVar8 < -iVar11) {
        *psVar8 = (short)((uint)(iVar11 * -0x10000) >> 0x10);
      }
      *psVar8 = sVar4 * *psVar8;
      psVar8 = psVar8 + 1;
    }
    bVar1 = false;
    uVar10 = DAT_82395974;
    if (DAT_8239595c < (int)DAT_8239594c + DAT_82395974) {
      if (DAT_82395970 == '\0') {
        FUN_88058278();
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(1);
        }
        goto LAB_880584ca;
      }
      uVar10 = (int)(DAT_8239595c - (int)DAT_8239594c) >> 2;
      uVar12 = uVar10 >> 2;
      psVar8 = psVar7;
      for (uVar9 = 0; uVar9 < uVar12; uVar9 = uVar9 + 1) {
        *DAT_8239594c = *(undefined4 *)psVar8;
        DAT_8239594c = DAT_8239594c + 1;
        psVar8 = psVar8 + 2;
      }
      DAT_8239594c = DAT_82395958;
      psVar7 = psVar7 + uVar12 * 2;
      uVar10 = DAT_82395974 - uVar10;
      DAT_823959b0 = '\0';
      bVar1 = true;
    }
    for (uVar9 = 0; uVar9 < uVar10 >> 2; uVar9 = uVar9 + 1) {
      *DAT_8239594c = *(undefined4 *)psVar7;
      DAT_8239594c = DAT_8239594c + 1;
      psVar7 = psVar7 + 2;
    }
    if ((DAT_8239594c < (undefined4 *)((int)DAT_82395958 + (DAT_82395960 >> 1))) ||
       (DAT_823959b0 != '\0')) {
      bVar2 = false;
    }
    else {
      DAT_823959b0 = '\x01';
      bVar2 = true;
    }
    DAT_82395948 = DAT_82395974 + DAT_82395948;
    *DAT_81c03320 = *DAT_81c03320;
  }
  if ((bool)(bVar2 & bVar1)) {
    FUN_82006e60("Half buffer and End of buffer reached in the same run");
LAB_880584b4:
    if (DAT_8239596c != (code *)0x0) {
      (*DAT_8239596c)(0);
    }
  }
  else if (bVar2) goto LAB_880584b4;
  if ((bVar1) && (DAT_8239596c != (code *)0x0)) {
    (*DAT_8239596c)(1);
  }
LAB_880584ca:
                    /* WARNING: Could not recover jumptable at 0x880584d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058830 (size 16 bytes)
 * Callees : FUN_82368fa8@0x82368fa8
 * -------------------------------------------------------------------------- */
void FUN_88058830(void)

{
  FUN_82368fa8(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058840 (size 326 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_82368a1c@0x82368a1c, FUN_82368fa8@0x82368fa8, FUN_82368fc8@0x82368fc8, FUN_88058278@0x88058278
 * -------------------------------------------------------------------------- */
void FUN_88058840(void)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = FUN_82368a1c();
  if (iVar4 == 1) {
    FUN_82368fa8(1);
    goto LAB_8805897c;
  }
  DAT_82395964 = DAT_82395964 + 1;
  if (DAT_82395964 == 2) {
    DAT_823959a0 = 0x400;
    FUN_82368fc8();
  }
  pcVar3 = DAT_8239596c;
  if (DAT_82395964 < 2) goto LAB_8805897c;
  if (DAT_82395960 - DAT_82395948 < DAT_82395974) {
    DAT_82395964 = DAT_82395964 - 1;
    DAT_82395968 = DAT_82395968 + 1;
    bVar2 = false;
    bVar1 = false;
  }
  else {
    puVar5 = (undefined4 *)(DAT_8239597c | 0x20000000);
    bVar1 = false;
    uVar6 = DAT_82395974;
    if (DAT_8239595c < (int)DAT_8239594c + DAT_82395974) {
      if (DAT_82395970 == '\0') {
        FUN_88058278();
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(1);
        }
        goto LAB_8805897c;
      }
      uVar6 = (int)(DAT_8239595c - (int)DAT_8239594c) >> 2;
      uVar9 = uVar6 >> 2;
      puVar8 = puVar5;
      for (uVar7 = 0; uVar7 < uVar9; uVar7 = uVar7 + 1) {
        *DAT_8239594c = *puVar8;
        DAT_8239594c = DAT_8239594c + 1;
        puVar8 = puVar8 + 1;
      }
      DAT_8239594c = DAT_82395958;
      puVar5 = puVar5 + uVar9;
      uVar6 = DAT_82395974 - uVar6;
      DAT_823959b0 = '\0';
      bVar1 = true;
    }
    for (uVar7 = 0; uVar7 < uVar6 >> 2; uVar7 = uVar7 + 1) {
      *DAT_8239594c = *puVar5;
      DAT_8239594c = DAT_8239594c + 1;
      puVar5 = puVar5 + 1;
    }
    if ((DAT_8239594c < (undefined4 *)((int)DAT_82395958 + (DAT_82395960 >> 1))) ||
       (DAT_823959b0 != '\0')) {
      bVar2 = false;
    }
    else {
      DAT_823959b0 = '\x01';
      bVar2 = true;
    }
    DAT_82395948 = DAT_82395974 + DAT_82395948;
    *DAT_81c03320 = *DAT_81c03320;
  }
  if ((bool)(bVar2 & bVar1)) {
    FUN_82006e60("Half buffer and End of buffer reached in the same run");
LAB_88058966:
    if (DAT_8239596c != (code *)0x0) {
      (*DAT_8239596c)(0);
    }
  }
  else if (bVar2) goto LAB_88058966;
  if ((bVar1) && (DAT_8239596c != (code *)0x0)) {
    (*DAT_8239596c)(1);
  }
LAB_8805897c:
                    /* WARNING: Could not recover jumptable at 0x88058982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880589c8 (size 172 bytes)
 * Callees : FUN_822ed938@0x822ed938, FUN_823687c0@0x823687c0, FUN_82368ca4@0x82368ca4, FUN_82368ec8@0x82368ec8, FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88058a20) */

undefined4 FUN_880589c8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_8803ecf0();
  DAT_82395984 = 0;
  DAT_82395988 = *param_2;
  DAT_8239598c = 0;
  DAT_82395990 = 0;
  if (*param_2 == 0) {
    iVar1 = -0x80;
  }
  else if (*param_2 == 1) {
    iVar1 = (int)*(char *)(*(int *)(iVar1 + 0x1c) + param_1 * 400 + 0xee);
  }
  else {
    iVar1 = (int)*(char *)(*(int *)(iVar1 + 0x1c) + param_1 * 400 + 0x182);
  }
  uVar2 = FUN_823687c0(iVar1);
  DAT_82395978 = (short)(uVar2 / 0x60);
  iVar3 = (int)DAT_82395978;
  DAT_8239597a = DAT_82395978;
  if (iVar3 != 0) {
    if (iVar3 == 0) {
      trap(7);
    }
    else {
      DAT_8239597a = (short)(0x7fbc / iVar3);
    }
  }
  FUN_82368ca4(iVar1);
  FUN_82368ec8((int)(short)param_1,(int)(short)DAT_82395984,0);
  iVar1 = FUN_822ed938(param_1,&DAT_82395984);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 7;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058a80 (size 26 bytes)
 * Callees : FUN_822ef128@0x822ef128
 * -------------------------------------------------------------------------- */
void FUN_88058a80(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (-1 < param_1) {
    FUN_822ef128();
  }
                    /* WARNING: Could not recover jumptable at 0x88058a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058a9c (size 54 bytes)
 * Callees : FUN_822f4050@0x822f4050, FUN_8803ea6c@0x8803ea6c, FUN_88040118@0x88040118, FUN_88058a80@0x88058a80, FUN_88060bec@0x88060bec
 * -------------------------------------------------------------------------- */
void FUN_88058a9c(void)

{
  undefined4 uVar1;
  
  FUN_88060bec();
  uVar1 = FUN_8803ea6c(0xd5);
  FUN_822f4050(uVar1,0x419);
  FUN_88058a80(DAT_82395c38);
  FUN_88040118(DAT_82395c34);
  DAT_82395c34 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058ae0 (size 100 bytes)
 * Callees : FUN_822ee8e8@0x822ee8e8, FUN_822eef10@0x822eef10, FUN_822f40a8@0x822f40a8, FUN_8803ea6c@0x8803ea6c, FUN_88058a9c@0x88058a9c, FUN_88060c08@0x88060c08
 * -------------------------------------------------------------------------- */
void FUN_88058ae0(void)

{
  int in_v0;
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    do {
      while( true ) {
        do {
          iVar1 = FUN_88060c08(DAT_82395c34,0x200);
          if (iVar1 == 0) {
            uVar2 = FUN_8803ea6c(0xd5);
            FUN_822f40a8(uVar2,0x419,0,0x4000);
            goto LAB_88058b3a;
          }
        } while (DAT_82395c38 < 0);
        iVar1 = FUN_822eef10(DAT_82395c38,DAT_82395c34,iVar1);
        if (iVar1 != -0x40165e) break;
        FUN_822ee8e8(DAT_82395c38,0);
      }
    } while (-1 < iVar1);
    FUN_88058a9c();
  }
LAB_88058b3a:
                    /* WARNING: Could not recover jumptable at 0x88058b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058b50 (size 90 bytes)
 * Callees : FUN_822ef1cc@0x822ef1cc, FUN_88040118@0x88040118, FUN_8804e134@0x8804e134, FUN_880531a4@0x880531a4
 * -------------------------------------------------------------------------- */
void FUN_88058b50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uVar1 = FUN_880531a4();
  iVar2 = FUN_8804e134(param_1,uVar1,&local_1c,&local_20,local_18);
  if (iVar2 == 0) {
    FUN_822ef1cc(local_1c,param_2,0);
    if (local_1c != 0) {
      FUN_88040118();
    }
  }
  else if (local_1c != 0) {
    FUN_88040118();
  }
                    /* WARNING: Could not recover jumptable at 0x88058ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058bac (size 262 bytes)
 * Strings : /t/fstrace.bin | /t/csd_fstracelevel.tfg
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_822ef010@0x822ef010, FUN_822f40a8@0x822f40a8, FUN_8803ea6c@0x8803ea6c, FUN_88040234@0x88040234, FUN_88058a80@0x88058a80, FUN_88058b50@0x88058b50
 * -------------------------------------------------------------------------- */
void FUN_88058bac(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 auStack_90 [3];
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined4 auStack_7c [6];
  int local_64;
  undefined2 local_60;
  undefined2 local_5c;
  undefined2 local_3e;
  undefined2 local_2a;
  undefined4 *local_18;
  
  iVar5 = DAT_82395c34;
  if (DAT_82395c34 == 0) {
    local_18 = auStack_90;
    FUN_81e035c0(local_18,"/t/fstrace.bin",0xf);
    local_81 = 0;
    local_80 = 0;
    local_7f = 0;
    local_7e = 0;
    local_7d = 0;
    DAT_82395c38 = FUN_88058b50(local_18,0x242);
    if (-1 < DAT_82395c38) {
      local_18 = &DAT_82395c38;
      DAT_82395c34 = FUN_88040234(0x200);
      if (DAT_82395c34 == 0) {
        FUN_88058a80(*local_18);
      }
      else {
        puVar7 = &local_5c;
        FUN_81e038f0(puVar7,0,0x3e);
        local_18 = auStack_7c;
        FUN_81e035c0(local_18,"/t/csd_fstracelevel.tfg",0x18);
        local_60 = 0;
        local_3e = 0xffff;
        local_2a = 0xffff;
        local_64 = iVar5;
        iVar5 = FUN_88058b50(local_18,0);
        if (iVar5 < 0) {
          uVar6 = 0;
          do {
            uVar4 = uVar6 & 0x1f;
            uVar6 = uVar6 + 1;
            FUN_88060bf0(uVar4,*puVar7);
            puVar7 = puVar7 + 1;
          } while (uVar6 != 0x1f);
        }
        else {
          FUN_822ef010(iVar5,puVar7,0x3e);
          puVar2 = (undefined4 *)0x0;
          do {
            uVar1 = *(undefined1 *)puVar7;
            *(undefined1 *)puVar7 = *(undefined1 *)((int)puVar7 + 1);
            *(undefined1 *)((int)puVar7 + 1) = uVar1;
            local_18 = puVar2;
            FUN_88060bf0((uint)puVar2 & 0x1f,*puVar7);
            puVar7 = puVar7 + 1;
            puVar2 = (undefined4 *)((int)local_18 + 1);
          } while (puVar2 != (undefined4 *)0x1f);
          FUN_88058a80(iVar5);
        }
        FUN_88060c20();
        uVar3 = FUN_8803ea6c(0xd5);
        FUN_822f40a8(uVar3,0x419,0,0x4000);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88058cae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058cc4 (size 36 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_88058cc4(int param_1)

{
  undefined2 local_10;
  undefined2 local_e;
  
  local_10 = *(undefined2 *)(param_1 + 0x98a);
  local_e = *(undefined2 *)(param_1 + 0x98c);
  FUN_81e035c0(param_1 + 0x988,&local_10,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058ce8 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88058ce8(void)

{
  DAT_8239b684 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058cf4 (size 200 bytes)
 * Callees : FUN_82009554@0x82009554, FUN_8200a3fc@0x8200a3fc, FUN_8200a454@0x8200a454, FUN_82011a48@0x82011a48, FUN_8803ed00@0x8803ed00, FUN_8803ed0c@0x8803ed0c, FUN_8803ed9c@0x8803ed9c, FUN_88041d40@0x88041d40
 * -------------------------------------------------------------------------- */
void FUN_88058cf4(char param_1)

{
  FUN_8803ed00(&DAT_8239615c);
  FUN_8803ed0c(&DAT_823966e8);
  DAT_82395c40 = (undefined4 *)&DAT_a239615c;
  FUN_88041d40();
  DAT_82395c44 = 0;
  DAT_82395c48 = 0;
  *DAT_82395c40 = 0;
  *(undefined1 *)(DAT_82395c40 + 1) = 0;
  *(undefined1 *)((int)DAT_82395c40 + 0x55) = 0;
  DAT_82395c40[2] = 0xffe17b7f;
  DAT_82395c40[8] = 0xffe17b7e;
  *(undefined1 *)(DAT_82395c40 + 3) = 3;
  *(undefined1 *)(DAT_82395c40 + 7) = 0x80;
  *(undefined1 *)((int)DAT_82395c40 + 0xd) = 3;
  DAT_82395c40[4] = 0;
  DAT_82395c40[5] = 0;
  DAT_82395c40[6] = 0;
  *(undefined1 *)(DAT_82395c40 + 9) = 0;
  *(undefined1 *)((int)DAT_82395c40 + 0x66) = 0;
  *(undefined2 *)((int)DAT_82395c40 + 0x62) = 0x8001;
  *(undefined2 *)(DAT_82395c40 + 0x19) = 0x8001;
  if (param_1 == '\x01') {
    FUN_82011a48();
  }
  FUN_82009554();
  FUN_8803ed9c();
  FUN_8200a454(1,0x88058de1);
  FUN_8200a3fc(1,1);
  FUN_8200a454(0,0x88058ce9);
  if (param_1 == '\x01') {
    FUN_88059800();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88058de0 (size 1850 bytes)
 * Callees : FUN_81c063e8@0x81c063e8, FUN_81c06664@0x81c06664, FUN_82006d2c@0x82006d2c, FUN_82006d44@0x82006d44, FUN_82006d6c@0x82006d6c, FUN_8200fe24@0x8200fe24, FUN_8200fe28@0x8200fe28, FUN_8200fe68@0x8200fe68
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805921c) */
/* WARNING: Removing unreachable block (ram,0x88058f16) */
/* WARNING: Removing unreachable block (ram,0x88058eee) */
/* WARNING: Removing unreachable block (ram,0x88059228) */
/* WARNING: Removing unreachable block (ram,0x88058eca) */

void FUN_88058de0(void)

{
  bool bVar1;
  int *piVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  FUN_82006d2c(2,0x151);
  puVar6 = &DAT_8201ba54;
  if (DAT_8201ba54 != '\0') goto LAB_8805951e;
  if (DAT_82395c44 != DAT_8201ba58) {
    DAT_8201ba58 = DAT_82395c44;
  }
  FUN_81c06664();
  if ((char)DAT_82395c40[1] == '\x01') {
    FUN_82006d6c(2,0x3102);
    FUN_82006d2c(2,0x153);
    DAT_82395c44 = *DAT_82395c40;
    DAT_82395c48 = (char)DAT_82395c40[1];
    DAT_8239613a = *(undefined2 *)((int)DAT_82395c40 + 0x4f6);
    DAT_8239613c = *(byte *)(DAT_82395c40 + 0x13e);
    DAT_82396140 = *(byte *)(DAT_82395c40 + 0x13f);
    DAT_82396141 = *(undefined1 *)((int)DAT_82395c40 + 0x4fd);
    DAT_8239613e = *(ushort *)((int)DAT_82395c40 + 0x4fa);
    DAT_82396142 = *(undefined2 *)((int)DAT_82395c40 + 0x4fe);
    DAT_82396144 = *(byte *)(DAT_82395c40 + 0x140);
    DAT_82396145 = *(undefined1 *)((int)DAT_82395c40 + 0x501);
    FUN_82006d44(2,0x153);
    *(undefined1 *)(DAT_82395c40 + 1) = 0;
  }
  piVar2 = DAT_82395c40;
  DAT_82395c40[0xf] = DAT_82395c40[0xf] + 1;
  piVar2[0xf] = (uint)piVar2[0xf] % 0x297000;
  piVar2 = DAT_82395c40;
  *(char *)((int)DAT_82395c40 + 0x41) = *(char *)((int)DAT_82395c40 + 0x41) + '\x01';
  *(byte *)((int)piVar2 + 0x41) = *(byte *)((int)piVar2 + 0x41) % 0x33;
  piVar2 = DAT_82395c40;
  *(char *)(DAT_82395c40 + 0x10) = (char)DAT_82395c40[0x10] + '\x01';
  uVar9 = 0xf;
  *(byte *)(piVar2 + 0x10) = *(byte *)(piVar2 + 0x10) % 0x1a;
  if (DAT_82395c44 == 0) {
    FUN_8803ed30(0xf);
    DAT_82395c3c = 0;
    uVar9 = 2;
  }
  FUN_88059560(uVar9);
  if (DAT_82395c40[2] != -0x1e8481) {
    FUN_82006d6c(2,0x3103);
    piVar2 = DAT_82395c40;
    uVar3 = FUN_82010484(DAT_82395c40[2]);
    *(undefined1 *)(piVar2 + 0x17) = uVar3;
    DAT_82395c40[2] = -0x1e8481;
  }
  if ((char)DAT_82395c40[3] != '\x03') {
    FUN_82006d6c(2,0x3104);
    FUN_820103e8((char)DAT_82395c40[3]);
    *(undefined1 *)(DAT_82395c40 + 3) = 3;
  }
  if (DAT_82395c40[6] != 0) {
    FUN_82006d6c(2,0x3105);
    FUN_8200fe28(DAT_82395c40[6],(char)DAT_82395c40[0x13f]);
    DAT_82395c40[6] = 0;
  }
  if (DAT_82395c40[5] != 0) {
    FUN_82006d6c(2,0x3105);
    FUN_8200feb0(DAT_82395c40[5],(char)DAT_82395c40[0x13f]);
    DAT_82395c40[5] = 0;
  }
  if (*(char *)((int)DAT_82395c40 + 0xd) != '\x03') {
    FUN_82006d6c(2,0x3104);
    FUN_82010354(*(undefined1 *)((int)DAT_82395c40 + 0xd));
    *(undefined1 *)((int)DAT_82395c40 + 0xd) = 3;
  }
  if (DAT_82395c40[4] != 0) {
    FUN_82006d6c(2,0x3105);
    FUN_8200fe68(DAT_82395c40[4],(char)DAT_82395c40[0x13f]);
    DAT_82395c40[4] = 0;
  }
  if ((char)DAT_82395c40[7] != -0x80) {
    FUN_82006d6c(2,0x3106);
    piVar2 = DAT_82395c40;
    uVar3 = FUN_8200fed0((int)(char)DAT_82395c40[7],(char)DAT_82395c40[0x140],
                         (int)DAT_82395c40 + 0xea);
    *(undefined1 *)(piVar2 + 0x3a) = uVar3;
    *(undefined1 *)(DAT_82395c40 + 7) = 0x80;
    FUN_82006d6c(2,0x3106);
  }
  if (DAT_82395c40[8] != -0x1e8482) {
    FUN_82006d6c(2,0x3107);
    piVar2 = DAT_82395c40;
    if (DAT_82395c40[8] == 5000) {
      uVar3 = FUN_820118bc((char)DAT_82395c40[0x13f]);
    }
    else {
      uVar3 = FUN_820116c4((char)DAT_82395c40[0x13f],DAT_82395c40[8],(int)DAT_82395c40 + 0x5e);
    }
    *(undefined1 *)(piVar2 + 0x18) = uVar3;
    DAT_82395c40[8] = -0x1e8482;
  }
  if ((char)DAT_82395c40[9] != '\0') {
    FUN_82006d6c(2,0x3108);
    FUN_8200fe24();
    *(undefined1 *)(DAT_82395c40 + 9) = 0;
  }
  if (DAT_82395c44 != 1) {
    *(undefined2 *)((int)DAT_82395c40 + 0x62) = 0x8001;
    *(undefined2 *)(DAT_82395c40 + 0x19) = 0x8001;
  }
  switch(DAT_82395c44) {
  case 0:
    if (DAT_82395c48 != '\0') {
      DAT_82395c48 = '\0';
    }
    break;
  case 1:
    if (DAT_82395c48 == '\0') {
      FUN_88062b00(DAT_82396142,DAT_82396144,DAT_82396145,(char)DAT_82395c40[0x10],
                   (int)DAT_82395c40 + 0x53,DAT_82395c40 + 0x15);
      if (0x1f < *(byte *)((int)DAT_82395c40 + 0x66)) {
        iVar10 = 0;
        iVar11 = 0;
        iVar7 = 0;
        do {
          iVar12 = iVar7 + 0x50;
          iVar11 = iVar11 + *(short *)((int)DAT_82395c40 + (iVar7 + 0x30) * 2 + 8);
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + *(short *)((int)DAT_82395c40 + iVar12 * 2 + 8);
        } while (iVar7 != 0x20);
        *(short *)((int)DAT_82395c40 + 0x62) = (short)(iVar11 / 0x20);
        *(short *)(DAT_82395c40 + 0x19) = (short)(iVar10 / 0x20);
      }
    }
    else {
      DAT_82395c48 = '\0';
      *(undefined1 *)((int)DAT_82395c40 + 0x53) = 0;
      *(undefined1 *)(DAT_82395c40 + 0x15) = 0;
      *(undefined1 *)((int)DAT_82395c40 + 0x55) = 0;
      FUN_88062c30(DAT_82396144);
      *(undefined1 *)((int)DAT_82395c40 + 0x66) = 0;
      *(undefined2 *)((int)DAT_82395c40 + 0x62) = 0x8000;
      *(undefined2 *)(DAT_82395c40 + 0x19) = 0x8000;
    }
    break;
  case 2:
    bVar1 = DAT_82395c48 != '\0';
    if (bVar1) {
      DAT_82395c48 = '\0';
      DAT_82395c40[0x16] = -2000000;
    }
    FUN_88062c64(bVar1,DAT_82396142,DAT_82396144,DAT_82396145,DAT_82395c40 + 0x16);
    break;
  case 3:
    bVar4 = 0xff;
    if (DAT_82395c48 == '\0') {
      if (DAT_8239613c < 0x40) {
        FUN_88062370(DAT_8239613a,DAT_8239613c,DAT_82396140,DAT_82396141);
        break;
      }
      if (DAT_82395c3c < 2) {
        DAT_8239613c = 0x45;
        if (1 < DAT_82396140) {
          DAT_8239613c = 0x40;
          goto LAB_8805942c;
        }
LAB_8805941a:
        if (DAT_82396140 == 0) {
          DAT_8239613a = 0x80;
        }
        else {
          DAT_8239613a = 1;
        }
      }
      else {
        if (DAT_82395c3c - 2U < 2) {
          DAT_8239613c = 0x46;
          if (1 < DAT_82396140) {
            DAT_8239613a = 0x200;
            DAT_8239613c = 0x41;
            goto LAB_8805947a;
          }
          goto LAB_8805941a;
        }
        if (DAT_82395c3c - 4U < 2) {
          DAT_8239613c = 0x47;
          if (DAT_82396140 < 2) goto LAB_8805941a;
          DAT_8239613c = 0x42;
LAB_8805942c:
          DAT_8239613a = 0x200;
        }
        else {
          if (DAT_82395c3c - 6U < 2) {
            DAT_8239613c = 0x43;
            if (1 < DAT_82396140) goto LAB_8805942c;
            DAT_8239613c = 0x48;
            goto LAB_8805941a;
          }
          if (DAT_82395c3c - 8U < 2) {
            if (DAT_82396140 < 2) {
              DAT_8239613c = 0x85;
              if (DAT_82396140 == 0) {
                DAT_8239613a = 0xfb;
              }
              else {
                DAT_8239613a = 0x7c;
              }
            }
            else {
              DAT_8239613c = 0x80;
              if (DAT_82396140 == 2) {
                DAT_8239613a = 0x375;
              }
              else {
                DAT_8239613a = 0x32a;
              }
            }
          }
        }
      }
LAB_8805947a:
      if (DAT_82395c3c < 10) {
        FUN_88062370(DAT_8239613a,DAT_8239613c,DAT_82396140,DAT_82396141);
      }
      goto LAB_880594a6;
    }
    *(undefined1 *)((int)DAT_82395c40 + 0x3a) = 0;
    DAT_82395c40[0xf] = 0;
    *(undefined1 *)(DAT_82395c40 + 0x10) = 0;
    *(undefined1 *)((int)DAT_82395c40 + 0x41) = 0;
    bVar8 = DAT_82396140;
LAB_880592e0:
    DAT_82395c48 = '\0';
    FUN_88062c30(bVar8 & bVar4);
    break;
  case 4:
    bVar4 = 0xff;
    if (DAT_82395c48 != '\0') {
      *(undefined1 *)((int)DAT_82395c40 + 0x3a) = 0;
      DAT_82395c40[0xf] = 0;
      *(undefined1 *)(DAT_82395c40 + 0x10) = 0;
      *(undefined1 *)((int)DAT_82395c40 + 0x41) = 0;
      bVar8 = DAT_82396140;
      goto LAB_880592e0;
    }
    if (4 < (DAT_8239613e & 0x3ff)) {
      FUN_88062240(DAT_8239613a,DAT_8239613e,DAT_82396140,DAT_82396141);
      break;
    }
    if (DAT_82395c3c < 2) {
      sVar5 = -0x8000;
LAB_88059336:
      DAT_8239613e = -sVar5;
    }
    else {
      if (DAT_82395c3c - 2U < 2) {
        sVar5 = 0x7fff;
        goto LAB_88059336;
      }
      if (DAT_82395c3c - 4U < 2) {
        sVar5 = 0x7ffe;
        goto LAB_88059336;
      }
      if (DAT_82395c3c - 6U < 2) {
        sVar5 = 0x7ffd;
        goto LAB_88059336;
      }
      if (DAT_82395c3c - 8U < 2) {
        sVar5 = 0x7ffc;
        goto LAB_88059336;
      }
    }
    if (DAT_82395c3c < 10) {
      FUN_88062240(DAT_8239613a,DAT_8239613e,DAT_82396140,DAT_82396141);
    }
LAB_880594a6:
    DAT_82395c3c = DAT_82395c3c + 1;
    break;
  case 8:
    if (DAT_82395c48 != '\0') {
      bVar4 = DAT_82396144;
      bVar8 = 0xff;
      goto LAB_880592e0;
    }
    FUN_880627b4();
    break;
  case 9:
    FUN_8806262c();
    break;
  case 10:
    iVar7 = FUN_880597e8();
    if (iVar7 != 0) {
      iVar7 = FUN_880597dc();
      if (iVar7 == 0xc0) {
        FUN_880597bc();
        FUN_88062c30((char)DAT_82395c40[0x140]);
      }
      FUN_880599bc();
      FUN_880597f4(0);
    }
    FUN_88059c08();
    break;
  case 0xb:
    FUN_880599bc();
  }
  FUN_81c063e8();
  puVar6 = &DAT_8239b684;
LAB_8805951e:
  *puVar6 = 0;
  FUN_82006d44(2,0x151);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805955c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805955c(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88059560 (size 102 bytes)
 * Callees : FUN_82004e48@0x82004e48
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880595a2) */
/* WARNING: Removing unreachable block (ram,0x880595b6) */

void FUN_88059560(int param_1)

{
  if (DAT_82396674 == '\0') {
    DAT_82396678 = DAT_82396678 - param_1;
    if (DAT_82396678 < 0x100) {
      DAT_82396678 = 0x100;
      DAT_82396674 = '\x01';
    }
  }
  else {
    DAT_82396678 = param_1 + DAT_82396678;
    if (0x2ff < DAT_82396678) {
      DAT_82396678 = 0x2ff;
      DAT_82396674 = '\0';
    }
  }
  FUN_82004e48((DAT_82396678 / 4) % 0xff & 0xff,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880595d0 (size 74 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880595d0(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = ~param_2;
  while (param_4 = param_4 - 1, -1 < (int)param_4) {
    if ((param_3 >> (param_4 & 0x1f) & 1U) == 0) {
      pbVar2 = (byte *)(param_1 + ((int)param_2 >> 3));
      *pbVar2 = ~(byte)(1 << (uVar1 & 7)) & *pbVar2;
    }
    else {
      pbVar2 = (byte *)(param_1 + ((int)param_2 >> 3));
      *pbVar2 = (byte)(1 << (uVar1 & 7)) | *pbVar2;
    }
    param_2 = param_2 + 1;
    uVar1 = uVar1 - 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805961c (size 232 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805961c(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_hi;
  
  uVar1 = (1 << (*(ushort *)(param_1 + 2) & 0x1f)) - 1U & 0xffff;
  uVar8 = *(uint *)(param_1 + 0xc) & 0xdfffffff;
  uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0x10) + (param_3 & 0xffff) * 2);
  iVar3 = uVar9 + 2;
  pbVar4 = (byte *)(param_2 + param_4);
  iVar5 = (1 - param_5) + uVar9;
  iVar6 = iVar5 + uVar1;
  pbVar2 = (byte *)(param_2 + (param_4 - param_5));
  for (uVar10 = 0; uVar10 < param_5; uVar10 = uVar10 + 1) {
    if (uVar10 + param_4 < param_5) {
      if (uVar1 == 0) {
        trap(7);
      }
      else {
        in_hi = (iVar3 - 1U) % uVar1;
      }
      *pbVar4 = *(byte *)(uVar8 + in_hi * 2) & 1;
    }
    else {
      iVar7 = iVar5;
      if (iVar5 < 0) {
        iVar7 = iVar6;
      }
      if (uVar1 == 0) {
        trap(7);
      }
      else {
        in_hi = iVar7 % (int)uVar1;
      }
      *pbVar2 = *(byte *)(uVar8 + in_hi * 2) & 1;
    }
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 1;
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 1;
    pbVar2 = pbVar2 + 1;
  }
  iVar3 = (param_5 - param_4) + uVar9;
  if (iVar3 < 0) {
    iVar3 = iVar3 + uVar1;
  }
  if (uVar1 == 0) {
    trap(7);
  }
  else {
    in_hi = iVar3 % (int)uVar1;
  }
  *(uint *)(param_1 + 0x14) = in_hi;
  *(uint *)(param_1 + 0x18) = (uint)*(ushort *)(uVar8 + in_hi * 2);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88059708 (size 30 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88059708(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    bVar1 = *param_1;
    bVar2 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    iVar3 = iVar3 - ((int)-(uint)(bVar2 ^ bVar1) >> 0x1f);
  }
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88059728 (size 64 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88059728(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint in_lo;
  
  uVar1 = 0;
  if (param_2 != 0) {
    if (param_2 == 0) {
      trap(7);
    }
    else {
      in_lo = (uint)(param_1 << 10) / param_2;
    }
    uVar1 = 7;
    if ((((in_lo < 0x83) && (uVar1 = 6, in_lo < 0x41)) && (uVar1 = 5, in_lo < 0x20)) &&
       (((uVar1 = 4, in_lo < 0x10 && (uVar1 = 3, in_lo < 8)) && (uVar1 = 2, in_lo < 4)))) {
      uVar1 = 1 < in_lo;
    }
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88059768 (size 80 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88059768(int param_1)

{
  uint uVar1;
  
  uVar1 = *DAT_82397248;
  if (uVar1 == 5) {
LAB_88059792:
    uVar1 = 6;
    if (param_1 != 6) {
      if (param_1 != 10) goto LAB_8805979c;
LAB_880597a6:
      uVar1 = 10;
    }
  }
  else if (uVar1 < 6) {
    if ((uVar1 != 0) || ((uVar1 = 1, param_1 != 3 && (uVar1 = 9, param_1 != 9)))) goto LAB_880597aa;
  }
  else {
    if (uVar1 != 6) {
      if (uVar1 != 7) goto LAB_880597aa;
      goto LAB_88059792;
    }
LAB_8805979c:
    uVar1 = 8;
    if (param_1 != 3) {
      if (param_1 != 10) goto LAB_880597aa;
      goto LAB_880597a6;
    }
  }
  *DAT_82397248 = uVar1;
LAB_880597aa:
  return *DAT_82397248 - param_1 & 0xff;
}

/* --------------------------------------------------------------------------
 * Address : 0x880597bc (size 28 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880597bc(void)

{
  *DAT_82397248 = 8;
  DAT_82397248[2] = 0;
  DAT_82397248[6] = 0;
  DAT_82397248[5] = 0;
  DAT_82397248[7] = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880597dc (size 8 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880597dc(void)

{
  return *(undefined4 *)(DAT_82397248 + 4);
}

/* --------------------------------------------------------------------------
 * Address : 0x880597e8 (size 8 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880597e8(void)

{
  return *(undefined4 *)(DAT_82397248 + 8);
}

/* --------------------------------------------------------------------------
 * Address : 0x880597f4 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880597f4(undefined4 param_1)

{
  *(undefined4 *)(DAT_82397248 + 8) = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88059800 (size 120 bytes)
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88059800(void)

{
  FUN_82006aa8(0x28,104000000,0);
  DAT_82397248 = &DAT_a23966e8;
  _DAT_a23966e8 = 0;
  _DAT_a2396700 = 0;
  _DAT_a23966fc = 0;
  _DAT_a2396704 = 0;
  _DAT_a23966ec = 0;
  _DAT_a23966f0 = 0;
  *(undefined1 *)(DAT_82395c40 + 0x4fd) = 0xff;
  DAT_82397248[0x10] = 0;
  DAT_82397248[0x38] = 3;
  *(undefined2 *)(DAT_82397248 + 0x34) = 0x6000;
  *(undefined2 *)(DAT_82397248 + 0x36) = 0xf;
  *(undefined2 *)(DAT_82397248 + 0x3c) = 0xfa;
  *(undefined2 *)(DAT_82397248 + 0x3e) = 200;
  DAT_82397248[0x11] = 0;
  *(undefined2 *)(DAT_82397248 + 0x50) = 0;
  DAT_82397248[0xe] = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805988c (size 280 bytes)
 * Strings : acq[%s, seed %x]=>ACQUIRE_ABORT
 * Callees : FUN_81e049d0@0x81e049d0, FUN_8805961c@0x8805961c, FUN_88059708@0x88059708
 * -------------------------------------------------------------------------- */
void FUN_8805988c(int param_1,uint param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [64];
  uint local_20;
  undefined1 *local_1c;
  uint *local_18;
  
  param_2 = param_2 & 0xffff;
  if ((DAT_823966e4 != 2) &&
     (((param_2 == 0 && (*(char *)(param_1 + 5) == '\0')) ||
      ((((1 << (*(ushort *)(param_1 + 2) & 0x1f)) - 1U & 0xffff) == param_2 &&
       (*(char *)(param_1 + 5) != '\0')))))) {
    FUN_81e049d0(auStack_60,0x40,"acq[%s, seed %x]=>ACQUIRE_ABORT",
                 (&PTR_s_ACQUIRE_INIT_8808d6f8)[DAT_823966e4],param_2);
    DAT_823966e4 = 3;
  }
  uVar3 = DAT_823966e4;
  local_18 = &DAT_823966e4;
  local_20 = DAT_823966e4 ^ 1;
  *param_5 = DAT_823966e4;
  if (local_20 == 0) {
    local_1c = auStack_70;
    local_18 = &DAT_823966e4;
    FUN_8805961c(param_1,local_1c,param_2,0,*(undefined2 *)(param_1 + 2));
    uVar2 = FUN_88059708(local_1c,param_3 + param_4,*(undefined2 *)(param_1 + 2));
    uVar3 = 2;
    if (1 < uVar2) {
      uVar3 = local_20;
    }
  }
  else if (uVar3 == 0) {
    local_1c = auStack_70;
    local_18 = &DAT_823966e4;
    DAT_823966dc = param_2;
    DAT_823966e0 = param_4;
    FUN_8805961c(param_1,local_1c,param_2,0,*(undefined2 *)(param_1 + 2));
    iVar1 = FUN_88059708(local_1c,param_3 + param_4,*(undefined2 *)(param_1 + 2));
    if (iVar1 == 0) {
      *local_18 = 1;
    }
    if (*(byte *)(param_1 + 6) <= DAT_823966d8) {
      DAT_823966e4 = 3;
    }
    local_18 = &DAT_823966d8;
    uVar3 = DAT_823966d8 + 1;
  }
  else {
    if (uVar3 == 2) {
      param_5[2] = DAT_823966dc;
      param_5[1] = DAT_823966e0;
      DAT_823966d8 = 0;
      DAT_823966e4 = 0;
      return;
    }
    if (uVar3 != 3) {
      return;
    }
    DAT_823966d8 = 0;
    uVar3 = 0;
  }
  *local_18 = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880599bc (size 546 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_88059768@0x88059768
 * -------------------------------------------------------------------------- */
void FUN_880599bc(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char in_lo;
  
  switch(*(undefined4 *)(DAT_82397248 + 4)) {
  case 0xc0:
    *DAT_82395c40 = 10;
    *(undefined1 *)(DAT_82395c40 + 1) = 1;
    uVar9 = 3;
    goto LAB_88059ba6;
  default:
    goto switchD_880599de_caseD_c1;
  case 0xc2:
    if (*(char *)(DAT_82397248 + 0x20) == '\x01') {
      *(undefined2 *)(DAT_82397248 + 0x34) = 0x110;
      uVar7 = 9;
LAB_88059a5e:
      *(undefined2 *)(DAT_82397248 + 0x36) = uVar7;
    }
    else if (*(char *)(DAT_82397248 + 0x20) == '\x03') {
      *(undefined2 *)(DAT_82397248 + 0x34) = 0x6000;
      uVar7 = 0xf;
      goto LAB_88059a5e;
    }
    if (*(ushort *)(DAT_82397248 + 0x36) == 0) {
      trap(7);
    }
    else {
      in_lo = (char)(0x104 / *(ushort *)(DAT_82397248 + 0x36));
    }
    *(char *)(DAT_82397248 + 0x3a) = in_lo + -2;
    *(undefined1 *)(DAT_82397248 + 0x38) = *(undefined1 *)(DAT_82397248 + 0x21);
    *(undefined1 *)(DAT_82397248 + 0x39) = *(undefined1 *)(DAT_82397248 + 0x22);
    *(undefined2 *)(DAT_82397248 + 0x3c) = *(undefined2 *)(DAT_82397248 + 0x24);
    *(undefined2 *)(DAT_82397248 + 0x3e) = *(undefined2 *)(DAT_82397248 + 0x26);
    *(undefined1 *)(DAT_82397248 + 0x28) = 0xc3;
    *(undefined1 *)(DAT_82397248 + 0x29) = 0;
    uVar10 = 0xffff;
    uVar2 = *(ushort *)(DAT_82397248 + 0x34);
    uVar3 = *(ushort *)(DAT_82397248 + 0x36);
    uVar14 = (uint)uVar3;
    bVar1 = *(byte *)(DAT_82397248 + 0x22);
    uVar13 = (1 << (uVar14 & 0x1f)) - 1U & 0xffff;
    if (bVar1 != 0) {
      uVar10 = ~uVar13 & 0xffff;
    }
    iVar4 = 2 << (uVar14 & 0x1f);
    DAT_82396728 = FUN_81c07740(iVar4,0);
    DAT_8239672c = FUN_81c07740(iVar4,0);
    DAT_8239671c = uVar2;
    DAT_8239671e = uVar3;
    for (uVar5 = 0; uVar10 = uVar10 & uVar13, uVar5 < uVar13; uVar5 = uVar5 + 1) {
      *(short *)(DAT_82396728 + uVar5 * 2) = (short)uVar10;
      *(short *)(DAT_8239672c + uVar10 * 2) = (short)uVar5;
      uVar11 = uVar2 & uVar10;
      if (uVar14 == 0xf) {
        uVar8 = uVar11 >> 0xe;
        uVar11 = uVar11 >> 0xd;
LAB_88059b5e:
        uVar8 = (uVar8 & 1) + (uVar11 & 1);
      }
      else {
        if (uVar14 == 9) {
          uVar8 = uVar11 >> 8;
          uVar11 = uVar11 >> 4;
          goto LAB_88059b5e;
        }
        uVar8 = 0;
        for (uVar12 = 0; uVar12 < uVar14; uVar12 = uVar12 + 1) {
          uVar8 = uVar8 + ((int)uVar11 >> (uVar12 & 0x1f) & 1U) & 0xffff;
        }
      }
      uVar10 = (uVar10 & 0x7fff) << 1 | bVar1 + uVar8 & 1;
    }
    uVar9 = 6;
LAB_88059ba6:
    FUN_88059768(uVar9);
    return;
  case 0xc4:
    cVar6 = ';';
    break;
  case 0xc6:
    cVar6 = '9';
    break;
  case 200:
    cVar6 = '7';
    break;
  case 0xca:
    *DAT_82395c40 = 10;
    *(undefined1 *)(DAT_82395c40 + 1) = 1;
    *(undefined1 *)(DAT_82397248 + 0x11) = 1;
    FUN_88059768(9);
    *(undefined1 *)(DAT_82397248 + 0x28) = 0xcb;
    goto LAB_88059bea;
  case 0xcc:
    *(undefined1 *)(DAT_82397248 + 0x11) = 0;
    FUN_88059768(10);
    *(undefined1 *)(DAT_82397248 + 0x28) = 0xcd;
    *(undefined1 *)(DAT_82397248 + 0x29) = 0;
    goto switchD_880599de_caseD_c1;
  }
  *(char *)(DAT_82397248 + 0x28) = -cVar6;
LAB_88059bea:
  *(undefined1 *)(DAT_82397248 + 0x29) = 0;
switchD_880599de_caseD_c1:
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88059c08 (size 3910 bytes)
 * Strings : Average Power measure is -%i dBm for 0x%x | Tof(%d)=%d+%d
 * Callees : FUN_81c05ac4@0x81c05ac4, FUN_81c05f34@0x81c05f34, FUN_81c0603c@0x81c0603c, FUN_81c06120@0x81c06120, FUN_81c0628c@0x81c0628c, FUN_81c062dc@0x81c062dc, FUN_81c06364@0x81c06364, FUN_81c06a30@0x81c06a30
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805a1f6) */
/* WARNING: Removing unreachable block (ram,0x8805a1da) */
/* WARNING: Removing unreachable block (ram,0x8805a084) */
/* WARNING: Removing unreachable block (ram,0x8805a254) */
/* WARNING: Removing unreachable block (ram,0x8805a222) */

void FUN_88059c08(void)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort *puVar8;
  byte bVar9;
  short sVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint in_lo;
  uint uVar18;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined2 local_4c;
  char local_4a;
  char local_49;
  undefined1 local_48 [2];
  byte local_46;
  byte local_45;
  byte *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_28;
  byte *local_24;
  uint local_20;
  int *local_1c;
  byte *local_18;
  
  pbVar3 = DAT_82397248;
  if (DAT_8201ba78 != *DAT_82397248) {
    DAT_8201ba78 = (uint)*DAT_82397248;
  }
  bVar9 = *DAT_82397248;
  switch(bVar9) {
  case 1:
    local_18 = (byte *)&DAT_82395c44;
    FUN_88062c30(DAT_82396144);
    if (*(short *)(DAT_82395c40 + 0x4fe) == -1) {
      bVar9 = *(byte *)((int)local_18 + 0x500);
      pbVar13 = DAT_82397248;
      pbVar13[0x50] = 0;
      pbVar13[0x51] = 0;
      pbVar13 = DAT_82397248;
      pbVar13[0x52] = 0;
      pbVar13[0x53] = 0;
      if (bVar9 - 2 < 2) {
        for (uVar11 = (uint)*(ushort *)(DAT_82397248 + 0x50);
            uVar11 < *(ushort *)(DAT_82397248 + 0x50) + 0x12a; uVar11 = uVar11 + 1) {
          *(short *)(DAT_82397248 + (uVar11 + 0x14) * 4 + 4) =
               ((short)uVar11 - *(short *)(DAT_82397248 + 0x50)) + 0x200;
        }
        sVar10 = *(short *)(DAT_82397248 + 0x50) + 0x12a;
      }
      else {
        if (bVar9 != 1) goto LAB_88059d58;
        for (uVar11 = (uint)*(ushort *)(DAT_82397248 + 0x50);
            uVar11 < *(ushort *)(DAT_82397248 + 0x50) + 0x7c; uVar11 = uVar11 + 1) {
          *(short *)(DAT_82397248 + (uVar11 + 0x14) * 4 + 4) =
               ((short)uVar11 - *(short *)(DAT_82397248 + 0x50)) + 1;
        }
        sVar10 = *(short *)(DAT_82397248 + 0x50) + 0x7c;
      }
      *(short *)(DAT_82397248 + 0x50) = sVar10;
    }
    else {
      if (*(char *)(DAT_82395c40 + 0x501) != -1) goto LAB_88059f20;
      *(undefined2 *)(DAT_82397248 + 0x54) = *(undefined2 *)(DAT_82395c40 + 0x4fe);
      pbVar13 = DAT_82397248;
      pbVar13[0x50] = 1;
      pbVar13[0x51] = 0;
      pbVar13 = DAT_82397248;
      pbVar13[0x52] = 0;
      pbVar13[0x53] = 0;
    }
LAB_88059d58:
    bVar9 = 2;
    break;
  case 2:
    uVar18 = (uint)*(ushort *)(DAT_82397248 + 0x52);
    uVar11 = 0;
    if (uVar18 < *(ushort *)(DAT_82397248 + 0x50)) {
      uVar2 = *(undefined2 *)(DAT_82397248 + (uVar18 + 0x14) * 4 + 4);
      sVar10 = DAT_823966aa + 1;
      switch(DAT_823966aa) {
      case 0:
        DAT_823966aa = sVar10;
        FUN_82009554();
        return;
      default:
        DAT_823966aa = sVar10;
        return;
      case 2:
      case 3:
        iVar5 = 0;
        DAT_823966aa = sVar10;
        do {
          DAT_823966b2 = (short)iVar5 * (DAT_82016de2 + 0x1f0);
          DAT_823966b5 = (undefined1)iVar5;
          DAT_823966b4 = 0xff;
          iVar5 = iVar5 + 1;
          DAT_823966b0 = uVar2;
          FUN_81c073c0();
        } while (iVar5 != 5);
        return;
      case 4:
      case 5:
        iVar5 = 0;
        DAT_823966aa = sVar10;
        do {
          DAT_823966b2 = (short)iVar5 * (DAT_82016de2 + 0x1f0);
          DAT_823966b5 = (undefined1)iVar5;
          iVar5 = iVar5 + 1;
          local_18 = (byte *)&DAT_823966b0;
          DAT_823966b0 = uVar2;
          uVar4 = FUN_81c05f34(&DAT_823966b0);
          DAT_823966ac = (short)uVar4 + DAT_823966ac;
          DAT_823966a8 = DAT_823966a8 + 1;
          FUN_8200d85c(0x1600003,"Power measure is -%i dBm for 0x%x",uVar4,*(undefined2 *)local_18);
        } while (iVar5 != 5);
        return;
      case 6:
        goto switchD_88059da0_caseD_6;
      }
    }
    for (; uVar11 < *(ushort *)(DAT_82397248 + 0x50); uVar11 = uVar11 + 1) {
      uVar2 = *(undefined2 *)(DAT_82397248 + (uVar11 + 0x14) * 4 + 4);
      if ((*(ushort *)(DAT_82397248 + (uVar11 + 0x14) * 4 + 6) & 0xff) <
          (ushort)*(byte *)(DAT_82395c40 + 0x30)) {
        *(char *)(DAT_82395c40 + 0x30) = (char)*(ushort *)(DAT_82397248 + (uVar11 + 0x14) * 4 + 6);
        *(undefined2 *)(DAT_82395c40 + 0x26) = uVar2;
      }
    }
    if (*(char *)(DAT_82395c40 + 0x501) == -1) {
      *(undefined1 *)(DAT_82395c40 + 0x501) = *(undefined1 *)(DAT_82395c40 + 0x30);
    }
    if (*(short *)(DAT_82395c40 + 0x4fe) == -1) {
      *(undefined2 *)(DAT_82395c40 + 0x4fe) = *(undefined2 *)(DAT_82395c40 + 0x26);
    }
    *(undefined1 *)(DAT_82395c40 + 4) = 1;
LAB_88059f20:
    bVar9 = 3;
    break;
  case 3:
    uVar11 = FUN_880627b4();
    if ((uVar11 & 0x380) != 0) {
      return;
    }
    uVar18 = (uVar11 & 0x70) >> 4;
    uVar16 = uVar18 ^ 2;
    if (uVar18 == 3) {
      if ((uVar11 & 1) != 0) {
        DAT_82396684 = 0;
        *pbVar3 = 4;
        goto LAB_88059f68;
      }
      uVar16 = (uVar11 & 0xe) >> 1 ^ 3;
    }
    if (uVar16 == 0) {
      DAT_82396684 = DAT_82396684 + 1;
    }
LAB_88059f68:
    if (DAT_82396684 < 0x14) {
      return;
    }
    DAT_82397248[0x28] = 0xc1;
    DAT_82397248[0x29] = 1;
    DAT_82396684 = 0;
    *pbVar3 = 0;
    return;
  case 4:
    local_28 = (uint)*(ushort *)(DAT_82395c40 + 0x514) * 0x271 +
               (uint)*(ushort *)(DAT_82395c40 + 0x42);
    local_1c = &DAT_82395c40;
    FUN_8200d85c(0x1c00003,"Tof(%d)=%d+%d",local_28,(uint)*(ushort *)(DAT_82395c40 + 0x514) * 0x271)
    ;
    FUN_81c062dc(local_28 & 0xffff);
    *(undefined2 *)(*local_1c + 0x42) = 0;
    iVar5 = *local_1c;
    if (*(char *)(iVar5 + 0x54) == -1) {
      *(undefined1 *)(iVar5 + 0x54) = *(undefined1 *)(iVar5 + 0x501);
    }
    DAT_82396698 = 1;
    DAT_8239668c = 1;
    DAT_82396690 = *(undefined1 *)(DAT_82395c40 + 0x4f8);
    DAT_8239668a = 0x753;
    DAT_82396697 = 0;
    DAT_82396694 = 1;
    DAT_82396688 = *(undefined2 *)(DAT_82395c40 + 0x4f6);
    DAT_823966a2 = *(undefined1 *)(DAT_82395c40 + 0x54);
    DAT_8239669e = 0;
    DAT_823966a3 = 0;
    DAT_823966a4 = 1;
    DAT_823966a0 = 0;
    bVar9 = 0xff;
    if (*(char *)(DAT_82395c40 + 0x4fd) == -1) {
      bVar1 = *(byte *)(DAT_82395c40 + 0x3a);
      bVar9 = 7;
    }
    else {
      bVar1 = *(byte *)(DAT_82395c40 + 0x4fd);
    }
    DAT_82396696 = bVar9 & bVar1;
    DAT_823966a7 = 1;
    local_4c = (undefined2)((*(int *)(DAT_82395c40 + 0x3c) + 1U) / 0x52e);
    local_4a = '\0';
    if (*(char *)(DAT_82395c40 + 0x40) != '\x19') {
      local_4a = *(char *)(DAT_82395c40 + 0x40) + '\x01';
    }
    local_49 = '\0';
    if (*(char *)(DAT_82395c40 + 0x41) != '2') {
      local_49 = *(char *)(DAT_82395c40 + 0x41) + '\x01';
    }
    DAT_8239669c = DAT_82396688;
    DAT_823966a6 = DAT_82396696;
    FUN_82009fb8(&local_4c);
    FUN_88035f04();
    FUN_82009d10(0);
    FUN_82009f1c();
    FUN_82009e7c(4,0,0);
    local_4e = 0;
    local_50 = 1;
    local_4f = 2;
    local_18 = (byte *)0x0;
    local_1c = (int *)0x1;
    FUN_82009f4c(&local_50);
    local_46 = (byte)local_18;
    local_48[0] = SUB41(local_1c,0);
    local_45 = 2;
    local_44 = &DAT_8201ba5c;
    FUN_81c0603c(local_48);
    if (DAT_82397248[0xd] != 0) {
      FUN_82009ca0(DAT_82397248[0xd]);
    }
    pbVar13 = DAT_82397248;
    pbVar13[0xb34] = 0xff;
    pbVar13[0xb35] = 0x1f;
    pbVar13 = DAT_82397248;
    pbVar13[0xb36] = 0;
    pbVar13[0xb37] = 0;
    pbVar13 = DAT_82397248;
    pbVar13[0xb3a] = 1;
    pbVar13[0xb3b] = 0;
    if (DAT_82397248[0xe] == 0) {
      DAT_82397248[0x28] = 0xc1;
      DAT_82397248[0x29] = 0;
    }
    bVar9 = 5;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
    if (bVar9 != 8) {
      if (bVar9 == 10) {
        DAT_82396682 = 0;
        DAT_82396685 = 0;
        DAT_82396683 = 0;
        DAT_82396680 = 0;
        DAT_82396681 = 0;
        FUN_82009c6c();
        *pbVar3 = 0;
        return;
      }
      uVar18 = (*(uint *)(DAT_82395c40 + 0x3c) % 0xa5c0) % 0x68;
      uVar11 = uVar18 + (uint)*(ushort *)(DAT_82395c40 + 0x514) * -0xd & 0xff;
      local_28 = uVar11 + 0x68 & 0xff;
      if (uVar18 == 0x67) {
        DAT_82396680 = 0;
      }
      else {
        while ((byte)(&DAT_8808d6c8)[DAT_82396680] < uVar18) {
          uVar16 = DAT_82396680 + 1;
          DAT_82396680 = (byte)uVar16;
          if (0xf < (uVar16 & 0xff)) {
            DAT_82396680 = 0;
          }
        }
      }
      if (0x67 < local_28) {
        local_28 = uVar11;
      }
      uVar11 = local_28 / 0x1a;
      local_28 = local_28 % 0x1a;
      uVar16 = uVar11;
      if (local_28 == 0x19) {
        uVar16 = uVar11 + 1 & 3;
      }
      local_20 = 0;
      if (uVar18 == ((byte)(&DAT_8808d6c8)[DAT_82396680] & 0xffffff7f)) {
        uVar18 = DAT_82396680 + 1;
        DAT_82396681 = DAT_82396681 | 1;
        local_20 = (uint)(int)(char)(&DAT_8808d6c8)[DAT_82396680] >> 0x1f;
        DAT_82396680 = (byte)uVar18;
        if (0xf < (uVar18 & 0xff)) {
          DAT_82396680 = 0;
        }
      }
      local_24 = &DAT_8808d6ac + local_28;
      bVar9 = (byte)uVar16;
      if (((*local_24 & 0x40) != 0) && (uVar16 == 0)) {
        DAT_8201ba61 = 6;
        DAT_8201ba62 = 0x15;
        local_18 = &DAT_8201ba5c;
        FUN_81e038f0(&DAT_8201ba63,0,0x10);
        FUN_880595d0(&DAT_8201ba63,0,0,1);
        FUN_880595d0(&DAT_8201ba63,1,0,1);
        local_1c = (int *)&DAT_82397248;
        FUN_880595d0(&DAT_8201ba63,2,DAT_82397248[0x8f2],6);
        FUN_880595d0(&DAT_8201ba63,8,0,1);
        FUN_880595d0(&DAT_8201ba63,9,0,1);
        FUN_880595d0(&DAT_8201ba63,10,*(undefined1 *)(*local_1c + 0x8f3),6);
        FUN_880595d0(&DAT_8201ba63,0x10,0,1);
        FUN_880595d0(&DAT_8201ba63,0x11,*(undefined1 *)(*local_1c + 0x8f5),3);
        FUN_880595d0(&DAT_8201ba63,0x14,*(undefined1 *)(*local_1c + 0x8f6),3);
        FUN_880595d0(&DAT_8201ba63,0x17,0,3);
        *local_18 = *(byte *)(DAT_82395c40 + 0x4f8);
        local_18[1] = 0;
        local_48[0] = 4;
        local_44 = local_18;
        local_46 = bVar9;
        local_45 = bVar9;
        FUN_81c0603c(local_48);
      }
      if ((*local_24 & 4) != 0) {
        if ((local_28 == 0xb) || (local_28 == 0x18)) {
          DAT_8239668c = 4;
          DAT_82396695 = bVar9;
        }
        else {
          DAT_82396695 = *local_24 & 3;
          DAT_8239668c = 1;
        }
        DAT_8239669e = 0;
        DAT_82396690 = *(undefined1 *)(DAT_82395c40 + 0x4f8);
        DAT_823966a5 = *local_24 & 3;
        DAT_823966a2 = *(undefined1 *)(DAT_82395c40 + 0x54);
        bVar9 = 0xff;
        if (*(char *)(DAT_82395c40 + 0x4fd) == -1) {
          bVar1 = *(byte *)(DAT_82395c40 + 0x3a);
          bVar9 = 7;
        }
        else {
          bVar1 = *(byte *)(DAT_82395c40 + 0x4fd);
        }
        DAT_82396696 = bVar9 & bVar1;
        DAT_82396688 = *(undefined2 *)(DAT_82395c40 + 0x4f6);
        local_1c = (int *)&DAT_82396688;
        local_18 = (byte *)&DAT_8239669c;
        DAT_8239669c = DAT_82396688;
        DAT_823966a6 = DAT_82396696;
        FUN_81e035c0(DAT_82397248 + 0xb3c,DAT_82397248 + 0xb10,0x24);
        FUN_81c06a30(local_1c);
        DAT_82396685 = DAT_82396685 | 1;
        local_18[8] = 1;
        FUN_81c07118(local_18);
      }
      if ((DAT_82396685 & 4) != 0) {
        local_28 = 3;
        if ((DAT_82396681 & 4) == 0) {
          local_28 = 1;
        }
        do {
        } while (DAT_8239b684 == '\0');
        local_1c = &DAT_82395c40;
        FUN_81c05ac4(0,*(undefined2 *)(DAT_82395c40 + 0x4f6),&local_40);
        iVar5 = DAT_823966bc;
        pbVar13 = &DAT_823966c0;
        (&DAT_823966c0)[DAT_823966bc] = (byte)local_3c;
        puVar8 = &DAT_823966c8;
        (&DAT_823966c8)[iVar5] = (ushort)local_40._3_1_;
        if (DAT_823966b8 == '\0') {
          *(byte *)(*local_1c + 0x54) = (byte)local_3c;
          iVar5 = *local_1c;
          uVar7 = (ushort)local_40._3_1_;
        }
        else {
          uVar18 = 0;
          uVar11 = 0;
          do {
            uVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            uVar11 = uVar11 + uVar7;
            uVar18 = uVar18 + *pbVar13;
            pbVar13 = pbVar13 + 1;
          } while (puVar8 != (ushort *)&DAT_823966d8);
          *(char *)(DAT_82395c40 + 0x54) = (char)(uVar18 >> 3);
          uVar7 = (ushort)((uVar11 & 0x7ffff) >> 3);
          iVar5 = DAT_82395c40;
        }
        *(ushort *)(iVar5 + 0x50) = uVar7;
        DAT_823966bc = DAT_823966bc + 1;
        if (DAT_823966bc == 8) {
          DAT_823966bc = 0;
          DAT_823966b8 = '\x01';
        }
        *(ushort *)(DAT_82395c40 + 0x44) = *(short *)(DAT_82395c40 + 0x44) + (ushort)local_40._3_1_;
        *(uint *)(DAT_82395c40 + 0x48) =
             (uint)local_40._3_1_ * (int)local_40._2_1_ + *(int *)(DAT_82395c40 + 0x48);
        uVar11 = (uint)local_40._3_1_ * (int)(short)local_40;
        *(uint *)(DAT_82395c40 + 0x4c) = uVar11 + *(int *)(DAT_82395c40 + 0x4c);
        if ((ushort)DAT_82016de1 <= *(ushort *)(DAT_82395c40 + 0x44)) {
          if (*(ushort *)(DAT_82395c40 + 0x44) == 0) {
            trap(7);
          }
          else {
            uVar11 = *(int *)(DAT_82395c40 + 0x48) / (int)(uint)*(ushort *)(DAT_82395c40 + 0x44);
          }
          uVar18 = uVar11;
          if ((0x26 < uVar11 + 0x13) && (uVar18 = 0x13, (int)uVar11 < 0)) {
            uVar18 = 0xffffffed;
          }
          FUN_81c06364((int)(char)uVar18);
          if (*(ushort *)(DAT_82395c40 + 0x44) == 0) {
            trap(7);
          }
          else {
            uVar11 = *(int *)(DAT_82395c40 + 0x4c) / (int)(uint)*(ushort *)(DAT_82395c40 + 0x44);
          }
          local_1c = &DAT_82395c40;
          FUN_81c0628c((int)(short)uVar11,DAT_82396142);
          *(undefined2 *)(*local_1c + 0x44) = 0;
          *(undefined4 *)(*local_1c + 0x48) = 0;
          *(undefined4 *)(*local_1c + 0x4c) = 0;
        }
        if ((local_28 & 1) != 0) {
          *(ushort *)(DAT_82397248 + 0x8e6) =
               *(short *)(DAT_82397248 + 0x8e6) + (ushort)(byte)local_3c;
          DAT_82397248[0x8e4] = DAT_82397248[0x8e4] + 1;
        }
        if ((local_28 & 0xff) >> 1 != 0) {
          *(ushort *)(DAT_82397248 + 0x8e8) =
               *(short *)(DAT_82397248 + 0x8e8) + (ushort)(byte)local_3c;
          DAT_82397248[0x8e5] = DAT_82397248[0x8e5] + 1;
        }
      }
      if (((*local_24 & 0x20) == 0) || ((DAT_82396685 & 0x3c) != 0x3c)) goto LAB_8805ab56;
      local_1c = (int *)0x3;
      if (local_20 == 0) {
        local_1c = (int *)0x1;
      }
      FUN_81c06120(DAT_823966a4,0,&local_40);
      *(undefined1 *)(DAT_82395c40 + 0x52) = (undefined1)local_38;
      local_28 = local_40 & 0xff;
      if (((uint)local_1c & 1) != 0) {
        *(short *)(DAT_82397248 + 0x8ee) = *(short *)(DAT_82397248 + 0x8ee) + (short)local_38;
        *(short *)(DAT_82397248 + 0x8ea) = *(short *)(DAT_82397248 + 0x8ea) + local_3c._2_2_;
      }
      if ((uint)local_1c >> 1 != 0) {
        *(short *)(DAT_82397248 + 0x8f0) = *(short *)(DAT_82397248 + 0x8f0) + (short)local_38;
        *(short *)(DAT_82397248 + 0x8ec) = *(short *)(DAT_82397248 + 0x8ec) + local_3c._2_2_;
      }
      local_1c = (int *)&DAT_82397248;
      FUN_88035f68(DAT_82397248 + 0xb00,DAT_82397248 + 0xb34);
      if (*pbVar3 == 5) {
        uVar18 = (uint)DAT_82396682;
        DAT_82396682 = (byte)(local_28 + uVar18);
        if (*(char *)(DAT_82395c40 + 0x52) == '\0') {
          if ((local_28 + uVar18 & 0xff) < 2) {
            DAT_82396682 = 0;
          }
          else {
            DAT_82396682 = DAT_82396682 - 2;
          }
        }
        DAT_82397248[0xc] = DAT_82396682;
        if (DAT_82397248[0xe] == 1) {
          if (DAT_82396682 < 0x15) {
            if (((DAT_82396682 == 0) && (*(byte *)(DAT_82395c40 + 0x52) < 10)) &&
               (DAT_82396683 == '\0')) {
              DAT_82396683 = '\x01';
              DAT_82397248[0x28] = 0xc1;
              DAT_82397248[0x29] = 0;
            }
          }
          else {
            DAT_82397248[0x28] = 0xc1;
            DAT_82397248[0x29] = 1;
            DAT_82396682 = 0;
            DAT_82396685 = 0;
            DAT_82396683 = '\0';
            *pbVar3 = 0;
            FUN_82009c6c();
          }
        }
      }
      else {
        iVar5 = *local_1c;
        iVar6 = 0;
        if (*(char *)(iVar5 + 0x10) == '\0') {
          do {
            uVar18 = *(uint *)(iVar5 + 0xb10 + iVar6);
            puVar8 = (ushort *)(iVar6 * 0x10 + -0x7e1710d8);
            iVar17 = 0;
            do {
              DAT_82397248[*puVar8 + 0x8f8] = (byte)uVar18 & 1;
              iVar17 = iVar17 + 1;
              puVar8 = puVar8 + 1;
              uVar18 = uVar18 >> 1;
            } while (iVar17 != 0x20);
            iVar6 = iVar6 + 4;
          } while (iVar6 != 0x20);
          uVar18 = *(uint *)(iVar5 + 0xb30);
          puVar8 = (ushort *)&DAT_81e8f128;
          do {
            uVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            DAT_82397248[uVar7 + 0x8f8] = (byte)uVar18 & 1;
            uVar18 = uVar18 >> 1;
          } while (puVar8 != (ushort *)0x81e8f130);
        }
        else {
          do {
            uVar18 = *(uint *)(iVar5 + 0xb10 + iVar6);
            iVar17 = 0;
            do {
              DAT_82397248[iVar17 + iVar6 * 8 + 0x8f8] = (byte)uVar18 & 1;
              iVar17 = iVar17 + 1;
              uVar18 = uVar18 >> 1;
            } while (iVar17 != 0x20);
            iVar6 = iVar6 + 4;
          } while (iVar6 != 0x20);
          uVar18 = *(uint *)(iVar5 + 0xb30);
          iVar5 = 0x100;
          do {
            iVar6 = iVar5 + 1;
            DAT_82397248[iVar5 + 0x8f8] = (byte)uVar18 & 1;
            uVar18 = uVar18 >> 1;
            iVar5 = iVar6;
          } while (iVar6 != 0x104);
        }
        if (*pbVar3 == 6) {
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          piVar15 = (int *)(uint)DAT_8239671e;
          pbVar13 = DAT_82397248 + 0x8f8;
          while ((int)piVar15 + (uint)DAT_8239671e < 0x104) {
            pbVar12 = pbVar13 + (int)piVar15;
            uVar14 = 0;
            for (uVar18 = 0; pbVar12 = pbVar12 + -1, uVar18 < DAT_8239671e; uVar18 = uVar18 + 1) {
              uVar14 = (uint)*pbVar12 << (uVar18 & 0x1f) & 0xffff | uVar14;
            }
            local_1c = piVar15;
            local_18 = pbVar13;
            FUN_8805988c(&DAT_8239671c,uVar14,pbVar13,piVar15);
            piVar15 = local_1c;
            pbVar13 = local_18;
            if (local_40 - 2 < 2) break;
            piVar15 = (int *)((int)local_1c + (uint)DAT_8239671e);
          }
          if (local_40 == 2) {
            local_1c = (int *)0x104;
            local_18 = pbVar13;
            FUN_8805961c(&DAT_8239671c,&DAT_823970e4,local_38 & 0xffff,local_3c);
            uVar18 = FUN_88059708(local_18,&DAT_823970e4,local_1c);
          }
          else {
            if (local_40 != 3) {
              FUN_8805988c(&DAT_8239671c,0,pbVar13,piVar15);
            }
            uVar18 = 0x104;
          }
          if (((local_40 == 2) && (uVar18 < 0x104 - *(ushort *)(DAT_82397248 + 0x3c))) &&
             (DAT_82397248[0x38] == 3)) {
            *pbVar3 = 7;
          }
        }
        else {
          local_18 = DAT_82397248 + 0x8f8;
          local_1c = (int *)0x104;
          FUN_8805961c(&DAT_8239671c,&DAT_823970e4,DAT_82396734 & 0xffff,0);
          uVar18 = FUN_88059708(local_18,&DAT_823970e4,local_1c);
        }
        if (*(ushort *)(DAT_82397248 + 0x3e) < uVar18) {
          *pbVar3 = 6;
        }
        if (0x50 < uVar18) {
          uVar14 = DAT_8239667c;
          if (DAT_8239667c == 0) {
            uVar14 = 4;
          }
          if (uVar14 == 0) {
            trap(7);
          }
          else {
            uVar11 = uVar18 / uVar14;
          }
          if (10 < uVar11) goto LAB_8805aa68;
        }
        if (DAT_82397248[0x11] == 1) {
          *(int *)(DAT_82397248 + 0x14) = *(int *)(DAT_82397248 + 0x14) + 1;
          *(int *)(DAT_82397248 + 0x18) = *(int *)(DAT_82397248 + 0x18) + 0x104;
          *(uint *)(DAT_82397248 + 0x1c) = uVar18 + *(int *)(DAT_82397248 + 0x1c);
          DAT_8239667c = uVar18;
        }
      }
LAB_8805aa68:
      if (uVar16 == 0) {
        if (DAT_82397248[0x8e4] == 0) {
          uVar18 = 0x6e;
          bVar9 = 0;
        }
        else {
          if (DAT_82397248[0x8e4] == 0) {
            trap(7);
          }
          else {
            uVar11 = (uint)*(ushort *)(DAT_82397248 + 0x8e6) / (uint)DAT_82397248[0x8e4];
          }
          bVar9 = 0;
          uVar18 = uVar11 & 0xff;
          if ((uVar18 < 0x6e) && (bVar9 = 0x3f, 0x2f < uVar18)) {
            bVar9 = 0x6e - (char)uVar11;
          }
        }
        DAT_82397248[0x8f2] = bVar9;
        if (DAT_82397248[0x8e5] != 0) {
          if (DAT_82397248[0x8e5] == 0) {
            trap(7);
          }
          else {
            uVar11 = (uint)*(ushort *)(DAT_82397248 + 0x8e8) / (uint)DAT_82397248[0x8e5];
          }
          uVar18 = uVar11 & 0xff;
        }
        bVar9 = 0;
        if ((uVar18 < 0x6e) && (bVar9 = 0x3f, 0x2f < uVar18)) {
          bVar9 = 0x6e - (char)uVar18;
        }
        DAT_82397248[0x8f3] = bVar9;
        local_18 = DAT_82397248;
        bVar9 = FUN_88059728(*(undefined2 *)(DAT_82397248 + 0x8ee),
                             *(undefined2 *)(DAT_82397248 + 0x8ea));
        local_18[0x8f5] = bVar9;
        local_18 = DAT_82397248;
        bVar9 = FUN_88059728(*(undefined2 *)(DAT_82397248 + 0x8f0),
                             *(undefined2 *)(DAT_82397248 + 0x8ec));
        local_18[0x8f6] = bVar9;
        pbVar3 = DAT_82397248;
        pbVar3[0x8ea] = 0;
        pbVar3[0x8eb] = 0;
        pbVar3 = DAT_82397248;
        pbVar3[0x8ee] = 0;
        pbVar3[0x8ef] = 0;
        DAT_82397248[0x8e4] = 0;
        DAT_82397248[0x8e5] = 0;
        pbVar3 = DAT_82397248;
        pbVar3[0x8e6] = 0;
        pbVar3[0x8e7] = 0;
        pbVar3 = DAT_82397248;
        pbVar3[0x8e8] = 0;
        pbVar3[0x8e9] = 0;
        pbVar3 = DAT_82397248;
        pbVar3[0x8ec] = 0;
        pbVar3[0x8ed] = 0;
        pbVar3 = DAT_82397248;
        pbVar3[0x8f0] = 0;
        pbVar3[0x8f1] = 0;
      }
LAB_8805ab56:
      DAT_82396681 = DAT_82396681 << 1;
      DAT_82396685 = DAT_82396685 << 1;
      return;
    }
    DAT_82396682 = 0;
    DAT_82396685 = 0;
    DAT_82396683 = '\0';
    DAT_82396680 = 0;
    DAT_82396681 = 0;
    FUN_82009c6c();
    bVar9 = 1;
    break;
  default:
    goto switchD_88059c3c_caseD_9;
  }
  *pbVar3 = bVar9;
switchD_88059c3c_caseD_9:
                    /* WARNING: Treating indirect jump as return */
  return;
switchD_88059da0_caseD_6:
  if (DAT_823966a8 == 0) {
    trap(7);
  }
  else {
    in_lo = (uint)DAT_823966ac / (uint)DAT_823966a8;
  }
  DAT_823966a8 = 0;
  DAT_823966ac = 0;
  DAT_823966aa = 0;
  uVar11 = in_lo & 0xff;
  FUN_8200d85c(0x1600003,"Average Power measure is -%i dBm for 0x%x",uVar11,DAT_823966b0);
  if (uVar11 == 0) {
    return;
  }
  *(short *)(DAT_82397248 + (uVar18 + 0x14) * 4 + 6) = (short)uVar11;
  *(short *)(DAT_82397248 + 0x52) = *(short *)(DAT_82397248 + 0x52) + 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ac10 (size 44 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_820138c4@0x820138c4
 * -------------------------------------------------------------------------- */
bool FUN_8805ac10(undefined1 param_1)

{
  int iVar1;
  
  FUN_81c0318c(0);
  iVar1 = FUN_820138c4(param_1);
  if (iVar1 != 0) {
    FUN_81c0318c(0);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ac3c (size 28 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_82013a9c@0x82013a9c
 * -------------------------------------------------------------------------- */
int FUN_8805ac3c(void)

{
  int iVar1;
  
  iVar1 = FUN_82013a9c();
  if (iVar1 == 0) {
    FUN_81c0318c(0);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ac58 (size 28 bytes)
 * Callees : FUN_8805ac3c@0x8805ac3c
 * -------------------------------------------------------------------------- */
void FUN_8805ac58(undefined1 param_1)

{
  FUN_8805ac3c(3,3,3,3,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ac74 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805ac74(undefined1 param_1)

{
  DAT_82399910 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ac80 (size 42 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4, FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
void FUN_8805ac80(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239990c == 0) {
    DAT_8239990c = FUN_8200e990(1);
  }
  if (DAT_8239990c != 0) {
    FUN_8200b7c4(DAT_8239990c & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8805aca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805acb0 (size 24 bytes)
 * Callees : FUN_8200ba10@0x8200ba10
 * -------------------------------------------------------------------------- */
void FUN_8805acb0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239990c != 0) {
    FUN_8200ba10(DAT_8239990c & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8805acc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805accc (size 42 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0
 * -------------------------------------------------------------------------- */
void FUN_8805accc(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8805ac80();
  if (*(int *)(param_1 + 0x60) == 0) {
    FUN_8805acb0();
  }
  else {
    FUN_8805acb0();
  }
                    /* WARNING: Could not recover jumptable at 0x8805acf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805acf8 (size 42 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0
 * -------------------------------------------------------------------------- */
void FUN_8805acf8(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8805ac80();
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_8805acb0();
  }
  else {
    FUN_8805acb0();
  }
                    /* WARNING: Could not recover jumptable at 0x8805ad1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ad24 (size 122 bytes)
 * Strings : DRV_SetRCacheSizeTFlash:malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0
 * -------------------------------------------------------------------------- */
void FUN_8805ad24(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_8805ac80();
  if (0x1000 < param_2) {
    param_2 = 0x1000;
  }
  uVar2 = param_2 + 0x1ff & 0xfffffe00;
  if (*(uint *)(param_1 + 0x4c) != uVar2) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_88040118();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    do {
      iVar1 = FUN_88040234(uVar2);
      *(int *)(param_1 + 0x50) = iVar1;
      uVar3 = uVar2;
      if (iVar1 != 0) break;
      uVar3 = uVar2 >> 1;
      FUN_82006e60("DRV_SetRCacheSizeTFlash:malloc(0x%x) failed.",uVar2);
      uVar2 = uVar3;
    } while (0x1ff < uVar3);
    if (*(int *)(param_1 + 0x50) == 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(uint *)(param_1 + 0x4c) = uVar3;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  }
  FUN_8805acb0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ada4 (size 90 bytes)
 * Callees : FUN_822f0a94@0x822f0a94
 * -------------------------------------------------------------------------- */
void FUN_8805ada4(short *param_1)

{
  int iVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == 1) {
    cVar2 = '\0';
    while (iVar1 = FUN_822f0a94(), iVar1 != 0) {
      if ((((iVar1 != 1) && (iVar1 != 3)) && (iVar1 != 5)) ||
         (cVar2 = cVar2 + '\x01', cVar2 == '\x03')) goto LAB_8805adee;
    }
    *param_1 = 0;
  }
LAB_8805adee:
                    /* WARNING: Could not recover jumptable at 0x8805adf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ae00 (size 52 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ada4@0x8805ada4
 * -------------------------------------------------------------------------- */
void FUN_8805ae00(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8805ac80();
  if (param_1 == &DAT_8201cacc) {
    FUN_8805ada4();
    FUN_8805acb0();
  }
  else {
    FUN_8805acb0();
  }
                    /* WARNING: Could not recover jumptable at 0x8805ae30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ae38 (size 116 bytes)
 * Callees : FUN_822f0a94@0x822f0a94, FUN_822f0d0c@0x822f0d0c
 * -------------------------------------------------------------------------- */
void FUN_8805ae38(short *param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == 1) {
    FUN_822f0a94();
    *param_1 = 0;
  }
  if (*param_1 == 0) {
    bVar2 = 1;
    cVar3 = '\0';
    do {
      bVar2 = bVar2 & -(cVar3 == '\0');
      iVar1 = FUN_822f0d0c(param_1 + 10,bVar2);
      if (iVar1 == 0) {
        *param_1 = 1;
        break;
      }
      cVar3 = cVar3 + '\x01';
    } while (cVar3 != '\x03');
  }
                    /* WARNING: Could not recover jumptable at 0x8805aea2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805aeac (size 30 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ae38@0x8805ae38
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805aeac(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_8805ac80();
  uVar1 = FUN_8805ae38(param_1);
  FUN_8805acb0();
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805aecc (size 48 bytes)
 * Callees : FUN_822f08c4@0x822f08c4
 * -------------------------------------------------------------------------- */
void FUN_8805aecc(int *param_1,undefined4 *param_2)

{
  int local_18;
  uint local_14;
  
  FUN_822f08c4(&local_18);
  *param_1 = (local_14 >> 9) * local_18;
  *param_2 = 0x200;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805aefc (size 138 bytes)
 * Callees : FUN_822f1648@0x822f1648, FUN_8805ada4@0x8805ada4, FUN_8805ae38@0x8805ae38, FUN_8805aecc@0x8805aecc
 * -------------------------------------------------------------------------- */
void FUN_8805aefc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_20 = 0;
  local_1c = 0;
  if (((*(int *)(param_1 + 0x60) == 0) || (*(int *)(param_1 + 0x54) != 1)) ||
     (*(int *)(param_1 + 0x58) == -1)) {
LAB_8805af70:
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  }
  else {
    iVar3 = 0;
    do {
      local_18 = *(uint *)(param_1 + 0x58);
      FUN_8805aecc(&local_20,&local_1c);
      uVar2 = *(uint *)(param_1 + 0x5c);
      if (local_1c == 0) {
        trap(7);
      }
      else {
        in_lo = uVar2 / local_1c;
      }
      if (local_20 <= in_lo + local_18) {
        if (local_20 <= local_18) goto LAB_8805af70;
        uVar2 = (local_20 - local_18) * local_1c;
        in_lo = uVar2;
      }
      iVar1 = FUN_822f1648(local_18,*(undefined4 *)(param_1 + 0x60),uVar2);
      if (iVar1 == 0) goto LAB_8805af70;
      iVar3 = iVar3 + 1;
      if (iVar3 == 3) break;
      FUN_8805ada4(param_1);
      iVar1 = FUN_8805ae38(param_1);
    } while (iVar1 == 0);
  }
                    /* WARNING: Could not recover jumptable at 0x8805af82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805af88 (size 140 bytes)
 * Strings : DRV_SetRCacheSizeTFlash:malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ae38@0x8805ae38, FUN_8805aefc@0x8805aefc
 * -------------------------------------------------------------------------- */
void FUN_8805af88(short *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_8805ac80();
  if (0x1000 < param_2) {
    param_2 = 0x1000;
  }
  uVar2 = param_2 + 0x1ff & 0xfffffe00;
  if (*(uint *)(param_1 + 0x2e) != uVar2) {
    if (*(int *)(param_1 + 0x30) != 0) {
      if ((*param_1 == 0) && (iVar1 = FUN_8805ae38(param_1), iVar1 != 0)) goto LAB_8805b004;
      FUN_8805aefc(param_1);
      FUN_88040118(*(undefined4 *)(param_1 + 0x30));
      param_1[0x30] = 0;
      param_1[0x31] = 0;
    }
    do {
      iVar1 = FUN_88040234(uVar2);
      *(int *)(param_1 + 0x30) = iVar1;
      uVar3 = uVar2;
      if (iVar1 != 0) break;
      uVar3 = uVar2 >> 1;
      FUN_82006e60("DRV_SetRCacheSizeTFlash:malloc(0x%x) failed.",uVar2);
      uVar2 = uVar3;
    } while (0x1ff < uVar3);
    if (*(int *)(param_1 + 0x30) == 0) {
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
    }
    else {
      *(uint *)(param_1 + 0x2e) = uVar3;
    }
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = -1;
    param_1[0x2d] = -1;
  }
LAB_8805b004:
  FUN_8805acb0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b018 (size 66 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ada4@0x8805ada4, FUN_8805aefc@0x8805aefc
 * -------------------------------------------------------------------------- */
void FUN_8805b018(short *param_1)

{
  FUN_8805ac80();
  if (*param_1 != 0) {
    FUN_8805aefc(param_1);
    if (DAT_82399910 == '\x01') {
      DAT_82399908 = 1;
      FUN_8805ada4(param_1);
      DAT_82399908 = 0;
    }
  }
  FUN_8805acb0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b064 (size 54 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ae38@0x8805ae38, FUN_8805aefc@0x8805aefc
 * -------------------------------------------------------------------------- */
void FUN_8805b064(short *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8805ac80();
  if ((*param_1 != 0) || (iVar1 = FUN_8805ae38(param_1), iVar1 == 0)) {
    FUN_8805aefc(param_1);
  }
  FUN_8805acb0();
                    /* WARNING: Could not recover jumptable at 0x8805b096. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b09c (size 74 bytes)
 * Callees : FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ada4@0x8805ada4, FUN_8805ae38@0x8805ae38, FUN_8805aecc@0x8805aecc
 * -------------------------------------------------------------------------- */
void FUN_8805b09c(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8805ac80();
  if ((*param_1 == 0) && (iVar1 = FUN_8805ae38(param_1), iVar1 != 0)) {
    FUN_8805acb0();
  }
  else {
    FUN_8805aecc(param_2,param_3);
    FUN_8805ada4(param_1);
    FUN_8805acb0();
  }
                    /* WARNING: Could not recover jumptable at 0x8805b0e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b0e8 (size 322 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822f134c@0x822f134c, FUN_822f1648@0x822f1648, FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ada4@0x8805ada4, FUN_8805ae38@0x8805ae38, FUN_8805aecc@0x8805aecc
 * -------------------------------------------------------------------------- */
void FUN_8805b0e8(short *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = 0;
  FUN_8805ac80();
  if ((*param_1 == 0) && (local_14 = FUN_8805ae38(param_1), local_14 != 0)) goto LAB_8805b218;
  if ((*(int *)(param_1 + 0x28) != 0) &&
     ((uVar1 = *(uint *)(param_1 + 0x24), uVar1 <= param_2 &&
      (param_2 < (*(uint *)(param_1 + 0x26) >> 9) + uVar1)))) {
    FUN_81e035c0(*(int *)(param_1 + 0x28) + (param_2 - uVar1) * 0x200,param_3,0x200);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
LAB_8805b1b2:
    local_18 = 0;
LAB_8805b1b6:
    do {
      FUN_8805aecc(&local_20,&local_1c);
      uVar1 = *(uint *)(param_1 + 0x2e);
      if (local_1c == 0) {
        trap(7);
      }
      else {
        in_lo = uVar1 / local_1c;
      }
      if (local_20 <= param_2 + in_lo) {
        if (local_20 <= param_2) break;
        uVar1 = (local_20 - param_2) * local_1c;
        in_lo = uVar1;
      }
      local_14 = FUN_822f134c(param_2,*(undefined4 *)(param_1 + 0x30),uVar1);
      if (local_14 == 0) {
        iVar2 = *(int *)(param_1 + 0x30);
        *(uint *)(param_1 + 0x2c) = param_2;
        goto LAB_8805b208;
      }
      local_18 = local_18 + 1;
      if (local_18 == 3) goto LAB_8805b218;
      FUN_8805ada4(param_1);
      FUN_8805ae38(param_1);
    } while (local_18 < 3);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2c);
    if ((param_2 < uVar1) || ((*(uint *)(param_1 + 0x2e) >> 9) + uVar1 <= param_2)) {
      if ((*(int *)(param_1 + 0x2a) == 1) && (uVar1 != 0xffffffff)) {
        local_18 = 0;
        do {
          FUN_8805aecc(&local_20,&local_1c);
          uVar1 = *(uint *)(param_1 + 0x2e);
          if (local_1c == 0) {
            trap(7);
          }
          else {
            in_lo = uVar1 / local_1c;
          }
          if (local_20 <= param_2 + in_lo) {
            if (local_20 <= param_2) goto LAB_8805b1b6;
            uVar1 = (local_20 - param_2) * local_1c;
            in_lo = uVar1;
          }
          local_14 = FUN_822f1648(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                                  uVar1);
          if (local_14 == 0) {
            param_1[0x2a] = 0;
            param_1[0x2b] = 0;
            goto LAB_8805b1b6;
          }
          local_18 = local_18 + 1;
          if (local_18 == 3) break;
          FUN_8805ada4(param_1);
          local_14 = FUN_8805ae38(param_1);
        } while (local_14 == 0);
        goto LAB_8805b218;
      }
      goto LAB_8805b1b2;
    }
    iVar2 = *(int *)(param_1 + 0x30) + (param_2 - uVar1) * 0x200;
LAB_8805b208:
    FUN_81e035c0(iVar2,param_3,0x200);
    param_1[0x2a] = 1;
    param_1[0x2b] = 0;
  }
  local_14 = 0;
LAB_8805b218:
  FUN_8805acb0();
                    /* WARNING: Could not recover jumptable at 0x8805b226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b22c (size 212 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822f134c@0x822f134c, FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0, FUN_8805ada4@0x8805ada4, FUN_8805ae38@0x8805ae38, FUN_8805aecc@0x8805aecc
 * -------------------------------------------------------------------------- */
void FUN_8805b22c(short *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = 0;
  FUN_8805ac80();
  if ((*param_1 != 0) || (local_14 = FUN_8805ae38(param_1), local_14 == 0)) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (((iVar1 == 0) ||
        ((uVar2 = *(uint *)(param_1 + 0x2c), param_2 < uVar2 ||
         ((*(uint *)(param_1 + 0x2e) >> 9) + uVar2 <= param_2)))) &&
       ((iVar1 = *(int *)(param_1 + 0x28), iVar1 == 0 ||
        ((uVar2 = *(uint *)(param_1 + 0x24), param_2 < uVar2 ||
         ((*(uint *)(param_1 + 0x26) >> 9) + uVar2 <= param_2)))))) {
      local_18 = 0;
      do {
        FUN_8805aecc(&local_20,&local_1c);
        uVar2 = *(uint *)(param_1 + 0x26);
        if (local_1c == 0) {
          trap(7);
        }
        else {
          in_lo = uVar2 / local_1c;
        }
        if (local_20 <= param_2 + in_lo) {
          if (local_20 <= param_2) {
            local_14 = -0x70;
            break;
          }
          uVar2 = (local_20 - param_2) * local_1c;
          in_lo = uVar2;
        }
        local_14 = FUN_822f134c(param_2,*(undefined4 *)(param_1 + 0x28),uVar2);
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x24) = param_2;
          iVar1 = *(int *)(param_1 + 0x28);
          goto LAB_8805b2e2;
        }
        local_18 = local_18 + 1;
        if (local_18 == 3) break;
        FUN_8805ada4(param_1);
        local_14 = FUN_8805ae38(param_1);
      } while (local_14 == 0);
    }
    else {
      iVar1 = iVar1 + (param_2 - uVar2) * 0x200;
LAB_8805b2e2:
      FUN_81e035c0(param_3,iVar1,0x200);
      local_14 = 0;
    }
  }
  FUN_8805acb0();
                    /* WARNING: Could not recover jumptable at 0x8805b2fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b300 (size 130 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e03d10@0x81e03d10, FUN_81e03d70@0x81e03d70, FUN_880531b4@0x880531b4, FUN_8805ac80@0x8805ac80, FUN_8805acb0@0x8805acb0
 * -------------------------------------------------------------------------- */
void FUN_8805b300(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8805ac80();
  uVar1 = FUN_81e03d70(param_1);
  iVar2 = FUN_880531b4(&DAT_8201cace,param_1,uVar1);
  if (iVar2 == 0) {
    *param_2 = &DAT_8201cacc;
  }
  else {
    iVar2 = FUN_880531b4(&DAT_8201cace,&DAT_8808d738,4);
    if (iVar2 != 0) {
      FUN_8805acb0();
      goto LAB_8805b36e;
    }
    FUN_81e038f0(&DAT_8201cacc,0,100);
    FUN_81e03d10(&DAT_8201cace,param_1);
    DAT_8201cacc = 0;
    DAT_8201cb10 = 0;
    DAT_8201cb14 = 0xffffffff;
    DAT_8201cb1c = 0;
    DAT_8201cb18 = 0;
    DAT_8201cb20 = 0;
    DAT_8201cb24 = 0xffffffff;
    DAT_8201cb2c = 0;
    DAT_8201cb28 = 0;
    *param_2 = &DAT_8201cacc;
  }
  FUN_8805acb0();
LAB_8805b36e:
                    /* WARNING: Could not recover jumptable at 0x8805b374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b390 (size 16 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8805b390(short *param_1)

{
  short *psVar1;
  
  for (psVar1 = param_1; *psVar1 != 0; psVar1 = psVar1 + 1) {
  }
  return (int)psVar1 - (int)param_1 >> 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b3a0 (size 20 bytes)
 * -------------------------------------------------------------------------- */
short * FUN_8805b3a0(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  for (; sVar1 = *param_2, *psVar2 = sVar1, sVar1 != 0; param_2 = param_2 + 1) {
    psVar2 = psVar2 + 1;
  }
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b3b4 (size 40 bytes)
 * -------------------------------------------------------------------------- */
short * FUN_8805b3b4(short *param_1,short *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  
  if (param_3 != 0) {
    psVar2 = param_1;
    do {
      sVar1 = *param_2;
      param_2 = param_2 + 1;
      *psVar2 = sVar1;
      psVar2 = psVar2 + 1;
      if (sVar1 == 0) {
        while (param_3 = param_3 + -1, param_3 != 0) {
          *psVar2 = 0;
          psVar2 = psVar2 + 1;
        }
        return param_1;
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b3dc (size 26 bytes)
 * -------------------------------------------------------------------------- */
short * FUN_8805b3dc(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  for (psVar2 = param_1; *psVar2 != 0; psVar2 = psVar2 + 1) {
  }
  do {
    sVar1 = *param_2;
    param_2 = param_2 + 1;
    *psVar2 = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b3f8 (size 2 bytes)
 * -------------------------------------------------------------------------- */
int thunk_FUN_8805b3fe(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  while( true ) {
    uVar1 = *param_2;
    uVar2 = *param_1;
    param_2 = param_2 + 1;
    if (uVar2 != uVar1) {
      return (uint)uVar2 - (uint)uVar1;
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b3fe (size 20 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8805b3fe(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  while( true ) {
    uVar1 = *param_2;
    uVar2 = *param_1;
    param_2 = param_2 + 1;
    if (uVar2 != uVar1) {
      return (uint)uVar2 - (uint)uVar1;
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b410 (size 34 bytes)
 * -------------------------------------------------------------------------- */
ushort * FUN_8805b410(ushort *param_1,char param_2)

{
  while( true ) {
    if ((int)param_2 == (uint)*param_1) {
      return param_1;
    }
    if (*param_1 == 0) break;
    param_1 = param_1 + 1;
  }
  return (ushort *)0x0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b434 (size 26 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805b434(int param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; (*(char *)(param_1 + uVar1) != '\0' || (((char *)(param_1 + uVar1))[1] != '\0'));
      uVar1 = uVar1 + 2 & 0xffff) {
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b450 (size 48 bytes)
 * Callees : FUN_8805460c@0x8805460c
 * -------------------------------------------------------------------------- */
short FUN_8805b450(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined1 auStack_18 [5];
  byte local_13;
  byte local_12;
  byte local_11;
  
  iVar2 = FUN_8805460c(param_1,auStack_18);
  sVar1 = 0;
  if (iVar2 == 1) {
    sVar1 = ((ushort)local_13 * 0x40 + (ushort)local_12) * 0x20 + (ushort)(local_11 >> 1);
  }
                    /* WARNING: Treating indirect jump as return */
  return sVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b480 (size 50 bytes)
 * Callees : FUN_8805460c@0x8805460c
 * -------------------------------------------------------------------------- */
short FUN_8805b480(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  short local_18;
  byte local_16;
  byte local_14;
  
  iVar2 = FUN_8805460c(param_1,&local_18);
  sVar1 = 0;
  if (iVar2 == 1) {
    sVar1 = ((local_18 + -0x7bc) * 0x10 + (ushort)local_16) * 0x20 + (ushort)local_14;
  }
                    /* WARNING: Treating indirect jump as return */
  return sVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b4b4 (size 42 bytes)
 * Callees : FUN_88054b40@0x88054b40
 * -------------------------------------------------------------------------- */
short FUN_8805b4b4(void)

{
  undefined1 auStack_18 [5];
  byte local_13;
  byte local_12;
  byte local_11;
  
  FUN_88054b40(auStack_18);
                    /* WARNING: Treating indirect jump as return */
  return ((ushort)local_13 * 0x40 + (ushort)local_12) * 0x20 + (ushort)(local_11 >> 1);
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b4e0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805b53c) */

undefined4 FUN_8805b4e0(ushort param_1,ushort param_2,uint param_3)

{
  undefined4 uStack_18;
  short sStack_14;
  byte bStack_12;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  char cStack_d;
  undefined2 uStack_c;
  
  if (param_1 == 0) {
    bStack_10 = 0;
    bStack_12 = 0;
    sStack_14 = 0;
  }
  else {
    sStack_14 = (param_1 >> 9) + 0x7bc;
    bStack_12 = (byte)(param_1 >> 5) & 0xf;
    bStack_10 = (byte)param_1 & 0x1f;
  }
  if (param_2 == 0) {
    bStack_f = 0;
    bStack_e = 0;
    cStack_d = '\0';
    uStack_c = 0;
  }
  else {
    bStack_f = (byte)(param_2 >> 0xb);
    bStack_e = (byte)(param_2 >> 5) & 0x3f;
    cStack_d = ((byte)param_2 & 0x1f) * '\x02';
    if ((param_3 & 0xff) != 0) {
      cStack_d = cStack_d + ((byte)((param_3 & 0xff) / 100) & 1);
    }
  }
  uStack_18 = 0;
  FUN_88054560(&sStack_14,&uStack_18);
                    /* WARNING: Treating indirect jump as return */
  return uStack_18;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b4e4 (size 132 bytes)
 * Callees : FUN_88054560@0x88054560
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805b53c) */

undefined4 FUN_8805b4e4(uint param_1,uint param_2,uint param_3)

{
  uint in_v0;
  undefined4 local_18;
  short local_14;
  byte local_12;
  byte local_10;
  undefined1 local_f;
  byte local_e;
  char local_d;
  undefined2 local_c;
  
  param_1 = param_1 & in_v0;
  param_2 = in_v0 & param_2;
  if (param_1 == 0) {
    local_10 = 0;
    local_14 = 0;
    local_12 = 0;
  }
  else {
    local_14 = (short)(param_1 >> 9) + 0x7bc;
    local_12 = (byte)(param_1 >> 5) & 0xf;
    local_10 = (byte)param_1 & 0x1f;
  }
  if (param_2 == 0) {
    local_f = 0;
    local_e = 0;
    local_d = '\0';
    local_c = 0;
  }
  else {
    local_f = (undefined1)(param_2 >> 0xb);
    local_e = (byte)(param_2 >> 5) & 0x3f;
    local_d = ((byte)param_2 & 0x1f) * '\x02';
    if ((param_3 & 0xff) != 0) {
      local_d = local_d + ((byte)((param_3 & 0xff) / 100) & 1);
    }
  }
  local_18 = 0;
  FUN_88054560(&local_14,&local_18);
                    /* WARNING: Treating indirect jump as return */
  return local_18;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b568 (size 84 bytes)
 * Callees : FUN_88054b40@0x88054b40, FUN_8805b4e0@0x8805b4e0
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805b5a2) */

void FUN_8805b568(void)

{
  short local_18;
  byte local_16;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  ushort local_10;
  
  FUN_88054b40(&local_18);
  FUN_8805b4e0(((local_18 + -0x7bc) * 0x10 + (ushort)local_16) * 0x20 + (ushort)local_14,
               ((ushort)local_13 * 0x40 + (ushort)local_12) * 0x20 + (ushort)(local_11 >> 1),
               local_10 / 0x14 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b5bc (size 144 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b5bc(int param_1,char *param_2,uint param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  if ((param_1 == 0) || (iVar4 = 0, param_2 == (char *)0x0)) {
    uVar1 = 0xfffffc17;
  }
  else {
    do {
      cVar2 = *(char *)(param_1 + iVar4);
      if (cVar2 == ' ') break;
      if (((param_3 & 8) != 0) && ((byte)(cVar2 + 0xbfU) < 0x1a)) {
        cVar2 = cVar2 + ' ';
      }
      iVar4 = iVar4 + 1;
      *param_2 = cVar2;
      param_2 = param_2 + 1;
    } while (iVar4 != 8);
    pcVar3 = (char *)(param_1 + 8);
    if (*(char *)(param_1 + 8) != ' ') {
      *param_2 = '.';
      pcVar5 = param_2 + 4;
      param_2 = param_2 + 1;
      do {
        if (*pcVar3 == ' ') break;
        *param_2 = *pcVar3;
        if ((param_3 & 0x10) == 0) {
          cVar2 = *pcVar3;
        }
        else {
          cVar2 = *pcVar3;
          if ((byte)(cVar2 + 0xbfU) < 0x1a) {
            cVar2 = cVar2 + ' ';
          }
        }
        *param_2 = cVar2;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (param_2 != pcVar5);
    }
    *param_2 = '\0';
    uVar1 = 0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b64c (size 60 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8805b64c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint in_lo;
  
  if (param_1 == 0xc) {
    return ((uint)(((param_2 + -3) - param_4) * 3) >> 10) + 1;
  }
  iVar1 = 0x26;
  if (param_1 != 0x20) {
    iVar1 = 1;
  }
  uVar2 = param_3 * 0x100 + 2;
  if (param_1 == 0x20) {
    uVar2 = uVar2 >> 1;
  }
  if (uVar2 == 0) {
    trap(7);
  }
  else {
    in_lo = ((((param_2 + -1) - param_4) - iVar1) + uVar2) / uVar2;
  }
  return in_lo;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b688 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b688(void)

{
  return 0xb26c7;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b694 (size 24 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b694(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xc;
  if ((0xff4 < param_1) && (uVar1 = 0x10, 0xfff4 < param_1)) {
    uVar1 = 0x20;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b6ac (size 22 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b6ac(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xc;
  if ((0x20cf < param_1) && (uVar1 = 0x10, 0xfffff < param_1)) {
    uVar1 = 0x20;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b6c8 (size 46 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b6c8(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) ||
     (((uVar1 = 1, 0x82b < param_1 - 9 && (uVar1 = 2, 0x833 < param_1 - 0x835)) &&
      (uVar1 = 4, 0x1067 < param_1 - 0x1069)))) {
    uVar1 = 0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b6f8 (size 112 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8805b6f8(int param_1,char *param_2)

{
  byte bVar1;
  uint in_lo;
  
  bVar1 = param_2[0xb];
  if (((((bVar1 & 0x3f) != 0xf) && (*param_2 != -0x1b)) && (*param_2 != '\0')) && ((bVar1 & 8) == 0)
     ) {
    if ((bVar1 & 0x10) != 0) {
      return true;
    }
    if (*(byte *)(param_1 + 0x28) == 0) {
      trap(7);
    }
    else {
      in_lo = *(uint *)(param_1 + 0x2c) / (uint)*(byte *)(param_1 + 0x28);
    }
    if ((CONCAT22(*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x1a)) < in_lo + 2) &&
       (CONCAT22(*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x1a)) != 1)) {
      return ((uint)(byte)param_2[0x1d] << 8 | (uint)*(ushort *)(param_2 + 0x1e) << 0x10) >> 9 <
             *(uint *)(param_1 + 0x2c);
    }
  }
  return false;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b768 (size 86 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b768(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0x20d1) ||
     ((((uVar1 = 2, 0x5ed7 < param_1 - 0x20d1 && (uVar1 = 4, 0x38057 < param_1 - 0x7fa9)) &&
       (uVar1 = 8, 0x3ffff < param_1 - 0x40001)) &&
      (((uVar1 = 0x10, 0x7ffff < param_1 - 0x80001 && (uVar1 = 0x20, 0xfffff < param_1 - 0x100001))
       && (uVar1 = 0x40, 0x1fffff < param_1 - 0x200001)))))) {
    uVar1 = 0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b7e4 (size 62 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805b7e4(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((0x10428 < param_1) && (uVar1 = 1, 0x71bd7 < param_1 - 0x10429)) &&
      (uVar1 = 8, 0xf7dfff < param_1 - 0x82001)) &&
     ((uVar1 = 0x10, 0x1000000 < param_1 - 0x1000000 &&
      (uVar1 = 0x20, 0x2000000 < param_1 + 0xfe000000)))) {
    uVar1 = 0x40;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b848 (size 102 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805b848(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  
  if (param_4 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar1 == 0) {
      trap(7);
    }
    else {
      in_lo = *(uint *)(param_1 + 0x2c) / uVar1;
    }
    if (((in_lo + 1 < param_2) || (param_2 < 2)) || (uVar1 <= param_3)) {
      DAT_82399920 = 0x3ea;
    }
    else {
      iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      (**(code **)(iVar2 + 0x28))
                (*(undefined4 *)(iVar2 + 0x14),
                 param_3 + *(int *)(param_1 + 0x14) + (param_2 - 2) * uVar1,param_4);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805b8aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b8b8 (size 134 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805b8b8(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  
  if (param_4 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar1 == 0) {
      trap(7);
    }
    else {
      in_lo = *(uint *)(param_1 + 0x2c) / uVar1;
    }
    if (((in_lo + 1 < param_2) || (param_2 < 2)) || (uVar1 <= param_3)) {
      DAT_82399920 = 0x3e9;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x14);
      iVar2 = 0;
      do {
        iVar3 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
        iVar3 = (**(code **)(iVar3 + 0x2c))
                          (*(undefined4 *)(iVar3 + 0x14),param_3 + iVar4 + (param_2 - 2) * uVar1,
                           param_4);
        if (iVar3 == 0) break;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805b93a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b948 (size 138 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8805b948(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint in_lo;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar1 == 0) {
    trap(7);
  }
  else {
    in_lo = *(uint *)(param_1 + 0x2c) / uVar1;
  }
  if (((in_lo + 1 < param_2) || (param_2 < 2)) || (uVar1 <= param_3)) {
    DAT_82399920 = 0x3eb;
    iVar2 = 0x401;
  }
  else {
    iVar3 = param_3 + *(int *)(param_1 + 0x14) + (param_2 - 2) * uVar1;
    iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
    iVar2 = (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x14),iVar3);
    if ((iVar2 == 0) ||
       (iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54,
       iVar2 = (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x14),iVar3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = 0x405;
  }
                    /* WARNING: Treating indirect jump as return */
  return -iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805b9dc (size 34 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8805b9dc(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0xc) {
    bVar2 = 0xff7 < param_2;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0x10) {
      uVar1 = 0xfff7;
    }
    else {
      uVar1 = 0xffffff7;
    }
    bVar2 = uVar1 < param_2;
  }
  return bVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ba04 (size 114 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8805ba04(int param_1,int *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint in_lo;
  
  if ((param_2[2] == 0) || ((int *)*param_2 == (int *)0x0)) {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
      return 0;
    }
LAB_8805ba70:
    iVar4 = 0;
  }
  else {
    uVar7 = (uint)*(byte *)(*(int *)(param_1 + 100) + 0x60);
    if (uVar7 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / (uVar7 << 9);
    }
    piVar2 = (int *)*param_2;
    piVar6 = (int *)0x0;
    for (; piVar3 = piVar2, uVar7 = piVar3[1], uVar7 <= in_lo; in_lo = in_lo - uVar5) {
      if ((int *)piVar3[2] == (int *)0x0) {
        if (param_4 != (int *)0x0) {
          *param_4 = *piVar3 + -1 + uVar7;
          return 0;
        }
        goto LAB_8805ba70;
      }
      uVar5 = in_lo;
      if (uVar7 < in_lo) {
        uVar5 = uVar7;
      }
      piVar2 = (int *)piVar3[2];
      piVar6 = piVar3;
    }
    iVar4 = in_lo + *piVar3;
    if (param_4 != (int *)0x0) {
      iVar1 = iVar4;
      if (in_lo == 0) {
        if (piVar6 == (int *)0x0) {
          *param_4 = 0;
          return iVar4;
        }
        iVar1 = *piVar6 + piVar6[1];
      }
      *param_4 = iVar1 + -1;
      return iVar4;
    }
  }
  return iVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ba78 (size 90 bytes)
 * Callees : FUN_8805ba04@0x8805ba04
 * -------------------------------------------------------------------------- */
undefined4
FUN_8805ba78(int param_1,uint param_2,int *param_3,uint *param_4,uint *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint in_hi;
  
  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 100) + 0x60);
  iVar1 = FUN_8805ba04(param_1,param_1 + 0x10,param_2,param_6);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffc02;
  }
  else {
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_hi = (param_2 >> 9) % uVar3;
    }
    uVar2 = 0;
    *param_4 = in_hi;
    *param_5 = param_2 & 0x1ff;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bad4 (size 36 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8805bad4(byte *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0xb;
  while( true ) {
    iVar2 = iVar2 + -1;
    uVar1 = ((uVar1 >> 1) + (uint)*param_1 & 0xff) + (uVar1 & 1) * 0x80 & 0xff;
    if (iVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805baf8 (size 54 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805baf8(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1) {
    if ((uVar2 & 1) == 0) {
      uVar1 = (uint)*param_1 << 8;
    }
    else {
      uVar1 = uVar1 | *param_1;
      if (uVar1 == 0xffff) {
        *param_1 = 0;
        param_1[-1] = 0;
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bb30 (size 36 bytes)
 * -------------------------------------------------------------------------- */
int * FUN_8805bb30(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = DAT_82399918;
  while( true ) {
    if (DAT_8239991c <= uVar2) {
      return (int *)0x0;
    }
    if (*piVar1 == param_1) break;
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 0x104;
  }
  return piVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bb5c (size 54 bytes)
 * Callees : FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8805bb5c(char *param_1,undefined4 param_2)

{
  FUN_88053698(param_1,0,0x1c);
  param_1[0] = 'R';
  param_1[1] = 'R';
  param_1[2] = 'a';
  param_1[3] = 'A';
  *(undefined4 *)(param_1 + 0xc) = param_2;
  param_1[4] = '\x01';
  param_1[8] = 'r';
  param_1[9] = 'r';
  param_1[10] = 'A';
  param_1[0xb] = 'a';
  param_1[0x10] = -1;
  param_1[0x11] = -1;
  param_1[0x12] = -1;
  param_1[0x13] = -1;
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = 'U';
  param_1[0x17] = -0x56;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bba0 (size 204 bytes)
 * Callees : FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8805bba0(int param_1,undefined1 *param_2)

{
  FUN_88053698(param_2,0,0x10);
  *param_2 = *(undefined1 *)(param_1 + 0x1be);
  param_2[1] = *(undefined1 *)(param_1 + 0x1bf);
  param_2[2] = param_2[2] & 0xc0 | *(byte *)(param_1 + 0x1c0) & 0x3f;
  *(ushort *)(param_2 + 2) =
       *(ushort *)(param_2 + 2) & 0x3f |
       ((*(byte *)(param_1 + 0x1c0) & 0xc0) << 2 | (ushort)*(byte *)(param_1 + 0x1c1)) << 6;
  param_2[4] = *(undefined1 *)(param_1 + 0x1c2);
  param_2[5] = *(undefined1 *)(param_1 + 0x1c3);
  param_2[6] = param_2[6] & 0xc0 | *(byte *)(param_1 + 0x1c4) & 0x3f;
  *(ushort *)(param_2 + 6) =
       *(ushort *)(param_2 + 6) & 0x3f |
       ((*(byte *)(param_1 + 0x1c4) & 0xc0) << 2 | (ushort)*(byte *)(param_1 + 0x1c5)) << 6;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x1c6);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x1ca);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bc6c (size 78 bytes)
 * Strings : fat_new_frag: 1.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040234@0x88040234
 * -------------------------------------------------------------------------- */
void FUN_8805bc6c(int param_1)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = 0;
  piVar1 = DAT_82399914;
  while ((*piVar1 != 0 && (piVar1[1] != 0))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 3;
    if (iVar2 == 0x200) {
LAB_8805bc92:
      piVar1 = (int *)FUN_88040234(0xc);
      if (piVar1 == (int *)0x0) {
        FUN_82006e60("fat_new_frag: 1.malloc(0x%x) failed.",0xc);
      }
      else {
LAB_8805bca8:
        *piVar1 = param_1;
        piVar1[1] = 1;
        piVar1[2] = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x8805bcb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  if (piVar1 != (int *)0x0) goto LAB_8805bca8;
  goto LAB_8805bc92;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bcc4 (size 112 bytes)
 * Strings : iClu = %d.
 * Callees : FUN_82006e60@0x82006e60, FUN_8805bc6c@0x8805bc6c
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805bcc4(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == (int *)0x0) {
    uVar3 = 0xfffffc17;
  }
  if (param_2 < 2) {
    FUN_82006e60("iClu = %d.",param_2);
  }
  if (*param_1 == 0) {
    iVar1 = FUN_8805bc6c(param_2);
    if (iVar1 == 0) {
      return 0xfffffc14;
    }
    *param_1 = iVar1;
  }
  else {
    piVar2 = (int *)param_1[1];
    if (piVar2[1] + *piVar2 == param_2) {
      piVar2[1] = piVar2[1] + 1;
      return uVar3;
    }
    iVar1 = FUN_8805bc6c(param_2);
    if (iVar1 == 0) {
      return 0xfffffc14;
    }
    piVar2[2] = iVar1;
  }
  param_1[1] = iVar1;
  param_1[2] = param_1[2] + 1;
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bd38 (size 68 bytes)
 * Callees : FUN_88040118@0x88040118
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805bd38(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[2];
    if ((puVar1 < DAT_82399914) || (DAT_82399914 + 0x5fd < puVar1)) {
      FUN_88040118();
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
    puVar1 = puVar2;
  }
  param_1[2] = 0;
  *param_1 = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805bd80 (size 760 bytes)
 * Strings : In fat_stat_free_cluster malloc secbuf failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8805bd80(int param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint uVar10;
  uint in_hi;
  longlong lVar11;
  int local_28;
  int local_24;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*(int *)(param_1 + 0x3c) == 1) {
      *param_2 = *(int *)(param_1 + 0x34);
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x2c);
      uVar3 = (uint)*(byte *)(param_1 + 0x28);
      iVar1 = FUN_88040234(0x400);
      if (iVar1 == 0) {
        FUN_82006e60("In fat_stat_free_cluster malloc secbuf failed.");
      }
      else {
        if (uVar3 != 0) {
          in_lo = uVar5 / uVar3;
          in_hi = uVar5 % uVar3;
        }
        lVar11 = CONCAT44(in_hi,in_lo);
        if (uVar3 == 0) {
          trap(7);
        }
        if (*(int *)(param_1 + 0x1c) == 0xc) {
          uVar3 = 0;
          local_28 = 0;
          uVar5 = 2;
          do {
            uVar6 = (uint)*(ushort *)(param_1 + 0x22);
            uVar9 = (uVar5 >> 1) + uVar5;
            uVar10 = (uint)lVar11;
            if (uVar6 == 0) {
              trap(7);
            }
            else {
              uVar10 = uVar9 / uVar6;
              lVar11 = CONCAT44(uVar9 % uVar6,uVar10);
            }
            uVar10 = uVar10 + *(int *)(param_1 + 4);
            if (uVar3 < uVar10) {
              FUN_88053698(iVar1,0,0x200);
              FUN_88053698(iVar1 + 0x200,0,0x200);
              iVar8 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
              iVar8 = (**(code **)(iVar8 + 0x28))(*(undefined4 *)(iVar8 + 0x14),uVar10,iVar1);
              if (iVar8 != 0) goto LAB_8805c04c;
              lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
              iVar8 = DAT_8238dcc0 + (int)lVar11;
              iVar8 = (**(code **)(iVar8 + 0x28))
                                (*(undefined4 *)(iVar8 + 0x14),uVar10 + 1,iVar1 + 0x200);
              if (iVar8 != 0) goto LAB_8805c04c;
              uVar3 = uVar10;
            }
            uVar10 = (uint)((ulonglong)lVar11 >> 0x20);
            if (uVar6 == 0) {
              trap(7);
            }
            else {
              uVar10 = uVar9 % uVar6;
              lVar11 = CONCAT44(uVar10,uVar9 / uVar6);
            }
            uVar2 = *(ushort *)(iVar1 + uVar10) >> 4;
            if ((uVar5 & 1) == 0) {
              uVar2 = *(ushort *)(iVar1 + uVar10) & 0xfff;
            }
            uVar5 = uVar5 + 1;
            local_28 = local_28 + (uint)(uVar2 == 0);
          } while (uVar5 < in_lo + 2);
          iVar8 = 0;
        }
        else {
          if (*(int *)(param_1 + 0x1c) == 0x10) {
            iVar8 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
            local_24 = (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 0x14));
            lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
            iVar8 = DAT_8238dcc0 + (int)lVar11;
            (**(code **)(iVar8 + 0x38))(*(undefined4 *)(iVar8 + 0x14),0x1000);
            uVar3 = 0;
            uVar5 = 2;
            local_28 = 0;
            do {
              uVar9 = (uint)*(ushort *)(param_1 + 0x22);
              uVar6 = uVar5 << 1;
              uVar10 = (uint)lVar11;
              if (uVar9 == 0) {
                trap(7);
              }
              else {
                uVar10 = uVar6 / uVar9;
                lVar11 = CONCAT44(uVar6 % uVar9,uVar10);
              }
              uVar10 = uVar10 + *(int *)(param_1 + 4);
              if (uVar3 < uVar10) {
                FUN_88053698(iVar1,0,0x200);
                lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
                iVar8 = DAT_8238dcc0 + (int)lVar11;
                iVar8 = (**(code **)(iVar8 + 0x28))(*(undefined4 *)(iVar8 + 0x14),uVar10,iVar1);
                if (iVar8 != 0) goto LAB_8805c006;
                uVar3 = uVar10;
              }
              uVar10 = (uint)((ulonglong)lVar11 >> 0x20);
              if (uVar9 == 0) {
                trap(7);
              }
              else {
                uVar10 = uVar6 % uVar9;
                lVar11 = CONCAT44(uVar10,uVar6 / uVar9);
              }
              if (((char *)(iVar1 + uVar10))[1] == '\0') {
                local_28 = local_28 + (uint)(*(char *)(iVar1 + uVar10) == '\0');
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < in_lo + 2);
          }
          else {
            iVar8 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
            local_24 = (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 0x14));
            lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
            iVar8 = DAT_8238dcc0 + (int)lVar11;
            (**(code **)(iVar8 + 0x38))(*(undefined4 *)(iVar8 + 0x14),0x4000);
            uVar3 = 0;
            uVar5 = 2;
            local_28 = 0;
            do {
              uVar6 = (uint)*(ushort *)(param_1 + 0x22);
              uVar9 = uVar5 << 2;
              uVar10 = (uint)lVar11;
              if (uVar6 == 0) {
                trap(7);
              }
              else {
                uVar10 = uVar9 / uVar6;
                lVar11 = CONCAT44(uVar9 % uVar6,uVar10);
              }
              uVar10 = uVar10 + *(int *)(param_1 + 4);
              if (uVar3 < uVar10) {
                lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
                iVar8 = DAT_8238dcc0 + (int)lVar11;
                iVar8 = (**(code **)(iVar8 + 0x28))(*(undefined4 *)(iVar8 + 0x14),uVar10,iVar1);
                if (iVar8 != 0) goto LAB_8805c006;
                uVar3 = uVar10;
              }
              uVar10 = (uint)((ulonglong)lVar11 >> 0x20);
              if (uVar6 == 0) {
                trap(7);
              }
              else {
                uVar10 = uVar9 % uVar6;
                lVar11 = CONCAT44(uVar10,uVar9 / uVar6);
              }
              pcVar4 = (char *)(iVar1 + uVar10);
              if ((*(short *)(pcVar4 + 2) == 0) && (pcVar4[1] == '\0')) {
                local_28 = local_28 + (uint)(*pcVar4 == '\0');
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < in_lo + 2);
          }
          iVar8 = 0;
LAB_8805c006:
          if ((local_24 != 0) &&
             (iVar7 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54,
             iVar7 = (**(code **)(iVar7 + 0x3c))(*(undefined4 *)(iVar7 + 0x14)), iVar7 != local_24))
          {
            iVar7 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
            (**(code **)(iVar7 + 0x38))(*(undefined4 *)(iVar7 + 0x14),local_24);
          }
        }
LAB_8805c04c:
        FUN_88040118(iVar1);
        if (iVar8 == 0) {
          *param_2 = local_28;
          *(undefined4 *)(param_1 + 0x3c) = 1;
          *(int *)(param_1 + 0x34) = local_28;
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805c074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c080 (size 342 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
int FUN_8805c080(int param_1,int param_2,int *param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint *puVar5;
  uint uVar6;
  uint in_lo;
  uint in_hi;
  ushort local_30 [4];
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  
  local_30[0] = 0;
  if (param_2 == 0xc) {
    uVar1 = (param_4 >> 1) + param_4;
  }
  else {
    uVar1 = param_4 << 2;
    if (param_2 == 0x10) {
      uVar1 = param_4 << 1;
    }
  }
  uVar6 = (uint)*(ushort *)(param_3 + 2);
  if (uVar6 == 0) {
    trap(7);
  }
  else {
    in_lo = uVar1 / uVar6;
    in_hi = uVar1 % uVar6;
  }
  local_28 = in_lo + *(ushort *)((int)param_3 + 10);
  local_24 = param_1 * 0x54;
  local_18 = &DAT_8238dcc0;
  local_20 = in_hi;
  local_1c = param_4;
  iVar2 = (**(code **)(DAT_8238dcc0 + local_24 + 0x28))
                    (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),local_28 + *param_3,param_6);
  if (iVar2 != 0) {
LAB_8805c1b4:
    iVar2 = 0x3eb;
    goto LAB_8805c1be;
  }
  if (param_2 == 0xc) {
    iVar2 = (**(code **)(*local_18 + local_24 + 0x28))
                      (*(undefined4 *)(*local_18 + local_24 + 0x14),*param_3 + 1 + local_28,
                       param_6 + 0x200);
    if (iVar2 != 0) goto LAB_8805c1b4;
    if ((local_1c & 1) == 0) {
      param_5._0_2_ = (ushort)param_5 & 0xfff;
      uVar3 = (ushort)*(byte *)(param_6 + local_20 + 1) << 8;
      uVar4 = 0xf000;
    }
    else {
      param_5._0_2_ = (ushort)((param_5 & 0xfff) << 4);
      uVar3 = (ushort)*(byte *)(param_6 + local_20);
      uVar4 = 0xf;
    }
    local_30[0] = uVar3 & uVar4 | (ushort)param_5;
    puVar5 = (uint *)(param_6 + local_20);
LAB_8805c15c:
    FUN_88053664(puVar5,local_30,2);
  }
  else {
    puVar5 = (uint *)(param_6 + local_20);
    if (param_2 == 0x10) {
      local_30[0] = (ushort)param_5;
      goto LAB_8805c15c;
    }
    *puVar5 = *puVar5 & 0xf0000000 | param_5 & 0xfffffff;
  }
  local_18 = &DAT_8238dcc0;
  iVar2 = (**(code **)(DAT_8238dcc0 + local_24 + 0x2c))
                    (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),local_28 + *param_3,param_6);
  if ((iVar2 == 0) &&
     ((param_2 != 0xc ||
      (iVar2 = (**(code **)(*local_18 + local_24 + 0x2c))
                         (*(undefined4 *)(*local_18 + local_24 + 0x14),*param_3 + 1 + local_28,
                          param_6 + 0x200), iVar2 == 0)))) {
    return 0;
  }
  iVar2 = 0x3ea;
LAB_8805c1be:
                    /* WARNING: Treating indirect jump as return */
  return -iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c1e4 (size 118 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
int FUN_8805c1e4(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  
  psVar3 = (short *)(param_2 + ((*param_1 & 0x3f) - 1) * 0x1a);
  FUN_88053664(psVar3,param_1 + 1,10);
  FUN_88053664(psVar3 + 5,param_1 + 0xe,0xc);
  FUN_88053664(psVar3 + 0xb,param_1 + 0x1c,4);
  iVar1 = 0x1a;
  if ((*param_1 & 0x40) != 0) {
    for (uVar2 = 0; (*psVar3 != 0 && (psVar3 = psVar3 + 1, uVar2 != 0xd));
        uVar2 = uVar2 + 1 & 0xffff) {
    }
    iVar1 = (uVar2 - 1 & 0x7fff) << 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c25c (size 522 bytes)
 * Strings : FAT32 | FAT12 | FAT16
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b64c@0x8805b64c, FUN_8805b688@0x8805b688, FUN_8805b6ac@0x8805b6ac, FUN_8805b6c8@0x8805b6c8, FUN_8805b768@0x8805b768, FUN_8805b7e4@0x8805b7e4
 * -------------------------------------------------------------------------- */
void FUN_8805c25c(uint param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 *param_6,int *param_7,uint *param_8,int *param_9)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_20;
  
  iVar3 = FUN_8805b6ac();
  if (iVar3 == 0x20) {
    local_20 = FUN_8805b7e4(param_1);
    iVar7 = 0;
  }
  else if (iVar3 == 0x10) {
    local_20 = FUN_8805b768(param_1);
    iVar7 = 0x20;
  }
  else {
    local_20 = FUN_8805b6c8(param_1);
    iVar7 = 2;
  }
  iVar4 = FUN_8805b64c(iVar3,param_1,local_20,iVar7);
  iVar8 = 0x26;
  if (iVar3 != 0x20) {
    iVar8 = 1;
  }
  if (local_20 == 0) {
    trap(7);
  }
  else {
    in_lo = (((param_1 - iVar7) + iVar4 * -2) - iVar8) / local_20;
  }
  *param_8 = in_lo;
  *param_7 = iVar3;
  *param_9 = iVar7;
  FUN_88053698(param_6,0,0x60);
  if (iVar3 == 0x20) {
    *(undefined1 *)((int)param_6 + 0x21) = 0xeb;
    uVar1 = 0x58;
  }
  else {
    *(undefined1 *)((int)param_6 + 0x21) = 0xeb;
    uVar1 = 0x3c;
  }
  *(undefined1 *)((int)param_6 + 0x22) = uVar1;
  *(undefined1 *)((int)param_6 + 0x23) = 0x90;
  FUN_88053664((int)param_6 + 0x19,param_4,param_5);
  *(undefined2 *)(param_6 + 2) = 0x200;
  *(undefined1 *)((int)param_6 + 0x16) = (undefined1)local_20;
  uVar2 = 0x26;
  if (iVar3 != 0x20) {
    uVar2 = 1;
  }
  *(undefined2 *)((int)param_6 + 10) = uVar2;
  *(undefined1 *)((int)param_6 + 0x17) = 2;
  if (iVar3 == 0x20) {
    *(undefined2 *)(param_6 + 3) = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x20;
    if (iVar3 == 0x10) {
      uVar2 = 0x200;
    }
    *(undefined2 *)(param_6 + 3) = uVar2;
    uVar2 = 0;
    if (param_1 < 0x10000) {
      uVar2 = (undefined2)param_1;
    }
  }
  *(undefined2 *)((int)param_6 + 0xe) = uVar2;
  *(undefined1 *)(param_6 + 6) = 0xf8;
  uVar2 = 0;
  if (iVar3 != 0x20) {
    uVar2 = (undefined2)iVar4;
  }
  *(undefined2 *)(param_6 + 4) = uVar2;
  *(undefined2 *)((int)param_6 + 0x12) = 0x20;
  *(undefined2 *)(param_6 + 5) = 0x40;
  *param_6 = 0;
  if ((iVar3 == 0x20) || (uVar5 = 0, 0xffff < param_1)) {
    uVar5 = param_1;
  }
  param_6[1] = uVar5;
  *(undefined1 *)(param_6 + 0x17) = 0;
  if (iVar3 == 0x20) {
    *(undefined2 *)(param_6 + 0xc) = 0;
    *(undefined2 *)((int)param_6 + 0x32) = 0;
    *(undefined2 *)((int)param_6 + 0x36) = 6;
    param_6[10] = 2;
    param_6[9] = iVar4;
    *(undefined2 *)(param_6 + 0xd) = 1;
    FUN_88053698((int)param_6 + 0x3b,0,0xc);
    *(undefined1 *)((int)param_6 + 0x3a) = 0x29;
    *(undefined1 *)(param_6 + 0xe) = 0;
    *(undefined1 *)((int)param_6 + 0x39) = 0;
    uVar6 = FUN_8805b688();
    param_6[0xb] = uVar6;
    FUN_88053698((int)param_6 + 0x47,0x20,10);
    FUN_88053664((int)param_6 + 0x47,param_2,param_3);
    iVar7 = (int)param_6 + 0x52;
    pcVar9 = "FAT32  ";
    uVar6 = 8;
  }
  else {
    *(undefined1 *)(param_6 + 10) = 0;
    *(undefined1 *)((int)param_6 + 0x29) = 0;
    *(undefined1 *)((int)param_6 + 0x2a) = 0x29;
    uVar6 = FUN_8805b688();
    param_6[9] = uVar6;
    FUN_88053698((int)param_6 + 0x2b,0x20,10);
    FUN_88053664((int)param_6 + 0x2b,param_2,param_3);
    iVar7 = (int)param_6 + 0x36;
    if (iVar3 == 0xc) {
      FUN_88053664(iVar7,"FAT12  ",7);
      *param_8 = *param_8 & 0xfffffffe;
      goto LAB_8805c45c;
    }
    pcVar9 = "FAT16  ";
    uVar6 = 7;
  }
  FUN_88053664(iVar7,pcVar9,uVar6);
LAB_8805c45c:
                    /* WARNING: Could not recover jumptable at 0x8805c462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c478 (size 100 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8805c478(undefined1 *param_1,undefined1 *param_2)

{
  FUN_88053698(param_2,0,0x20);
  *param_2 = *param_1;
  FUN_88053664(param_2 + 1,param_1 + 1,10);
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = param_1[0xd];
  FUN_88053664(param_2 + 0xe,param_1 + 0xe,0xc);
  FUN_88053664(param_2 + 0x1a,param_1 + 0x1a,2);
  FUN_88053664(param_2 + 0x1c,param_1 + 0x1c,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c4dc (size 120 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_8805baf8@0x8805baf8
 * -------------------------------------------------------------------------- */
void FUN_8805c4dc(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = *param_1;
  FUN_88053664(param_2 + 1,param_1 + 1,10);
  FUN_8805baf8(param_2 + 1,10);
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = param_1[0xd];
  FUN_88053664(param_2 + 0xe,param_1 + 0xe,0xc);
  FUN_8805baf8(param_2 + 0xe,0xc);
  *(ushort *)(param_2 + 0x1a) = CONCAT11(param_1[0x1a],param_1[0x1a]);
  FUN_88053664(param_2 + 0x1c,param_1 + 0x1c,4);
  FUN_8805baf8(param_2 + 0x1c,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c554 (size 140 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_8805c554(int param_1,undefined4 *param_2)

{
  FUN_88053664(param_2 + 5,param_1,0xb);
  *(undefined1 *)((int)param_2 + 0x1f) = *(undefined1 *)(param_1 + 0xb);
  *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0xd);
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(param_1 + 0xe);
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x16);
  *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(param_1 + 0x18);
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x1a);
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c5e0 (size 98 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805c554@0x8805c554
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805c5e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_38 [20];
  char cStack_24;
  char acStack_23 [10];
  byte local_19;
  undefined4 local_18;
  
  local_18 = param_1;
  FUN_88053698(auStack_38,0,0x20);
  FUN_8805c554(local_18,auStack_38);
  uVar1 = 0;
  if ((local_19 & 8) != 0) {
    FUN_88053664(param_2,&cStack_24,0xb);
    pcVar2 = acStack_23 + 9;
    do {
      if (*pcVar2 == ' ') {
        *pcVar2 = '\0';
      }
      else if (*pcVar2 != '\0') break;
      pcVar2 = pcVar2 + -1;
    } while (&cStack_24 != pcVar2);
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c644 (size 152 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_8805c644(int param_1,int param_2)

{
  FUN_88053664(param_2,param_1 + 0x14,0xb);
  *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(param_1 + 0x1f);
  *(undefined1 *)(param_2 + 0xc) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(param_1 + 0x13);
  FUN_88053664(param_2 + 0xe,param_1 + 10,2);
  FUN_88053664(param_2 + 0x10,param_1 + 0xc,2);
  FUN_88053664(param_2 + 0x12,param_1 + 0xe,2);
  FUN_88053664(param_2 + 0x14,param_1 + 0x10,2);
  FUN_88053664(param_2 + 0x16,param_1 + 4,2);
  FUN_88053664(param_2 + 0x18,param_1 + 6,2);
  FUN_88053664(param_2 + 0x1a,param_1 + 8,2);
  FUN_88053664(param_2 + 0x1c,param_1,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c6dc (size 116 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8805c6dc(int param_1,int param_2)

{
  FUN_88053664(param_2,param_1,4);
  FUN_88053698(param_2 + 4,0,0x1e0);
  *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 4);
  FUN_88053664(param_2 + 0x1e4,param_1 + 8,4);
  FUN_88053664(param_2 + 0x1e8,param_1 + 0xc,4);
  FUN_88053664(param_2 + 0x1ec,param_1 + 0x10,4);
  FUN_88053698(param_2 + 0x1f0,0,0xc);
  FUN_88053664(param_2 + 0x1fc,param_1 + 0x14,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c750 (size 508 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8805c750(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_88053698(param_2,0,0x60);
  FUN_88053664((int)param_2 + 0x21,param_1,3);
  FUN_88053664((int)param_2 + 0x19,param_1 + 3,8);
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0xb);
  *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0xd);
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(param_1 + 0xe);
  *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x10);
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 0x11);
  *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(param_1 + 0x13);
  *(undefined2 *)((int)param_2 + 0x12) = *(undefined2 *)(param_1 + 0x18);
  *(ushort *)(param_2 + 5) = (ushort)*(byte *)(param_1 + 0x1a);
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  param_2[1] = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x15);
  sVar1 = *(short *)(param_1 + 0x16);
  *(short *)(param_2 + 4) = sVar1;
  if (sVar1 == 0) {
    FUN_88053698(param_2 + 9,0,0x20);
    param_2[9] = *(undefined4 *)(param_1 + 0x24);
    param_2[10] = *(undefined4 *)(param_1 + 0x2c);
    param_2[0xb] = *(undefined4 *)(param_1 + 0x43);
    *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 0x28);
    *(undefined2 *)((int)param_2 + 0x32) = *(undefined2 *)(param_1 + 0x2a);
    *(undefined2 *)(param_2 + 0xd) = *(undefined2 *)(param_1 + 0x30);
    *(undefined2 *)((int)param_2 + 0x36) = *(undefined2 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0x40);
    *(undefined1 *)((int)param_2 + 0x39) = *(undefined1 *)(param_1 + 0x41);
    *(undefined1 *)((int)param_2 + 0x3a) = *(undefined1 *)(param_1 + 0x42);
    FUN_88053664((int)param_2 + 0x3b,param_1 + 0x34,0xc);
    FUN_88053664((int)param_2 + 0x47,param_1 + 0x47,0xb);
    iVar2 = (int)param_2 + 0x52;
    param_1 = param_1 + 0x52;
  }
  else {
    FUN_88053698(param_2 + 9,0,0x38);
    *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 0x24);
    *(undefined1 *)((int)param_2 + 0x29) = *(undefined1 *)(param_1 + 0x25);
    *(undefined1 *)((int)param_2 + 0x2a) = *(undefined1 *)(param_1 + 0x26);
    param_2[9] = *(undefined4 *)(param_1 + 0x27);
    FUN_88053664((int)param_2 + 0x2b,param_1 + 0x2b,0xb);
    iVar2 = (int)param_2 + 0x36;
    param_1 = param_1 + 0x36;
  }
  FUN_88053664(iVar2,param_1,8);
                    /* WARNING: Could not recover jumptable at 0x8805c948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805c94c (size 408 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_8805c94c(int param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_88053664(param_2,param_1 + 0x21,3);
  FUN_88053664(param_2 + 3,param_1 + 0x19,8);
  FUN_88053664(param_2 + 0xb,param_1 + 8,2);
  *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(param_1 + 0x16);
  FUN_88053664(param_2 + 0xe,param_1 + 10,2);
  *(undefined1 *)(param_2 + 0x10) = *(undefined1 *)(param_1 + 0x17);
  FUN_88053664(param_2 + 0x11,param_1 + 0xc,2);
  FUN_88053664(param_2 + 0x13,param_1 + 0xe,2);
  *(undefined1 *)(param_2 + 0x15) = *(undefined1 *)(param_1 + 0x18);
  FUN_88053664(param_2 + 0x16,param_1 + 0x10,2);
  FUN_88053664(param_2 + 0x18,param_1 + 0x12,2);
  FUN_88053664(param_2 + 0x1a,param_1 + 0x14,2);
  FUN_88053664(param_2 + 0x1c,param_1,4);
  FUN_88053664(param_2 + 0x20,param_1 + 4,4);
  iVar1 = param_1 + 0x36;
  if (*(short *)(param_1 + 0x10) == 0) {
    FUN_88053664(param_2 + 0x24,param_1 + 0x24,4);
    FUN_88053664(param_2 + 0x28,param_1 + 0x30,2);
    FUN_88053664(param_2 + 0x2a,param_1 + 0x32,2);
    FUN_88053664(param_2 + 0x2c,param_1 + 0x28,4);
    FUN_88053664(param_2 + 0x30,param_1 + 0x34,2);
    FUN_88053664(param_2 + 0x32,iVar1,2);
    FUN_88053664(param_2 + 0x34,param_1 + 0x3b,0xc);
    *(undefined1 *)(param_2 + 0x40) = *(undefined1 *)(param_1 + 0x38);
    *(undefined1 *)(param_2 + 0x41) = *(undefined1 *)(param_1 + 0x39);
    *(undefined1 *)(param_2 + 0x42) = *(undefined1 *)(param_1 + 0x3a);
    FUN_88053664(param_2 + 0x43,param_1 + 0x2c,4);
    FUN_88053664(param_2 + 0x47,param_1 + 0x47,0xb);
    param_2 = param_2 + 0x52;
    iVar1 = param_1 + 0x52;
  }
  else {
    *(undefined1 *)(param_2 + 0x24) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)(param_2 + 0x25) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)(param_2 + 0x26) = *(undefined1 *)(param_1 + 0x2a);
    FUN_88053664(param_2 + 0x27,param_1 + 0x24,4);
    FUN_88053664(param_2 + 0x2b,param_1 + 0x2b,0xb);
    param_2 = param_2 + 0x36;
  }
  FUN_88053664(param_2,iVar1,8);
                    /* WARNING: Could not recover jumptable at 0x8805cae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805cae4 (size 174 bytes)
 * Strings : %x%x%x%x | %x%x%x
 * Callees : FUN_88053698@0x88053698, FUN_8805378c@0x8805378c, FUN_8805b4b4@0x8805b4b4
 * -------------------------------------------------------------------------- */
void FUN_8805cae4(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) &&
     (((param_3 != (undefined4 *)0x0 && (param_5 != (undefined4 *)0x0)) &&
      (param_6 != (undefined4 *)0x0)))) {
    FUN_88053698(param_2,0,9);
    FUN_88053698(param_4,0,4);
    uVar1 = FUN_8805b4b4();
    FUN_8805378c(param_2,"%x%x%x%x",(uVar1 & 0xf000) >> 0xc,(uVar1 & 0xf00) >> 8,
                 (int)(uVar1 & 0xf0) >> 4,uVar1 & 0xf);
    *param_3 = 4;
    uVar1 = FUN_8805b4b4();
    FUN_8805378c(param_4,"%x%x%x",(uVar1 & 0xf00) >> 8,(uVar1 & 0xf0) >> 4,uVar1 & 0xf);
    *param_5 = 3;
    *param_6 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8805cb8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805cb9c (size 90 bytes)
 * Callees : FUN_8805b390@0x8805b390
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805cb9c(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar2 = FUN_8805b390();
  if (uVar2 - 1 < 0xff) {
    uVar4 = 0;
    do {
      uVar1 = *param_1;
      if (uVar1 < 0x20) {
        if (uVar1 != 5) goto LAB_8805cbec;
      }
      else if ((((uVar1 == 0x3a) || (uVar1 == 0x22)) || (uVar1 == 0x2a)) || (uVar1 == 0x3c))
      goto LAB_8805cbec;
      if (((uVar1 == 0x3e) || (uVar1 == 0x3f)) ||
         ((uVar1 == 0x2f || ((uVar1 == 0x5c || (uVar1 == 0x7c)))))) goto LAB_8805cbec;
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (uVar4 < uVar2);
    uVar3 = 1;
  }
  else {
LAB_8805cbec:
    uVar3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805cbf8 (size 110 bytes)
 * Callees : FUN_8805312c@0x8805312c, FUN_88053178@0x88053178, FUN_880531a4@0x880531a4
 * -------------------------------------------------------------------------- */
void FUN_8805cbf8(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = FUN_880531a4();
  if (iVar2 != 0) {
    pcVar4 = param_1 + iVar2 + -1;
    iVar2 = FUN_8805312c(param_1,".");
    if ((iVar2 != 0) && (iVar2 = FUN_8805312c(param_1,&DAT_88088b74), pcVar3 = param_1, iVar2 != 0))
    {
      for (; ((cVar1 = *pcVar3, cVar1 == ' ' || ((cVar1 == '\t' || (cVar1 == '.')))) &&
             (pcVar3 < pcVar4)); pcVar3 = pcVar3 + 1) {
      }
      for (; (((cVar1 = *pcVar4, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '.')) &&
             (pcVar3 <= pcVar4)); pcVar4 = pcVar4 + -1) {
        *pcVar4 = '\0';
      }
      if (param_1 < pcVar3) {
        FUN_88053178(param_1);
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805cc70 (size 112 bytes)
 * Callees : FUN_8805b390@0x8805b390, FUN_8805b3a0@0x8805b3a0, thunk_FUN_8805b3fe@0x8805b3f8
 * -------------------------------------------------------------------------- */
void FUN_8805cc70(short *param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  iVar2 = FUN_8805b390();
  if (iVar2 != 0) {
    psVar4 = param_1 + iVar2 + -1;
    iVar2 = thunk_FUN_8805b3fe(param_1,&DAT_8808d904);
    if ((iVar2 != 0) &&
       (iVar2 = thunk_FUN_8805b3fe(param_1,&DAT_8808d908), psVar3 = param_1, iVar2 != 0)) {
      for (; ((sVar1 = *psVar3, sVar1 == 0x20 || ((sVar1 == 9 || (sVar1 == 0x2e)))) &&
             (psVar3 < psVar4)); psVar3 = psVar3 + 1) {
      }
      for (; (((sVar1 = *psVar4, sVar1 == 0x20 || (sVar1 == 9)) || (sVar1 == 0x2e)) &&
             (psVar3 <= psVar4)); psVar4 = psVar4 + -1) {
        *psVar4 = 0;
      }
      if (param_1 < psVar3) {
        FUN_8805b3a0(param_1);
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805cce8 (size 480 bytes)
 * Callees : FUN_8805bb30@0x8805bb30, FUN_8805e104@0x8805e104
 * -------------------------------------------------------------------------- */
int FUN_8805cce8(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_lo;
  uint uVar10;
  uint in_hi;
  longlong lVar11;
  uint local_38;
  
  *param_3 = 0;
  if ((*(int *)(param_1 + 0x34) != 0) || (*(int *)(param_1 + 0x3c) != 1)) {
    iVar4 = FUN_8805bb30(**(undefined4 **)(param_1 + 0x40));
    if (iVar4 == 0) {
      iVar4 = 0x406;
      goto LAB_8805cebc;
    }
    uVar7 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar7 != 0) {
      in_lo = *(uint *)(param_1 + 0x2c) / uVar7;
      in_hi = *(uint *)(param_1 + 0x2c) % uVar7;
    }
    lVar11 = CONCAT44(in_hi,in_lo);
    if (uVar7 == 0) {
      trap(7);
    }
    if ((((*(int *)(param_1 + 0x1c) == 0x20) && (*(int *)(param_1 + 0x3c) == 1)) &&
        (uVar7 = *(uint *)(param_1 + 0x38), 1 < uVar7)) && (uVar7 <= in_lo + 1)) {
LAB_8805cd48:
      if (in_lo + 1 < uVar7) goto LAB_8805cd50;
    }
    else {
      if (1 < param_2) {
        uVar7 = param_2;
        goto LAB_8805cd48;
      }
LAB_8805cd50:
      uVar7 = 2;
    }
    uVar9 = uVar7;
    do {
      if (*(int *)(param_1 + 0x1c) == 0xc) {
        local_38 = (uVar9 >> 1) + uVar9;
      }
      else {
        local_38 = uVar9 << 2;
        if (*(int *)(param_1 + 0x1c) == 0x10) {
          local_38 = uVar9 << 1;
        }
      }
      uVar8 = (uint)*(ushort *)(param_1 + 0x22);
      uVar10 = (uint)lVar11;
      if (uVar8 == 0) {
        trap(7);
      }
      else {
        uVar10 = local_38 / uVar8;
        lVar11 = CONCAT44(local_38 % uVar8,uVar10);
      }
      iVar6 = uVar10 + *(int *)(param_1 + 4);
      if (*(int *)(iVar4 + 4) != iVar6) {
        iVar5 = FUN_8805e104(param_1,iVar4);
        if (iVar5 == 0) {
          lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
          iVar5 = DAT_8238dcc0 + (int)lVar11;
          iVar5 = (**(code **)(iVar5 + 0x28))(*(undefined4 *)(iVar5 + 0x14),iVar6,iVar4 + 8);
          if (iVar5 == 0) {
            if (*(int *)(param_1 + 0x1c) == 0xc) {
              lVar11 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
              iVar5 = DAT_8238dcc0 + (int)lVar11;
              iVar5 = (**(code **)(iVar5 + 0x28))
                                (*(undefined4 *)(iVar5 + 0x14),iVar6 + 1,iVar4 + 0x208);
              if (iVar5 != 0) {
                *(undefined4 *)(iVar4 + 4) = 0;
                goto LAB_8805ce00;
              }
            }
            *(int *)(iVar4 + 4) = iVar6;
            *(undefined4 *)(iVar4 + 0x40c) = 0;
            goto LAB_8805ce10;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
        }
LAB_8805ce00:
        iVar4 = 0x3eb;
        goto LAB_8805cebc;
      }
LAB_8805ce10:
      uVar10 = (uint)((ulonglong)lVar11 >> 0x20);
      if (uVar8 == 0) {
        trap(7);
      }
      else {
        uVar10 = local_38 % uVar8;
        lVar11 = CONCAT44(uVar10,local_38 / uVar8);
      }
      if (*(int *)(param_1 + 0x1c) == 0xc) {
        uVar2 = *(ushort *)(iVar4 + uVar10 + 8);
        uVar3 = uVar2 >> 4;
        if ((uVar9 & 1) == 0) {
          uVar3 = uVar2 & 0xfff;
        }
        if (uVar3 == 0) {
          *param_3 = uVar9;
          return 0;
        }
      }
      else {
        iVar6 = iVar4 + uVar10;
        if (*(int *)(param_1 + 0x1c) == 0x10) {
          if ((*(char *)(iVar6 + 9) == '\0') && (*(char *)(iVar6 + 8) == '\0')) {
            *param_3 = uVar9;
            return 0;
          }
        }
        else if (((*(short *)(iVar6 + 10) == 0) && (*(char *)(iVar6 + 9) == '\0')) &&
                (*(char *)(iVar6 + 8) == '\0')) {
          if (1 < *param_3) {
            uVar8 = (uint)*(byte *)(param_1 + 0x28);
            uVar10 = (uint)lVar11;
            if (uVar8 == 0) {
              trap(7);
            }
            else {
              uVar10 = *(uint *)(param_1 + 0x2c) / uVar8;
              lVar11 = CONCAT44(*(uint *)(param_1 + 0x2c) % uVar8,uVar10);
            }
            if (*param_3 <= uVar10 + 1) {
              *(uint *)(param_1 + 0x38) = uVar9;
              return 0;
            }
          }
          *param_3 = uVar9;
          if ((*(int *)(param_1 + 0x3c) == 1) && (*(int *)(param_1 + 0x34) == 1)) {
            *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
            return 0;
          }
        }
      }
      bVar1 = in_lo + 2 <= uVar9;
      uVar9 = uVar9 + 1;
      if (bVar1) {
        uVar9 = 2;
      }
    } while (uVar9 != uVar7);
  }
  iVar4 = 0x3ed;
LAB_8805cebc:
                    /* WARNING: Treating indirect jump as return */
  return -iVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805cecc (size 388 bytes)
 * Callees : FUN_8805bb30@0x8805bb30, FUN_8805e104@0x8805e104
 * -------------------------------------------------------------------------- */
void FUN_8805cecc(int param_1,uint param_2,uint *param_3)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;
  uint local_28;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar7 == 0) {
    trap(7);
  }
  else {
    in_lo = *(uint *)(param_1 + 0x2c) / uVar7;
    in_hi = *(uint *)(param_1 + 0x2c) % uVar7;
  }
  if ((in_lo + 1 < param_2) || (param_2 < 2)) {
    DAT_82399920 = 0x3ee;
    goto LAB_8805d046;
  }
  iVar3 = FUN_8805bb30(**(undefined4 **)(param_1 + 0x40));
  if (iVar3 == 0) goto LAB_8805d046;
  if (*(int *)(param_1 + 0x1c) == 0xc) {
    local_28 = (param_2 >> 1) + param_2;
  }
  else {
    local_28 = param_2 << 2;
    if (*(int *)(param_1 + 0x1c) == 0x10) {
      local_28 = param_2 << 1;
    }
  }
  uVar7 = (uint)*(ushort *)(param_1 + 0x22);
  if (uVar7 == 0) {
    trap(7);
  }
  else {
    in_lo = local_28 / uVar7;
    in_hi = local_28 % uVar7;
  }
  iVar4 = in_lo + *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 4) != iVar4) {
    if ((*(int *)(iVar3 + 4) != 0) && (iVar5 = FUN_8805e104(param_1,iVar3), iVar5 != 0))
    goto LAB_8805d046;
    lVar1 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
    in_hi = (uint)((ulonglong)lVar1 >> 0x20);
    iVar5 = DAT_8238dcc0 + (int)lVar1;
    iVar5 = (**(code **)(iVar5 + 0x28))(*(undefined4 *)(iVar5 + 0x14),iVar4,iVar3 + 8);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar3 + 4) = 0;
      goto LAB_8805d046;
    }
    if (*(int *)(param_1 + 0x1c) == 0xc) {
      lVar1 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
      in_hi = (uint)((ulonglong)lVar1 >> 0x20);
      iVar5 = DAT_8238dcc0 + (int)lVar1;
      iVar5 = (**(code **)(iVar5 + 0x28))(*(undefined4 *)(iVar5 + 0x14),iVar4 + 1,iVar3 + 0x208);
      if (iVar5 != 0) goto LAB_8805d046;
    }
    *(int *)(iVar3 + 4) = iVar4;
    *(undefined4 *)(iVar3 + 0x40c) = 0;
  }
  uVar8 = *(uint *)(param_1 + 0x1c);
  if (uVar7 == 0) {
    trap(7);
  }
  else {
    in_hi = local_28 % uVar7;
  }
  if (uVar8 == 0xc) {
    uVar2 = *(ushort *)(iVar3 + in_hi + 8);
    if ((param_2 & 1) == 0) {
      uVar7 = uVar2 & 0xfff;
    }
    else {
      uVar7 = (uint)(uVar2 >> 4);
      uVar6 = 0xffff;
LAB_8805d016:
      uVar7 = uVar7 & uVar6;
    }
  }
  else {
    if (uVar8 != 0x10) {
      uVar7 = *(uint *)(iVar3 + in_hi + 8);
      uVar6 = 0xfffffff;
      goto LAB_8805d016;
    }
    uVar7 = (uint)*(ushort *)(iVar3 + in_hi + 8);
  }
  if (param_2 == uVar7) {
    if (uVar8 == 0xc) {
      uVar7 = 0xfff;
    }
    else {
      uVar7 = (int)(-(uVar8 ^ 0x10) | uVar8 ^ 0x10) >> 0x1f | 0xffff;
    }
  }
  *param_3 = uVar7;
LAB_8805d046:
                    /* WARNING: Could not recover jumptable at 0x8805d04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805d05c (size 142 bytes)
 * Callees : FUN_8805b9dc@0x8805b9dc, FUN_8805bcc4@0x8805bcc4, FUN_8805cecc@0x8805cecc
 * -------------------------------------------------------------------------- */
void FUN_8805d05c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_20 [2];
  uint local_18;
  int local_14;
  
  if (*(byte *)(param_1 + 0x28) == 0) {
    trap(7);
  }
  else {
    in_lo = *(uint *)(param_1 + 0x2c) / (uint)*(byte *)(param_1 + 0x28);
  }
  if ((in_lo + 1 < param_2) || (param_2 < 2)) {
    DAT_82399920 = 0x3ec;
  }
  else {
    local_20[0] = param_2;
    do {
      iVar1 = FUN_8805bcc4(param_3,local_20[0]);
      if ((iVar1 != 0) || (iVar1 = FUN_8805cecc(param_1,local_20[0],local_20), iVar1 != 0))
      goto LAB_8805d0de;
      local_18 = local_20[0];
      local_14 = iVar1;
      iVar1 = FUN_8805b9dc(param_1,local_20[0]);
      if (iVar1 != 0) goto LAB_8805d0de;
      if (*(byte *)(param_1 + 0x28) == 0) {
        trap(7);
      }
      else {
        in_lo = *(uint *)(param_1 + 0x2c) / (uint)*(byte *)(param_1 + 0x28);
      }
    } while ((local_18 <= in_lo + 1) && (1 < local_18));
    DAT_82399920 = 0x3ed;
  }
LAB_8805d0de:
                    /* WARNING: Could not recover jumptable at 0x8805d0e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805d0f0 (size 1296 bytes)
 * Strings : In fat_lookup_entry 1. malloc pFile failed. | In fat_lookup_entry 2. malloc pszUniName failed. | In fat_lookup_entry 3. malloc pFile failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88042c9c@0x88042c9c, FUN_88042e04@0x88042e04, FUN_8804e134@0x8804e134, FUN_8804e2bc@0x8804e2bc, FUN_88053178@0x88053178
 * -------------------------------------------------------------------------- */
void FUN_8805d0f0(int param_1,uint param_2,undefined4 param_3,int param_4,uint *param_5,
                 ushort *param_6,ushort *param_7,short *param_8,uint param_9,int param_10)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint local_2a8;
  byte *local_2a4;
  byte *local_2a0;
  uint local_29c;
  byte abStack_298 [11];
  undefined1 local_28d;
  byte abStack_28c [16];
  byte local_27c [13];
  byte local_26f;
  byte abStack_25c [516];
  byte *local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  byte *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  byte *local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  byte *local_18;
  
  local_2a4 = (byte *)0x0;
  local_2a0 = (byte *)0x0;
  local_29c = 0;
  *param_8 = 0;
  local_40 = (uint)*param_7;
  local_2a8 = param_2;
  if (*(int *)(param_1 + 0x1c) == 0x20) {
    iVar4 = FUN_8805b9dc(param_1,param_2);
    if ((iVar4 != 0) || (param_2 < 2)) goto LAB_8805d5ec;
  }
  else {
    iVar4 = FUN_8805b9dc(param_1,param_2);
    if ((iVar4 != 0) || (param_2 == 1)) goto LAB_8805d5ec;
    if (param_2 < 2) {
      if (*(short *)(param_1 + 0x22) == 0) goto LAB_8805d5ec;
      local_24 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18);
      local_50 = (uint)*param_6 + *(int *)(param_1 + 0x10) & 0xffff;
      goto LAB_8805d170;
    }
  }
  local_24 = (uint)*(byte *)(param_1 + 0x28);
  local_50 = (uint)*param_6;
LAB_8805d170:
  local_20 = param_4 + 0x14;
  local_34 = (byte *)0x0;
  local_4c = 0;
  local_30 = 0;
  local_2c = 0;
  local_58 = (byte *)0x0;
  local_54 = 0;
  local_3c = 0;
  local_44 = local_50;
  local_28 = param_2;
  do {
    if (local_50 < local_24) {
      local_18 = abStack_25c;
      FUN_88053698(local_18,0,0x200);
      if ((*(int *)(param_1 + 0x1c) == 0x20) || (1 < param_2)) {
        iVar4 = FUN_8805b848(param_1,local_2a8,local_50 & 0xff,abStack_25c);
      }
      else {
        iVar4 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
        iVar4 = (**(code **)(iVar4 + 0x28))(*(undefined4 *)(iVar4 + 0x14),local_50,local_18);
      }
      if (iVar4 != 0) {
        iVar4 = 0x3eb;
        goto LAB_8805d572;
      }
      local_48 = abStack_25c + local_40;
      pbVar8 = local_58;
      local_38 = param_1;
      for (; local_40 < 0x200; local_40 = local_40 + 0x20) {
        bVar1 = *local_48;
        if (bVar1 == 0) {
          local_58 = pbVar8;
          FUN_88053698(param_4,0,0x20);
          goto LAB_8805d56e;
        }
        if (bVar1 == 0xe5) goto LAB_8805d4fe;
        bVar2 = local_48[0xb];
        if ((bVar2 & 0x3f) == 0xf) {
          if (((bVar1 & 0x7f) == 0) || (*(char *)(local_38 + 0x29) == '\0')) goto LAB_8805d50c;
          local_1c = 0x3f;
          FUN_8805c4dc(local_48,local_27c);
          if (((local_48[0xb] & local_1c) == 0xf) &&
             ((*local_48 != 0xe5 && ((*local_48 & 0x40) != 0)))) {
            local_4c = local_27c[0] & local_1c;
            if ((local_4c != 0) && (local_4c < 0x14)) {
              if ((local_54 != 0) || (local_54 = FUN_88040234(0x20c), local_54 != 0)) {
                FUN_88053698(local_54,0,0x200);
                local_29c = FUN_8805c1e4(local_27c,local_54);
                local_2c = (uint)local_26f;
                local_3c = local_40 & 0xffff;
                local_28 = local_2a8;
                local_44 = local_50;
                local_30 = 0;
                local_34 = (byte *)(local_27c[0] & 0x3f);
                goto LAB_8805d472;
              }
              pcVar10 = "In fat_lookup_entry 2. malloc pszUniName failed.";
              local_58 = pbVar8;
LAB_8805d490:
              FUN_82006e60(pcVar10);
              iVar4 = 0x3ec;
              goto LAB_8805d572;
            }
          }
          else {
            pbVar9 = (byte *)(uint)local_27c[0];
            if ((local_34 != pbVar9) || ((pbVar9 == (byte *)0x0 || (local_26f != local_2c))))
            goto LAB_8805d4fe;
            local_1c = local_29c & 0xffff;
            local_18 = pbVar9;
            iVar4 = FUN_8805c1e4(local_27c,local_54);
            local_29c = iVar4 + local_1c & 0xffff;
            local_34 = local_18;
LAB_8805d472:
            local_34 = local_34 + -1;
            if (local_34 != (byte *)0x0) goto LAB_8805d50c;
            FUN_8805cc70(local_54);
            if (pbVar8 == (byte *)0x0) {
              pbVar8 = (byte *)FUN_88040234(0x20c);
              if (pbVar8 == (byte *)0x0) {
                pcVar10 = "In fat_lookup_entry 3. malloc pFile failed.";
                local_58 = pbVar8;
                goto LAB_8805d490;
              }
              if (param_10 != 1) {
                FUN_88053178(pbVar8,param_3);
                FUN_8805cbf8(pbVar8);
                goto LAB_8805d4ce;
              }
              FUN_8805b3a0(pbVar8,param_3);
              FUN_8805cc70(pbVar8);
LAB_8805d4c8:
              pbVar9 = pbVar8;
            }
            else {
              if (param_10 == 1) goto LAB_8805d4c8;
LAB_8805d4ce:
              if (local_2a0 == (byte *)0x0) {
                local_18 = local_2a0;
                uVar6 = FUN_880531a4(pbVar8);
                FUN_8804e134(pbVar8,uVar6,&local_2a0,&local_29c);
              }
              pbVar9 = local_2a0;
            }
            iVar4 = FUN_88042e04(local_54,pbVar9);
            local_30 = 1;
            if (iVar4 == 1) goto LAB_8805d50c;
          }
          local_30 = 0;
        }
        else if ((bVar2 & 8) == 0) {
          if ((bVar1 != 5) &&
             (local_1c = bVar2 & 8, iVar4 = FUN_8805b6f8(local_38,local_48), iVar4 != 0)) {
            FUN_8805c554(local_48,param_4);
            local_18 = abStack_298;
            FUN_88053664(local_18,local_20,0xb);
            local_28d = (undefined1)local_1c;
            iVar5 = FUN_8805b5bc(local_18,abStack_28c,local_48[0xc]);
            iVar4 = local_38;
            if (iVar5 == 0) {
              if (local_30 == 0) {
                if ((local_4c != 0) && (param_10 == 1)) goto LAB_8805d4fe;
                if (pbVar8 == (byte *)0x0) {
                  pbVar8 = (byte *)FUN_88040234(0x20c);
                  if (pbVar8 == (byte *)0x0) {
                    pcVar10 = "In fat_lookup_entry 1. malloc pFile failed.";
                    local_58 = pbVar8;
                    goto LAB_8805d490;
                  }
                  if (param_10 != 1) {
                    FUN_88053178(pbVar8,param_3);
                    goto LAB_8805d2f0;
                  }
                  FUN_8805b3a0(pbVar8,param_3);
                  pbVar9 = pbVar8;
LAB_8805d2ca:
                  if (local_2a4 == (byte *)0x0) {
                    local_18 = local_2a4;
                    uVar6 = FUN_8805b434(pbVar9);
                    iVar4 = FUN_8804e2bc(pbVar9,uVar6,&local_2a4,&local_29c);
                    pbVar8 = pbVar9;
                    if (iVar4 != 0) goto LAB_8805d4fe;
                  }
                  pbVar8 = local_2a4;
                }
                else {
                  pbVar9 = pbVar8;
                  if (param_10 == 1) goto LAB_8805d2ca;
LAB_8805d2f0:
                  pbVar9 = pbVar8;
                }
                iVar4 = FUN_88042c9c(abStack_28c,pbVar8);
                pbVar8 = pbVar9;
                if (iVar4 != 1) goto LAB_8805d4fe;
                if ((local_4c == 0) || (uVar7 = FUN_8805bad4(abStack_298), uVar7 != local_2c)) {
                  local_3c = local_40 & 0xffff;
                  if ((param_9 & 2) == 0) {
                    iVar4 = local_38;
                    local_58 = pbVar9;
                  }
                  else {
                    if (local_2a0 != (byte *)0x0) {
                      FUN_88040118();
                      local_2a0 = (byte *)0x0;
                    }
                    local_18 = abStack_28c;
                    uVar3 = FUN_880531a4(local_18);
                    iVar5 = FUN_8804e134(local_18,uVar3,&local_2a0,&local_29c);
                    iVar4 = local_38;
                    if (iVar5 != 0) {
                      local_44 = local_50;
                      local_34 = (byte *)0x0;
                      local_4c = 0;
                      local_30 = 0;
                      goto LAB_8805d50c;
                    }
                    local_58 = pbVar9;
                    FUN_8805b3a0(param_3,local_2a0);
                  }
                  local_44 = local_50;
                }
                else {
                  if ((param_9 & 1) == 0) goto LAB_8805d4fe;
                  iVar4 = local_38;
                  local_58 = pbVar9;
                }
                *param_8 = (short)local_4c + 1;
                local_28 = local_2a8;
              }
              else {
                local_58 = pbVar8;
                if ((param_9 & 2) != 0) {
                  FUN_8805b3a0(param_3,local_54);
                }
                *param_8 = (short)local_4c + 1;
              }
              if ((*(int *)(iVar4 + 0x1c) == 0x20) || (1 < param_2)) {
                *param_6 = (ushort)local_44;
              }
              else {
                *param_6 = (ushort)local_44 - (short)*(undefined4 *)(iVar4 + 0x10);
              }
              *param_7 = (ushort)local_3c;
              *param_5 = local_28;
              pbVar8 = (byte *)0x0;
              goto LAB_8805d5ae;
            }
          }
LAB_8805d4fe:
          local_34 = (byte *)0x0;
          local_4c = 0;
          local_30 = 0;
        }
LAB_8805d50c:
        local_48 = local_48 + 0x20;
      }
      local_50 = local_50 + 1 & 0xffff;
      param_1 = local_38;
      local_58 = pbVar8;
    }
    else {
      if ((*(int *)(param_1 + 0x1c) != 0x20) && (param_2 < 2)) break;
      pbVar8 = (byte *)FUN_8805cecc(param_1,local_2a8,&local_2a8);
      if (pbVar8 != (byte *)0x0) goto LAB_8805d574;
      iVar4 = FUN_8805b9dc(param_1,local_2a8);
      if (iVar4 != 0) break;
      local_50 = 0;
    }
    local_40 = 0;
  } while( true );
LAB_8805d56e:
  iVar4 = 0x3fc;
LAB_8805d572:
  pbVar8 = (byte *)-iVar4;
LAB_8805d574:
  *param_8 = 0;
LAB_8805d5ae:
  if (local_54 != 0) {
    local_18 = pbVar8;
    FUN_88040118(local_54);
    pbVar8 = local_18;
  }
  if (local_58 != (byte *)0x0) {
    local_18 = pbVar8;
    FUN_88040118();
    pbVar8 = local_18;
  }
  if (local_2a0 != (byte *)0x0) {
    local_18 = pbVar8;
    FUN_88040118();
    local_2a0 = (byte *)0x0;
    pbVar8 = local_18;
  }
  if (local_2a4 != (byte *)0x0) {
    local_18 = pbVar8;
    FUN_88040118();
  }
LAB_8805d5ec:
                    /* WARNING: Could not recover jumptable at 0x8805d5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805d610 (size 606 bytes)
 * Strings : fat_read_sb_info: FAT_SECT_BUF_ALLOC failed. | FAT16
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_880531b4@0x880531b4, FUN_88053664@0x88053664, FUN_8805b694@0x8805b694, FUN_8805bba0@0x8805bba0, FUN_8805c750@0x8805c750
 * -------------------------------------------------------------------------- */
void FUN_8805d610(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  short local_90 [2];
  char local_8c [4];
  char local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  byte local_66;
  byte local_65;
  char local_64;
  int local_58;
  int local_54;
  undefined2 local_48;
  undefined1 auStack_46 [46];
  int local_18;
  uint local_14;
  
  param_1[0x1e] = (int)param_1;
  iVar1 = FUN_88040234(0x400);
  if (iVar1 == 0) {
    FUN_82006e60("fat_read_sb_info: FAT_SECT_BUF_ALLOC failed.");
    goto LAB_8805d862;
  }
  iVar4 = DAT_8238dcc0 + *param_1 * 0x54;
  iVar4 = (**(code **)(iVar4 + 0x28))(*(undefined4 *)(iVar4 + 0x14),0,iVar1);
  if (iVar4 == 0) {
    local_18 = iVar1 + 0x1fe;
    local_90[0] = 0;
    FUN_88053664(local_90,local_18,2);
    if (local_90[0] != -0x55ab) {
LAB_8805d852:
      iVar4 = 0x3f2;
      goto LAB_8805d856;
    }
    FUN_8805bba0(iVar1,local_8c);
    if (((local_8c[0] == '\0') || (local_8c[0] == -0x80)) &&
       ((local_88 == '\x01' ||
        ((((local_88 == '\x06' || (local_88 == '\v')) || (local_88 == '\f')) ||
         ((local_88 == '\x0e' || (local_88 == '\x04')))))))) {
      if (local_84 != 0) {
        if (local_80 == 0) goto LAB_8805d6e8;
        iVar4 = DAT_8238dcc0 + *param_1 * 0x54;
        local_14 = local_84;
        iVar4 = (**(code **)(iVar4 + 0x28))(*(undefined4 *)(iVar4 + 0x14),local_84,iVar1);
        if (iVar4 != 0) goto LAB_8805d84c;
        local_90[0] = 0;
        FUN_88053664(local_90,local_18,2);
        local_84 = local_14;
        if (local_90[0] != -0x55ab) goto LAB_8805d852;
      }
    }
    else {
LAB_8805d6e8:
      local_84 = 0;
    }
    local_14 = local_84;
    FUN_8805c750(iVar1,&local_7c);
    if (local_14 == 0) {
      local_7c = local_14;
    }
    if (((local_74 != 0x200) || (local_6e + local_78 == 0)) ||
       (((local_72 == 0 || (((local_6c == 0 && (local_58 == 0)) || (local_66 == 0)))) ||
        ((local_65 == 0 || (local_64 == '\0')))))) goto LAB_8805d852;
    if (local_7c == 0) {
      local_7c = local_14;
    }
    param_1[0xe] = local_7c;
    iVar4 = (uint)local_72 + local_7c;
    *(ushort *)(param_1 + 0x16) = local_72;
    param_1[0xf] = iVar4;
    *(undefined2 *)((int)param_1 + 0x5a) = 0x200;
    *(byte *)(param_1 + 0x18) = local_66;
    *(undefined1 *)((int)param_1 + 0x61) = 1;
    *(ushort *)(param_1 + 0x17) = local_70;
    uVar2 = (uint)local_6c;
    if (uVar2 == 0) {
      if (local_70 == 0) {
        param_1[0x11] = local_58;
        param_1[0x1a] = local_54;
        param_1[0x14] = 0;
        iVar6 = (uint)local_65 * local_58;
        param_1[0x12] = iVar4 + (uint)local_66 * (local_54 + -2) + iVar6;
        *(undefined2 *)((int)param_1 + 0x5e) = local_48;
        param_1[0x15] = 0x20;
        goto LAB_8805d7d0;
      }
      goto LAB_8805d852;
    }
    if (local_70 < 0x10) goto LAB_8805d852;
    param_1[0x11] = uVar2;
    param_1[0x1a] = 0;
    iVar6 = local_65 * uVar2;
    param_1[0x12] = iVar4 + iVar6;
    iVar4 = FUN_880531b4(auStack_46,"FAT16",5);
    iVar3 = 0x10;
    if (iVar4 != 0) {
      iVar3 = 0xc;
    }
    param_1[0x15] = iVar3;
LAB_8805d7d0:
    param_1[0x10] = param_1[0x11] + param_1[0xf];
    uVar2 = (uint)local_6e;
    if ((local_6e == 0) && (uVar2 = local_78, local_78 == 0)) goto LAB_8805d852;
    uVar5 = (uint)local_74;
    if (uVar5 == 0) {
      trap(7);
    }
    else {
      iVar6 = (int)((uVar5 - 1) + (uint)local_70 * 0x20) / (int)uVar5;
    }
    param_1[0x14] = iVar6;
    uVar5 = (uint)local_65 * param_1[0x11];
    iVar6 = (uint)local_72 + local_7c + uVar5 + iVar6;
    param_1[0x13] = iVar6;
    local_14 = (uVar2 + local_7c) - iVar6;
    iVar4 = 0x20;
    if (param_1[0x15] != 0x20) {
      if (local_66 == 0) {
        trap(7);
      }
      else {
        uVar5 = local_14 / local_66;
      }
      iVar4 = FUN_8805b694(uVar5);
    }
    param_1[0x15] = iVar4;
    if (iVar4 == 0xc) {
      local_14 = local_14 & 0xfffffffe;
    }
    param_1[0x19] = local_14;
    local_14 = 0;
    if (iVar4 == 0x20) {
      param_1[0x1d] = 0;
    }
  }
  else {
LAB_8805d84c:
    iVar4 = 0x3eb;
LAB_8805d856:
    local_14 = -iVar4;
  }
  FUN_88040118(iVar1);
LAB_8805d862:
                    /* WARNING: Could not recover jumptable at 0x8805d86a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805d87c (size 116 bytes)
 * Callees : FUN_880531a4@0x880531a4, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b450@0x8805b450, FUN_8805b480@0x8805b480, FUN_8805b568@0x8805b568, FUN_8805c644@0x8805c644
 * -------------------------------------------------------------------------- */
void FUN_8805d87c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_38 [4];
  undefined2 local_34;
  undefined2 local_32;
  undefined1 auStack_24 [11];
  undefined1 local_19;
  uint local_18;
  undefined1 *local_14;
  
  local_18 = FUN_880531a4();
  local_14 = auStack_24;
  FUN_88053698(local_14,0,0xb);
  uVar2 = local_18;
  if (0xb < local_18) {
    uVar2 = 0xb;
  }
  FUN_88053664(local_14,param_1,uVar2);
  local_19 = 8;
  uVar1 = FUN_8805b568();
  local_32 = FUN_8805b480(uVar1);
  local_34 = FUN_8805b450(uVar1);
  FUN_88053698(param_2,0,0x20);
  FUN_8805c644(auStack_38,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805d8f0 (size 246 bytes)
 * Callees : FUN_8805310c@0x8805310c, FUN_880531a4@0x880531a4, FUN_88053698@0x88053698, FUN_880536d8@0x880536d8
 * -------------------------------------------------------------------------- */
void FUN_8805d8f0(byte *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = FUN_880531a4();
  if ((((param_2 == 0) || (param_1 == (byte *)0x0)) || (0xb < uVar3 - 1)) || (*param_1 < 0x21))
  goto LAB_8805d9dc;
  bVar2 = false;
  uVar4 = 0;
  do {
    bVar1 = param_1[uVar4];
    if (((((bVar1 == 0x3a) || (bVar1 == 0x22)) ||
         ((bVar1 == 0x3b || ((bVar1 == 0x2a || (bVar1 == 0x3c)))))) || (bVar1 == 0x2b)) ||
       (((((bVar1 == 0x3d || (bVar1 == 0x2c)) || (bVar1 == 0x3e)) ||
         ((bVar1 == 0x3f || (bVar1 == 0x2f)))) ||
        (((bVar1 == 0x5b || ((bVar1 == 0x5c || (bVar1 == 0x5d)))) || (bVar1 == 0x7c))))))
    goto LAB_8805d9dc;
    if (bVar1 == 0x2e) {
      if (bVar2) goto LAB_8805d9dc;
      bVar2 = true;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar3);
  FUN_88053698(param_2,0x20,0xb);
  iVar5 = FUN_8805310c(param_1,0x2e);
  if (iVar5 == 0) {
    uVar3 = FUN_880531a4(param_1);
    uVar4 = 0;
    if (8 < uVar3) goto LAB_8805d9dc;
    for (; uVar4 != uVar3; uVar4 = uVar4 + 1) {
      *(byte *)(param_2 + uVar4) = param_1[uVar4];
    }
  }
  else {
    uVar4 = iVar5 - (int)param_1;
    if (8 < uVar4) goto LAB_8805d9dc;
    uVar6 = 0;
    if (3 < ~uVar4 + uVar3) goto LAB_8805d9dc;
    for (; uVar6 != uVar4; uVar6 = uVar6 + 1) {
      *(byte *)(param_2 + uVar6) = param_1[uVar6];
    }
    uVar6 = 0;
    while (uVar6 != ~uVar4 + uVar3) {
      uVar6 = uVar6 + 1;
      *(undefined1 *)(param_2 + uVar6 + 7) = *(undefined1 *)(iVar5 + uVar6);
    }
  }
  FUN_880536d8(param_2);
LAB_8805d9dc:
                    /* WARNING: Could not recover jumptable at 0x8805d9e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805d9e8 (size 806 bytes)
 * Strings : %s~%d.%s | %s~%d
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805378c@0x8805378c, FUN_8805b390@0x8805b390, FUN_8805bad4@0x8805bad4, FUN_8805c478@0x8805c478, FUN_8805cae4@0x8805cae4, FUN_8805cb9c@0x8805cb9c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8805dace) */

void FUN_8805d9e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_e8;
  undefined2 local_e6;
  undefined2 local_e4 [2];
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8 [2];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [2];
  undefined1 local_aa;
  undefined1 local_a6;
  undefined1 auStack_9c [32];
  byte local_7c;
  undefined1 auStack_7b [10];
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 auStack_6e [14];
  undefined1 auStack_60 [4];
  undefined1 local_5c [36];
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  uint local_18;
  
  local_e8 = 0;
  local_e6 = 0;
  local_e4[0] = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8[0] = 0;
  local_d8[1] = 0;
  FUN_8805cc70(param_3);
  iVar3 = FUN_8805cb9c(param_3);
  if ((iVar3 == 0) ||
     (iVar3 = FUN_8805cae4(param_3,auStack_ac,&local_dc,auStack_d0,local_d8,&local_e0), iVar3 != 0))
  {
    local_28 = -0x3e9;
  }
  else {
    local_a6 = 0;
    uVar4 = 1;
    while( true ) {
      if (local_d8[0] == 0) {
        FUN_8805378c(auStack_bc,"%s~%d",auStack_ac,uVar4);
      }
      else {
        FUN_8805378c(auStack_bc,"%s~%d.%s",auStack_ac,uVar4,auStack_d0);
      }
      local_e8 = 0;
      local_e6 = 0;
      local_d8[1] = 0;
      local_28 = FUN_8805d0f0(param_1,param_2,auStack_bc,auStack_9c,local_d8 + 1,&local_e8,&local_e6
                              ,local_e4,1,2);
      if (local_28 != 0) break;
      uVar4 = uVar4 + 1;
      if (5 < uVar4) {
        if (99999 < uVar4) {
          local_28 = -0x3fa;
          goto LAB_8805dd02;
        }
        local_aa = 0;
      }
    }
    if (local_28 == -0x3fc) {
      uVar4 = FUN_8805b390(param_3);
      uVar4 = (uVar4 & 0x7fff) * 2;
      local_30 = (uVar4 + 0x19) / 0x1a;
      iVar3 = FUN_8805d8f0(auStack_bc,auStack_c8);
      if (iVar3 == 0) {
        FUN_88053698(auStack_9c,0,0x20);
        FUN_88053664(param_4 + local_30 * 0x20,auStack_c8,0xb);
        *param_5 = local_30 + 1;
        local_28 = 0;
      }
      else {
        local_28 = -0x3e9;
      }
      local_20 = FUN_8805bad4(auStack_c8);
      FUN_88053698(param_4,0,(local_30 & 0x7ff) << 5);
      local_2c = local_30 - 1;
      local_24 = param_4 + (local_30 + 0x7ffffff) * 0x20;
      local_34 = local_30 - local_2c;
      bVar1 = false;
      local_38 = 0;
      for (; local_34 = local_34 & 0xff, -1 < local_2c; local_2c = local_2c + -1) {
        FUN_88053698(&local_7c,0,0x20);
        if (local_2c == 0) {
          local_7c = (byte)local_30 | 0x40;
        }
        else {
          local_7c = (byte)local_34;
        }
        local_18 = uVar4 - local_38;
        if (local_38 + 10 < uVar4) {
          local_18 = 10;
        }
        local_71 = 0xf;
        local_1c = local_5c;
        local_70 = 0;
        local_6f = (undefined1)local_20;
        FUN_88053698(local_1c,0xff,10);
        if (local_18 != 0) {
          FUN_88053664(local_1c,param_3 + local_38,local_18);
          local_5c[local_18] = 0;
          local_5c[local_18 + 1] = 0;
          if (local_18 < 10) {
            bVar1 = true;
          }
        }
        FUN_88053664(auStack_7b,local_5c,10);
        local_18 = local_18 + local_38;
        if (uVar4 < local_18) {
          local_18 = uVar4;
        }
        local_1c = (undefined1 *)(uVar4 - local_18);
        if (local_18 + 0xc < uVar4) {
          local_1c = (undefined1 *)0xc;
        }
        FUN_88053698(local_5c,0xff,0xc);
        if (bVar1) {
LAB_8805dc16:
          bVar1 = true;
        }
        else if (local_18 == uVar4) {
          local_5c[0] = 0;
          local_5c[1] = 0;
          goto LAB_8805dc16;
        }
        if (local_1c != (undefined1 *)0x0) {
          FUN_88053664(local_5c,param_3 + local_18,local_1c);
          local_5c[(int)local_1c] = 0;
          local_5c[(int)local_1c + 1] = 0;
          if (local_1c < 0xc) {
            bVar1 = true;
          }
        }
        FUN_88053664(auStack_6e,local_5c,0xc);
        local_18 = (int)local_1c + local_18;
        if (uVar4 < local_18) {
          local_18 = uVar4;
        }
        local_38 = uVar4 - local_18;
        if (local_18 + 4 < uVar4) {
          local_38 = 4;
        }
        local_1c = local_5c;
        FUN_88053698(local_1c,0xff,4);
        if (local_38 == 0) {
LAB_8805dca6:
          if (bVar1) goto LAB_8805dcb6;
          if (local_18 == uVar4) {
            local_5c[0] = 0;
            local_5c[1] = 0;
            goto LAB_8805dcb6;
          }
        }
        else {
          FUN_88053664(local_1c,param_3 + local_18);
          uVar2 = local_38;
          local_5c[local_38] = 0;
          local_5c[uVar2 + 1] = 0;
          if (3 < uVar2) goto LAB_8805dca6;
LAB_8805dcb6:
          bVar1 = true;
        }
        FUN_88053664(auStack_60,local_5c,4);
        local_38 = local_38 + local_18;
        if (uVar4 < local_38) {
          local_38 = uVar4;
        }
        FUN_8805c478(&local_7c,local_24);
        local_34 = local_34 + 1;
        local_24 = local_24 + -0x20;
      }
    }
  }
LAB_8805dd02:
                    /* WARNING: Could not recover jumptable at 0x8805dd0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805dd20 (size 90 bytes)
 * Strings : fat_relate_inode_with_fatcache: 1.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040234@0x88040234
 * -------------------------------------------------------------------------- */
int FUN_8805dd20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = 0x3e9;
  }
  else {
    for (piVar1 = *(int **)(param_1 + 0x408); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      if (*piVar1 == param_2) {
        return 0;
      }
    }
    piVar1 = (int *)FUN_88040234(8);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      piVar1[1] = *(int *)(param_1 + 0x408);
      *(int **)(param_1 + 0x408) = piVar1;
      return 0;
    }
    FUN_82006e60("fat_relate_inode_with_fatcache: 1.malloc(0x%x) failed.",0x410);
    iVar2 = 0x3ec;
  }
                    /* WARNING: Treating indirect jump as return */
  return -iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805dd80 (size 496 bytes)
 * Strings : in fat_file_read,1.FAT_SECT_BUF_ALLOC() failed. | clunum = %d.
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_8805b848@0x8805b848, FUN_8805b9dc@0x8805b9dc, FUN_8805ba78@0x8805ba78
 * -------------------------------------------------------------------------- */
int FUN_8805dd80(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c [9];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  
  local_18 = param_4;
  FUN_81e035c0(local_5c,param_1 + 0x1c,0x20);
  local_20 = *(int *)(param_1 + 100) + 0x38;
  uVar2 = *(uint *)(param_2 + 8);
  local_1c = (uint)*(byte *)(*(int *)(param_1 + 100) + 0x60);
  if (local_5c[0] < uVar2) {
    local_38 = -0x3ef;
  }
  else {
    uVar3 = local_18;
    if (local_5c[0] < local_18 + uVar2) {
      uVar3 = local_5c[0] - uVar2;
    }
    local_18 = uVar2;
    local_2c = FUN_88040234(0x400);
    if (local_2c == 0) {
      FUN_82006e60("in fat_file_read,1.FAT_SECT_BUF_ALLOC() failed.");
      local_30 = -0x3ec;
    }
    else {
      iVar1 = FUN_8805ba78(*(undefined4 *)(param_2 + 0x10),local_18,&local_64,&local_68,&local_60,0)
      ;
      if (iVar1 == 0) {
        local_38 = 0;
        local_30 = 0;
        local_34 = param_3;
        while (iVar1 = FUN_8805b9dc(local_20,local_64), iVar1 == 0) {
          for (local_28 = local_68; local_28 < local_1c; local_28 = local_28 + 1) {
            local_24 = FUN_8805b848(local_20,local_64,local_28,local_2c);
            if (local_24 != 0) {
              local_30 = -0x3eb;
              goto LAB_8805df58;
            }
            if (local_60 == 0) {
              if (uVar3 < 0x201) {
                if ((uVar3 ^ 0x200) != 0) {
                  iVar1 = local_2c;
                  goto LAB_8805deea;
                }
                local_18 = uVar3 ^ 0x200;
                FUN_88053664(local_34,local_2c,0x200);
                *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x200;
                local_38 = local_38 + 0x200;
                local_60 = local_18;
                local_30 = 0;
                goto LAB_8805df58;
              }
              local_18 = local_60;
              FUN_88053664(local_34,local_2c,0x200);
              uVar3 = uVar3 - 0x200;
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x200;
              local_34 = local_34 + 0x200;
              local_38 = local_38 + 0x200;
              local_60 = local_18;
            }
            else {
              iVar1 = local_2c + local_60;
              if (uVar3 + local_60 < 0x201) {
LAB_8805deea:
                FUN_88053664(local_34,iVar1,uVar3);
                *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar3;
                local_60 = local_60 + uVar3;
                local_38 = local_38 + uVar3;
                local_30 = 0;
                goto LAB_8805df58;
              }
              local_18 = 0x200;
              FUN_88053664(local_34,iVar1,0x200 - local_60);
              *(uint *)(param_2 + 8) = (*(int *)(param_2 + 8) + 0x200) - local_60;
              local_34 = local_34 + (local_18 - local_60);
              local_38 = (local_18 - local_60) + local_38;
              uVar3 = uVar3 + (local_60 - 0x200);
              local_60 = local_24;
            }
          }
          iVar1 = FUN_8805ba78(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 8),
                               &local_64,&local_68,&local_60,0);
          if (iVar1 != 0) {
            DAT_82399920 = 0x3fc;
            local_30 = -0x401;
            break;
          }
          if (local_64 < 2) {
            FUN_82006e60("clunum = %d.");
          }
        }
      }
      else {
        DAT_82399920 = 0x3fb;
        local_30 = -0x401;
        local_38 = 0;
      }
LAB_8805df58:
      FUN_88040118(local_2c);
      if (local_30 == 0) {
        return local_38;
      }
    }
    local_38 = local_30;
  }
                    /* WARNING: Treating indirect jump as return */
  return local_38;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805df7c (size 256 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_8805b450@0x8805b450, FUN_8805b480@0x8805b480, FUN_8805b568@0x8805b568, FUN_8805c644@0x8805c644, FUN_88065bfc@0x88065bfc, FUN_88065e0c@0x88065e0c, FUN_88066098@0x88066098
 * -------------------------------------------------------------------------- */
void FUN_8805df7c(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  byte local_50 [4];
  undefined1 auStack_4c [36];
  int local_28;
  uint local_24;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_18 = *(undefined1 **)(param_1 + 100);
    local_14 = FUN_8805b568();
    uVar1 = FUN_8805b480(local_14);
    *(undefined2 *)(param_1 + 0x22) = uVar1;
    uVar1 = FUN_8805b450(local_14);
    *(undefined2 *)(param_1 + 0x20) = uVar1;
    *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x22);
    uVar4 = *(uint *)(param_1 + 0x40);
    uVar3 = uVar4 >> 10;
    if (uVar3 == 0x3fffff) {
      uVar3 = 0xfffffff;
    }
    local_1c = param_1 + 0x1c;
    local_24 = (uVar4 & 0x3ff) >> 4;
    local_20 = local_18 + 0x38;
    local_28 = (uVar4 & 0xf) << 5;
    if (uVar3 == 0) {
      iVar2 = FUN_88066098(local_20,local_24,local_28,param_2,local_50);
      if (iVar2 != 0) goto LAB_8805e072;
      local_18 = auStack_4c;
      FUN_8805c644(local_1c,local_18);
      FUN_88053664(param_2 + (local_50[0] - 1) * 0x20,local_18,0x20);
      iVar2 = FUN_88065bfc(local_20,local_24,local_28,param_2,local_50[0]);
    }
    else {
      local_14 = uVar3;
      iVar2 = FUN_88065e0c(local_20,uVar3,local_24,local_28,param_2,local_50);
      if (iVar2 != 0) goto LAB_8805e072;
      local_18 = auStack_4c;
      FUN_8805c644(local_1c,local_18);
      FUN_88053664(param_2 + (local_50[0] - 1) * 0x20,local_18,0x20);
      iVar2 = FUN_880662c8(local_20,local_14,local_24,local_28,param_2,local_50[0]);
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
LAB_8805e072:
                    /* WARNING: Could not recover jumptable at 0x8805e078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e084 (size 122 bytes)
 * Strings : in fat_synch_relating_file,1.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8805df7c@0x8805df7c
 * -------------------------------------------------------------------------- */
void FUN_8805e084(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_88040234(0x400);
    if (iVar1 == 0) {
      FUN_82006e60("in fat_synch_relating_file,1.FAT_SECT_BUF_ALLOC() failed.");
    }
    else {
      piVar3 = *(int **)(param_2 + 0x408);
      while (piVar3 != (int *)0x0) {
        if (*piVar3 == 0) {
          piVar2 = (int *)piVar3[1];
          FUN_88040118(piVar3);
        }
        else {
          FUN_8805df7c(*piVar3,iVar1);
          piVar2 = (int *)piVar3[1];
          FUN_88040118(piVar3);
          *(int **)(param_2 + 0x408) = piVar2;
        }
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_2 + 0x408) = 0;
      FUN_88040118(iVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805e0fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e104 (size 128 bytes)
 * Callees : FUN_8805e084@0x8805e084
 * -------------------------------------------------------------------------- */
void FUN_8805e104(int param_1,int *param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((param_1 != 0) && (param_2 != (int *)0x0)) && (param_2[0x103] != 0)) &&
     ((iVar1 = DAT_8238dcc0 + *param_2 * 0x54,
      iVar1 = (**(code **)(iVar1 + 0x2c))(*(undefined4 *)(iVar1 + 0x14),param_2[1],param_2 + 2),
      iVar1 == 0 &&
      ((*(int *)(param_1 + 0x1c) != 0xc ||
       (iVar1 = DAT_8238dcc0 + *param_2 * 0x54,
       iVar1 = (**(code **)(iVar1 + 0x2c))
                         (*(undefined4 *)(iVar1 + 0x14),param_2[1] + 1,param_2 + 0x82), iVar1 == 0))
      )))) {
    param_2[0x103] = 0;
    FUN_8805e084(param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8805e180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e188 (size 386 bytes)
 * Callees : FUN_8805bb30@0x8805bb30, FUN_8805e104@0x8805e104
 * -------------------------------------------------------------------------- */
void FUN_8805e188(int param_1,uint param_2,uint *param_3)

{
  longlong lVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;
  uint local_28;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar6 == 0) {
    trap(7);
  }
  else {
    in_lo = *(uint *)(param_1 + 0x2c) / uVar6;
    in_hi = *(uint *)(param_1 + 0x2c) % uVar6;
  }
  if ((in_lo + 1 < param_2) || (param_2 < 2)) {
    DAT_82399920 = 0x3fd;
  }
  else {
    piVar3 = (int *)FUN_8805bb30(**(undefined4 **)(param_1 + 0x40));
    if (piVar3 != (int *)0x0) {
      if (*(int *)(param_1 + 0x1c) == 0xc) {
        local_28 = (param_2 >> 1) + param_2;
      }
      else {
        local_28 = param_2 << 2;
        if (*(int *)(param_1 + 0x1c) == 0x10) {
          local_28 = param_2 << 1;
        }
      }
      uVar6 = (uint)*(ushort *)(param_1 + 0x22);
      if (uVar6 == 0) {
        trap(7);
      }
      else {
        in_lo = local_28 / uVar6;
        in_hi = local_28 % uVar6;
      }
      iVar4 = in_lo + *(int *)(param_1 + 4);
      if (piVar3[1] != iVar4) {
        if (((*piVar3 != 0) && (piVar3[1] != 0)) &&
           (iVar5 = FUN_8805e104(param_1,piVar3), iVar5 != 0)) goto LAB_8805e300;
        lVar1 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
        in_hi = (uint)((ulonglong)lVar1 >> 0x20);
        iVar5 = DAT_8238dcc0 + (int)lVar1;
        iVar5 = (**(code **)(iVar5 + 0x28))(*(undefined4 *)(iVar5 + 0x14),iVar4,piVar3 + 2);
        if (iVar5 != 0) {
          piVar3[1] = 0;
          goto LAB_8805e300;
        }
        if (*(int *)(param_1 + 0x1c) == 0xc) {
          lVar1 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
          in_hi = (uint)((ulonglong)lVar1 >> 0x20);
          iVar5 = DAT_8238dcc0 + (int)lVar1;
          iVar5 = (**(code **)(iVar5 + 0x28))(*(undefined4 *)(iVar5 + 0x14),iVar4 + 1,piVar3 + 0x82)
          ;
          if (iVar5 != 0) {
            piVar3[1] = 0;
            goto LAB_8805e300;
          }
        }
        piVar3[1] = iVar4;
        piVar3[0x103] = 0;
      }
      if (uVar6 == 0) {
        trap(7);
      }
      else {
        in_hi = local_28 % uVar6;
      }
      if (*(int *)(param_1 + 0x1c) == 0xc) {
        uVar2 = *(ushort *)((int)piVar3 + in_hi + 8);
        *param_3 = (uint)uVar2;
        if ((param_2 & 1) == 0) {
          *param_3 = uVar2 & 0xfff;
        }
        else {
          *param_3 = (uint)(uVar2 >> 4);
        }
      }
      else if (*(int *)(param_1 + 0x1c) == 0x10) {
        *param_3 = (uint)*(ushort *)((int)piVar3 + in_hi + 8);
      }
      else {
        *param_3 = *(uint *)((int)piVar3 + in_hi + 8) & 0xfffffff;
      }
    }
  }
LAB_8805e300:
                    /* WARNING: Could not recover jumptable at 0x8805e306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e318 (size 54 bytes)
 * Callees : FUN_8805bb30@0x8805bb30
 * -------------------------------------------------------------------------- */
void FUN_8805e318(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    iVar1 = FUN_8805bb30(*(undefined4 *)(param_1 + 0x3c));
    for (piVar2 = *(int **)(iVar1 + 0x408); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      if (*piVar2 == param_1) {
        *param_2 = iVar1;
        break;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805e34a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e350 (size 546 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_8805bb30@0x8805bb30, FUN_8805bd80@0x8805bd80, FUN_8805dd20@0x8805dd20, FUN_8805e104@0x8805e104
 * -------------------------------------------------------------------------- */
void FUN_8805e350(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;
  longlong lVar6;
  uint uVar7;
  ushort local_res8;
  ushort local_30 [2];
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  
  local_1c = param_4 & 0xff;
  if (1 < param_2) {
    local_2c = 0;
    uVar4 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar4 == 0) {
      trap(7);
    }
    else {
      in_lo = *(uint *)(param_1 + 0x2c) / uVar4;
      in_hi = *(uint *)(param_1 + 0x2c) % uVar4;
    }
    if (param_2 <= in_lo + 1) {
      local_14 = param_2;
      piVar1 = (int *)FUN_8805bb30(**(undefined4 **)(param_1 + 0x40));
      if (piVar1 == (int *)0x0) goto LAB_8805e568;
      if (*(int *)(param_1 + 0x1c) == 0xc) {
        local_28 = (local_14 >> 1) + local_14;
      }
      else {
        local_28 = local_14 << 2;
        if (*(int *)(param_1 + 0x1c) == 0x10) {
          local_28 = local_14 << 1;
        }
      }
      local_20 = (uint)*(ushort *)(param_1 + 0x22);
      if (local_20 != 0) {
        in_lo = local_28 / local_20;
        in_hi = local_28 % local_20;
      }
      lVar6 = CONCAT44(in_hi,in_lo);
      if (local_20 == 0) {
        trap(7);
      }
      local_24 = in_lo + *(int *)(param_1 + 4);
      if (piVar1[1] != local_24) {
        if (((*piVar1 != 0) && (piVar1[1] != 0)) &&
           (iVar2 = FUN_8805e104(param_1,piVar1), iVar2 != 0)) goto LAB_8805e568;
        lVar6 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
        iVar2 = DAT_8238dcc0 + (int)lVar6;
        local_18 = &DAT_8238dcc0;
        iVar2 = (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x14),local_24,piVar1 + 2);
        if (iVar2 != 0) {
          piVar1[1] = 0;
          goto LAB_8805e568;
        }
        piVar5 = (int *)(*(uint *)(param_1 + 0x1c) ^ 0xc);
        if (piVar5 == (int *)0x0) {
          lVar6 = (longlong)**(int **)(param_1 + 0x40) * 0x54;
          iVar2 = *local_18 + (int)lVar6;
          local_18 = piVar5;
          iVar2 = (**(code **)(iVar2 + 0x28))
                            (*(undefined4 *)(iVar2 + 0x14),local_24 + 1,piVar1 + 0x82);
          if (iVar2 != 0) {
            piVar1[1] = (int)local_18;
            goto LAB_8805e568;
          }
        }
        piVar1[1] = local_24;
        piVar1[0x103] = 0;
      }
      uVar4 = (uint)lVar6;
      uVar7 = (uint)((ulonglong)lVar6 >> 0x20);
      if (local_20 == 0) {
        trap(7);
      }
      else {
        uVar4 = local_28 / local_20;
        uVar7 = local_28 % local_20;
      }
      local_res8 = (ushort)param_3;
      if (*(int *)(param_1 + 0x1c) == 0xc) {
        if ((local_14 & 1) == 0) {
          local_res8 = local_res8 & 0xfff;
          local_30[0] = (*(byte *)((int)piVar1 + uVar7 + 9) & 0xf0) << 8;
        }
        else {
          local_30[0] = *(byte *)((int)piVar1 + uVar7 + 8) & 0xf;
          local_res8 = (ushort)((param_3 & 0xfff) << 4);
        }
        local_30[0] = local_30[0] | local_res8;
LAB_8805e4c4:
        FUN_88053664((int)piVar1 + uVar7 + 8,local_30,2);
      }
      else {
        if (*(int *)(param_1 + 0x1c) == 0x10) {
          local_30[0] = local_res8;
          goto LAB_8805e4c4;
        }
        puVar3 = (uint *)((int)piVar1 + uVar7 + 8);
        *puVar3 = *puVar3 & 0xf0000000 | param_3 & 0xfffffff;
      }
      if (*(int *)(param_1 + 0x3c) == 1) {
        if (param_3 == 0) {
          if (*(byte *)(param_1 + 0x28) == 0) {
            trap(7);
          }
          else {
            uVar4 = *(uint *)(param_1 + 0x2c) / (uint)*(byte *)(param_1 + 0x28);
          }
          iVar2 = *(uint *)(param_1 + 0x34) + 1;
          if (*(uint *)(param_1 + 0x34) < uVar4) {
LAB_8805e514:
            *(int *)(param_1 + 0x34) = iVar2;
          }
          else {
            *(undefined4 *)(param_1 + 0x3c) = 0;
          }
        }
        else if (param_3 == 0xffffffff) {
          if (*(int *)(param_1 + 0x34) != 0) {
            iVar2 = *(int *)(param_1 + 0x34) + -1;
            goto LAB_8805e514;
          }
          *(undefined4 *)(param_1 + 0x3c) = 0;
          iVar2 = FUN_8805bd80(param_1,&local_2c);
          if ((iVar2 != 0) || (local_2c == 0)) goto LAB_8805e568;
        }
      }
      if (local_1c == 0) {
        if (param_5 != 0) {
          FUN_8805dd20(piVar1,param_5);
        }
        piVar1[0x103] = 1;
      }
      else {
        piVar1[0x103] = 1;
        if (piVar1[1] != 0) {
          FUN_8805e104(param_1,piVar1);
        }
      }
      goto LAB_8805e568;
    }
  }
  DAT_82399920 = 0x3fe;
LAB_8805e568:
                    /* WARNING: Could not recover jumptable at 0x8805e56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e584 (size 364 bytes)
 * Strings : in fat_file_truncate,1.FAT_SECT_BUF_ALLOC() failed. | nClu= %d. | nPreClu= %d.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8805b450@0x8805b450, FUN_8805b480@0x8805b480, FUN_8805b4e0@0x8805b4e0, FUN_8805b568@0x8805b568, FUN_8805b9dc@0x8805b9dc
 * -------------------------------------------------------------------------- */
void FUN_8805e584(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28 [2];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_20 = *(int *)(param_1 + 100);
  if ((*(uint *)(param_1 + 0x1c) < param_2) || (*(uint *)(param_1 + 0x1c) == param_2))
  goto LAB_8805e6e4;
  local_1c = FUN_88040234(0x400);
  if (local_1c == 0) {
    FUN_82006e60("in fat_file_truncate,1.FAT_SECT_BUF_ALLOC() failed.");
    goto LAB_8805e6e4;
  }
  local_14 = FUN_8805b568();
  *(int *)(param_1 + 0x5c) = local_14;
  *(int *)(param_1 + 0x60) = local_14;
  uVar1 = FUN_8805b480(local_14);
  *(undefined2 *)(param_1 + 0x22) = uVar1;
  uVar1 = FUN_8805b450(local_14);
  *(undefined2 *)(param_1 + 0x20) = uVar1;
  uVar2 = FUN_8805b4e0(*(undefined2 *)(param_1 + 0x22),0,0);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x22);
  *(uint *)(param_1 + 0x1c) = param_2;
  *(uint *)(param_1 + 0x44) = param_2;
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x24) = 0;
    *(undefined2 *)(param_1 + 0x2c) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  iVar3 = FUN_8805df7c(param_1,local_1c);
  if (iVar3 == 0) {
    iVar3 = FUN_8805ba78(param_1,param_2,&local_38,&local_34,&local_30,&local_2c);
    if (iVar3 == 0) {
      if (local_38 < 2) {
        FUN_82006e60("nClu= %d.");
      }
      local_20 = local_20 + 0x38;
      if ((local_34 == 0) && (local_30 == 0)) {
        local_28[0] = local_38;
      }
      else {
        local_14 = FUN_8805cecc(local_20,local_38,local_28);
        iVar3 = local_14;
        if ((local_14 != 0) ||
           (iVar4 = FUN_8805b9dc(local_20,local_28[0]), iVar3 = local_14, iVar4 != 0))
        goto LAB_8805e6da;
        local_2c = local_38;
      }
      if (local_2c != 0) {
        if (local_2c < 2) {
          FUN_82006e60("nPreClu= %d.",1);
        }
        iVar3 = FUN_8805e350(local_20,local_2c,0xffffffff,0,0);
        if (iVar3 != 0) goto LAB_8805e6da;
      }
      local_14 = FUN_88066bac(local_20,local_28[0]);
      iVar3 = local_14;
      if (local_14 == 0) {
        local_18 = param_1 + 0x10;
        FUN_8805bd38(local_18);
        iVar3 = local_14;
        if (param_2 != 0) {
          local_38 = CONCAT22(*(undefined2 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x24));
          iVar3 = FUN_8805d05c(local_20,local_38,local_18);
        }
      }
    }
    else {
      DAT_82399920 = 0x3ff;
      iVar3 = -0x401;
    }
  }
LAB_8805e6da:
  local_14 = iVar3;
  FUN_88040118(local_1c);
LAB_8805e6e4:
                    /* WARNING: Could not recover jumptable at 0x8805e6ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e700 (size 484 bytes)
 * Strings : in fat_file_extend,1.FAT_SECT_BUF_ALLOC() failed. | clunum = %d.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8805b4e0@0x8805b4e0, FUN_8805b848@0x8805b848, FUN_8805b8b8@0x8805b8b8, FUN_8805ba78@0x8805ba78, FUN_8805bcc4@0x8805bcc4
 * -------------------------------------------------------------------------- */
void FUN_8805e700(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_20 = (uint)*(byte *)(*(int *)(param_1 + 100) + 0x60);
  if (param_3 != 0) {
    local_1c = *(int *)(param_1 + 100);
    local_2c = FUN_88040234(0x400);
    if (local_2c == 0) {
      FUN_82006e60("in fat_file_extend,1.FAT_SECT_BUF_ALLOC() failed.");
    }
    else {
      local_24 = local_1c + 0x38;
      iVar1 = FUN_8805ba78(param_1,*(undefined4 *)(param_1 + 0x44),&local_40,&local_3c,&local_38,
                           &local_34);
      local_30 = 0;
      if (iVar1 == 0) {
        if (local_40 < 2) {
          FUN_82006e60("clunum = %d.");
        }
        local_34 = local_40;
        for (local_30 = 0; (local_3c < local_20 && (local_30 < param_3));
            local_30 = local_30 + local_28) {
          local_28 = param_3 - local_30;
          if (0x200 < local_28 + local_38) {
            local_28 = 0x200 - local_38;
          }
          if (local_38 == 0) {
            iVar1 = local_2c;
            uVar2 = 0x200;
          }
          else {
            iVar1 = FUN_8805b848(local_24,local_40,local_3c,local_2c);
            if (iVar1 != 0) goto LAB_8805e888;
            iVar1 = local_2c + local_38;
            uVar2 = local_28;
          }
          thunk_FUN_880536d2(iVar1,uVar2);
          iVar1 = FUN_8805b8b8(local_24,local_40,local_3c,local_2c);
          if (iVar1 != 0) goto LAB_8805e888;
          local_3c = local_3c + 1;
          local_38 = 0;
        }
      }
      local_28 = local_20 << 9;
      while ((((local_30 < param_3 &&
               (iVar1 = FUN_8805cce8(local_24,local_34,&local_40), -1 < iVar1)) && (1 < local_40))
             && (iVar1 = FUN_8805e350(local_24,local_40,0xffffffff,0,param_1), iVar1 == 0))) {
        if (local_34 == 0) {
          *(short *)(param_1 + 0x24) = (short)local_40;
          *(short *)(param_1 + 0x2c) = (short)(local_40 >> 0x10);
          *(undefined4 *)(param_1 + 0xc) = 1;
        }
        else {
          if (local_40 < 2) {
            FUN_82006e60("clunum = %d.");
          }
          iVar1 = FUN_8805e350(local_24,local_34,local_40,0,param_1);
          if (iVar1 != 0) break;
        }
        iVar1 = FUN_8805bcc4(*(int *)(param_2 + 0x10) + 0x10,local_40);
        if (iVar1 != 0) break;
        uVar2 = param_3 - local_30;
        if (local_28 < param_3 - local_30) {
          uVar2 = local_28;
        }
        local_30 = local_30 + uVar2;
        local_34 = local_40;
      }
LAB_8805e888:
      *(undefined4 *)(param_1 + 0xc) = 1;
      iVar1 = local_30 + *(int *)(param_1 + 0x1c);
      *(int *)(param_1 + 0x1c) = iVar1;
      *(int *)(*(int *)(param_2 + 0x10) + 0x44) = iVar1;
      local_18 = FUN_8805df7c(param_1,local_2c);
      local_1c = *(int *)(param_2 + 0x10);
      uVar3 = FUN_8805b4e0(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20),0);
      *(undefined4 *)(local_1c + 0x5c) = uVar3;
      local_1c = *(int *)(param_2 + 0x10);
      uVar3 = FUN_8805b4e0(*(undefined2 *)(param_1 + 0x22),0,0);
      *(undefined4 *)(local_1c + 0x58) = uVar3;
      FUN_88040118(local_2c);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805e8e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805e8ec (size 484 bytes)
 * Strings : in fat_file_write,1.FAT_SECT_BUF_ALLOC() failed. | clunum = %d.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_8805b848@0x8805b848, FUN_8805b8b8@0x8805b8b8, FUN_8805ba78@0x8805ba78, FUN_8805bcc4@0x8805bcc4
 * -------------------------------------------------------------------------- */
void FUN_8805e8ec(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = *(int *)(param_1 + 100) + 0x38;
  local_20 = *(uint *)(param_1 + 0x1c);
  local_1c = (uint)*(byte *)(*(int *)(param_1 + 100) + 0x60);
  if ((*(ushort *)(param_2 + 4) & 0x400) != 0) {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x44);
  }
  if (*(uint *)(param_2 + 8) <= local_20) {
    local_18 = param_3;
    local_28 = FUN_88040234(0x400);
    if (local_28 == 0) {
      FUN_82006e60("in fat_file_write,1.FAT_SECT_BUF_ALLOC() failed.");
    }
    else {
      local_24 = local_18;
      local_2c = 0;
      iVar1 = 0;
      while (local_2c < param_4) {
        iVar1 = FUN_8805ba78(param_1,*(undefined4 *)(param_2 + 8),&local_40,&local_3c,&local_38,
                             &local_34);
        uVar3 = iVar1 + 0x3fe;
        if (uVar3 == 0) {
          local_3c = uVar3;
          local_38 = uVar3;
          iVar1 = FUN_8805cce8(local_30,local_34,&local_40);
          if ((iVar1 < 0) || (local_40 < 2)) break;
          iVar1 = FUN_8805e350(local_30,local_40,0xffffffff,0,param_1);
          if (iVar1 != 0) {
LAB_8805ea9e:
            iVar1 = 0x3ea;
            local_18 = param_1;
LAB_8805eaa2:
            iVar1 = -iVar1;
            param_1 = local_18;
            break;
          }
          if (local_34 == 0) {
            *(short *)(param_1 + 0x24) = (short)local_40;
            *(short *)(param_1 + 0x2c) = (short)(local_40 >> 0x10);
            *(undefined4 *)(param_1 + 0xc) = 1;
          }
          else {
            if (local_40 < 2) {
              FUN_82006e60("clunum = %d.");
            }
            iVar1 = FUN_8805e350(local_30,local_34,local_40,0,param_1);
            if (iVar1 != 0) goto LAB_8805ea9e;
          }
          iVar1 = FUN_8805bcc4(*(int *)(param_2 + 0x10) + 0x10,local_40);
          if (iVar1 != 0) break;
        }
        if (local_40 < 2) {
          local_18 = iVar1;
          FUN_82006e60("clunum = %d.");
          iVar1 = local_18;
        }
        while ((local_3c < local_1c && (local_2c < param_4))) {
          uVar2 = param_4 - local_2c;
          uVar3 = uVar2;
          if (0x200 < uVar2 + local_38) {
            uVar3 = 0x200 - local_38;
          }
          local_18 = param_1;
          if ((local_38 == 0) && (0x1ff < uVar2)) {
            iVar1 = local_24;
          }
          else {
            iVar1 = FUN_8805b848(local_30,local_40,local_3c,local_28);
            if (iVar1 != 0) {
              iVar1 = 0x3eb;
              goto LAB_8805eaa2;
            }
            FUN_88053664(local_28 + local_38,local_24,uVar3);
            iVar1 = local_28;
          }
          iVar1 = FUN_8805b8b8(local_30,local_40,local_3c,iVar1);
          param_1 = local_18;
          if (iVar1 != 0) goto LAB_8805ea9e;
          local_2c = local_2c + uVar3;
          *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar3;
          local_24 = local_24 + uVar3;
          iVar1 = 0;
          local_3c = local_3c + 1;
          local_38 = 0;
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      uVar3 = *(uint *)(param_2 + 8);
      if (local_20 < uVar3) {
        *(uint *)(param_1 + 0x1c) = uVar3;
        *(uint *)(*(int *)(param_2 + 0x10) + 0x44) = uVar3;
      }
      local_18 = iVar1;
      FUN_88040118(local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805eacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ead8 (size 144 bytes)
 * Strings : fat_set_vollab: FAT_SECT_BUF_ALLOC failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_880425fc@0x880425fc, FUN_8805d87c@0x8805d87c
 * -------------------------------------------------------------------------- */
void FUN_8805ead8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_880425fc();
  if (iVar1 != 0) {
    iVar2 = FUN_88040234(0x400);
    if (iVar2 == 0) {
      FUN_82006e60("fat_set_vollab: FAT_SECT_BUF_ALLOC failed.");
    }
    else {
      iVar3 = DAT_8238dcc0 + param_1 * 0x54;
      iVar3 = (**(code **)(iVar3 + 0x28))
                        (*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar1 + 0x48),iVar2);
      if (iVar3 == 0) {
        FUN_8805d87c(param_2,iVar2);
        iVar3 = DAT_8238dcc0 + param_1 * 0x54;
        (**(code **)(iVar3 + 0x2c))
                  (*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar1 + 0x48),iVar2);
      }
      FUN_88040118(iVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805eb56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805eb70 (size 126 bytes)
 * Strings : fat_get_vollab: FAT_SECT_BUF_ALLOC failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_880425fc@0x880425fc, FUN_8805c5e0@0x8805c5e0
 * -------------------------------------------------------------------------- */
void FUN_8805eb70(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_880425fc();
  if (iVar1 != 0) {
    iVar2 = FUN_88040234(0x400);
    if (iVar2 == 0) {
      FUN_82006e60("fat_get_vollab: FAT_SECT_BUF_ALLOC failed.");
    }
    else {
      iVar3 = DAT_8238dcc0 + param_1 * 0x54;
      iVar1 = (**(code **)(iVar3 + 0x28))
                        (*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar1 + 0x48),iVar2);
      if (iVar1 == 0) {
        FUN_8805c5e0(iVar2,param_2);
      }
      FUN_88040118(iVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805ebdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ebf8 (size 146 bytes)
 * Callees : FUN_8805b9dc@0x8805b9dc, FUN_8805bb30@0x8805bb30, FUN_8805e104@0x8805e104, FUN_8805e188@0x8805e188, FUN_8805e350@0x8805e350
 * -------------------------------------------------------------------------- */
undefined4 FUN_8805ebf8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18 [3];
  
  local_18[0] = 0;
  uVar3 = 2;
  do {
    if (param_3 <= uVar3) {
      iVar1 = FUN_8805bb30(**(undefined4 **)(param_1 + 0x40));
      if (iVar1 == 0) {
        uVar2 = 0xfffffbfa;
      }
      else {
        FUN_8805e104(param_1,iVar1);
        uVar2 = 0;
      }
                    /* WARNING: Treating indirect jump as return */
      return uVar2;
    }
    if (*(char *)(param_2 + uVar3) == '\0') {
      iVar1 = FUN_8805e188(param_1,uVar3,local_18);
      if ((iVar1 == 0) && (local_18[0] != 0)) {
        uVar2 = 0;
LAB_8805ec58:
        FUN_8805e350(param_1,uVar3,uVar2,0,0);
      }
    }
    else if (((*(char *)(param_2 + uVar3) == '\x02') &&
             (iVar1 = FUN_8805e188(param_1,uVar3,local_18), iVar1 == 0)) &&
            (iVar1 = FUN_8805b9dc(param_1,local_18[0]), iVar1 == 0)) {
      uVar2 = 0xffffffff;
      goto LAB_8805ec58;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ec90 (size 22 bytes)
 * Callees : FUN_8805d610@0x8805d610
 * -------------------------------------------------------------------------- */
void FUN_8805ec90(undefined4 *param_1,undefined4 param_2)

{
  undefined1 in_v0;
  undefined4 in_v1;
  
  *param_1 = param_2;
  param_1[1] = in_v1;
  *(undefined1 *)((int)param_1 + 0x17) = in_v0;
  FUN_8805d610();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ecac (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805ecac(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  undefined1 auStack_218 [480];
  undefined1 auStack_38 [32];
  uint uStack_18;
  uint uStack_14;
  
  uStack_18 = param_4 & 0xff;
  param_3 = param_3 & 0xff;
  if (0xf < uStack_18) goto LAB_8805ed88;
  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0x18) <= param_3) goto LAB_8805ed88;
    in_lo = **(int **)(param_1 + 0x40) * 0x54;
    uStack_14 = param_3;
    iVar1 = (**(code **)(DAT_8238dcc0 + in_lo + 0x28))
                      (*(undefined4 *)(DAT_8238dcc0 + in_lo + 0x14),
                       param_3 + *(int *)(param_1 + 0x10),auStack_218);
  }
  else {
    if (param_2 < 2) goto LAB_8805ed88;
    uVar3 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = *(uint *)(param_1 + 0x2c) / uVar3;
    }
    if ((in_lo + 2 < param_2) || (uVar3 <= param_3)) goto LAB_8805ed88;
    uStack_14 = param_3;
    iVar1 = FUN_8805b848(param_1,param_2,param_3,auStack_218);
  }
  if (iVar1 == 0) {
    puVar2 = auStack_38;
    for (uVar3 = 0; uVar3 < uStack_18; uVar3 = uVar3 + 1) {
      *puVar2 = 0xe5;
      puVar2 = puVar2 + -0x20;
    }
    if (param_2 == 0) {
      if (uStack_14 < *(uint *)(param_1 + 0x18)) {
        iVar1 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
        (**(code **)(iVar1 + 0x2c))
                  (*(undefined4 *)(iVar1 + 0x14),uStack_14 + *(int *)(param_1 + 0x10),auStack_218);
      }
    }
    else if (1 < param_2) {
      uVar3 = (uint)*(byte *)(param_1 + 0x28);
      if (uVar3 == 0) {
        trap(7);
      }
      else {
        in_lo = *(uint *)(param_1 + 0x2c) / uVar3;
      }
      if ((param_2 <= in_lo + 2) && (uStack_14 < uVar3)) {
        FUN_8805b8b8(param_1,param_2,uStack_14,auStack_218);
      }
    }
  }
LAB_8805ed88:
                    /* WARNING: Could not recover jumptable at 0x8805ed8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ecb0 (size 226 bytes)
 * Callees : FUN_8805b848@0x8805b848, FUN_8805b8b8@0x8805b8b8
 * -------------------------------------------------------------------------- */
void FUN_8805ecb0(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint in_v0;
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  undefined1 auStack_218 [480];
  undefined1 local_38 [32];
  uint local_18;
  uint local_14;
  
  param_3 = param_3 & in_v0;
  local_18 = param_4;
  if (0xf < param_4) goto LAB_8805ed88;
  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0x18) <= param_3) goto LAB_8805ed88;
    in_lo = **(int **)(param_1 + 0x40) * 0x54;
    local_14 = param_3;
    iVar1 = (**(code **)(DAT_8238dcc0 + in_lo + 0x28))
                      (*(undefined4 *)(DAT_8238dcc0 + in_lo + 0x14),
                       param_3 + *(int *)(param_1 + 0x10),auStack_218);
  }
  else {
    if (param_2 < 2) goto LAB_8805ed88;
    uVar3 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = *(uint *)(param_1 + 0x2c) / uVar3;
    }
    if ((in_lo + 2 < param_2) || (uVar3 <= param_3)) goto LAB_8805ed88;
    local_14 = param_3;
    iVar1 = FUN_8805b848(param_1,param_2,param_3,auStack_218);
  }
  if (iVar1 == 0) {
    puVar2 = local_38;
    for (uVar3 = 0; uVar3 < local_18; uVar3 = uVar3 + 1) {
      *puVar2 = 0xe5;
      puVar2 = puVar2 + -0x20;
    }
    if (param_2 == 0) {
      if (local_14 < *(uint *)(param_1 + 0x18)) {
        iVar1 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
        (**(code **)(iVar1 + 0x2c))
                  (*(undefined4 *)(iVar1 + 0x14),local_14 + *(int *)(param_1 + 0x10),auStack_218);
      }
    }
    else if (1 < param_2) {
      uVar3 = (uint)*(byte *)(param_1 + 0x28);
      if (uVar3 == 0) {
        trap(7);
      }
      else {
        in_lo = *(uint *)(param_1 + 0x2c) / uVar3;
      }
      if ((param_2 <= in_lo + 2) && (local_14 < uVar3)) {
        FUN_8805b8b8(param_1,param_2,local_14,auStack_218);
      }
    }
  }
LAB_8805ed88:
                    /* WARNING: Could not recover jumptable at 0x8805ed8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ed98 (size 1414 bytes)
 * Strings : fat_scan_disk: 1.malloc(0x%x) failed. | fat_scan_disk: 2.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053698@0x88053698, FUN_8805b848@0x8805b848, FUN_8805b8b8@0x8805b8b8, FUN_8805b9dc@0x8805b9dc, FUN_8805c554@0x8805c554
 * -------------------------------------------------------------------------- */
int FUN_8805ed98(undefined4 param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint in_lo;
  undefined1 *local_d8;
  uint local_d4 [8];
  undefined4 local_b4 [14];
  undefined1 auStack_7c [16];
  int local_6c;
  uint local_64;
  int local_60;
  ushort local_5a;
  byte local_54;
  uint local_50;
  int *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  
  local_b4[0] = param_1;
  iVar3 = FUN_8805d610(local_b4);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (local_54 == 0) {
    trap(7);
  }
  else {
    in_lo = local_50 / local_54;
  }
  local_2c = (undefined1 *)(in_lo + 2);
  local_28 = FUN_88040234(local_2c);
  if (local_28 == 0) {
    FUN_82006e60("fat_scan_disk: 1.malloc(0x%x) failed.",local_2c);
    return -0x3ec;
  }
  FUN_88053698(local_28,0,(uint)local_2c & 0xffff);
  local_38 = (undefined4 *)FUN_88040234(0x2280);
  if (local_38 == (undefined4 *)0x0) {
    FUN_82006e60("fat_scan_disk: 2.malloc(0x%x) failed.",0x2280);
    return -0x3ec;
  }
  FUN_88053698(local_38,0,0x2280);
  *local_38 = 0;
  *(undefined1 *)((int)local_38 + 6) = 0;
  *(undefined1 *)((int)local_38 + 0xe) = 1;
  *(undefined2 *)(local_38 + 1) = 0;
  local_38[4] = 0;
  *(undefined1 *)((int)local_38 + 0xd) = 0;
  *(undefined1 *)(local_38 + 3) = 0xff;
  local_38[2] = 0xffffffff;
  *(undefined1 *)(local_38 + 5) = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0xffffffff;
  *(undefined1 *)(local_38 + 9) = 0xff;
  local_24 = 0;
  local_30 = (undefined1 *)0x0;
  local_20 = 1;
  local_34 = 0;
  iVar3 = 0;
LAB_8805ee52:
  puVar9 = local_38 + local_34 * 0x8a;
  if ((*(char *)((int)puVar9 + 0xe) == '\x01') &&
     ((puVar8 = (undefined1 *)puVar9[2], (undefined1 *)*puVar9 != puVar8 ||
      (*(char *)((int)puVar9 + 6) != (char)puVar9[3])))) {
    if (*(char *)((int)puVar9 + 0xd) == '\x01') {
      if (puVar8 < (undefined1 *)0x2) {
        if ((byte)puVar9[3] < local_64) {
          iVar3 = DAT_8238dcc0 + *local_3c * 0x54;
          iVar3 = (**(code **)(iVar3 + 0x2c))
                            (*(undefined4 *)(iVar3 + 0x14),(uint)(byte)puVar9[3] + local_6c,
                             (int)puVar9 + 0x25);
          goto LAB_8805eec8;
        }
LAB_8805f314:
        local_24 = -0x3ea;
        goto LAB_8805f2f2;
      }
      if ((puVar8 < local_2c) && ((byte)puVar9[3] < local_54)) {
        iVar3 = FUN_8805b8b8(auStack_7c,puVar8,(byte)puVar9[3],(int)puVar9 + 0x25);
LAB_8805eec8:
        if (iVar3 != 0) goto LAB_8805f314;
      }
      *(undefined1 *)((int)puVar9 + 0xd) = 0;
    }
    iVar3 = (int)puVar9 + 0x25;
    FUN_88053698(iVar3,0,0x200);
    puVar8 = (undefined1 *)*puVar9;
    if (puVar8 < (undefined1 *)0x2) {
      if (*(byte *)((int)puVar9 + 6) < local_64) {
        iVar4 = DAT_8238dcc0 + *local_3c * 0x54;
        iVar3 = (**(code **)(iVar4 + 0x28))
                          (*(undefined4 *)(iVar4 + 0x14),(uint)*(byte *)((int)puVar9 + 6) + local_6c
                           ,iVar3);
        goto LAB_8805ef2e;
      }
    }
    else if ((puVar8 < local_2c) && (*(byte *)((int)puVar9 + 6) < local_54)) {
      iVar3 = FUN_8805b848(auStack_7c,puVar8,*(byte *)((int)puVar9 + 6),iVar3);
LAB_8805ef2e:
      if (iVar3 == 0) {
        *(undefined1 *)((int)puVar9 + 0xd) = 0;
        puVar9[2] = *puVar9;
        *(undefined1 *)(puVar9 + 3) = *(undefined1 *)((int)puVar9 + 6);
        *(undefined2 *)(puVar9 + 1) = 0;
        *(undefined1 *)((int)puVar9 + 0xe) = 0;
        iVar3 = 0;
        goto LAB_8805ef44;
      }
    }
    local_24 = -0x3eb;
    goto LAB_8805f2f2;
  }
LAB_8805ef44:
  if (local_20 == 2) {
    if (puVar9[4] != 2) {
LAB_8805f190:
      *(undefined1 *)((int)puVar9 + 0xf) = 1;
      goto LAB_8805f19e;
    }
    local_34 = local_34 + -1;
    uVar6 = (uint)local_5a * (uint)local_54 * puVar9[6];
    if (uVar6 < local_d4[0]) {
      local_d4[0] = uVar6;
      FUN_8805c644(local_d4,local_30);
      *(undefined1 *)((int)local_38 + local_34 * 0x228 + 0xd) = 1;
    }
LAB_8805f194:
    if (local_34 != -1) {
      local_20 = 1;
      goto LAB_8805f19e;
    }
  }
  else if (local_20 == 3) {
    local_24 = 0;
  }
  else if (local_20 == 1) {
    uVar2 = (ushort)puVar9[1];
    uVar6 = (uint)uVar2;
    iVar4 = (int)puVar9 + uVar6 + 0x20;
    local_30 = (undefined1 *)(iVar4 + 5);
    if (local_5a <= uVar6) {
      bVar1 = *(byte *)((int)puVar9 + 6);
      if (*puVar9 == 0) {
        *(byte *)(puVar9 + 9) = bVar1;
        if (local_64 == bVar1) {
          local_34 = local_34 + -1;
          goto LAB_8805f194;
        }
        *(byte *)((int)puVar9 + 6) = bVar1 + 1;
      }
      else {
        *(byte *)(puVar9 + 9) = bVar1;
        puVar9[8] = *puVar9;
        uVar6 = bVar1 + 1;
        if (local_54 == uVar6) {
          if (puVar9[4] != 2) {
            *(undefined1 *)((int)puVar9 + 0xe) = 1;
            goto LAB_8805f190;
          }
          goto LAB_8805effc;
        }
        *(char *)((int)puVar9 + 6) = (char)uVar6;
        *(undefined2 *)(puVar9 + 1) = 0;
      }
      *(undefined1 *)((int)puVar9 + 0xe) = 1;
      goto LAB_8805f19e;
    }
    puVar8 = (undefined1 *)(uint)*(byte *)((int)puVar9 + uVar6 + 0x25);
    if (puVar8 == (undefined1 *)0x0) {
      if (((puVar9[4] != 2) && (puVar7 = (undefined1 *)*puVar9, (undefined1 *)0x1 < puVar7)) &&
         (puVar7 < local_2c)) {
        local_d8 = puVar8;
        local_14 = puVar7;
        iVar3 = FUN_8805cecc(auStack_7c,*puVar9,&local_d8);
        if (((iVar3 == 0) && ((undefined1 *)0x1 < local_d8)) && (local_d8 < local_2c)) {
          local_14[local_28] = 2;
        }
      }
LAB_8805effc:
      local_34 = local_34 + -1;
      goto LAB_8805f194;
    }
    if ((((*(byte *)(iVar4 + 0x10) & 0x3f) != 0xf) && (puVar8 != (undefined1 *)0xe5)) &&
       ((*(byte *)(iVar4 + 0x10) & 8) == 0)) {
      if (puVar8 == (undefined1 *)0x5) {
        *(short *)(puVar9 + 1) = (short)(uVar6 + 0x20);
        goto LAB_8805f19e;
      }
      if (puVar8 == (undefined1 *)0x2e) {
        *(ushort *)(puVar9 + 1) = uVar2 + 0x20;
        goto LAB_8805f19e;
      }
      puVar8 = (undefined1 *)CONCAT22(*(undefined2 *)(iVar4 + 0x19),*(undefined2 *)(iVar4 + 0x1f));
      if ((puVar8 < (undefined1 *)0x2) || (local_2c <= puVar8)) {
        *(undefined1 *)((int)puVar9 + uVar6 + 0x25) = 0xe5;
        local_30 = (undefined1 *)(iVar4 + -0x1b);
        while ((char)puVar9[5] != '\0') {
          if (local_30 < (undefined1 *)((int)puVar9 + 0x25)) goto LAB_8805f11c;
          *local_30 = 0xe5;
          local_30 = local_30 + -0x20;
          *(char *)(puVar9 + 5) = (char)puVar9[5] + -1;
        }
      }
      else {
        if (puVar8[local_28] == '\0') {
          puVar8[local_28] = '\x01';
          *(undefined1 *)(puVar9 + 5) = 0;
          *(short *)(puVar9 + 1) = (short)puVar9[1] + 0x20;
          local_34 = local_34 + 1;
          puVar9 = local_38 + local_34 * 0x8a;
          *(undefined1 *)((int)puVar9 + 6) = 0;
          *(undefined2 *)(puVar9 + 1) = 0;
          puVar9[4] = 0;
          *puVar9 = (uint)puVar8;
          puVar9[6] = 1;
          *(undefined1 *)(puVar9 + 5) = 0;
          puVar9[8] = 0xffffffff;
          *(undefined1 *)(puVar9 + 9) = 0xff;
          local_14 = (undefined1 *)0x1;
          local_18 = 0;
          local_1c = iVar4;
          FUN_8805c554(local_30,local_d4);
          if ((*(byte *)(local_1c + 0x10) & 0x10) == 0) {
            *(char *)((int)puVar9 + 0xe) = (char)local_18;
            *(char *)((int)puVar9 + 0xf) = (char)local_14;
            local_20 = 2;
          }
          else {
            *(char *)((int)puVar9 + 0xe) = (char)local_14;
          }
          goto LAB_8805f19e;
        }
        *(undefined1 *)((int)puVar9 + uVar6 + 0x25) = 0xe5;
        local_30 = (undefined1 *)(iVar4 + -0x1b);
        while ((char)puVar9[5] != '\0') {
          if (local_30 < (undefined1 *)((int)puVar9 + 0x25)) goto LAB_8805f11c;
          *local_30 = 0xe5;
          local_30 = local_30 + -0x20;
          *(char *)(puVar9 + 5) = (char)puVar9[5] + -1;
        }
      }
      goto LAB_8805f132;
    }
    *(ushort *)(puVar9 + 1) = uVar2 + 0x20;
    *(char *)(puVar9 + 5) = (char)puVar9[5] + '\x01';
    goto LAB_8805f19e;
  }
  goto LAB_8805f28a;
LAB_8805f11c:
  FUN_8805ecac(auStack_7c,puVar9[8],(char)puVar9[9]);
  *(undefined1 *)(puVar9 + 5) = 0;
LAB_8805f132:
  *(undefined1 *)((int)puVar9 + 0xd) = 1;
  *(short *)(puVar9 + 1) = (short)puVar9[1] + 0x20;
LAB_8805f19e:
  piVar10 = local_38 + local_34 * 0x8a;
  if (*(char *)((int)piVar10 + 0xf) != '\x01') goto LAB_8805f282;
  if (piVar10[4] == 0) {
    piVar10[4] = 1;
LAB_8805f1c0:
    local_14 = auStack_7c;
    puVar8 = (undefined1 *)FUN_8805b9dc(local_14,*piVar10);
    if (puVar8 == (undefined1 *)0x0) {
      local_d8 = puVar8;
      iVar3 = FUN_8805cecc(local_14,*piVar10,&local_d8);
      if (iVar3 == 0) {
        if ((local_d8 < (undefined1 *)0x2) || (local_2c <= local_d8)) {
          iVar4 = FUN_8805b9dc(auStack_7c);
          if (iVar4 == 0) {
            *(undefined1 *)(local_28 + *piVar10) = 2;
            if (local_60 == 0xc) {
              puVar8 = (undefined1 *)0xfff;
            }
            else if (local_60 == 0x10) {
              puVar8 = (undefined1 *)0xffff;
            }
            else {
              puVar8 = (undefined1 *)0xffffffff;
            }
          }
          else {
            puVar8 = local_d8;
          }
          *piVar10 = (int)puVar8;
          goto LAB_8805f276;
        }
        iVar4 = *piVar10;
        if (local_d8[local_28] == '\0') {
          *piVar10 = (int)local_d8;
          piVar10[8] = iVar4;
          *(undefined1 *)((int)piVar10 + 6) = 0;
          *(undefined2 *)(piVar10 + 1) = 0;
          piVar10[6] = piVar10[6] + 1;
          local_d8[local_28] = '\x01';
        }
        else {
          if (local_60 == 0xc) {
            iVar5 = 0xfff;
          }
          else if (local_60 == 0x10) {
            iVar5 = 0xffff;
          }
          else {
            iVar5 = -1;
          }
          *piVar10 = iVar5;
          *(undefined1 *)((int)piVar10 + 0xe) = 0;
          piVar10[4] = 2;
          *(undefined1 *)(local_28 + iVar4) = 2;
        }
      }
      else {
        local_24 = -0x3eb;
        local_20 = 4;
      }
    }
    else {
LAB_8805f276:
      *(undefined1 *)((int)piVar10 + 0xe) = 0;
      piVar10[4] = 2;
    }
  }
  else if (piVar10[4] == 1) goto LAB_8805f1c0;
  *(undefined1 *)((int)piVar10 + 0xf) = 0;
LAB_8805f282:
  if (0xf < local_34) goto LAB_8805f28a;
  goto LAB_8805ee52;
LAB_8805f28a:
  if (iVar3 == 0) {
    puVar12 = local_38 + 0x8a0;
    puVar11 = local_38;
    do {
      if (*(char *)((int)puVar11 + 0xd) == '\x01') {
        puVar8 = (undefined1 *)puVar11[2];
        if (puVar8 < (undefined1 *)0x2) {
          if (local_64 <= *(byte *)(puVar11 + 3)) break;
          iVar3 = DAT_8238dcc0 + *local_3c * 0x54;
          iVar3 = (**(code **)(iVar3 + 0x2c))
                            (*(undefined4 *)(iVar3 + 0x14),(uint)*(byte *)(puVar11 + 3) + local_6c,
                             (int)puVar11 + 0x25);
        }
        else {
          if (local_2c <= puVar8) break;
          iVar3 = FUN_8805b8b8(auStack_7c,puVar8,*(undefined1 *)(puVar11 + 3),(int)puVar11 + 0x25);
        }
        if (iVar3 != 0) break;
        *(undefined1 *)((int)puVar11 + 0xd) = 0;
      }
      puVar11 = puVar11 + 0x8a;
    } while (puVar11 != puVar12);
    local_24 = FUN_8805ebf8(auStack_7c,local_28,local_2c);
  }
LAB_8805f2f2:
  FUN_88040118(local_28);
  FUN_88040118(local_38);
                    /* WARNING: Treating indirect jump as return */
  return local_24;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805f32c (size 1396 bytes)
 * Strings : in fat_format,1.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88040fac@0x88040fac, FUN_880531a4@0x880531a4, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805bb30@0x8805bb30
 * -------------------------------------------------------------------------- */
void FUN_8805f32c(int param_1,int param_2,int param_3,int param_4,byte param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar9;
  undefined2 local_d0 [2];
  undefined1 *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  undefined1 auStack_c0 [28];
  uint local_a4;
  int local_a0;
  ushort local_9c;
  ushort local_9a;
  ushort local_96;
  ushort local_94;
  byte local_8e;
  byte local_8d;
  undefined1 *local_80;
  undefined1 *local_7c;
  ushort local_70;
  ushort local_6e;
  undefined1 *local_40;
  int local_3c;
  undefined1 *local_38;
  uint local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  uint local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  
  local_28 = (uint)param_5;
  if ((((param_2 == 0) || (1 < local_28)) || (param_3 == 0)) || (param_4 == 0)) goto LAB_8805f894;
  puVar2 = (undefined1 *)FUN_88040234(0x400);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_82006e60("in fat_format,1.FAT_SECT_BUF_ALLOC() failed.");
    goto LAB_8805f894;
  }
  iVar3 = FUN_8805bb30(param_1);
  if (iVar3 == 0) goto LAB_8805f894;
  *(undefined4 *)(iVar3 + 0x40c) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 0x408) = 0;
  local_3c = param_1 * 0x54;
  local_18 = (undefined1 *)0x0;
  (**(code **)(DAT_8238dcc0 + local_3c + 0x40))
            (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),0x20000);
  local_1c = (undefined1 *)FUN_880531a4(param_3);
  uVar1 = FUN_880531a4(param_4);
  local_cc = local_18;
  local_c8 = local_18;
  FUN_8805c25c(param_2,param_3,(uint)local_1c & 0xff,param_4,uVar1,&local_a4,&local_cc,&local_c8,
               &local_c4);
  FUN_88053698(puVar2,0,0x200);
  for (uVar7 = 0; uVar7 < local_a4; uVar7 = uVar7 + 1) {
    iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                      (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),uVar7,puVar2);
    if (iVar3 != 0) goto LAB_8805f886;
  }
  if (local_cc == (undefined1 *)0x20) {
    lVar9 = (longlong)(int)(uint)local_9c * (longlong)(int)local_80;
    local_40 = local_80;
    uVar7 = ((int)lVar9 + (int)local_c8 * -4) - 8;
LAB_8805f480:
    puVar8 = (undefined1 *)(local_a4 + local_9a);
    uVar6 = (uint)local_9c;
    uVar7 = -(uint)(-1 < (int)uVar7) & uVar7;
    local_24 = (undefined1 *)lVar9;
    local_38 = (undefined1 *)((ulonglong)lVar9 >> 0x20);
    if (uVar6 == 0) {
      trap(7);
    }
    else {
      local_24 = (undefined1 *)((int)uVar7 / (int)uVar6);
      local_38 = (undefined1 *)((int)uVar7 % (int)uVar6);
    }
    for (local_30 = (undefined1 *)0x0; local_30 < (undefined1 *)(uint)local_8d;
        local_30 = local_30 + 1) {
      FUN_88053698(puVar2,0,0x200);
      if (local_cc == (undefined1 *)0x20) {
        FUN_88053698(puVar2,0xff,0xc);
        *puVar2 = 0xf8;
        puVar2[3] = 0xf;
        puVar2[7] = 0xf;
        puVar2[0xb] = 0xf;
      }
      else {
        if (local_cc == (undefined1 *)0x10) {
          uVar5 = 4;
        }
        else {
          uVar5 = 3;
        }
        FUN_88053698(puVar2,0xff,uVar5);
        *puVar2 = 0xf8;
      }
      if (local_40 == (undefined1 *)0x1) {
        FUN_88053698(puVar2 + (0x200 - (int)local_38),0xff,(uint)local_38 & 0xffff);
      }
      iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                        (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),puVar8 + local_a4,puVar2);
      if (iVar3 != 0) goto LAB_8805f886;
      puVar4 = (undefined1 *)0x1;
      local_20 = puVar8;
      while( true ) {
        puVar8 = puVar4 + (int)local_20;
        local_2c = puVar8;
        if (local_40 + -(int)local_24 <= puVar4) break;
        local_18 = (undefined1 *)0x200;
        local_1c = local_40 + -(int)local_24;
        FUN_88053698(puVar2,0,0x200);
        if (local_1c + -1 == puVar4) {
          FUN_88053698(puVar2 + ((int)local_18 - (int)local_38),0xff,(uint)local_38 & 0xffff);
        }
        iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                          (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),local_2c + local_a4,
                           puVar2);
        if (iVar3 != 0) goto LAB_8805f886;
        puVar4 = puVar4 + 1;
      }
      puVar4 = (undefined1 *)0x0;
      while (puVar4 < local_24) {
        local_18 = puVar4;
        FUN_88053698(puVar2,0xff,0x200);
        iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                          (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),puVar8 + local_a4,puVar2)
        ;
        if (iVar3 != 0) goto LAB_8805f886;
        puVar8 = puVar8 + 1;
        puVar4 = local_18 + 1;
      }
    }
    FUN_88053698(puVar2,0,0x200);
    puVar4 = (undefined1 *)0x0;
    while (puVar4 < local_c4) {
      local_18 = puVar4;
      if (puVar4 == (undefined1 *)0x0) {
        FUN_8805d87c(param_3,puVar2);
      }
      iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                        (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),puVar8 + local_a4,puVar2);
      if (iVar3 != 0) goto LAB_8805f886;
      if (local_18 == (undefined1 *)0x0) {
        FUN_88053698(puVar2,0,0x200);
      }
      puVar8 = puVar8 + 1;
      puVar4 = local_18 + 1;
    }
    if (local_a0 == 0) {
      local_a0 = (uint)local_96 - (uint)local_9a;
      local_80 = (undefined1 *)(uint)local_94;
    }
    else {
      local_a0 = local_a0 - (uint)local_9a;
    }
    lVar9 = (longlong)(int)(uint)local_8d * (longlong)(int)local_80;
    uVar7 = (uint)((ulonglong)lVar9 >> 0x20);
    local_30 = (undefined1 *)((local_a0 - (int)lVar9) - (int)local_c4);
    if (local_28 == 1) {
      FUN_88053698(puVar2,0,0x200);
      local_38 = (undefined1 *)0x0;
      for (local_40 = (undefined1 *)0x0; uVar7 = (uint)((ulonglong)lVar9 >> 0x20),
          local_40 < local_30; local_40 = local_40 + 1) {
        iVar3 = FUN_88040fac(param_1);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x30))
                            (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),puVar8 + local_a4);
        }
        else {
          iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                            (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),puVar8 + local_a4,
                             puVar2);
        }
        if (iVar3 == 0) {
LAB_8805f700:
          puVar8 = puVar8 + 1;
          puVar4 = local_38;
        }
        else {
          uVar7 = (uint)local_8e;
          local_2c = (undefined1 *)lVar9;
          if (uVar7 == 0) {
            trap(7);
          }
          else {
            local_2c = (undefined1 *)((uint)local_40 / uVar7);
            lVar9 = CONCAT44((uint)local_40 % uVar7,local_2c);
          }
          puVar4 = local_2c + 2;
          if (local_38 != puVar4) {
            local_18 = puVar4;
            iVar3 = FUN_8805c080(param_1,local_cc,&local_a4,puVar4,0xfffffff7,puVar2);
            if ((iVar3 == 0) &&
               (((local_cc != (undefined1 *)0x20 || (local_7c != local_18)) ||
                (local_7c = local_2c + 3, local_7c < local_c8 + 2)))) {
              FUN_88053698(puVar2,0,0x200);
              local_38 = local_18;
              goto LAB_8805f700;
            }
            goto LAB_8805f886;
          }
        }
        local_38 = puVar4;
      }
    }
    if ((local_cc == (undefined1 *)0x20) && (local_28 == 0)) {
      local_38 = puVar8;
      for (uVar6 = 0; local_40 = local_38 + uVar6, uVar6 < local_8e; uVar6 = uVar6 + 1) {
        if (uVar6 == 0) {
          FUN_88053698(puVar2,0,0x200);
          FUN_8805d87c(param_3,puVar2);
        }
        else {
          FUN_88053698(puVar2,0,0x200);
        }
        iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                          (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),local_40 + local_a4,
                           puVar2);
        if (iVar3 != 0) goto LAB_8805f886;
      }
    }
    if ((local_cc != (undefined1 *)0x20) ||
       (iVar3 = FUN_8805c080(param_1,0x20,&local_a4,local_7c,0xffffffff,puVar2), iVar3 == 0)) {
      uVar6 = local_a4;
      if (local_cc == (undefined1 *)0x20) {
        puVar8 = (undefined1 *)(uint)local_9a;
        while (puVar8 != (undefined1 *)0x0) {
          local_34 = local_a4;
          FUN_88053698(puVar2,0,0x200);
          uVar6 = (uint)local_6e;
          local_40 = puVar8 + -1;
          if (uVar6 == 0) {
            trap(7);
          }
          else {
            uVar7 = (uint)local_40 % uVar6;
          }
          if ((uVar7 < 3) && (local_40 < (undefined1 *)(uVar6 << 1))) {
            if (uVar7 == 2) {
              puVar2[0x1fe] = 0x55;
              puVar2[0x1ff] = 0xaa;
            }
            else if (local_70 == uVar7) {
              local_1c = auStack_c0;
              FUN_8805bb5c(local_1c,local_c8);
              FUN_8805c6dc(local_1c,puVar2);
            }
            else if (uVar7 == 0) {
              FUN_8805c94c(&local_a4,puVar2);
              local_d0[0] = 0xaa55;
              FUN_88053664(puVar2 + 0x1fe,local_d0,2);
            }
          }
          iVar3 = (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                            (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),
                             puVar8 + local_34 + local_a4 + -1,puVar2);
          if (iVar3 != 0) break;
          puVar8 = local_40;
        }
      }
      else {
        FUN_8805c94c(&local_a4,puVar2);
        local_d0[0] = 0xaa55;
        FUN_88053664(puVar2 + 0x1fe,local_d0,2);
        (**(code **)(DAT_8238dcc0 + local_3c + 0x2c))
                  (*(undefined4 *)(DAT_8238dcc0 + local_3c + 0x14),uVar6 + local_a4,puVar2);
      }
    }
  }
  else {
    local_40 = (undefined1 *)(uint)local_94;
    if (local_cc == (undefined1 *)0x10) {
      lVar9 = (longlong)(int)(uint)local_9c * (longlong)(int)local_40;
      uVar7 = ((int)lVar9 + (int)local_c8 * -2) - 4;
      goto LAB_8805f480;
    }
    if (local_cc == (undefined1 *)0xc) {
      lVar9 = (longlong)(int)local_c8 * 3;
      uVar7 = ((uint)local_9c * (int)local_40 + -3) - ((uint)lVar9 >> 1);
      goto LAB_8805f480;
    }
  }
LAB_8805f886:
  FUN_88040118(puVar2);
LAB_8805f894:
                    /* WARNING: Could not recover jumptable at 0x8805f89c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805f8ac (size 272 bytes)
 * Strings : in fat_HasFormated,1.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b848@0x8805b848, FUN_8805d610@0x8805d610
 * -------------------------------------------------------------------------- */
void FUN_8805f8ac(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_90;
  int local_8c [14];
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 local_44;
  int local_38;
  undefined4 local_24;
  
  local_90 = 0;
  FUN_88053698(local_8c,0,0x7c);
  iVar1 = FUN_88040234(0x400);
  if (iVar1 == 0) {
    FUN_82006e60("in fat_HasFormated,1.FAT_SECT_BUF_ALLOC() failed.");
    goto LAB_8805f9b0;
  }
  local_8c[0] = param_1;
  iVar2 = FUN_8805d610(local_8c);
  if (iVar2 == 0) {
    if ((((local_38 == 0x20) || (local_38 == 0x10)) || (local_38 == 0xc)) &&
       (iVar2 = DAT_8238dcc0 + param_1 * 0x54,
       iVar2 = (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x14),local_50,iVar1), iVar2 == 0
       )) {
      local_90 = iVar2;
      if (local_38 == 0x20) {
        FUN_88053664(&local_90,iVar1,4);
        if (local_90 != 0) {
          iVar2 = iVar1 + 4;
LAB_8805f948:
          FUN_88053664(&local_90,iVar2,4);
        }
      }
      else {
        if (local_38 == 0x10) {
          iVar2 = iVar1;
          goto LAB_8805f948;
        }
        if (local_38 == 0xc) {
          FUN_88053664(&local_90,iVar1,2);
        }
      }
    }
    if (local_38 == 0x20) {
      FUN_8805b848(auStack_54,local_24,0,iVar1);
    }
    else {
      iVar2 = DAT_8238dcc0 + param_1 * 0x54;
      (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x14),local_44,iVar1);
    }
  }
  FUN_88040118(iVar1);
LAB_8805f9b0:
                    /* WARNING: Could not recover jumptable at 0x8805f9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805f9c4 (size 172 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8805b450@0x8805b450, FUN_8805b480@0x8805b480, FUN_8805b568@0x8805b568, FUN_88066428@0x88066428, FUN_88066714@0x88066714
 * -------------------------------------------------------------------------- */
void FUN_8805f9c4(int *param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_18;
  undefined1 *local_14;
  
  local_3c = 0;
  local_40 = 0;
  local_3e = 0;
  if (**(int **)(*param_1 + 100) == **(int **)(param_2 + 100)) {
    local_14 = auStack_38;
    FUN_81e035c0(local_14,*param_1 + 0x1c,0x20);
    local_18 = FUN_8805b568();
    local_2c = FUN_8805b480(local_18);
    local_34 = FUN_8805b450(local_18);
    local_2a = local_2c;
    local_32 = local_2c;
    local_2e = local_34;
    if ((*(int *)(param_2 + 0x40) == -1) && (*(int *)(*(int *)(param_2 + 100) + 0x54) != 0x20)) {
      FUN_88066428(param_2,local_14,&local_40,&local_3e);
    }
    else {
      FUN_88066714(param_2,auStack_38,&local_3c,&local_40);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8805fa6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805fa70 (size 76 bytes)
 * Callees : FUN_88066c68@0x88066c68
 * -------------------------------------------------------------------------- */
void FUN_8805fa70(int param_1,int *param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*param_2 + 0x40);
  uVar1 = uVar2 >> 10;
  if (uVar1 == 0x3fffff) {
    uVar1 = 0xfffffff;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  FUN_88066c68(*(int *)(param_1 + 100) + 0x38,*param_2 + 0x1c,uVar1,(uVar2 & 0x3ff) >> 4,
               (uVar2 & 0xf) << 5,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805fac4 (size 410 bytes)
 * Strings : in fat_trunc_file,1.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_8805b450@0x8805b450, FUN_8805b480@0x8805b480, FUN_8805b4e0@0x8805b4e0, FUN_8805b568@0x8805b568
 * -------------------------------------------------------------------------- */
void FUN_8805fac4(int param_1,int *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  byte local_60;
  undefined1 auStack_5c [36];
  uint local_38;
  undefined1 *local_34;
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  int local_18;
  
  local_18 = *param_2;
  local_1c = *(undefined1 **)(param_1 + 100);
  local_20 = (uint)*(ushort *)(local_18 + 0x24);
  local_24 = (uint)*(ushort *)(local_18 + 0x2c);
  iVar2 = FUN_88040234(0x400);
  if (iVar2 == 0) {
    FUN_82006e60("in fat_trunc_file,1.FAT_SECT_BUF_ALLOC() failed.");
    goto LAB_8805fc52;
  }
  uVar4 = *(uint *)(*param_2 + 0x40);
  local_38 = uVar4 >> 10;
  if (local_38 == 0x3fffff) {
    local_38 = 0xfffffff;
  }
  local_34 = local_1c + 0x38;
  local_28 = local_18 + 0x1c;
  local_2c = (uVar4 & 0x3ff) >> 4;
  local_30 = (uVar4 & 0xf) << 5;
  local_1c = (undefined1 *)FUN_8805b568();
  iVar5 = *param_2;
  *(undefined1 **)(iVar5 + 0x5c) = local_1c;
  *(undefined1 **)(iVar5 + 0x60) = local_1c;
  uVar1 = FUN_8805b480(local_1c);
  *(undefined2 *)(local_18 + 0x22) = uVar1;
  uVar1 = FUN_8805b450(local_1c);
  *(undefined2 *)(local_18 + 0x20) = uVar1;
  *(undefined2 *)(local_18 + 0x28) = *(undefined2 *)(local_18 + 0x22);
  *(undefined2 *)(local_18 + 0x26) = uVar1;
  local_1c = (undefined1 *)*param_2;
  uVar3 = FUN_8805b4e0(*(undefined2 *)(local_18 + 0x22),0,0);
  *(undefined4 *)(local_1c + 0x58) = uVar3;
  *(undefined2 *)(local_18 + 0x24) = 0;
  *(undefined2 *)(local_18 + 0x2c) = 0;
  *(undefined2 *)(local_18 + 0x2a) = *(undefined2 *)(local_18 + 0x22);
  *(undefined4 *)(local_18 + 0x1c) = 0;
  *(undefined4 *)(*param_2 + 0x44) = 0;
  *(undefined4 *)(*param_2 + 0x48) = param_3;
  *(char *)(local_18 + 0x3b) = (char)param_3;
  if (local_38 == 0) {
    iVar5 = FUN_88066098(local_34,local_2c,local_30,iVar2);
    if (iVar5 == 0) {
      local_1c = auStack_5c;
      FUN_8805c644(local_28,local_1c);
      FUN_88053664(iVar2 + (local_60 - 1) * 0x20,local_1c,0x20);
      iVar5 = FUN_88065bfc(local_34,local_2c,local_30,iVar2);
      goto LAB_8805fc20;
    }
  }
  else {
    iVar5 = FUN_88065e0c(local_34,local_38,local_2c,local_30);
    if (iVar5 == 0) {
      local_1c = auStack_5c;
      FUN_8805c644(local_28,local_1c);
      FUN_88053664(iVar2 + (local_60 - 1) * 0x20,local_1c,0x20);
      iVar5 = FUN_880662c8(local_34,local_38,local_2c,local_30);
LAB_8805fc20:
      if (iVar5 == 0) {
        iVar5 = 0;
        if (((local_24 & 0xffff) != 0 || local_20 != 0) &&
           (local_18 = FUN_88066bac(local_34), iVar5 = local_18, local_18 == 0)) {
          FUN_8805bd38(*param_2 + 0x10);
          iVar5 = local_18;
        }
      }
    }
  }
  local_18 = iVar5;
  FUN_88040118(iVar2);
LAB_8805fc52:
                    /* WARNING: Could not recover jumptable at 0x8805fc5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805fc6c (size 102 bytes)
 * Callees : FUN_8805bd38@0x8805bd38, FUN_8805df7c@0x8805df7c, FUN_8805e104@0x8805e104, FUN_8805e318@0x8805e318
 * -------------------------------------------------------------------------- */
void FUN_8805fc6c(int param_1,char param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_420;
  undefined1 auStack_41c [1028];
  int local_18;
  
  local_420 = 0;
  local_18 = *(int *)(param_1 + 100);
  iVar1 = FUN_8805e318(param_1,&local_420);
  if ((((iVar1 == 0) || (*(int *)(local_420 + 4) == 0)) ||
      (iVar1 = FUN_8805e104(local_18 + 0x38), iVar1 == 0)) &&
     ((iVar1 = FUN_8805df7c(param_1,auStack_41c), iVar1 == 0 && (param_2 != '\0')))) {
    local_18 = iVar1;
    FUN_8805bd38(param_1 + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x8805fcce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805fcd4 (size 566 bytes)
 * Callees : FUN_8805b9dc@0x8805b9dc, FUN_8805cecc@0x8805cecc, FUN_8805d0f0@0x8805d0f0
 * -------------------------------------------------------------------------- */
void FUN_8805fcd4(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_50;
  ushort local_4e;
  ushort local_4c [2];
  uint local_48;
  undefined1 auStack_44 [8];
  short local_3c;
  short local_34;
  byte local_25;
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_20 = *(int *)(param_1 + 100);
  if (*(int *)(param_2 + 0x208) == 1) {
    local_48 = *(uint *)(param_2 + 0x204) >> 10;
    if (local_48 == 0x3fffff) {
      local_48 = 0xfffffff;
    }
    local_50 = (ushort)((*(uint *)(param_2 + 0x204) & 0x3ff) >> 4);
    local_4e = (ushort)((*(uint *)(param_2 + 0x204) & 0xf) << 5);
  }
  else {
    local_48 = 0;
    local_50 = 0;
    local_4e = 0;
  }
  if (((*(int *)(param_1 + 0x40) == -1) ||
      ((*(short *)(param_1 + 0x2c) == 0 && (*(short *)(param_1 + 0x24) == 0)))) &&
     (*(int *)(local_20 + 0x54) != 0x20)) {
    iVar1 = FUN_8805d0f0(*(int *)(param_1 + 100) + 0x38,0,param_2 + 4,auStack_44,&local_48,&local_50
                         ,&local_4e,local_4c,param_4,1);
    if (iVar1 != 0) goto LAB_8805fefe;
    if ((((local_25 & 0x10) == 0) || (local_34 != 0)) || (local_3c != 0)) {
      uVar2 = local_4e >> 5 & 0xf | local_48 << 10 | (local_50 & 0x3f) << 4;
    }
    else {
      uVar2 = 0xffffffff;
    }
    *param_3 = uVar2;
    for (iVar1 = 0; iVar1 < (int)(uint)local_4c[0]; iVar1 = iVar1 + 1) {
      sVar3 = local_4e + 0x20;
      local_4e = local_4e + 0x20;
      if (sVar3 == *(short *)(local_20 + 0x5a)) {
        local_4e = 0;
        local_50 = local_50 + 1;
      }
    }
    uVar2 = local_4e >> 5 & 0xf | local_48 << 10;
  }
  else {
    local_14 = local_48;
    if (local_48 == 0) {
      local_14 = CONCAT22(*(undefined2 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x24));
    }
    local_1c = local_20 + 0x38;
    local_18 = param_4;
    iVar1 = FUN_8805b9dc(local_1c,local_14);
    if ((iVar1 != 0) ||
       (iVar1 = FUN_8805d0f0(*(int *)(param_1 + 100) + 0x38,local_14,param_2 + 4,auStack_44,
                             &local_48,&local_50,&local_4e,local_4c,local_18,1), iVar1 != 0))
    goto LAB_8805fefe;
    if (((local_25 & 0x10) == 0) || ((local_34 != 0 || (local_3c != 0)))) {
      *param_3 = local_4e >> 5 & 0xf | local_48 << 10 | (local_50 & 0x3f) << 4;
    }
    else {
      *param_3 = 0xffffffff;
    }
    uVar2 = 0;
    if (*(int *)(param_2 + 0x208) != 1) goto LAB_8805fefe;
    for (; (int)uVar2 < (int)(uint)local_4c[0]; uVar2 = uVar2 + 1) {
      sVar3 = local_4e + 0x20;
      local_4e = local_4e + 0x20;
      if (sVar3 == *(short *)(local_20 + 0x5a)) {
        local_4e = 0;
        local_50 = local_50 + 1;
      }
      if (*(byte *)(local_20 + 0x60) == local_50) {
        local_50 = 0;
        local_14 = uVar2;
        iVar1 = FUN_8805cecc(local_1c,local_48,&local_48);
        uVar2 = local_14;
        if (iVar1 != 0) goto LAB_8805fefe;
      }
    }
    uVar2 = local_4e >> 5 & 0xf | local_48 << 10;
  }
  *(uint *)(param_2 + 0x204) = uVar2 | (local_50 & 0x3f) << 4;
LAB_8805fefe:
                    /* WARNING: Could not recover jumptable at 0x8805ff06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ff14 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8805ff14(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uStack_444;
  undefined2 uStack_440;
  undefined2 uStack_43e;
  undefined2 uStack_43c;
  undefined2 uStack_43a;
  undefined2 uStack_438;
  undefined2 uStack_436;
  undefined2 uStack_434;
  undefined1 uStack_431;
  byte bStack_425;
  undefined1 auStack_424 [1028];
  uint uStack_20;
  int iStack_1c;
  undefined1 *puStack_18;
  
  uVar4 = param_1[0x19];
  FUN_88053698(&uStack_444,0,0x20);
  uVar1 = param_1[0x10];
  if (uVar1 == 0xffffffff) {
    bStack_425 = bStack_425 | 0x10;
    uStack_444 = (uint)*(ushort *)(uVar4 + 0x5c) << 5;
    if (*(int *)(uVar4 + 0x54) == 0x20) {
      uStack_43c = (undefined2)*(undefined4 *)(uVar4 + 0x68);
      uStack_434 = *(undefined2 *)(uVar4 + 0x6a);
    }
    else {
      uStack_43c = 0;
      uStack_434 = 0;
    }
    FUN_81e035c0(param_1 + 7,&uStack_444,0x20);
    param_1[0x12] = (uint)bStack_425;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar3 = uVar1 >> 10;
    if (uVar3 == 0x3fffff) {
      uVar3 = 0xfffffff;
    }
    iStack_1c = uVar4 + 0x38;
    uStack_20 = (uVar1 & 0xf) << 5;
    uVar1 = (uVar1 & 0x3ff) >> 4;
    if (uVar3 < 2) {
      if (uVar3 == 0) {
        uVar4 = uVar1 + *(int *)(uVar4 + 0x48);
        iVar2 = FUN_88066098(iStack_1c,uVar1,uStack_20,auStack_424);
        goto LAB_8806000a;
      }
      FUN_82006e60("in fat_read_inode. Invalid custer number:0x%x",1);
      uVar4 = 0;
    }
    else {
      uVar4 = uVar1 + *(int *)(uVar4 + 0x4c) + (uVar3 - 2) * (uint)*(byte *)(uVar4 + 0x60);
      iVar2 = FUN_88065e0c(iStack_1c,uVar3,uVar1,uStack_20);
LAB_8806000a:
      uVar4 = uVar4 & 0xffff;
      if (iVar2 != 0) goto LAB_880600ba;
    }
    puStack_18 = auStack_424;
    FUN_8805c554(&uStack_444,&uStack_444);
    param_1[0x12] = (uint)bStack_425;
    param_1[1] = uStack_20;
    *param_1 = uVar4;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_8805c554(puStack_18 + -0x20,&uStack_444);
    FUN_81e035c0(param_1 + 7,&uStack_444,0x20);
    if ((((param_2 == 1) && ((bStack_425 & 0x10) == 0)) && (CONCAT22(uStack_434,uStack_43c) != 0))
       && (iVar2 = FUN_8805d05c(iStack_1c,CONCAT22(uStack_434,uStack_43c),param_1 + 4), iVar2 != 0))
    goto LAB_880600ba;
  }
  param_1[0x11] = uStack_444;
  uVar1 = FUN_8805b4e0(uStack_438,uStack_43a,uStack_431);
  param_1[0x18] = uVar1;
  uVar1 = FUN_8805b4e0(uStack_436,0,0);
  param_1[0x16] = uVar1;
  uVar1 = FUN_8805b4e0(uStack_43e,uStack_440,0);
  param_1[0x17] = uVar1;
LAB_880600ba:
                    /* WARNING: Could not recover jumptable at 0x880600c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8805ff1c (size 430 bytes)
 * Strings : in fat_read_inode. Invalid custer number:0x%x
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_88053698@0x88053698, FUN_8805b4e0@0x8805b4e0, FUN_8805c554@0x8805c554, FUN_8805d05c@0x8805d05c, FUN_88065e0c@0x88065e0c, FUN_88066098@0x88066098
 * -------------------------------------------------------------------------- */
void FUN_8805ff1c(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined1 local_31;
  byte local_25;
  undefined1 auStack_24 [36];
  
  uVar6 = param_1[0x19];
  FUN_88053698(&local_44,0,0x20);
  uVar1 = param_1[0x10];
  if (uVar1 == 0xffffffff) {
    local_25 = local_25 | 0x10;
    local_44 = (uint)*(ushort *)(uVar6 + 0x5c) << 5;
    if (*(int *)(uVar6 + 0x54) == 0x20) {
      local_3c = (undefined2)*(undefined4 *)(uVar6 + 0x68);
      local_34 = *(undefined2 *)(uVar6 + 0x6a);
    }
    else {
      local_3c = 0;
      local_34 = 0;
    }
    FUN_81e035c0(param_1 + 7,&local_44,0x20);
    param_1[0x12] = (uint)local_25;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar4 = uVar1 >> 10;
    if (uVar4 == 0x3fffff) {
      uVar4 = 0xfffffff;
    }
    iVar3 = uVar6 + 0x38;
    uVar5 = (uVar1 & 0xf) << 5;
    uVar1 = (uVar1 & 0x3ff) >> 4;
    if (uVar4 < 2) {
      if (uVar4 == 0) {
        uVar6 = uVar1 + *(int *)(uVar6 + 0x48);
        iVar2 = FUN_88066098(iVar3,uVar1,uVar5,auStack_24);
        goto LAB_8806000a;
      }
      FUN_82006e60("in fat_read_inode. Invalid custer number:0x%x",1);
      uVar6 = 0;
    }
    else {
      uVar6 = uVar1 + *(int *)(uVar6 + 0x4c) + (uVar4 - 2) * (uint)*(byte *)(uVar6 + 0x60);
      iVar2 = FUN_88065e0c(iVar3,uVar4,uVar1,uVar5);
LAB_8806000a:
      uVar6 = uVar6 & 0xffff;
      if (iVar2 != 0) goto LAB_880600ba;
    }
    FUN_8805c554(&local_44,&local_44);
    param_1[0x12] = (uint)local_25;
    param_1[1] = uVar5;
    *param_1 = uVar6;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_8805c554(&local_44,&local_44);
    FUN_81e035c0(param_1 + 7,&local_44,0x20);
    if ((((param_2 == 1) && ((local_25 & 0x10) == 0)) && (CONCAT22(local_34,local_3c) != 0)) &&
       (iVar3 = FUN_8805d05c(iVar3,CONCAT22(local_34,local_3c),param_1 + 4), iVar3 != 0))
    goto LAB_880600ba;
  }
  param_1[0x11] = local_44;
  uVar1 = FUN_8805b4e0(local_38,local_3a,local_31);
  param_1[0x18] = uVar1;
  uVar1 = FUN_8805b4e0(local_36,0,0);
  param_1[0x16] = uVar1;
  uVar1 = FUN_8805b4e0(local_3e,local_40,0);
  param_1[0x17] = uVar1;
LAB_880600ba:
                    /* WARNING: Could not recover jumptable at 0x880600c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

