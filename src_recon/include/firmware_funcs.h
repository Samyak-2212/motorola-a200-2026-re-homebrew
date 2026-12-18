#ifndef FIRMWARE_FUNCS_H
#define FIRMWARE_FUNCS_H

#include "sc6533g_types.h"

/* === boot_reset.c === */
/* 0x88000010 (size 924 B) */
void boot_ResetEntry(int param_1);;
/* 0x88000400 (size 22 B) */
void FUN_88000400(int param_1);;
/* 0x8800041c (size 16 B) */
void FUN_8800041c(void);;
/* 0x8800042c (size 16 B) */
void FUN_8800042c(void);;
/* 0x8800043c (size 40 B) */
undefined4 FUN_8800043c(void);;
/* 0x88000470 (size 4 B) */
void FUN_88000470(void);;
/* 0x88000474 (size 24 B) */
void FUN_88000474(void);;
/* 0x88000490 (size 156 B) */
void FUN_88000490(uint param_1);;
/* 0x88000574 (size 390 B) */
void FUN_88000574(char param_1);;
/* 0x88000770 (size 124 B) */
undefined1 * FUN_88000770(undefined4 param_1,undefined4 *param_2);;
/* 0x88000814 (size 40 B) */
undefined1 * FUN_88000814(undefined4 param_1,undefined4 param_2);;
/* 0x8800085c (size 4 B) */
void boot_PmuIspiRead(undefined4 param_1,uint param_2);;
/* 0x88000860 (size 68 B) */
void FUN_88000860(undefined4 param_1,uint param_2);;
/* 0x880008a8 (size 146 B) */
uint boot_KeypadScanCheck(int param_1,uint param_2);;
/* 0x88000948 (size 72 B) */
void FUN_88000948(void);;
/* 0x88000990 (size 54 B) */
void FUN_88000990(void);;
/* 0x880009cc (size 24 B) */
void boot_SectorSetMarker(void);;
/* 0x880009f4 (size 18 B) */
void FUN_880009f4(undefined4 param_1);;
/* 0x88000a0c (size 24 B) */
void FUN_88000a0c(undefined4 param_1,undefined4 param_2);;
/* 0x88000a2c (size 10 B) */
void FUN_88000a2c(undefined4 param_1);;
/* 0x88000a40 (size 6 B) */
void FUN_88000a40(undefined1 param_1);;
/* 0x88000a4c (size 6 B) */
undefined1 FUN_88000a4c(void);;
/* 0x88000a58 (size 6 B) */
undefined * FUN_88000a58(void);;
/* 0x88000a64 (size 32 B) */
uint FUN_88000a64(char param_1);;
/* 0x88000a88 (size 10 B) */
void FUN_88000a88(undefined4 *param_1,undefined4 *param_2);;
/* 0x88000a98 (size 10 B) */
void FUN_88000a98(undefined4 *param_1,undefined4 *param_2);;
/* 0x88000aa8 (size 4 B) */
undefined4 FUN_88000aa8(void);;
/* 0x88000aac (size 22 B) */
undefined * FUN_88000aac(void);;

/* === firmware_0x8800xxxx.c === */
/* 0x88001100 (size 688 B) */
void FUN_88001100(void);;
/* 0x88001450 (size 96 B) */
void FUN_88001450(void);;
/* 0x88001504 (size 258 B) */
void FUN_88001504(int param_1);;
/* 0x88001630 (size 32 B) */
uint FUN_88001630(int *param_1);;
/* 0x88001658 (size 22 B) */
void FUN_88001658(int param_1,uint param_2);;
/* 0x8800167c (size 106 B) */
int FUN_8800167c(uint param_1,uint param_2);;
/* 0x88001a8c (size 370 B) */
void FUN_88001a8c(void);;
/* 0x88001c1c (size 368 B) */
void FUN_88001c1c(void);;
/* 0x88001e00 (size 24 B) */
void FUN_88001e00(void);;
/* 0x88001e1c (size 166 B) */
void FUN_88001e1c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,ushort param_5,byte *param_6);;
/* 0x880020a4 (size 236 B) */
void FUN_880020a4(void);;
/* 0x88002194 (size 860 B) */
void FUN_88002194(undefined4 ***param_1,undefined1 *param_2,undefined1 *param_3,uint param_4);;
/* 0x88002290 (size 8 B) */
void FUN_88002290(undefined4 param_1);;
/* 0x88002298 (size 2 B) */
void thunk_FUN_880022a6(void);;
/* 0x880022a6 (size 14 B) */
void FUN_880022a6(void);;
/* 0x8800252c (size 1208 B) */
void FUN_8800252c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,undefined1 *param_6,byte param_7,int *param_8,char param_9,char *param_10,byte *param_11,byte *param_12,byte *param_13,byte *param_14);;
/* 0x88002a18 (size 906 B) */
void FUN_88002a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,undefined4 *param_6,byte param_7,int *param_8,byte param_9,char *param_10,byte *param_11,byte *param_12,char *param_13,undefined1 *param_14);;
/* 0x88002dcc (size 1326 B) */
void FUN_88002dcc(undefined4 *param_1);;
/* 0x88003310 (size 756 B) */
void FUN_88003310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,byte param_6,byte param_7,uint *param_8,char param_9,char param_10,byte *param_11,byte param_12,undefined4 param_13,undefined1 *param_14);;
/* 0x88003610 (size 562 B) */
void FUN_88003610(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte param_5,byte param_6,byte param_7,undefined4 param_8,char param_9,byte param_10,byte *param_11,byte param_12,undefined4 param_13,undefined1 *param_14);;
/* 0x8800384c (size 502 B) */
void FUN_8800384c(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4);;
/* 0x88003a58 (size 1086 B) */
void FUN_88003a58(undefined4 *param_1);;
/* 0x88003ec8 (size 522 B) */
void FUN_88003ec8(uint param_1,int *param_2,int param_3);;
/* 0x880040f0 (size 610 B) */
void FUN_880040f0(int param_1,byte param_2,uint *param_3,undefined4 param_4,undefined2 *param_5);;
/* 0x88004398 (size 1192 B) */
void FUN_88004398(uint param_1,char param_2,int param_3,int param_4,short *param_5);;
/* 0x880048c0 (size 60 B) */
void FUN_880048c0(void);;
/* 0x880048fc (size 28 B) */
undefined4 FUN_880048fc(void);;
/* 0x88004918 (size 52 B) */
void FUN_88004918(void);;
/* 0x88004c00 (size 800 B) */
void FUN_88004c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88005060 (size 120 B) */
void FUN_88005060(int param_1,undefined4 *param_2,code *param_3);;
/* 0x880054f0 (size 32 B) */
void FUN_880054f0(void);;
/* 0x88005514 (size 300 B) */
void FUN_88005514(char param_1);;
/* 0x88005668 (size 110 B) */
void FUN_88005668(int param_1,int param_2,byte param_3);;
/* 0x880056e8 (size 132 B) */
void FUN_880056e8(void);;
/* 0x88005788 (size 128 B) */
void FUN_88005788(ushort param_1,undefined1 param_2);;
/* 0x88005860 (size 184 B) */
uint FUN_88005860(undefined4 param_1,undefined4 param_2);;
/* 0x88005a4c (size 60 B) */
void FUN_88005a4c(uint param_1,uint param_2);;
/* 0x88005a8c (size 16 B) */
void FUN_88005a8c(undefined4 param_1,uint param_2);;
/* 0x88005a9c (size 142 B) */
void FUN_88005a9c(int param_1);;
/* 0x88005d88 (size 52 B) */
char FUN_88005d88(uint param_1,undefined4 param_2,int param_3);;
/* 0x88005e1c (size 196 B) */
void FUN_88005e1c(int param_1,uint param_2);;
/* 0x88005efc (size 76 B) */
void FUN_88005efc(undefined4 param_1,short param_2);;
/* 0x88005fc0 (size 232 B) */
void FUN_88005fc0(int param_1);;
/* 0x880060c0 (size 94 B) */
void FUN_880060c0(void);;
/* 0x8800612c (size 72 B) */
void FUN_8800612c(int *param_1,short param_2);;
/* 0x88006bb8 (size 1588 B) */
void FUN_88006bb8(int *param_1,short param_2,int param_3,int param_4,undefined1 *param_5,undefined1 *param_6);;
/* 0x88007220 (size 48 B) */
void FUN_88007220(int param_1,uint param_2);;
/* 0x88007258 (size 48 B) */
void FUN_88007258(int param_1,uint param_2);;
/* 0x880072a0 (size 20 B) */
void FUN_880072a0(void);;
/* 0x880072bc (size 20 B) */
void FUN_880072bc(uint param_1);;
/* 0x88007498 (size 16 B) */
void FUN_88007498(void);;
/* 0x880074a8 (size 16 B) */
void FUN_880074a8(void);;
/* 0x88007770 (size 158 B) */
void FUN_88007770(uint param_1);;
/* 0x880078c8 (size 16 B) */
void FUN_880078c8(void);;
/* 0x880078d8 (size 16 B) */
void FUN_880078d8(void);;
/* 0x880078e8 (size 102 B) */
void FUN_880078e8(uint param_1);;
/* 0x88007954 (size 26 B) */
void FUN_88007954(void);;
/* 0x88007974 (size 512 B) */
void FUN_88007974(undefined1 param_1,undefined2 param_2,short *param_3);;
/* 0x88007b98 (size 134 B) */
char FUN_88007b98(undefined4 param_1,undefined2 *param_2);;
/* 0x88007c24 (size 136 B) */
void FUN_88007c24(ushort *param_1);;
/* 0x88007cb8 (size 280 B) */
void FUN_88007cb8(undefined4 param_1,short *param_2);;
/* 0x88007de4 (size 78 B) */
void FUN_88007de4(undefined2 *param_1);;
/* 0x88007e38 (size 166 B) */
void FUN_88007e38(int param_1);;
/* 0x88007eec (size 208 B) */
void FUN_88007eec(byte *param_1);;
/* 0x88007fd4 (size 330 B) */
void FUN_88007fd4(undefined4 param_1,uint param_2,undefined1 *param_3);;
/* 0x8800813c (size 74 B) */
void FUN_8800813c(undefined4 param_1,undefined2 param_2);;
/* 0x8800818c (size 122 B) */
void FUN_8800818c(ushort param_1);;
/* 0x88008214 (size 86 B) */
void FUN_88008214(char param_1);;
/* 0x88008278 (size 28 B) */
void FUN_88008278(void);;
/* 0x88008298 (size 588 B) */
void FUN_88008298(void);;
/* 0x88008514 (size 640 B) */
void FUN_88008514(void);;
/* 0x880087b4 (size 286 B) */
void FUN_880087b4(int param_1);;
/* 0x880088e0 (size 450 B) */
void FUN_880088e0(undefined2 *param_1);;
/* 0x88008abc (size 90 B) */
void FUN_88008abc(int param_1);;
/* 0x88008b20 (size 110 B) */
void FUN_88008b20(uint param_1);;
/* 0x88008b98 (size 102 B) */
void FUN_88008b98(short param_1);;
/* 0x88008c08 (size 84 B) */
void FUN_88008c08(short param_1);;
/* 0x88008c64 (size 822 B) */
void FUN_88008c64(uint param_1);;
/* 0x88008fc8 (size 336 B) */
void FUN_88008fc8(undefined2 *param_1);;
/* 0x88009124 (size 140 B) */
void FUN_88009124(undefined2 *param_1);;
/* 0x880091bc (size 162 B) */
void FUN_880091bc(undefined2 *param_1);;
/* 0x88009270 (size 134 B) */
void FUN_88009270(undefined2 *param_1);;
/* 0x8800932c (size 98 B) */
void FUN_8800932c(int param_1);;
/* 0x88009398 (size 540 B) */
void FUN_88009398(uint *param_1);;
/* 0x880095f0 (size 634 B) */
undefined4 FUN_880095f0(uint param_1,uint param_2);;
/* 0x880098f8 (size 68 B) */
void FUN_880098f8(void);;
/* 0x88009950 (size 248 B) */
void FUN_88009950(undefined4 param_1,uint param_2,uint param_3);;
/* 0x88009a54 (size 892 B) */
void FUN_88009a54(uint param_1,uint param_2,uint param_3,uint param_4);;
/* 0x88009e00 (size 138 B) */
void FUN_88009e00(uint param_1,undefined2 param_2,undefined2 param_3);;
/* 0x88009e9c (size 114 B) */
void FUN_88009e9c(void);;
/* 0x88009f18 (size 420 B) */
void FUN_88009f18(uint param_1,char param_2);;
/* 0x8800a0e8 (size 210 B) */
void FUN_8800a0e8(uint param_1,undefined4 param_2);;
/* 0x8800a1cc (size 38 B) */
void FUN_8800a1cc(uint param_1);;
/* 0x8800a1f8 (size 96 B) */
undefined4 FUN_8800a1f8(void);;
/* 0x8800a28c (size 220 B) */
void FUN_8800a28c(short param_1);;
/* 0x8800a388 (size 262 B) */
void FUN_8800a388(undefined2 param_1);;
/* 0x8800ab44 (size 92 B) */
void FUN_8800ab44(undefined4 param_1);;
/* 0x8800abb0 (size 1332 B) */
void FUN_8800abb0(int param_1,uint *param_2,int param_3,uint param_4,uint param_5);;
/* 0x8800b0fc (size 1652 B) */
void FUN_8800b0fc(int param_1,uint *param_2,int param_3,undefined4 param_4);;
/* 0x8800b788 (size 2388 B) */
void FUN_8800b788(int param_1,uint *param_2,int param_3,int param_4,uint param_5,undefined4 param_6,int param_7);;
/* 0x8800c0fc (size 94 B) */
int FUN_8800c0fc(uint *param_1);;
/* 0x8800c164 (size 530 B) */
undefined4 FUN_8800c164(int param_1,uint param_2,uint *param_3,int param_4,int param_5,int *param_6);;
/* 0x8800c3d0 (size 96 B) */
void FUN_8800c3d0(int param_1,byte *param_2);;
/* 0x8800c44c (size 30 B) */
void FUN_8800c44c(undefined4 param_1);;

/* === firmware_0x8801xxxx.c === */
/* 0x8801152c (size 154 B) */
void FUN_8801152c(uint param_1,int param_2,char param_3,uint param_4);;
/* 0x88011684 (size 172 B) */
uint FUN_88011684(undefined4 param_1);;
/* 0x88011790 (size 196 B) */
uint FUN_88011790(uint param_1,uint *param_2,uint *param_3);;
/* 0x88011858 (size 50 B) */
void FUN_88011858(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4);;
/* 0x88011980 (size 76 B) */
void FUN_88011980(undefined4 param_1);;
/* 0x880119e4 (size 30 B) */
void FUN_880119e4(undefined4 param_1);;
/* 0x88011a0c (size 104 B) */
void FUN_88011a0c(void);;
/* 0x88011a80 (size 90 B) */
void FUN_88011a80(void);;
/* 0x88011ae4 (size 94 B) */
uint FUN_88011ae4(void);;
/* 0x88011b48 (size 16 B) */
void FUN_88011b48(void);;
/* 0x88011b98 (size 16 B) */
void FUN_88011b98(void);;
/* 0x88011cf0 (size 286 B) */
void FUN_88011cf0(uint param_1,undefined4 param_2,int param_3);;
/* 0x88011ef4 (size 240 B) */
void FUN_88011ef4(uint param_1,uint param_2,uint *param_3,int param_4);;
/* 0x88012008 (size 146 B) */
undefined4 FUN_88012008(uint param_1);;
/* 0x880120b4 (size 18 B) */
undefined4 FUN_880120b4(void);;
/* 0x880120c8 (size 306 B) */
int FUN_880120c8(uint param_1);;
/* 0x880122dc (size 342 B) */
int FUN_880122dc(uint param_1);;
/* 0x88012518 (size 316 B) */
void FUN_88012518(uint param_1);;
/* 0x88012670 (size 508 B) */
void FUN_88012670(uint param_1,undefined4 param_2,int param_3);;
/* 0x8801288c (size 282 B) */
void FUN_8801288c(int *param_1);;
/* 0x88012b24 (size 78 B) */
void FUN_88012b24(void);;
/* 0x88012b80 (size 78 B) */
void FUN_88012b80(void);;
/* 0x88012bdc (size 194 B) */
undefined4 FUN_88012bdc(uint param_1);;
/* 0x88012dc8 (size 162 B) */
void FUN_88012dc8(undefined4 param_1,byte param_2);;
/* 0x88012e78 (size 118 B) */
void FUN_88012e78(undefined4 param_1,undefined1 param_2);;
/* 0x88012ef8 (size 200 B) */
void FUN_88012ef8(char param_1,char param_2);;
/* 0x88012fdc (size 94 B) */
undefined4 FUN_88012fdc(undefined1 param_1,uint param_2,uint param_3,uint param_4);;
/* 0x880132dc (size 54 B) */
void FUN_880132dc(void);;
/* 0x8801334c (size 20 B) */
void FUN_8801334c(void);;
/* 0x8801342c (size 92 B) */
void FUN_8801342c(void);;
/* 0x880138ac (size 190 B) */
undefined4 FUN_880138ac(uint *param_1,int param_2);;
/* 0x88013980 (size 106 B) */
void FUN_88013980(int *param_1);;
/* 0x88013a04 (size 92 B) */
void FUN_88013a04(int *param_1);;
/* 0x88013d58 (size 24 B) */
void FUN_88013d58(void);;
/* 0x88013dec (size 200 B) */
uint FUN_88013dec(uint param_1);;
/* 0x88013ec8 (size 198 B) */
uint FUN_88013ec8(uint param_1);;
/* 0x88013fb8 (size 22 B) */
void FUN_88013fb8(void);;
/* 0x88013fd0 (size 74 B) */
void FUN_88013fd0(void);;
/* 0x88014020 (size 16 B) */
void FUN_88014020(void);;
/* 0x88014030 (size 26 B) */
void FUN_88014030(uint param_1);;
/* 0x88014050 (size 60 B) */
void FUN_88014050(uint param_1,undefined1 param_2);;
/* 0x880140b0 (size 64 B) */
void FUN_880140b0(int param_1);;
/* 0x880140f8 (size 48 B) */
void FUN_880140f8(int param_1,uint param_2);;
/* 0x88014130 (size 56 B) */
uint * FUN_88014130(uint *param_1,int param_2);;
/* 0x88014194 (size 42 B) */
void FUN_88014194(uint param_1,undefined4 param_2);;
/* 0x880152f8 (size 24 B) */
void FUN_880152f8(void);;
/* 0x88015314 (size 34 B) */
void FUN_88015314(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8801533c (size 22 B) */
void FUN_8801533c(void);;
/* 0x8801540c (size 152 B) */
void FUN_8801540c(undefined4 *param_1);;
/* 0x88015508 (size 124 B) */
void FUN_88015508(undefined4 *param_1);;
/* 0x8801559c (size 156 B) */
undefined4 FUN_8801559c(undefined4 *param_1);;
/* 0x88015668 (size 22 B) */
void FUN_88015668(void);;
/* 0x880158c0 (size 90 B) */
void FUN_880158c0(void);;
/* 0x88015930 (size 138 B) */
void FUN_88015930(int param_1,uint param_2);;
/* 0x88015a44 (size 146 B) */
void FUN_88015a44(uint param_1,uint param_2);;
/* 0x88015b08 (size 28 B) */
void FUN_88015b08(void);;
/* 0x88015b2c (size 60 B) */
void FUN_88015b2c(uint param_1,uint param_2);;
/* 0x88015b68 (size 18 B) */
undefined4 FUN_88015b68(void);;
/* 0x88015ba4 (size 76 B) */
undefined2 FUN_88015ba4(uint param_1);;
/* 0x88015bf8 (size 56 B) */
bool FUN_88015bf8(undefined4 param_1,undefined4 *param_2);;
/* 0x88015c30 (size 134 B) */
void FUN_88015c30(void);;
/* 0x88015d2c (size 66 B) */
void FUN_88015d2c(void);;
/* 0x88015fe8 (size 116 B) */
void FUN_88015fe8(undefined4 param_1,uint param_2);;
/* 0x88016098 (size 32 B) */
void FUN_88016098(void);;
/* 0x880160bc (size 526 B) */
void FUN_880160bc(void);;
/* 0x880162f4 (size 26 B) */
void FUN_880162f4(void);;
/* 0x88016318 (size 32 B) */
void FUN_88016318(void);;
/* 0x88016340 (size 20 B) */
void FUN_88016340(void);;
/* 0x88016354 (size 78 B) */
void FUN_88016354(uint param_1,undefined2 param_2,undefined4 param_3,char param_4,char param_5);;
/* 0x880163b0 (size 86 B) */
void FUN_880163b0(undefined4 param_1,undefined1 param_2);;
/* 0x88016438 (size 194 B) */
void FUN_88016438(uint param_1,int param_2,ushort param_3,undefined4 param_4,undefined1 param_5);;
/* 0x880165a4 (size 90 B) */
void FUN_880165a4(char param_1);;
/* 0x880168e0 (size 74 B) */
undefined4 FUN_880168e0(void);;
/* 0x880169c8 (size 74 B) */
void FUN_880169c8(void);;
/* 0x88016a1c (size 42 B) */
void FUN_88016a1c(void);;
/* 0x88016a8c (size 42 B) */
void FUN_88016a8c(undefined4 param_1);;
/* 0x88016ab8 (size 14 B) */
undefined4 FUN_88016ab8(void);;
/* 0x88016df4 (size 82 B) */
undefined4 FUN_88016df4(void);;
/* 0x88016e50 (size 14 B) */
void FUN_88016e50(undefined1 param_1);;
/* 0x88016e60 (size 54 B) */
void FUN_88016e60(int param_1);;
/* 0x88016ea0 (size 126 B) */
void FUN_88016ea0(int param_1);;
/* 0x88016f34 (size 108 B) */
void FUN_88016f34(void);;
/* 0x88016fb0 (size 22 B) */
void FUN_88016fb0(void);;
/* 0x88017080 (size 106 B) */
undefined4 FUN_88017080(undefined4 param_1);;
/* 0x8801714c (size 20 B) */
void FUN_8801714c(int param_1);;
/* 0x8801724c (size 16 B) */
void FUN_8801724c(void);;
/* 0x8801725c (size 36 B) */
void FUN_8801725c(uint param_1,uint param_2);;
/* 0x880173c0 (size 40 B) */
void FUN_880173c0(void);;
/* 0x880173f4 (size 42 B) */
void FUN_880173f4(void);;
/* 0x88017494 (size 388 B) */
void FUN_88017494(void);;
/* 0x88017638 (size 92 B) */
void FUN_88017638(int param_1,uint param_2,undefined4 param_3);;
/* 0x88017720 (size 100 B) */
void FUN_88017720(uint param_1);;
/* 0x88017788 (size 164 B) */
int FUN_88017788(uint param_1);;
/* 0x88017834 (size 12 B) */
void FUN_88017834(undefined4 param_1,undefined4 param_2);;
/* 0x88017914 (size 74 B) */
void FUN_88017914(int param_1,ushort param_2);;
/* 0x880179f0 (size 84 B) */
void FUN_880179f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88017ac8 (size 68 B) */
void FUN_88017ac8(uint param_1,undefined4 param_2);;
/* 0x8801801c (size 84 B) */
void FUN_8801801c(int param_1);;
/* 0x8801848c (size 36 B) */
bool FUN_8801848c(uint param_1);;
/* 0x88018704 (size 124 B) */
void FUN_88018704(byte *param_1,char param_2);;
/* 0x88018790 (size 252 B) */
void FUN_88018790(int param_1,int param_2);;
/* 0x880188c0 (size 60 B) */
void FUN_880188c0(void);;
/* 0x88018ba4 (size 94 B) */
void FUN_88018ba4(int param_1,uint param_2);;
/* 0x88018c14 (size 52 B) */
void FUN_88018c14(void);;
/* 0x88018c54 (size 102 B) */
void FUN_88018c54(uint param_1);;
/* 0x88018cd8 (size 338 B) */
void FUN_88018cd8(byte *param_1);;
/* 0x88018e58 (size 112 B) */
void FUN_88018e58(int param_1,undefined4 param_2);;
/* 0x88018ed8 (size 80 B) */
void FUN_88018ed8(undefined4 param_1,undefined4 param_2);;
/* 0x88019428 (size 128 B) */
void FUN_88019428(uint param_1);;
/* 0x880194bc (size 22 B) */
void FUN_880194bc(void);;
/* 0x880196c4 (size 68 B) */
void FUN_880196c4(uint param_1,undefined4 param_2);;
/* 0x88019714 (size 96 B) */
void FUN_88019714(uint param_1,uint param_2);;
/* 0x88019784 (size 54 B) */
void FUN_88019784(uint param_1,uint param_2);;
/* 0x880197c4 (size 74 B) */
undefined4 FUN_880197c4(int param_1,uint param_2);;
/* 0x88019820 (size 236 B) */
void FUN_88019820(uint param_1,uint param_2,uint param_3,uint param_4);;
/* 0x88019930 (size 80 B) */
uint FUN_88019930(int param_1,uint param_2);;
/* 0x88019990 (size 76 B) */
void FUN_88019990(int param_1,uint param_2);;
/* 0x880199f0 (size 76 B) */
void FUN_880199f0(int param_1,uint param_2);;
/* 0x88019a4c (size 44 B) */
undefined4 FUN_88019a4c(uint param_1);;
/* 0x88019c7c (size 56 B) */
void FUN_88019c7c(void);;
/* 0x8801a198 (size 74 B) */
void FUN_8801a198(void);;
/* 0x8801a250 (size 272 B) */
void FUN_8801a250(void);;
/* 0x8801a374 (size 172 B) */
void FUN_8801a374(void);;
/* 0x8801a440 (size 234 B) */
void FUN_8801a440(uint param_1,uint param_2);;
/* 0x8801a7e8 (size 18 B) */
void FUN_8801a7e8(void);;
/* 0x8801a7fc (size 46 B) */
void FUN_8801a7fc(void);;
/* 0x8801a864 (size 56 B) */
undefined1 FUN_8801a864(void);;
/* 0x8801a8d4 (size 126 B) */
void FUN_8801a8d4(undefined1 *param_1);;
/* 0x8801a958 (size 174 B) */
void FUN_8801a958(byte param_1,undefined1 *param_2);;
/* 0x8801aa18 (size 144 B) */
void FUN_8801aa18(int param_1,undefined1 param_2,undefined1 *param_3);;
/* 0x8801aadc (size 100 B) */
void FUN_8801aadc(byte *param_1);;
/* 0x8801ab48 (size 80 B) */
void FUN_8801ab48(undefined2 *param_1);;
/* 0x8801aba4 (size 20 B) */
void FUN_8801aba4(void);;
/* 0x8801abb8 (size 56 B) */
undefined4 FUN_8801abb8(void);;
/* 0x8801abf0 (size 68 B) */
void FUN_8801abf0(void);;
/* 0x8801ac38 (size 126 B) */
void FUN_8801ac38(short param_1);;
/* 0x8801acc0 (size 148 B) */
void FUN_8801acc0(byte param_1,byte *param_2);;
/* 0x8801ad60 (size 268 B) */
void FUN_8801ad60(undefined2 *param_1,undefined2 param_2);;
/* 0x8801ae80 (size 242 B) */
void FUN_8801ae80(int param_1,uint param_2);;
/* 0x8801afe4 (size 98 B) */
void FUN_8801afe4(char param_1,undefined4 param_2);;
/* 0x8801b058 (size 598 B) */
void FUN_8801b058(void);;
/* 0x8801b2e4 (size 20 B) */
void FUN_8801b2e4(void);;
/* 0x8801b470 (size 216 B) */
void FUN_8801b470(uint param_1,char param_2);;
/* 0x8801b570 (size 150 B) */
void FUN_8801b570(uint param_1);;
/* 0x8801b714 (size 128 B) */
undefined4 FUN_8801b714(uint param_1,uint param_2);;
/* 0x8801b7a0 (size 116 B) */
undefined4 FUN_8801b7a0(char param_1,uint param_2,uint param_3);;
/* 0x8801b864 (size 134 B) */
void FUN_8801b864(undefined4 param_1,code *param_2,uint param_3,uint param_4);;
/* 0x8801b8f8 (size 106 B) */
void FUN_8801b8f8(uint param_1);;
/* 0x8801b970 (size 100 B) */
void FUN_8801b970(ushort param_1,uint param_2,uint param_3);;
/* 0x8801b9f8 (size 82 B) */
void FUN_8801b9f8(uint param_1);;
/* 0x8801ba54 (size 28 B) */
void FUN_8801ba54(void);;
/* 0x8801ba70 (size 160 B) */
void FUN_8801ba70(uint param_1);;
/* 0x8801bb20 (size 140 B) */
void FUN_8801bb20(undefined4 param_1,code *param_2,char param_3,uint param_4);;
/* 0x8801bbb4 (size 96 B) */
void FUN_8801bbb4(int param_1,uint param_2);;
/* 0x8801bc20 (size 190 B) */
void FUN_8801bc20(uint param_1);;
/* 0x8801bcf0 (size 96 B) */
void FUN_8801bcf0(undefined4 param_1,undefined4 param_2);;
/* 0x8801bdf8 (size 184 B) */
int FUN_8801bdf8(undefined4 param_1,uint param_2,undefined1 param_3);;
/* 0x8801bec0 (size 64 B) */
void FUN_8801bec0(undefined4 param_1,uint param_2,undefined1 param_3);;
/* 0x8801bf08 (size 122 B) */
void FUN_8801bf08(undefined4 param_1,uint param_2,undefined1 param_3);;
/* 0x8801c020 (size 266 B) */
int FUN_8801c020(int *param_1,char param_2,uint param_3,uint param_4);;
/* 0x8801c134 (size 486 B) */
void FUN_8801c134(undefined4 *param_1,uint param_2,undefined1 *param_3,undefined4 *param_4);;
/* 0x8801c340 (size 18 B) */
void FUN_8801c340(undefined4 param_1,uint param_2,undefined4 param_3);;
/* 0x8801c354 (size 68 B) */
void FUN_8801c354(char param_1);;
/* 0x8801c3a0 (size 482 B) */
void FUN_8801c3a0(undefined4 *param_1,uint param_2,byte param_3);;
/* 0x8801c5a0 (size 60 B) */
void FUN_8801c5a0(char param_1);;
/* 0x8801c5e0 (size 80 B) */
undefined4 FUN_8801c5e0(uint *param_1,uint param_2);;
/* 0x8801c660 (size 140 B) */
uint FUN_8801c660(ushort param_1,uint param_2);;
/* 0x8801c6f8 (size 170 B) */
uint FUN_8801c6f8(uint *param_1,uint param_2);;
/* 0x8801c7d4 (size 332 B) */
void FUN_8801c7d4(uint param_1,uint param_2);;
/* 0x8801c92c (size 478 B) */
void FUN_8801c92c(uint *param_1,int param_2,char param_3,code *param_4,uint param_5);;
/* 0x8801cb34 (size 42 B) */
void FUN_8801cb34(undefined4 param_1);;
/* 0x8801cd1c (size 84 B) */
void FUN_8801cd1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte param_5);;
/* 0x8801cd78 (size 102 B) */
undefined4 FUN_8801cd78(undefined4 param_1,undefined4 param_2,byte param_3);;
/* 0x8801cde8 (size 102 B) */
undefined4 FUN_8801cde8(undefined4 param_1,undefined4 param_2,byte param_3);;
/* 0x8801ce58 (size 108 B) */
void FUN_8801ce58(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5);;
/* 0x8801cee0 (size 114 B) */
void FUN_8801cee0(uint param_1);;
/* 0x8801cf60 (size 308 B) */
void FUN_8801cf60(void);;
/* 0x8801d0b0 (size 160 B) */
void FUN_8801d0b0(byte param_1);;
/* 0x8801d160 (size 194 B) */
void FUN_8801d160(void);;
/* 0x8801d22c (size 132 B) */
void FUN_8801d22c(void);;
/* 0x8801d2b8 (size 328 B) */
void FUN_8801d2b8(byte param_1);;
/* 0x8801d410 (size 80 B) */
void FUN_8801d410(uint param_1);;
/* 0x8801d470 (size 328 B) */
void FUN_8801d470(uint param_1);;
/* 0x8801d5dc (size 152 B) */
void FUN_8801d5dc(uint param_1,undefined4 param_2);;
/* 0x8801d6c4 (size 104 B) */
uint FUN_8801d6c4(uint param_1,byte *param_2,uint param_3,char param_4);;
/* 0x8801d734 (size 36 B) */
void FUN_8801d734(undefined4 param_1,undefined4 param_2,undefined1 *param_3);;
/* 0x8801d758 (size 126 B) */
uint FUN_8801d758(ushort *param_1,uint param_2);;
/* 0x8801d7d8 (size 136 B) */
int FUN_8801d7d8(short *param_1,uint param_2);;
/* 0x8801dda8 (size 240 B) */
undefined4 * FUN_8801dda8(uint param_1);;
/* 0x8801deb0 (size 184 B) */
void FUN_8801deb0(int *param_1);;
/* 0x8801df80 (size 140 B) */
void FUN_8801df80(undefined4 param_1,uint *param_2);;
/* 0x8801e0b8 (size 142 B) */
void FUN_8801e0b8(uint param_1,undefined1 *param_2,undefined4 param_3,short param_4);;
/* 0x8801e2c8 (size 216 B) */
void FUN_8801e2c8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8801e3b8 (size 42 B) */
void FUN_8801e3b8(uint param_1,undefined4 param_2,undefined4 param_3,int param_4);;
/* 0x8801e3ec (size 22 B) */
void FUN_8801e3ec(void);;
/* 0x8801e404 (size 22 B) */
void FUN_8801e404(void);;
/* 0x8801e4d0 (size 72 B) */
void FUN_8801e4d0(uint param_1);;
/* 0x8801e528 (size 66 B) */
void FUN_8801e528(uint param_1);;
/* 0x8801e570 (size 42 B) */
void FUN_8801e570(void);;
/* 0x8801e5a0 (size 64 B) */
void FUN_8801e5a0(uint param_1);;
/* 0x8801e5ec (size 224 B) */
void FUN_8801e5ec(uint param_1,undefined4 param_2);;
/* 0x8801e6e4 (size 254 B) */
void FUN_8801e6e4(byte param_1);;
/* 0x8801e7fc (size 308 B) */
uint FUN_8801e7fc(int param_1);;
/* 0x8801e944 (size 208 B) */
void FUN_8801e944(void);;
/* 0x8801eb04 (size 226 B) */
void FUN_8801eb04(uint param_1);;
/* 0x8801ec10 (size 46 B) */
void FUN_8801ec10(void);;
/* 0x8801ec48 (size 130 B) */
uint FUN_8801ec48(uint param_1);;
/* 0x8801ecec (size 108 B) */
undefined4 FUN_8801ecec(uint param_1);;
/* 0x8801ed74 (size 202 B) */
void FUN_8801ed74(uint param_1,byte param_2);;
/* 0x8801ee98 (size 28 B) */
void FUN_8801ee98(undefined4 param_1,int param_2);;
/* 0x8801eeb8 (size 28 B) */
void FUN_8801eeb8(void);;
/* 0x8801eed4 (size 92 B) */
void FUN_8801eed4(void);;
/* 0x8801ef8c (size 696 B) */
void FUN_8801ef8c(undefined4 param_1,uint *param_2,uint param_3);;
/* 0x8801f37c (size 24 B) */
void FUN_8801f37c(void);;
/* 0x8801f3cc (size 28 B) */
void FUN_8801f3cc(void);;
/* 0x8801f474 (size 160 B) */
void FUN_8801f474(char param_1);;
/* 0x8801f520 (size 90 B) */
void FUN_8801f520(uint param_1);;
/* 0x8801f580 (size 86 B) */
void FUN_8801f580(void);;
/* 0x8801f604 (size 42 B) */
void FUN_8801f604(undefined4 param_1,uint param_2);;
/* 0x8801f668 (size 554 B) */
void FUN_8801f668(void);;
/* 0x8801f96c (size 112 B) */
void FUN_8801f96c(undefined1 param_1,uint param_2);;
/* 0x8801f9e4 (size 28 B) */
void FUN_8801f9e4(undefined1 param_1);;
/* 0x8801fa08 (size 50 B) */
void FUN_8801fa08(undefined1 param_1,undefined1 param_2);;
/* 0x8801fa44 (size 42 B) */
byte FUN_8801fa44(undefined1 param_1);;
/* 0x8801fa70 (size 168 B) */
void FUN_8801fa70(uint param_1);;
/* 0x8801fb20 (size 574 B) */
void FUN_8801fb20(void);;
/* 0x8801fd70 (size 52 B) */
void FUN_8801fd70(undefined2 param_1,uint param_2);;
/* 0x8801fda8 (size 122 B) */
void FUN_8801fda8(short param_1,uint param_2,undefined1 param_3);;
/* 0x8801fe74 (size 178 B) */
void FUN_8801fe74(int param_1,undefined4 param_2,undefined4 param_3);;

/* === firmware_0x8802xxxx.c === */
/* 0x880200a8 (size 64 B) */
void FUN_880200a8(void);;
/* 0x880200f4 (size 58 B) */
void FUN_880200f4(void);;
/* 0x8802013c (size 24 B) */
void FUN_8802013c(undefined4 param_1,undefined4 param_2,uint param_3);;
/* 0x8802015c (size 60 B) */
void FUN_8802015c(uint param_1);;
/* 0x8802019c (size 28 B) */
void FUN_8802019c(void);;
/* 0x880201b8 (size 86 B) */
void FUN_880201b8(void);;
/* 0x8802021c (size 128 B) */
void FUN_8802021c(byte param_1);;
/* 0x880202b4 (size 176 B) */
uint FUN_880202b4(int param_1);;
/* 0x88020378 (size 344 B) */
void FUN_88020378(uint param_1,uint param_2,undefined1 param_3);;
/* 0x88020a60 (size 246 B) */
undefined4 FUN_88020a60(char param_1,int param_2,short *param_3);;
/* 0x88020bd0 (size 34 B) */
void FUN_88020bd0(void);;
/* 0x88020c0c (size 38 B) */
void FUN_88020c0c(void);;
/* 0x88020c38 (size 108 B) */
undefined4 FUN_88020c38(uint param_1,undefined4 param_2,undefined4 param_3);;
/* 0x88020ca8 (size 84 B) */
void FUN_88020ca8(void);;
/* 0x88020d0c (size 116 B) */
undefined4 FUN_88020d0c(uint param_1,undefined2 param_2,undefined4 param_3);;
/* 0x88020d84 (size 134 B) */
void FUN_88020d84(uint param_1);;
/* 0x88020e28 (size 116 B) */
void FUN_88020e28(void);;
/* 0x88020ee4 (size 126 B) */
void FUN_88020ee4(int param_1);;
/* 0x88020f78 (size 130 B) */
void FUN_88020f78(int param_1);;
/* 0x88021014 (size 342 B) */
undefined4 FUN_88021014(int param_1);;
/* 0x88021184 (size 146 B) */
void FUN_88021184(void);;
/* 0x88021230 (size 466 B) */
void FUN_88021230(int param_1,undefined4 param_2);;
/* 0x8802143c (size 68 B) */
void FUN_8802143c(void);;
/* 0x88021488 (size 1118 B) */
void FUN_88021488(void);;
/* 0x88021e1c (size 1066 B) */
void FUN_88021e1c(uint *param_1,undefined4 param_2,undefined4 *param_3);;
/* 0x88022254 (size 468 B) */
undefined4 FUN_88022254(int param_1,undefined4 param_2,ushort *param_3);;
/* 0x88022450 (size 320 B) */
undefined4 FUN_88022450(void);;
/* 0x880225d8 (size 88 B) */
void FUN_880225d8(void);;
/* 0x88022640 (size 20 B) */
void FUN_88022640(void);;
/* 0x88023968 (size 116 B) */
int FUN_88023968(void);;
/* 0x88023a0c (size 108 B) */
void FUN_88023a0c(int param_1);;
/* 0x88023a80 (size 106 B) */
void FUN_88023a80(int param_1,char param_2);;
/* 0x88023b00 (size 66 B) */
void FUN_88023b00(uint param_1);;
/* 0x88023b44 (size 102 B) */
void FUN_88023b44(uint param_1);;
/* 0x88023bac (size 140 B) */
void FUN_88023bac(void);;
/* 0x88023c40 (size 26 B) */
bool FUN_88023c40(void);;
/* 0x88023c78 (size 26 B) */
void FUN_88023c78(void);;
/* 0x88023c94 (size 60 B) */
undefined4 FUN_88023c94(void);;
/* 0x88023e4c (size 152 B) */
undefined1 FUN_88023e4c(void);;
/* 0x88023ef4 (size 36 B) */
undefined4 FUN_88023ef4(void);;
/* 0x88023f18 (size 78 B) */
void FUN_88023f18(void);;
/* 0x88023f74 (size 266 B) */
undefined4 FUN_88023f74(void);;
/* 0x8802409c (size 46 B) */
void FUN_8802409c(void);;
/* 0x88024258 (size 32 B) */
void FUN_88024258(void);;
/* 0x88024280 (size 56 B) */
void FUN_88024280(void);;
/* 0x880242c8 (size 78 B) */
void FUN_880242c8(void);;
/* 0x88024320 (size 88 B) */
void FUN_88024320(void);;
/* 0x880243bc (size 28 B) */
void FUN_880243bc(void);;
/* 0x88024454 (size 138 B) */
undefined4 FUN_88024454(char param_1);;
/* 0x880244f0 (size 18 B) */
undefined4 FUN_880244f0(undefined4 param_1,uint param_2);;
/* 0x88024504 (size 74 B) */
void FUN_88024504(ushort param_1);;
/* 0x88024558 (size 76 B) */
void FUN_88024558(ushort param_1);;
/* 0x880245ac (size 88 B) */
void FUN_880245ac(void);;
/* 0x88024618 (size 18 B) */
undefined4 FUN_88024618(undefined4 param_1,uint param_2);;
/* 0x8802462c (size 396 B) */
undefined4 FUN_8802462c(int param_1,int param_2,int param_3,int param_4);;
/* 0x880247cc (size 46 B) */
void FUN_880247cc(void);;
/* 0x88024804 (size 68 B) */
void FUN_88024804(uint param_1);;
/* 0x88024850 (size 58 B) */
void FUN_88024850(short param_1);;
/* 0x88024894 (size 82 B) */
undefined4 FUN_88024894(void);;
/* 0x880248f0 (size 90 B) */
void FUN_880248f0(void);;
/* 0x88024960 (size 70 B) */
void FUN_88024960(char param_1,char param_2);;
/* 0x880249a8 (size 62 B) */
void FUN_880249a8(ushort param_1);;
/* 0x880249f0 (size 84 B) */
void FUN_880249f0(char param_1);;
/* 0x88024a58 (size 148 B) */
void FUN_88024a58(int param_1,undefined1 param_2);;
/* 0x88024b04 (size 110 B) */
void FUN_88024b04(char param_1);;
/* 0x88024b88 (size 112 B) */
void FUN_88024b88(char param_1);;
/* 0x88024c0c (size 62 B) */
void FUN_88024c0c(ushort param_1);;
/* 0x88024de4 (size 852 B) */
void FUN_88024de4(uint param_1,uint param_2);;
/* 0x88025178 (size 472 B) */
void FUN_88025178(uint param_1,byte param_2);;
/* 0x88025378 (size 64 B) */
void FUN_88025378(byte param_1);;
/* 0x880253c0 (size 58 B) */
void FUN_880253c0(void);;
/* 0x880253fc (size 64 B) */
void FUN_880253fc(uint param_1);;
/* 0x88025444 (size 50 B) */
void FUN_88025444(uint param_1);;
/* 0x88025480 (size 66 B) */
void FUN_88025480(uint param_1);;
/* 0x880254cc (size 42 B) */
void FUN_880254cc(void);;
/* 0x880254fc (size 158 B) */
void FUN_880254fc(void);;
/* 0x880255ac (size 76 B) */
undefined2 FUN_880255ac(uint param_1);;
/* 0x88025600 (size 184 B) */
void FUN_88025600(void);;
/* 0x880256cc (size 46 B) */
int FUN_880256cc(void);;
/* 0x88025700 (size 48 B) */
void FUN_88025700(int param_1);;
/* 0x8802573c (size 96 B) */
void FUN_8802573c(void);;
/* 0x8802579c (size 78 B) */
void FUN_8802579c(void);;
/* 0x880257f4 (size 48 B) */
void FUN_880257f4(char param_1);;
/* 0x8802582c (size 64 B) */
void FUN_8802582c(undefined4 param_1,undefined4 *param_2);;
/* 0x88025870 (size 106 B) */
void FUN_88025870(void);;
/* 0x880258f0 (size 190 B) */
void FUN_880258f0(uint param_1);;
/* 0x880259b8 (size 782 B) */
void FUN_880259b8(int param_1);;
/* 0x88025df0 (size 396 B) */
undefined8 FUN_88025df0(uint *param_1);;
/* 0x880260bc (size 240 B) */
void FUN_880260bc(undefined4 param_1,undefined4 param_2);;
/* 0x880261b8 (size 186 B) */
void FUN_880261b8(undefined4 param_1,undefined4 param_2);;
/* 0x8802627c (size 84 B) */
void FUN_8802627c(int param_1);;
/* 0x88026550 (size 70 B) */
void FUN_88026550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026598 (size 62 B) */
void FUN_88026598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x880265d8 (size 414 B) */
void FUN_880265d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026790 (size 298 B) */
void FUN_88026790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x880268c8 (size 72 B) */
void FUN_880268c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026910 (size 70 B) */
void FUN_88026910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026958 (size 104 B) */
void FUN_88026958(int param_1);;
/* 0x88026ba0 (size 66 B) */
void FUN_88026ba0(undefined4 param_1,undefined4 param_2);;
/* 0x88026be4 (size 58 B) */
void FUN_88026be4(undefined4 param_1,undefined4 param_2);;
/* 0x88026c20 (size 66 B) */
void FUN_88026c20(undefined4 param_1,undefined4 param_2);;
/* 0x88026c64 (size 68 B) */
void FUN_88026c64(undefined4 param_1,undefined4 param_2);;
/* 0x88026ca8 (size 66 B) */
void FUN_88026ca8(undefined4 param_1,undefined4 param_2);;
/* 0x88026cec (size 100 B) */
void FUN_88026cec(uint param_1);;
/* 0x88026d50 (size 70 B) */
void FUN_88026d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026d98 (size 72 B) */
void FUN_88026d98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026de0 (size 70 B) */
void FUN_88026de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88026e28 (size 152 B) */
void FUN_88026e28(uint param_1);;
/* 0x88026f24 (size 58 B) */
undefined8 FUN_88026f24(uint param_1,uint param_2,uint param_3);;
/* 0x88026f60 (size 60 B) */
undefined8 FUN_88026f60(uint param_1,uint param_2,uint param_3);;
/* 0x88026fdc (size 64 B) */
void FUN_88026fdc(undefined4 param_1,undefined4 param_2);;
/* 0x88027028 (size 954 B) */
undefined8 FUN_88027028(uint param_1,uint param_2,uint param_3,uint param_4);;
/* 0x880273f0 (size 880 B) */
undefined8 FUN_880273f0(uint param_1,uint param_2,uint param_3,uint param_4);;
/* 0x8802776c (size 80 B) */
uint FUN_8802776c(undefined4 param_1);;
/* 0x880277c4 (size 90 B) */
int FUN_880277c4(undefined4 param_1,undefined4 param_2);;

/* === firmware_0x8803xxxx.c === */
/* 0x880352f0 (size 92 B) */
void FUN_880352f0(void);;
/* 0x880353b0 (size 24 B) */
void FUN_880353b0(void);;
/* 0x880353c8 (size 32 B) */
void FUN_880353c8(void);;
/* 0x880353f0 (size 28 B) */
uint FUN_880353f0(void);;
/* 0x88035410 (size 40 B) */
undefined4 FUN_88035410(uint param_1,uint param_2,uint param_3,uint param_4);;
/* 0x88035438 (size 158 B) */
void FUN_88035438(void);;
/* 0x88035504 (size 56 B) */
undefined4 FUN_88035504(void);;
/* 0x88035540 (size 42 B) */
void FUN_88035540(void);;
/* 0x88035570 (size 20 B) */
void FUN_88035570(undefined4 param_1);;
/* 0x88035588 (size 28 B) */
void FUN_88035588(void);;
/* 0x880355b4 (size 22 B) */
undefined4 FUN_880355b4(uint param_1,undefined4 param_2,undefined4 param_3);;
/* 0x880355d0 (size 22 B) */
void Hal_880355d0(uint param_1);;
/* 0x880355ec (size 28 B) */
void FUN_880355ec(void);;
/* 0x88035608 (size 40 B) */
void FUN_88035608(int param_1,int param_2,uint param_3,undefined4 param_4);;
/* 0x8803563c (size 16 B) */
uint FUN_8803563c(int param_1);;
/* 0x88035650 (size 16 B) */
uint FUN_88035650(int param_1);;
/* 0x88035668 (size 36 B) */
void HAL_PAGE_UD0_88035668(uint param_1);;
/* 0x88035694 (size 36 B) */
void HAL_PAGE_UD0_88035694(uint param_1);;
/* 0x880356d8 (size 6 B) */
undefined1 FUN_880356d8(void);;
/* 0x880356e4 (size 6 B) */
undefined1 FUN_880356e4(void);;
/* 0x88035758 (size 34 B) */
void FUN_88035758(void);;
/* 0x880357cc (size 10 B) */
void FUN_880357cc(undefined4 *param_1);;
/* 0x8803589c (size 28 B) */
uint FUN_8803589c(void);;
/* 0x880358b8 (size 114 B) */
void FUN_880358b8(char param_1);;
/* 0x8803592c (size 30 B) */
void FUN_8803592c(void);;
/* 0x8803594c (size 78 B) */
void FUN_8803594c(uint param_1,char param_2);;
/* 0x88035ad8 (size 26 B) */
void FUN_88035ad8(undefined1 param_1);;
/* 0x88035c0c (size 164 B) */
void FUN_88035c0c(int param_1);;
/* 0x88035cc0 (size 356 B) */
void FUN_88035cc0(int param_1,code *param_2);;
/* 0x88035e58 (size 26 B) */
void FUN_88035e58(void);;
/* 0x88035e78 (size 132 B) */
void FUN_88035e78(void);;
/* 0x88035f04 (size 74 B) */
void FUN_88035f04(void);;
/* 0x88035f68 (size 174 B) */
void FUN_88035f68(undefined4 param_1,undefined4 param_2);;
/* 0x88036030 (size 100 B) */
void FUN_88036030(undefined2 *param_1);;
/* 0x880360a4 (size 38 B) */
void FUN_880360a4(void);;
/* 0x880360d0 (size 50 B) */
int FUN_880360d0(uint param_1);;
/* 0x88036190 (size 50 B) */
void FUN_88036190(uint param_1);;
/* 0x880361c8 (size 4 B) */
void FUN_880361c8(uint param_1);;
/* 0x880362c0 (size 16 B) */
void FUN_880362c0(uint param_1,undefined4 param_2,undefined4 param_3);;
/* 0x880362d0 (size 46 B) */
void FUN_880362d0(uint param_1,undefined4 param_2,int param_3,uint param_4);;
/* 0x88036304 (size 84 B) */
void FUN_88036304(uint param_1,undefined4 param_2,undefined4 param_3);;
/* 0x88036654 (size 158 B) */
void FUN_88036654(void);;
/* 0x88036aec (size 36 B) */
void FUN_88036aec(void);;
/* 0x88037728 (size 6 B) */
undefined * FUN_88037728(void);;
/* 0x88037734 (size 316 B) */
bool FUN_88037734(void);;
/* 0x8803790c (size 4 B) */
void FUN_8803790c(int param_1,uint param_2);;
/* 0x88037910 (size 1108 B) */
void FUN_88037910(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4);;
/* 0x88037da8 (size 138 B) */
void FUN_88037da8(void);;
/* 0x88037e3c (size 16 B) */
void FUN_88037e3c(void);;
/* 0x88037e4c (size 82 B) */
void FUN_88037e4c(void);;
/* 0x88037ea4 (size 58 B) */
undefined4 FUN_88037ea4(void);;
/* 0x88037ef0 (size 62 B) */
void FUN_88037ef0(int param_1);;
/* 0x88037f30 (size 76 B) */
undefined4 FUN_88037f30(int param_1);;
/* 0x88037f88 (size 8 B) */
int FUN_88037f88(int param_1);;
/* 0x88037f94 (size 28 B) */
uint FUN_88037f94(uint param_1,int param_2,int param_3);;
/* 0x88037fbc (size 84 B) */
void FUN_88037fbc(void);;
/* 0x8803826c (size 10 B) */
void FUN_8803826c(undefined1 param_1);;
/* 0x8803827c (size 10 B) */
undefined1 FUN_8803827c(void);;
/* 0x8803828c (size 10 B) */
bool FUN_8803828c(void);;
/* 0x8803829c (size 6 B) */
undefined4 FUN_8803829c(void);;
/* 0x880382a8 (size 6 B) */
undefined4 FUN_880382a8(void);;
/* 0x880382b4 (size 58 B) */
void FUN_880382b4(uint param_1);;
/* 0x88038304 (size 4 B) */
void FUN_88038304(uint param_1);;
/* 0x88038308 (size 44 B) */
void FUN_88038308(uint param_1);;
/* 0x8803833c (size 4 B) */
void FUN_8803833c(char param_1);;
/* 0x88038340 (size 74 B) */
void FUN_88038340(char param_1);;
/* 0x88038398 (size 18 B) */
void FUN_88038398(undefined4 param_1);;
/* 0x880383b0 (size 46 B) */
void FUN_880383b0(void);;
/* 0x880383ec (size 18 B) */
void FUN_880383ec(void);;
/* 0x8803840c (size 4 B) */
void FUN_8803840c(void);;
/* 0x88038410 (size 36 B) */
void FUN_88038410(void);;
/* 0x8803843c (size 12 B) */
undefined4 FUN_8803843c(void);;
/* 0x8803844c (size 6 B) */
undefined1 FUN_8803844c(void);;
/* 0x88038458 (size 12 B) */
undefined4 FUN_88038458(void);;
/* 0x88038468 (size 6 B) */
undefined1 FUN_88038468(void);;
/* 0x88038474 (size 48 B) */
void FUN_88038474(char param_1);;
/* 0x880384b0 (size 22 B) */
void FUN_880384b0(void);;
/* 0x88038524 (size 170 B) */
uint FUN_88038524(uint param_1);;
/* 0x880385e4 (size 24 B) */
void FUN_880385e4(void);;
/* 0x88038600 (size 24 B) */
void FUN_88038600(void);;
/* 0x8803861c (size 4 B) */
void FUN_8803861c(void);;
/* 0x88038620 (size 108 B) */
void FUN_88038620(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x880386b0 (size 36 B) */
void FUN_880386b0(void);;
/* 0x880386dc (size 36 B) */
void FUN_880386dc(void);;
/* 0x88038708 (size 230 B) */
void FUN_88038708(void);;
/* 0x88038814 (size 48 B) */
uint FUN_88038814(void);;
/* 0x88038848 (size 860 B) */
int FUN_88038848(short *param_1,short *param_2);;
/* 0x88038c00 (size 212 B) */
void FUN_88038c00(void);;
/* 0x88038d1c (size 48 B) */
void FUN_88038d1c(char param_1);;
/* 0x88038d50 (size 46 B) */
void FUN_88038d50(undefined4 param_1);;
/* 0x88038d8c (size 66 B) */
void FUN_88038d8c(uint param_1);;
/* 0x88038dd0 (size 612 B) */
void FUN_88038dd0(void);;
/* 0x88039074 (size 246 B) */
uint FUN_88039074(undefined1 *param_1);;
/* 0x880391a0 (size 48 B) */
uint FUN_880391a0(undefined1 *param_1);;
/* 0x880391d4 (size 36 B) */
void FUN_880391d4(void);;
/* 0x88039200 (size 210 B) */
void FUN_88039200(void);;
/* 0x880392f8 (size 626 B) */
void FUN_880392f8(void);;
/* 0x88039598 (size 20 B) */
void FUN_88039598(void);;
/* 0x880395b8 (size 214 B) */
void FUN_880395b8(void);;
/* 0x880396bc (size 158 B) */
undefined4 FUN_880396bc(void);;
/* 0x8803977c (size 4 B) */
void FUN_8803977c(undefined4 param_1);;
/* 0x88039780 (size 18 B) */
void FUN_88039780(undefined4 param_1);;
/* 0x8803979c (size 82 B) */
void FUN_8803979c(undefined4 *param_1);;
/* 0x880397fc (size 56 B) */
void FUN_880397fc(void);;
/* 0x8803983c (size 64 B) */
void FUN_8803983c(void);;
/* 0x8803987c (size 28 B) */
void FUN_8803987c(code *param_1);;
/* 0x88039898 (size 122 B) */
void FUN_88039898(void);;
/* 0x88039918 (size 22 B) */
void FUN_88039918(void);;
/* 0x88039934 (size 90 B) */
void FUN_88039934(undefined4 param_1,int param_2);;
/* 0x88039998 (size 252 B) */
void FUN_88039998(uint *param_1);;
/* 0x88039ab0 (size 280 B) */
void FUN_88039ab0(int *param_1);;
/* 0x88039be4 (size 206 B) */
void FUN_88039be4(void);;
/* 0x88039cd4 (size 16 B) */
void FUN_88039cd4(void);;
/* 0x88039ce4 (size 58 B) */
undefined4 FUN_88039ce4(char param_1,int param_2,undefined1 *param_3,undefined4 *param_4);;
/* 0x88039d24 (size 400 B) */
undefined4 FUN_88039d24(char param_1);;
/* 0x88039eb8 (size 68 B) */
void FUN_88039eb8(void);;
/* 0x88039f04 (size 68 B) */
void FUN_88039f04(void);;
/* 0x88039f54 (size 244 B) */
void FUN_88039f54(void);;
/* 0x8803a04c (size 144 B) */
void FUN_8803a04c(void);;
/* 0x8803a0e8 (size 222 B) */
void FUN_8803a0e8(void);;
/* 0x8803a1d4 (size 72 B) */
void FUN_8803a1d4(void);;
/* 0x8803a220 (size 54 B) */
void FUN_8803a220(void);;
/* 0x8803a25c (size 142 B) */
void FUN_8803a25c(void);;
/* 0x8803a2fc (size 408 B) */
void FUN_8803a2fc(void);;
/* 0x8803a4a0 (size 884 B) */
undefined4 FUN_8803a4a0(void);;
/* 0x8803a818 (size 196 B) */
void FUN_8803a818(void);;
/* 0x8803a8e4 (size 732 B) */
void FUN_8803a8e4(void);;
/* 0x8803abd4 (size 3108 B) */
void FUN_8803abd4(void);;
/* 0x8803b848 (size 62 B) */
void FUN_8803b848(void);;
/* 0x8803b890 (size 894 B) */
void FUN_8803b890(void);;
/* 0x8803bc20 (size 224 B) */
void FUN_8803bc20(uint param_1);;
/* 0x8803bd24 (size 46 B) */
void FUN_8803bd24(void);;
/* 0x8803bd58 (size 94 B) */
void FUN_8803bd58(void);;
/* 0x8803bdd0 (size 124 B) */
void FUN_8803bdd0(void);;
/* 0x8803be60 (size 40 B) */
void FUN_8803be60(void);;
/* 0x8803be90 (size 58 B) */
void FUN_8803be90(uint *param_1);;
/* 0x8803bed8 (size 86 B) */
void FUN_8803bed8(undefined4 *param_1);;
/* 0x8803bf40 (size 78 B) */
void FUN_8803bf40(uint *param_1);;
/* 0x8803bfa4 (size 70 B) */
void FUN_8803bfa4(int param_1);;
/* 0x8803bffc (size 74 B) */
void FUN_8803bffc(void);;
/* 0x8803c054 (size 20 B) */
void FUN_8803c054(void);;
/* 0x8803c06c (size 68 B) */
undefined4 FUN_8803c06c(undefined4 param_1,undefined1 param_2);;
/* 0x8803c0b8 (size 16 B) */
void FUN_8803c0b8(undefined4 param_1);;
/* 0x8803c0c8 (size 16 B) */
void FUN_8803c0c8(undefined4 param_1);;
/* 0x8803c0d8 (size 46 B) */
void FUN_8803c0d8(void);;
/* 0x8803c114 (size 10 B) */
void FUN_8803c114(void);;
/* 0x8803c124 (size 10 B) */
void FUN_8803c124(void);;
/* 0x8803c134 (size 4 B) */
void FUN_8803c134(void);;
/* 0x8803c138 (size 12 B) */
void FUN_8803c138(void);;
/* 0x8803c148 (size 12 B) */
void FUN_8803c148(void);;
/* 0x8803c158 (size 20 B) */
ushort FUN_8803c158(void);;
/* 0x8803c170 (size 10 B) */
void FUN_8803c170(undefined4 param_1);;
/* 0x8803c180 (size 34 B) */
void FUN_8803c180(void);;
/* 0x8803c1b0 (size 170 B) */
void FUN_8803c1b0(void);;
/* 0x8803c270 (size 426 B) */
uint FUN_8803c270(undefined1 *param_1,uint param_2);;
/* 0x8803c430 (size 398 B) */
void FUN_8803c430(int param_1,uint param_2);;
/* 0x8803c5d4 (size 548 B) */
undefined1 * FUN_8803c5d4(uint param_1,int param_2,uint param_3);;
/* 0x8803c80c (size 114 B) */
void FUN_8803c80c(char param_1);;
/* 0x8803c890 (size 6 B) */
undefined * FUN_8803c890(void);;
/* 0x8803c8a8 (size 6 B) */
undefined * FUN_8803c8a8(void);;
/* 0x8803c8b4 (size 8 B) */
void FUN_8803c8b4(undefined4 *param_1,undefined1 *param_2);;
/* 0x8803c8e0 (size 6 B) */
undefined ** FUN_8803c8e0(void);;
/* 0x8803c8f8 (size 26 B) */
char FUN_8803c8f8(uint param_1);;
/* 0x8803c918 (size 6 B) */
undefined * FUN_8803c918(void);;
/* 0x8803c924 (size 6 B) */
undefined * FUN_8803c924(void);;
/* 0x8803c930 (size 6 B) */
undefined * FUN_8803c930(void);;
/* 0x8803c93c (size 6 B) */
undefined * FUN_8803c93c(void);;
/* 0x8803c948 (size 6 B) */
undefined * FUN_8803c948(void);;
/* 0x8803c984 (size 28 B) */
void FUN_8803c984(void);;
/* 0x8803c9a0 (size 106 B) */
void FUN_8803c9a0(void);;
/* 0x8803cb80 (size 56 B) */
void FUN_8803cb80(byte param_1);;
/* 0x8803cbb8 (size 84 B) */
void FUN_8803cbb8(uint param_1,char param_2);;
/* 0x8803cc40 (size 56 B) */
void FUN_8803cc40(byte param_1);;
/* 0x8803cc78 (size 84 B) */
void FUN_8803cc78(uint param_1,char param_2);;
/* 0x8803ce9c (size 84 B) */
void FUN_8803ce9c(uint param_1,char param_2);;
/* 0x8803cf24 (size 84 B) */
void FUN_8803cf24(uint param_1,char param_2);;
/* 0x8803cfbc (size 78 B) */
void FUN_8803cfbc(undefined4 param_1);;
/* 0x8803d00c (size 60 B) */
byte FUN_8803d00c(undefined4 param_1,undefined1 param_2,undefined1 param_3);;
/* 0x8803d048 (size 78 B) */
void FUN_8803d048(undefined4 param_1);;
/* 0x8803d098 (size 102 B) */
byte FUN_8803d098(undefined4 param_1,uint param_2,char param_3);;
/* 0x8803d100 (size 22 B) */
void FUN_8803d100(void);;
/* 0x8803d11c (size 66 B) */
void FUN_8803d11c(undefined4 *param_1);;
/* 0x8803d1a0 (size 4 B) */
undefined4 FUN_8803d1a0(void);;
/* 0x8803d1a4 (size 4 B) */
undefined4 FUN_8803d1a4(void);;
/* 0x8803d1a8 (size 4 B) */
void FUN_8803d1a8(void);;
/* 0x8803d1ac (size 104 B) */
void FUN_8803d1ac(uint *param_1);;
/* 0x8803d224 (size 54 B) */
void FUN_8803d224(void);;
/* 0x8803d264 (size 42 B) */
void FUN_8803d264(int param_1);;
/* 0x8803d29c (size 28 B) */
void FUN_8803d29c(undefined2 param_1);;
/* 0x8803d2c0 (size 28 B) */
void FUN_8803d2c0(undefined2 param_1);;
/* 0x8803d2e4 (size 148 B) */
void FUN_8803d2e4(void);;
/* 0x8803d3a0 (size 8 B) */
void FUN_8803d3a0(void);;
/* 0x8803d3ac (size 52 B) */
void FUN_8803d3ac(int param_1);;
/* 0x8803d3e8 (size 188 B) */
void FUN_8803d3e8(undefined4 *param_1);;
/* 0x8803d4d0 (size 16 B) */
void FUN_8803d4d0(undefined1 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4);;
/* 0x8803d4e0 (size 4 B) */
void FUN_8803d4e0(int param_1,undefined4 param_2);;
/* 0x8803d4e4 (size 100 B) */
void FUN_8803d4e4(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9);;
/* 0x8803d548 (size 54 B) */
void FUN_8803d548(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8803d580 (size 68 B) */
void FUN_8803d580(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7);;
/* 0x8803d5c4 (size 66 B) */
void FUN_8803d5c4(byte param_1,ushort param_2,undefined4 param_3);;
/* 0x8803d608 (size 60 B) */
void FUN_8803d608(byte param_1,undefined4 param_2);;
/* 0x8803d644 (size 92 B) */
void FUN_8803d644(int param_1);;
/* 0x8803d6a0 (size 10 B) */
void FUN_8803d6a0(undefined4 param_1,undefined4 param_2);;
/* 0x8803d6b4 (size 58 B) */
void FUN_8803d6b4(void);;
/* 0x8803d6f8 (size 114 B) */
void FUN_8803d6f8(undefined4 *param_1);;
/* 0x8803d774 (size 10 B) */
void FUN_8803d774(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8803d784 (size 82 B) */
uint FUN_8803d784(uint *param_1,int param_2,int param_3,uint param_4);;
/* 0x8803d7dc (size 82 B) */
uint FUN_8803d7dc(uint *param_1,int param_2,int param_3,uint param_4);;
/* 0x8803d834 (size 4 B) */
undefined4 FUN_8803d834(undefined4 param_1);;
/* 0x8803d838 (size 24 B) */
void FUN_8803d838(int param_1);;
/* 0x8803d854 (size 20 B) */
void FUN_8803d854(int param_1);;
/* 0x8803d868 (size 4 B) */
void FUN_8803d868(void);;
/* 0x8803d86c (size 40 B) */
void FUN_8803d86c(void);;
/* 0x8803d8a0 (size 4 B) */
undefined4 FUN_8803d8a0(undefined4 param_1);;
/* 0x8803d8a4 (size 128 B) */
void FUN_8803d8a4(undefined4 *param_1);;
/* 0x8803d924 (size 52 B) */
int FUN_8803d924(int param_1,undefined4 param_2,undefined4 param_3,int param_4);;
/* 0x8803d958 (size 52 B) */
int FUN_8803d958(int param_1,undefined4 param_2,undefined4 param_3,int param_4);;
/* 0x8803d98c (size 26 B) */
void FUN_8803d98c(int param_1);;
/* 0x8803d9a8 (size 18 B) */
void FUN_8803d9a8(void);;
/* 0x8803d9bc (size 16 B) */
void FUN_8803d9bc(void);;
/* 0x8803d9cc (size 36 B) */
undefined4 * FUN_8803d9cc(void);;
/* 0x8803d9f0 (size 20 B) */
void FUN_8803d9f0(void);;
/* 0x8803da0c (size 20 B) */
void FUN_8803da0c(void);;
/* 0x8803da28 (size 138 B) */
void FUN_8803da28(void);;
/* 0x8803dae0 (size 16 B) */
void FUN_8803dae0(void);;
/* 0x8803daf0 (size 218 B) */
void FUN_8803daf0(undefined4 *param_1);;
/* 0x8803dbf8 (size 74 B) */
void FUN_8803dbf8(uint param_1);;
/* 0x8803dc50 (size 76 B) */
void FUN_8803dc50(uint *param_1);;
/* 0x8803dca8 (size 1728 B) */
undefined * FUN_8803dca8(uint param_1);;
/* 0x8803e718 (size 20 B) */
void FUN_8803e718(void);;
/* 0x8803e734 (size 16 B) */
void FUN_8803e734(void);;
/* 0x8803e744 (size 4 B) */
undefined4 FUN_8803e744(void);;
/* 0x8803e748 (size 18 B) */
void FUN_8803e748(undefined4 param_1,undefined1 param_2);;
/* 0x8803e75c (size 18 B) */
void FUN_8803e75c(void);;
/* 0x8803e770 (size 130 B) */
void FUN_8803e770(int param_1);;
/* 0x8803e800 (size 62 B) */
undefined4 FUN_8803e800(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8803e844 (size 18 B) */
void FUN_8803e844(undefined4 param_1,undefined1 param_2);;
/* 0x8803e858 (size 16 B) */
void FUN_8803e858(void);;
/* 0x8803e868 (size 62 B) */
undefined4 FUN_8803e868(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8803e8ac (size 86 B) */
undefined4 FUN_8803e8ac(int param_1,int param_2);;
/* 0x8803e904 (size 20 B) */
void FUN_8803e904(int param_1);;
/* 0x8803e91c (size 16 B) */
void FUN_8803e91c(void);;
/* 0x8803e92c (size 18 B) */
void FUN_8803e92c(undefined4 param_1,undefined1 param_2);;
/* 0x8803e940 (size 18 B) */
void FUN_8803e940(void);;
/* 0x8803e954 (size 62 B) */
undefined4 FUN_8803e954(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8803e998 (size 18 B) */
void FUN_8803e998(undefined4 param_1,undefined1 param_2);;
/* 0x8803e9ac (size 16 B) */
void FUN_8803e9ac(void);;
/* 0x8803e9bc (size 62 B) */
undefined4 FUN_8803e9bc(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8803ea00 (size 16 B) */
void FUN_8803ea00(void);;
/* 0x8803ea10 (size 20 B) */
void FUN_8803ea10(void);;
/* 0x8803ea2c (size 52 B) */
void FUN_8803ea2c(void);;
/* 0x8803ea6c (size 26 B) */
undefined4 FUN_8803ea6c(uint param_1);;
/* 0x8803ea8c (size 30 B) */
void FUN_8803ea8c(void);;
/* 0x8803eab0 (size 426 B) */
undefined4 FUN_8803eab0(void);;
/* 0x8803ec98 (size 40 B) */
void FUN_8803ec98(void);;
/* 0x8803ecd4 (size 20 B) */
void FUN_8803ecd4(void);;
/* 0x8803ecf0 (size 6 B) */
undefined * FUN_8803ecf0(void);;
/* 0x8803ecfc (size 4 B) */
void FUN_8803ecfc(void);;
/* 0x8803ed00 (size 6 B) */
void FUN_8803ed00(undefined4 param_1);;
/* 0x8803ed0c (size 6 B) */
void FUN_8803ed0c(undefined4 param_1);;
/* 0x8803ed18 (size 6 B) */
void FUN_8803ed18(undefined1 param_1);;
/* 0x8803ed30 (size 88 B) */
void FUN_8803ed30(void);;
/* 0x8803ed9c (size 126 B) */
void FUN_8803ed9c(void);;
/* 0x8803ee24 (size 16 B) */
void FUN_8803ee24(void);;
/* 0x8803ee34 (size 74 B) */
void FUN_8803ee34(void);;
/* 0x8803eeb0 (size 62 B) */
void FUN_8803eeb0(void);;
/* 0x8803ef10 (size 22 B) */
void FUN_8803ef10(void);;
/* 0x8803ef28 (size 62 B) */
void FUN_8803ef28(void);;
/* 0x8803ef88 (size 76 B) */
void FUN_8803ef88(int param_1);;
/* 0x8803efd8 (size 100 B) */
void FUN_8803efd8(void);;
/* 0x8803f060 (size 78 B) */
bool FUN_8803f060(int param_1,undefined4 param_2,int param_3);;
/* 0x8803f0b8 (size 50 B) */
void FUN_8803f0b8(void);;
/* 0x8803f0fc (size 106 B) */
void FUN_8803f0fc(void);;
/* 0x8803f180 (size 300 B) */
void FUN_8803f180(void);;
/* 0x8803f328 (size 56 B) */
void FUN_8803f328(undefined4 param_1);;
/* 0x8803f360 (size 310 B) */
undefined4 FUN_8803f360(void);;
/* 0x8803f4e0 (size 4 B) */
void FUN_8803f4e0(void);;
/* 0x8803f4e4 (size 1090 B) */
void FUN_8803f4e4(undefined4 param_1,uint param_2);;
/* 0x8803f9a8 (size 80 B) */
bool FUN_8803f9a8(void);;
/* 0x8803fa10 (size 20 B) */
void FUN_8803fa10(void);;
/* 0x8803fa2c (size 92 B) */
void FUN_8803fa2c(void);;
/* 0x8803fa98 (size 26 B) */
void FUN_8803fa98(int param_1);;
/* 0x8803fb8c (size 440 B) */
void FUN_8803fb8c(uint param_1);;
/* 0x8803fd70 (size 66 B) */
void FUN_8803fd70(uint *param_1);;
/* 0x8803fdc0 (size 136 B) */
void FUN_8803fdc0(undefined4 *param_1);;
/* 0x8803fe58 (size 120 B) */
void FUN_8803fe58(void);;
/* 0x8803ff3c (size 60 B) */
undefined4 FUN_8803ff3c(int *param_1,char param_2);;
/* 0x8803ff80 (size 252 B) */
void FUN_8803ff80(void);;

/* === firmware_0x8804xxxx.c === */
/* 0x88040098 (size 84 B) */
undefined4 FUN_88040098(uint param_1);;
/* 0x88040104 (size 20 B) */
undefined4 FUN_88040104(undefined4 param_1);;
/* 0x88040118 (size 84 B) */
undefined4 FUN_88040118(uint param_1);;
/* 0x88040184 (size 16 B) */
void FUN_88040184(void);;
/* 0x88040194 (size 72 B) */
void FUN_88040194(uint param_1,int param_2);;
/* 0x880401e0 (size 84 B) */
void FUN_880401e0(int param_1,int param_2);;
/* 0x88040234 (size 54 B) */
void FUN_88040234(uint param_1);;
/* 0x88040274 (size 36 B) */
int FUN_88040274(undefined4 param_1);;
/* 0x88040318 (size 24 B) */
void FUN_88040318(void);;
/* 0x88040330 (size 20 B) */
undefined4 FUN_88040330(void);;
/* 0x88040344 (size 48 B) */
void FUN_88040344(void);;
/* 0x88040378 (size 48 B) */
void FUN_88040378(void);;
/* 0x880403ac (size 42 B) */
undefined4 FUN_880403ac(void);;
/* 0x880403d8 (size 230 B) */
undefined4 FUN_880403d8(uint param_1,uint param_2,uint param_3);;
/* 0x880404cc (size 16 B) */
void FUN_880404cc(void);;
/* 0x880404dc (size 432 B) */
void FUN_880404dc(int *param_1);;
/* 0x880406bc (size 24 B) */
undefined1 FUN_880406bc(uint param_1);;
/* 0x880406d8 (size 34 B) */
undefined4 FUN_880406d8(void);;
/* 0x88040700 (size 124 B) */
void FUN_88040700(uint param_1,int param_2);;
/* 0x8804077c (size 40 B) */
void FUN_8804077c(void);;
/* 0x880407a8 (size 68 B) */
void FUN_880407a8(void);;
/* 0x880407f4 (size 16 B) */
void FUN_880407f4(void);;
/* 0x88040804 (size 18 B) */
void FUN_88040804(void);;
/* 0x8804081c (size 16 B) */
void FUN_8804081c(void);;
/* 0x8804082c (size 38 B) */
void FUN_8804082c(int param_1);;
/* 0x88040858 (size 48 B) */
void FUN_88040858(int param_1,undefined4 param_2);;
/* 0x8804088c (size 30 B) */
void FUN_8804088c(void);;
/* 0x880408ac (size 26 B) */
void FUN_880408ac(void);;
/* 0x880408cc (size 38 B) */
undefined4 FUN_880408cc(void);;
/* 0x88040904 (size 166 B) */
void FUN_88040904(void);;
/* 0x880409b4 (size 68 B) */
undefined4 FUN_880409b4(void);;
/* 0x880409fc (size 68 B) */
undefined4 FUN_880409fc(void);;
/* 0x88040a48 (size 28 B) */
void FUN_88040a48(void);;
/* 0x88040a68 (size 4 B) */
undefined4 FUN_88040a68(void);;
/* 0x88040a6c (size 4 B) */
undefined4 FUN_88040a6c(void);;
/* 0x88040a70 (size 16 B) */
void FUN_88040a70(void);;
/* 0x88040a80 (size 16 B) */
void FUN_88040a80(void);;
/* 0x88040a90 (size 16 B) */
void FUN_88040a90(void);;
/* 0x88040aa0 (size 16 B) */
void FUN_88040aa0(void);;
/* 0x88040ab0 (size 16 B) */
void FUN_88040ab0(void);;
/* 0x88040ac0 (size 56 B) */
undefined4 FUN_88040ac0(int param_1);;
/* 0x88040af8 (size 174 B) */
void hal_flash_Write_88040af8(uint param_1,undefined4 param_2,int param_3,int *param_4);;
/* 0x88040bb8 (size 180 B) */
void hal_flash_Read_88040bb8(uint param_1,undefined4 param_2,int param_3,int *param_4);;
/* 0x88040c7c (size 152 B) */
int FUN_88040c7c(uint param_1,undefined4 param_2);;
/* 0x88040d24 (size 164 B) */
void FUN_88040d24(uint param_1,undefined4 param_2);;
/* 0x88040dd8 (size 112 B) */
int FUN_88040dd8(uint param_1);;
/* 0x88040e54 (size 102 B) */
void FUN_88040e54(void);;
/* 0x88040ec0 (size 4 B) */
undefined4 FUN_88040ec0(void);;
/* 0x88040ec4 (size 42 B) */
undefined4 FUN_88040ec4(uint param_1,undefined1 *param_2);;
/* 0x88040ef8 (size 32 B) */
undefined4 FUN_88040ef8(undefined1 param_1);;
/* 0x88040f1c (size 50 B) */
undefined4 FUN_88040f1c(uint param_1,char param_2);;
/* 0x88040f58 (size 4 B) */
void FUN_88040f58(uint param_1,char param_2);;
/* 0x88040f5c (size 66 B) */
void FUN_88040f5c(uint param_1,uint param_2);;
/* 0x88040fac (size 34 B) */
undefined4 FUN_88040fac(uint param_1);;
/* 0x88040fd8 (size 40 B) */
uint FUN_88040fd8(int param_1);;
/* 0x88041034 (size 42 B) */
undefined4 FUN_88041034(int *param_1,int *param_2);;
/* 0x88041068 (size 24 B) */
void FUN_88041068(void);;
/* 0x88041084 (size 24 B) */
void FUN_88041084(void);;
/* 0x880410a0 (size 20 B) */
void FUN_880410a0(void);;
/* 0x880410b8 (size 24 B) */
undefined4 FUN_880410b8(void);;
/* 0x880410d0 (size 452 B) */
void FUN_880410d0(uint param_1,uint param_2,int param_3,uint param_4,uint *param_5);;
/* 0x8804129c (size 358 B) */
void FUN_8804129c(uint param_1,undefined1 *param_2,int param_3,uint param_4,uint *param_5);;
/* 0x8804140c (size 62 B) */
void FUN_8804140c(undefined4 param_1);;
/* 0x88041454 (size 52 B) */
void FUN_88041454(uint param_1,int param_2);;
/* 0x88041490 (size 126 B) */
int FUN_88041490(int param_1,undefined4 *param_2,undefined4 *param_3);;
/* 0x88041518 (size 68 B) */
uint FUN_88041518(int param_1);;
/* 0x88041564 (size 630 B) */
void FUN_88041564(void);;
/* 0x8804185c (size 26 B) */
undefined4 FUN_8804185c(int param_1,uint param_2);;
/* 0x88041878 (size 14 B) */
bool FUN_88041878(void);;
/* 0x8804188c (size 26 B) */
undefined4 FUN_8804188c(void);;
/* 0x880418b4 (size 42 B) */
void FUN_880418b4(void);;
/* 0x880418ec (size 4 B) */
void FUN_880418ec(void);;
/* 0x880418f0 (size 18 B) */
void FUN_880418f0(int param_1);;
/* 0x88041908 (size 4 B) */
void FUN_88041908(void);;
/* 0x8804190c (size 18 B) */
void FUN_8804190c(int param_1);;
/* 0x88041924 (size 40 B) */
void FUN_88041924(int param_1,undefined4 param_2,undefined4 param_3);;
/* 0x88041954 (size 74 B) */
void FUN_88041954(int param_1,undefined4 param_2,undefined4 param_3);;
/* 0x880419a8 (size 60 B) */
void FUN_880419a8(int param_1,undefined4 param_2,undefined4 param_3);;
/* 0x880419ec (size 64 B) */
void FUN_880419ec(void);;
/* 0x88041a38 (size 72 B) */
void FUN_88041a38(int *param_1);;
/* 0x88041b00 (size 46 B) */
void FUN_88041b00(uint param_1);;
/* 0x88041d40 (size 98 B) */
undefined4 FUN_88041d40(void);;
/* 0x88041dac (size 78 B) */
void FUN_88041dac(int param_1);;
/* 0x88041edc (size 52 B) */
void FUN_88041edc(uint param_1,undefined1 param_2);;
/* 0x88042158 (size 80 B) */
void FUN_88042158(undefined1 param_1);;
/* 0x880421b4 (size 64 B) */
void FUN_880421b4(int param_1,undefined4 param_2,undefined4 param_3);;
/* 0x88042230 (size 46 B) */
undefined4 FUN_88042230(int param_1,int *param_2);;
/* 0x88042280 (size 24 B) */
undefined4 FUN_88042280(int *param_1,int param_2);;
/* 0x880422b8 (size 46 B) */
void FUN_880422b8(int *param_1,int param_2);;
/* 0x880422ec (size 46 B) */
void FUN_880422ec(void);;
/* 0x88042320 (size 652 B) */
undefined4 FUN_88042320(void);;
/* 0x880425e8 (size 20 B) */
int FUN_880425e8(int *param_1,int param_2);;
/* 0x880425fc (size 36 B) */
int * FUN_880425fc(int param_1);;
/* 0x88042628 (size 46 B) */
void FUN_88042628(int *param_1,int param_2);;
/* 0x8804265c (size 46 B) */
void FUN_8804265c(void);;
/* 0x88042690 (size 62 B) */
void FUN_88042690(int param_1);;
/* 0x880426d0 (size 206 B) */
void FUN_880426d0(int *param_1,int param_2,undefined4 param_3);;
/* 0x880428cc (size 154 B) */
void FUN_880428cc(int param_1);;
/* 0x8804297c (size 140 B) */
void FUN_8804297c(int param_1);;
/* 0x88042a1c (size 210 B) */
void FUN_88042a1c(int *param_1,int *param_2,int param_3);;
/* 0x88042af4 (size 32 B) */
int FUN_88042af4(undefined4 param_1,int param_2);;
/* 0x88042b14 (size 288 B) */
int FUN_88042b14(short *param_1,int *param_2,undefined4 *param_3);;
/* 0x88042c3c (size 94 B) */
int FUN_88042c3c(undefined4 param_1);;
/* 0x88042c9c (size 358 B) */
void FUN_88042c9c(byte *param_1,byte *param_2);;
/* 0x88042e04 (size 436 B) */
void FUN_88042e04(ushort *param_1,ushort *param_2);;
/* 0x88042fb8 (size 122 B) */
int FUN_88042fb8(int param_1);;
/* 0x88043068 (size 50 B) */
int FUN_88043068(int param_1,int param_2);;
/* 0x8804309c (size 120 B) */
void FUN_8804309c(undefined4 *param_1,uint param_2,undefined4 param_3);;
/* 0x88043120 (size 100 B) */
void FUN_88043120(int param_1);;
/* 0x88043188 (size 174 B) */
void FUN_88043188(undefined4 *param_1,undefined4 *param_2);;
/* 0x88043274 (size 32 B) */
void FUN_88043274(uint param_1);;
/* 0x88043294 (size 12 B) */
void FUN_88043294(uint param_1);;
/* 0x880432a0 (size 18 B) */
void FUN_880432a0(int param_1,uint param_2);;
/* 0x880432b4 (size 100 B) */
void FUN_880432b4(uint param_1);;
/* 0x8804332c (size 8 B) */
void FUN_8804332c(undefined4 param_1);;
/* 0x88043334 (size 16 B) */
void FUN_88043334(void);;
/* 0x8804334c (size 66 B) */
void FUN_8804334c(char param_1);;
/* 0x88043398 (size 176 B) */
void FUN_88043398(char param_1);;
/* 0x88043450 (size 72 B) */
void FUN_88043450(uint param_1);;
/* 0x88043498 (size 32 B) */
void FUN_88043498(uint param_1);;
/* 0x880434b8 (size 104 B) */
void FUN_880434b8(int *param_1);;
/* 0x88043520 (size 90 B) */
void FUN_88043520(char param_1);;
/* 0x88043584 (size 362 B) */
void HAL_88043584(int param_1,uint param_2);;
/* 0x88043730 (size 92 B) */
void FUN_88043730(char param_1);;
/* 0x88043790 (size 56 B) */
void FUN_88043790(char param_1);;
/* 0x880437cc (size 70 B) */
void FUN_880437cc(char param_1);;
/* 0x88043818 (size 48 B) */
void FUN_88043818(uint param_1);;
/* 0x88043848 (size 182 B) */
void FUN_88043848(void);;
/* 0x88043908 (size 124 B) */
undefined4 FUN_88043908(byte *param_1);;
/* 0x8804398c (size 12 B) */
uint FUN_8804398c(void);;
/* 0x8804399c (size 18 B) */
void FUN_8804399c(char param_1);;
/* 0x880439bc (size 110 B) */
undefined4 FUN_880439bc(byte *param_1);;
/* 0x88043a30 (size 20 B) */
void FUN_88043a30(void);;
/* 0x88043a48 (size 6 B) */
void FUN_88043a48(undefined4 param_1);;
/* 0x88043ac4 (size 174 B) */
undefined4 FUN_88043ac4(byte *param_1);;
/* 0x88043ca4 (size 32 B) */
void FUN_88043ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4);;
/* 0x880442ac (size 20 B) */
bool FUN_880442ac(int param_1);;
/* 0x880442c8 (size 28 B) */
void FUN_880442c8(void);;
/* 0x880442e8 (size 6 B) */
undefined1 FUN_880442e8(void);;
/* 0x880442f4 (size 580 B) */
uint FUN_880442f4(undefined4 param_1,undefined4 param_2,int param_3);;
/* 0x88044548 (size 356 B) */
uint FUN_88044548(undefined4 param_1,undefined4 param_2,int param_3);;
/* 0x880446fc (size 32 B) */
void FUN_880446fc(int param_1,uint param_2);;
/* 0x88044724 (size 2 B) */
void thunk_FUN_88044728(int param_1,int *param_2);;
/* 0x88044728 (size 22 B) */
void FUN_88044728(int param_1,int *param_2);;
/* 0x88044744 (size 36 B) */
void FUN_88044744(void);;
/* 0x88044770 (size 48 B) */
undefined4 FUN_88044770(undefined4 param_1);;
/* 0x880447a8 (size 358 B) */
void FUN_880447a8(void);;
/* 0x88044920 (size 44 B) */
void FUN_88044920(int param_1);;
/* 0x88044a10 (size 4 B) */
void FUN_88044a10(undefined4 param_1,int param_2,undefined4 param_3);;
/* 0x88044a14 (size 38 B) */
void FUN_88044a14(undefined4 param_1,int param_2,undefined4 param_3);;
/* 0x88044a48 (size 94 B) */
void FUN_88044a48(void);;
/* 0x88044ab4 (size 856 B) */
void hal_GdbUndoStep_88044ab4(int param_1,int param_2,char param_3);;
/* 0x88044e64 (size 120 B) */
void FUN_88044e64(undefined4 param_1,int param_2);;
/* 0x88044ee8 (size 156 B) */
void FUN_88044ee8(undefined4 param_1);;
/* 0x88046728 (size 62 B) */
void FUN_88046728(uint param_1,uint param_2);;
/* 0x88046774 (size 46 B) */
void FUN_88046774(uint param_1,undefined4 param_2);;
/* 0x880467b0 (size 68 B) */
void FUN_880467b0(uint param_1,char param_2);;
/* 0x88046800 (size 44 B) */
void FUN_88046800(uint param_1);;
/* 0x88046838 (size 62 B) */
void FUN_88046838(uint param_1);;
/* 0x88046888 (size 84 B) */
void FUN_88046888(uint param_1);;
/* 0x880468ec (size 120 B) */
void FUN_880468ec(uint param_1);;
/* 0x88046980 (size 76 B) */
void FUN_88046980(uint param_1,char param_2);;
/* 0x880469d8 (size 56 B) */
void FUN_880469d8(uint param_1,char param_2);;
/* 0x88046cb0 (size 94 B) */
void FUN_88046cb0(uint param_1);;
/* 0x88046d28 (size 94 B) */
void FUN_88046d28(uint param_1);;
/* 0x88046da0 (size 94 B) */
void FUN_88046da0(uint param_1);;
/* 0x88046e18 (size 154 B) */
bool FUN_88046e18(uint param_1);;
/* 0x88046fe0 (size 260 B) */
void FUN_88046fe0(uint param_1,int param_2,uint param_3);;
/* 0x8804710c (size 210 B) */
void FUN_8804710c(uint param_1,int param_2,uint param_3);;
/* 0x88047204 (size 46 B) */
void FUN_88047204(undefined4 param_1,undefined4 param_2);;
/* 0x88047234 (size 144 B) */
int FUN_88047234(int param_1);;
/* 0x880472c4 (size 88 B) */
void FUN_880472c4(int param_1);;
/* 0x88047324 (size 4 B) */
undefined4 FUN_88047324(undefined4 param_1);;
/* 0x88047328 (size 4 B) */
undefined4 FUN_88047328(undefined4 param_1);;
/* 0x8804732c (size 18 B) */
void FUN_8804732c(void);;
/* 0x88047344 (size 1816 B) */
void FUN_88047344(int param_1);;
/* 0x88047aa0 (size 488 B) */
void FUN_88047aa0(uint *param_1);;
/* 0x88047cec (size 402 B) */
void FUN_88047cec(void);;
/* 0x88047ed8 (size 4 B) */
undefined4 FUN_88047ed8(void);;
/* 0x88047edc (size 60 B) */
int FUN_88047edc(uint param_1,uint param_2,uint param_3);;
/* 0x88047f18 (size 460 B) */
void FUN_88047f18(int param_1);;
/* 0x880480f8 (size 48 B) */
void FUN_880480f8(uint param_1,uint param_2);;
/* 0x8804812c (size 30 B) */
void FUN_8804812c(uint param_1,uint param_2);;
/* 0x88048150 (size 74 B) */
void FUN_88048150(int param_1,int param_2,uint param_3);;
/* 0x880481a8 (size 192 B) */
undefined2 FUN_880481a8(byte *param_1);;
/* 0x88048278 (size 68 B) */
uint FUN_88048278(uint param_1,int param_2);;
/* 0x880482c0 (size 96 B) */
byte FUN_880482c0(byte param_1,uint param_2,int param_3);;
/* 0x88048328 (size 16 B) */
int FUN_88048328(int param_1,uint param_2);;
/* 0x88048378 (size 350 B) */
void FUN_88048378(uint param_1);;
/* 0x880484e8 (size 4 B) */
void FUN_880484e8(uint param_1);;
/* 0x880484ec (size 32 B) */
void FUN_880484ec(undefined4 param_1,int param_2);;
/* 0x88048510 (size 54 B) */
void FUN_88048510(undefined2 *param_1,undefined4 param_2);;
/* 0x88048548 (size 386 B) */
void FUN_88048548(int param_1,undefined1 *param_2,undefined2 *param_3);;
/* 0x880486e4 (size 112 B) */
void FUN_880486e4(int param_1);;
/* 0x8804875c (size 96 B) */
void FUN_8804875c(int param_1);;
/* 0x880487c4 (size 120 B) */
void FUN_880487c4(undefined4 *param_1,undefined2 param_2,undefined1 param_3);;
/* 0x88048844 (size 252 B) */
void FUN_88048844(undefined2 *param_1);;
/* 0x88048950 (size 476 B) */
void FUN_88048950(int param_1,uint param_2);;
/* 0x88048b34 (size 20 B) */
undefined4 FUN_88048b34(undefined4 param_1,undefined4 param_2);;
/* 0x88048b48 (size 136 B) */
void FUN_88048b48(undefined4 *param_1);;
/* 0x88048bdc (size 4 B) */
uint FUN_88048bdc(uint param_1,int param_2,undefined2 *param_3,uint param_4);;
/* 0x88048be0 (size 1456 B) */
uint FUN_88048be0(uint param_1,int param_2,undefined2 *param_3,uint param_4);;
/* 0x880491ac (size 1538 B) */
void FUN_880491ac(short *param_1,int param_2,uint param_3);;
/* 0x880497bc (size 524 B) */
undefined4 FUN_880497bc(uint param_1,int param_2,uint param_3);;
/* 0x880499dc (size 438 B) */
void FUN_880499dc(undefined *param_1,byte param_2,char param_3);;
/* 0x88049bb0 (size 74 B) */
int FUN_88049bb0(undefined4 param_1,uint param_2,int param_3);;
/* 0x88049c04 (size 80 B) */
void FUN_88049c04(int param_1);;
/* 0x88049c58 (size 118 B) */
void FUN_88049c58(int param_1);;
/* 0x88049cd8 (size 556 B) */
undefined4 FUN_88049cd8(int param_1,uint param_2);;
/* 0x88049f1c (size 70 B) */
void FUN_88049f1c(int param_1);;
/* 0x88049f68 (size 136 B) */
void FUN_88049f68(short param_1,char param_2,int param_3);;
/* 0x8804a004 (size 66 B) */
void FUN_8804a004(undefined2 param_1,char param_2);;
/* 0x8804a048 (size 134 B) */
undefined * FUN_8804a048(int param_1);;
/* 0x8804a0dc (size 20 B) */
void FUN_8804a0dc(undefined4 param_1,undefined4 param_2,uint param_3);;
/* 0x8804a0f4 (size 34 B) */
void FUN_8804a0f4(undefined4 param_1,char param_2,uint param_3);;
/* 0x8804a11c (size 314 B) */
void FUN_8804a11c(undefined4 *param_1);;
/* 0x8804a260 (size 60 B) */
void FUN_8804a260(undefined4 param_1,char param_2,uint param_3);;
/* 0x8804a2a0 (size 308 B) */
void FUN_8804a2a0(int param_1,uint param_2,uint param_3);;
/* 0x8804a3e4 (size 74 B) */
void FUN_8804a3e4(undefined4 param_1,char param_2,uint param_3);;
/* 0x8804a434 (size 20 B) */
void FUN_8804a434(undefined4 param_1,undefined1 param_2,undefined1 param_3);;
/* 0x8804a448 (size 154 B) */
undefined2 * FUN_8804a448(undefined2 param_1);;
/* 0x8804a4e8 (size 950 B) */
short * FUN_8804a4e8(undefined1 *param_1,undefined4 *param_2,uint param_3);;
/* 0x8804a8c4 (size 2068 B) */
void FUN_8804a8c4(int param_1);;
/* 0x8804b11c (size 1386 B) */
void FUN_8804b11c(int param_1);;
/* 0x8804b6c8 (size 732 B) */
void FUN_8804b6c8(int param_1);;
/* 0x8804b9c0 (size 84 B) */
void FUN_8804b9c0(int param_1,char param_2,uint param_3);;
/* 0x8804ba1c (size 88 B) */
void FUN_8804ba1c(int param_1,char param_2,uint param_3);;
/* 0x8804ba78 (size 158 B) */
void FUN_8804ba78(uint param_1,undefined4 param_2,uint param_3);;
/* 0x8804bb20 (size 22 B) */
void FUN_8804bb20(undefined4 param_1,undefined1 param_2,undefined1 param_3);;
/* 0x8804bb38 (size 22 B) */
void FUN_8804bb38(undefined4 param_1,undefined1 param_2,undefined1 param_3);;
/* 0x8804bb50 (size 1410 B) */
void FUN_8804bb50(int param_1);;
/* 0x8804c0f8 (size 1340 B) */
void FUN_8804c0f8(int param_1);;
/* 0x8804c644 (size 306 B) */
void FUN_8804c644(void);;
/* 0x8804c780 (size 3306 B) */
void FUN_8804c780(uint param_1);;
/* 0x8804d4a8 (size 272 B) */
void FUN_8804d4a8(char param_1);;
/* 0x8804d5cc (size 96 B) */
void FUN_8804d5cc(void);;
/* 0x8804d638 (size 72 B) */
void FUN_8804d638(int param_1);;
/* 0x8804d684 (size 46 B) */
void FUN_8804d684(void);;
/* 0x8804d6c0 (size 40 B) */
void FUN_8804d6c0(void);;
/* 0x8804d6f0 (size 96 B) */
void FUN_8804d6f0(uint *param_1);;
/* 0x8804d76c (size 124 B) */
void FUN_8804d76c(int *param_1);;
/* 0x8804d7fc (size 230 B) */
void FUN_8804d7fc(void);;
/* 0x8804d8f0 (size 20 B) */
void FUN_8804d8f0(void);;
/* 0x8804d90c (size 58 B) */
undefined4 FUN_8804d90c(uint param_1);;
/* 0x8804d958 (size 32 B) */
undefined4 FUN_8804d958(int param_1);;
/* 0x8804d97c (size 32 B) */
undefined4 FUN_8804d97c(int param_1);;
/* 0x8804d9a0 (size 16 B) */
void FUN_8804d9a0(void);;
/* 0x8804d9b0 (size 160 B) */
void FUN_8804d9b0(int param_1,int param_2,int param_3);;
/* 0x8804da60 (size 132 B) */
void FUN_8804da60(int *param_1);;
/* 0x8804daf4 (size 46 B) */
void FUN_8804daf4(void);;
/* 0x8804db28 (size 46 B) */
void FUN_8804db28(void);;
/* 0x8804db5c (size 598 B) */
void FUN_8804db5c(undefined4 param_1);;
/* 0x8804ddf4 (size 152 B) */
void FUN_8804ddf4(int param_1,int param_2,undefined4 param_3);;
/* 0x8804de98 (size 272 B) */
void FUN_8804de98(uint param_1,uint param_2,uint *param_3,int param_4);;
/* 0x8804dfb0 (size 188 B) */
void FUN_8804dfb0(undefined4 param_1,uint param_2,uint *param_3,undefined4 param_4);;
/* 0x8804e07c (size 20 B) */
void FUN_8804e07c(void);;
/* 0x8804e098 (size 4 B) */
undefined4 FUN_8804e098(void);;
/* 0x8804e09c (size 58 B) */
undefined4 FUN_8804e09c(int param_1);;
/* 0x8804e0e4 (size 24 B) */
undefined4 FUN_8804e0e4(void);;
/* 0x8804e0fc (size 50 B) */
void FUN_8804e0fc(int param_1);;
/* 0x8804e134 (size 190 B) */
undefined4 FUN_8804e134(int param_1,int param_2,int *param_3,int *param_4,undefined *param_5);;
/* 0x8804e1f8 (size 190 B) */
undefined4 FUN_8804e1f8(int param_1,int param_2,int *param_3,int *param_4,undefined *param_5);;
/* 0x8804e2bc (size 186 B) */
undefined4 FUN_8804e2bc(int param_1,uint param_2,int *param_3,int *param_4,undefined *param_5);;
/* 0x8804e37c (size 204 B) */
undefined4 FUN_8804e37c(undefined1 *param_1,uint param_2,int *param_3,int *param_4,undefined *param_5);;
/* 0x8804e44c (size 22 B) */
undefined4 FUN_8804e44c(undefined4 param_1);;
/* 0x8804e468 (size 32 B) */
undefined4 FUN_8804e468(uint param_1,undefined1 *param_2);;
/* 0x8804e488 (size 24 B) */
undefined4 FUN_8804e488(byte *param_1,undefined4 param_2,ushort *param_3);;
/* 0x8804e4a0 (size 18 B) */
void FUN_8804e4a0(void);;
/* 0x8804e4b8 (size 48 B) */
undefined4 FUN_8804e4b8(uint param_1,char *param_2,int param_3);;
/* 0x8804e4ec (size 22 B) */
undefined4 FUN_8804e4ec(byte *param_1,undefined4 param_2,short *param_3);;
/* 0x8804e508 (size 18 B) */
void FUN_8804e508(void);;
/* 0x8804e520 (size 102 B) */
bool FUN_8804e520(int param_1);;
/* 0x8804e58c (size 50 B) */
void FUN_8804e58c(void);;
/* 0x8804e5c4 (size 326 B) */
void FUN_8804e5c4(void);;
/* 0x8804e72c (size 332 B) */
void FUN_8804e72c(uint *param_1,char param_2);;
/* 0x8804e894 (size 16 B) */
void FUN_8804e894(undefined4 param_1);;
/* 0x8804e8a4 (size 50 B) */
void FUN_8804e8a4(undefined4 param_1);;
/* 0x8804e8e4 (size 252 B) */
void FUN_8804e8e4(void);;
/* 0x8804ea00 (size 264 B) */
void FUN_8804ea00(uint param_1);;
/* 0x8804ebd8 (size 12 B) */
bool FUN_8804ebd8(int *param_1,int *param_2);;
/* 0x8804ebe4 (size 10 B) */
bool FUN_8804ebe4(int param_1,int param_2);;
/* 0x8804ebf0 (size 24 B) */
bool FUN_8804ebf0(int *param_1,int *param_2);;
/* 0x8804ec08 (size 38 B) */
uint FUN_8804ec08(void);;
/* 0x8804ec38 (size 72 B) */
bool FUN_8804ec38(void);;
/* 0x8804ec88 (size 38 B) */
uint FUN_8804ec88(void);;
/* 0x8804ecc8 (size 108 B) */
void FUN_8804ecc8(undefined1 param_1,undefined1 param_2,undefined1 param_3);;
/* 0x8804ed3c (size 40 B) */
void FUN_8804ed3c(undefined1 param_1);;
/* 0x8804ed6c (size 92 B) */
void FUN_8804ed6c(undefined1 param_1,undefined4 param_2,undefined1 param_3,ushort param_4);;
/* 0x8804edd0 (size 68 B) */
undefined4 FUN_8804edd0(void);;
/* 0x8804ee18 (size 20 B) */
bool FUN_8804ee18(undefined4 param_1,undefined4 param_2);;
/* 0x8804ee2c (size 40 B) */
void FUN_8804ee2c(uint param_1);;
/* 0x8804ee58 (size 44 B) */
void FUN_8804ee58(uint param_1);;
/* 0x8804ee88 (size 50 B) */
void FUN_8804ee88(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 param_4);;
/* 0x8804eec0 (size 20 B) */
undefined4 FUN_8804eec0(undefined4 param_1,undefined4 param_2);;
/* 0x8804eed4 (size 40 B) */
void FUN_8804eed4(undefined4 param_1);;
/* 0x8804ef04 (size 44 B) */
void FUN_8804ef04(undefined4 param_1);;
/* 0x8804ef38 (size 394 B) */
void FUN_8804ef38(uint param_1);;
/* 0x8804f0ec (size 44 B) */
void FUN_8804f0ec(undefined4 param_1);;
/* 0x8804f120 (size 144 B) */
void FUN_8804f120(void);;
/* 0x8804f1c0 (size 52 B) */
void FUN_8804f1c0(undefined4 param_1);;
/* 0x8804f1fc (size 62 B) */
void FUN_8804f1fc(undefined4 param_1);;
/* 0x8804f240 (size 72 B) */
void FUN_8804f240(void);;
/* 0x8804f294 (size 16 B) */
void FUN_8804f294(void);;
/* 0x8804f2a4 (size 244 B) */
void FUN_8804f2a4(void);;
/* 0x8804f3a0 (size 728 B) */
void FUN_8804f3a0(undefined1 param_1,int param_2,int param_3,uint param_4);;
/* 0x8804f690 (size 176 B) */
void FUN_8804f690(uint param_1,undefined4 param_2,uint param_3,undefined1 param_4);;
/* 0x8804f774 (size 64 B) */
void FUN_8804f774(byte *param_1);;
/* 0x8804f7bc (size 138 B) */
void FUN_8804f7bc(uint param_1,undefined4 param_2);;
/* 0x8804f84c (size 42 B) */
undefined4 FUN_8804f84c(byte *param_1);;
/* 0x8804f878 (size 68 B) */
bool FUN_8804f878(undefined1 param_1,undefined4 param_2);;
/* 0x8804f8bc (size 70 B) */
bool FUN_8804f8bc(byte param_1,undefined4 param_2);;
/* 0x8804f908 (size 56 B) */
undefined * FUN_8804f908(uint param_1);;
/* 0x8804f948 (size 20 B) */
void FUN_8804f948(void);;
/* 0x8804f968 (size 6 B) */
void FUN_8804f968(undefined1 param_1);;
/* 0x8804f974 (size 48 B) */
void FUN_8804f974(void);;
/* 0x8804f9b4 (size 66 B) */
void FUN_8804f9b4(undefined2 param_1,undefined1 param_2);;
/* 0x8804fa08 (size 90 B) */
undefined4 FUN_8804fa08(char param_1);;
/* 0x8804fa70 (size 130 B) */
bool FUN_8804fa70(undefined1 param_1);;
/* 0x8804fb08 (size 26 B) */
void FUN_8804fb08(undefined4 param_1);;
/* 0x8804fb2c (size 142 B) */
void FUN_8804fb2c(uint param_1);;
/* 0x8804fbd8 (size 80 B) */
undefined4 FUN_8804fbd8(void);;
/* 0x8804fc3c (size 68 B) */
undefined4 FUN_8804fc3c(short param_1,byte *param_2,undefined2 *param_3);;
/* 0x8804fc9c (size 4 B) */
undefined4 FUN_8804fc9c(void);;
/* 0x8804fcb0 (size 4 B) */
void FUN_8804fcb0(void);;
/* 0x8804fcb4 (size 4 B) */
void FUN_8804fcb4(void);;
/* 0x8804fcb8 (size 28 B) */
bool FUN_8804fcb8(void);;
/* 0x8804fcd4 (size 374 B) */
int FUN_8804fcd4(uint param_1);;
/* 0x8804fe58 (size 42 B) */
void FUN_8804fe58(void);;
/* 0x8804fe88 (size 86 B) */
void FUN_8804fe88(undefined1 *param_1);;
/* 0x8804fee4 (size 142 B) */
void FUN_8804fee4(uint param_1);;
/* 0x8804ff84 (size 122 B) */
void FUN_8804ff84(int param_1);;

/* === firmware_0x8805xxxx.c === */
/* 0x88050008 (size 4 B) */
void FUN_88050008(void);;
/* 0x8805000c (size 16 B) */
void FUN_8805000c(void);;
/* 0x88050020 (size 54 B) */
void FUN_88050020(char param_1);;
/* 0x88050060 (size 352 B) */
void FUN_88050060(void);;
/* 0x880501cc (size 338 B) */
ushort FUN_880501cc(undefined4 param_1,undefined1 *param_2);;
/* 0x8805032c (size 98 B) */
void FUN_8805032c(int param_1,undefined1 *param_2,undefined2 *param_3);;
/* 0x88050394 (size 290 B) */
void FUN_88050394(uint param_1,char param_2);;
/* 0x880504e0 (size 638 B) */
void FUN_880504e0(uint param_1);;
/* 0x8805078c (size 114 B) */
void FUN_8805078c(int *param_1);;
/* 0x88050808 (size 16 B) */
void FUN_88050808(undefined4 param_1);;
/* 0x88050818 (size 296 B) */
void FUN_88050818(void);;
/* 0x88050984 (size 16 B) */
void FUN_88050984(void);;
/* 0x88050994 (size 16 B) */
void FUN_88050994(void);;
/* 0x880509a4 (size 16 B) */
void FUN_880509a4(void);;
/* 0x880509b4 (size 68 B) */
void FUN_880509b4(uint param_1);;
/* 0x88050a04 (size 188 B) */
void FUN_88050a04(uint param_1,char *param_2,undefined1 *param_3,int param_4,byte *param_5);;
/* 0x88050ad8 (size 458 B) */
void FUN_88050ad8(uint param_1,char *param_2,uint param_3,int param_4,byte param_5);;
/* 0x88050cc4 (size 130 B) */
void FUN_88050cc4(int param_1,char *param_2,int param_3);;
/* 0x88050d58 (size 344 B) */
undefined4 FUN_88050d58(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5,uint *param_6);;
/* 0x88050ec4 (size 24 B) */
int FUN_88050ec4(void);;
/* 0x88050ee0 (size 64 B) */
void FUN_88050ee0(int param_1);;
/* 0x88050f20 (size 30 B) */
uint FUN_88050f20(void);;
/* 0x88050f48 (size 66 B) */
int FUN_88050f48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88050f90 (size 56 B) */
undefined4 FUN_88050f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88050fcc (size 86 B) */
void FUN_88050fcc(void);;
/* 0x8805102c (size 36 B) */
bool FUN_8805102c(void);;
/* 0x88051054 (size 4 B) */
void FUN_88051054(int param_1);;
/* 0x88051058 (size 48 B) */
void FUN_88051058(void);;
/* 0x8805108c (size 64 B) */
void FUN_8805108c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4);;
/* 0x88051434 (size 336 B) */
void FUN_88051434(void);;
/* 0x880515a8 (size 222 B) */
void FUN_880515a8(uint param_1,int param_2,int param_3,int param_4,int param_5);;
/* 0x8805168c (size 92 B) */
undefined4 FUN_8805168c(void);;
/* 0x880516f8 (size 4 B) */
void FUN_880516f8(char param_1);;
/* 0x880516fc (size 100 B) */
void FUN_880516fc(void);;
/* 0x88051774 (size 30 B) */
void FUN_88051774(void);;
/* 0x8805179c (size 152 B) */
void FUN_8805179c(void);;
/* 0x88051848 (size 84 B) */
void FUN_88051848(void);;
/* 0x880518a0 (size 114 B) */
void FUN_880518a0(uint *param_1);;
/* 0x88051938 (size 112 B) */
void FUN_88051938(undefined4 *param_1);;
/* 0x880519b8 (size 120 B) */
void FUN_880519b8(void);;
/* 0x88051a38 (size 86 B) */
void FUN_88051a38(void);;
/* 0x88051a94 (size 42 B) */
void FUN_88051a94(void);;
/* 0x88051ac4 (size 42 B) */
void FUN_88051ac4(void);;
/* 0x88051af4 (size 116 B) */
void FUN_88051af4(undefined1 param_1);;
/* 0x88051b6c (size 56 B) */
void FUN_88051b6c(void);;
/* 0x88051be0 (size 16 B) */
void FUN_88051be0(void);;
/* 0x88051bf0 (size 34 B) */
uint FUN_88051bf0(void);;
/* 0x88051c74 (size 20 B) */
bool FUN_88051c74(void);;
/* 0x88051c8c (size 94 B) */
void FUN_88051c8c(undefined4 param_1);;
/* 0x88051cec (size 160 B) */
void FUN_88051cec(void);;
/* 0x88051d98 (size 174 B) */
void FUN_88051d98(undefined1 param_1,undefined1 param_2);;
/* 0x88051e50 (size 68 B) */
void FUN_88051e50(undefined1 param_1,uint param_2);;
/* 0x88051e98 (size 76 B) */
void FUN_88051e98(undefined1 param_1);;
/* 0x88051eec (size 56 B) */
void FUN_88051eec(void);;
/* 0x88051f2c (size 406 B) */
void FUN_88051f2c(void);;
/* 0x880520c8 (size 424 B) */
void FUN_880520c8(void);;
/* 0x88052278 (size 48 B) */
void FUN_88052278(int param_1);;
/* 0x880522a8 (size 104 B) */
void FUN_880522a8(void);;
/* 0x88052318 (size 92 B) */
undefined4 FUN_88052318(int param_1);;
/* 0x88052378 (size 46 B) */
void FUN_88052378(void);;
/* 0x880523b0 (size 134 B) */
void FUN_880523b0(void);;
/* 0x8805243c (size 352 B) */
void FUN_8805243c(void);;
/* 0x880525c0 (size 4 B) */
undefined4 FUN_880525c0(void);;
/* 0x880525c4 (size 20 B) */
void FUN_880525c4(void);;
/* 0x880525ec (size 180 B) */
void FUN_880525ec(int param_1,byte param_2,undefined4 param_3);;
/* 0x880526ac (size 130 B) */
void FUN_880526ac(ushort param_1);;
/* 0x88052748 (size 168 B) */
void FUN_88052748(ushort param_1,int param_2,uint param_3);;
/* 0x88052808 (size 130 B) */
void FUN_88052808(ushort param_1,int param_2,undefined1 *param_3);;
/* 0x880528a4 (size 164 B) */
void FUN_880528a4(undefined2 *param_1,char *param_2,uint param_3);;
/* 0x88052958 (size 104 B) */
void FUN_88052958(void);;
/* 0x880529d0 (size 14 B) */
undefined4 FUN_880529d0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3);;
/* 0x880529e0 (size 76 B) */
int FUN_880529e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88052a30 (size 40 B) */
void FUN_88052a30(int param_1);;
/* 0x88052a60 (size 60 B) */
void FUN_88052a60(uint param_1,int param_2);;
/* 0x88052aa4 (size 64 B) */
undefined4 FUN_88052aa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88052ae8 (size 70 B) */
undefined4 FUN_88052ae8(undefined1 *param_1);;
/* 0x88052b38 (size 82 B) */
void FUN_88052b38(void);;
/* 0x88052b98 (size 238 B) */
void FUN_88052b98(ushort param_1,ushort param_2,int param_3);;
/* 0x88052c9c (size 148 B) */
void FUN_88052c9c(undefined2 *param_1,undefined4 param_2);;
/* 0x88052d3c (size 40 B) */
void FUN_88052d3c(int param_1);;
/* 0x88052d6c (size 32 B) */
bool FUN_88052d6c(void);;
/* 0x88052d90 (size 50 B) */
void FUN_88052d90(undefined1 *param_1);;
/* 0x88052dcc (size 60 B) */
void FUN_88052dcc(uint param_1,int param_2);;
/* 0x88052e10 (size 56 B) */
void FUN_88052e10(uint param_1,undefined4 param_2);;
/* 0x88052e50 (size 52 B) */
void FUN_88052e50(uint param_1,undefined4 param_2);;
/* 0x88052e8c (size 78 B) */
void FUN_88052e8c(uint param_1,short param_2);;
/* 0x88052ee4 (size 72 B) */
undefined4 FUN_88052ee4(void);;
/* 0x88052f30 (size 168 B) */
void FUN_88052f30(void);;
/* 0x88052ff8 (size 194 B) */
void FUN_88052ff8(void);;
/* 0x880530d4 (size 20 B) */
void FUN_880530d4(void);;
/* 0x880530f0 (size 26 B) */
char * FUN_880530f0(char *param_1,char *param_2);;
/* 0x8805310c (size 32 B) */
char * FUN_8805310c(char *param_1,char param_2);;
/* 0x8805312c (size 28 B) */
void FUN_8805312c(byte *param_1,byte *param_2);;
/* 0x88053148 (size 46 B) */
int FUN_88053148(byte *param_1,byte *param_2);;
/* 0x88053178 (size 18 B) */
char * FUN_88053178(char *param_1,char *param_2);;
/* 0x8805318c (size 24 B) */
char * FUN_8805318c(char *param_1,char *param_2,int param_3);;
/* 0x880531a4 (size 14 B) */
int FUN_880531a4(char *param_1);;
/* 0x880531b4 (size 66 B) */
int FUN_880531b4(byte *param_1,byte *param_2,int param_3);;
/* 0x880531f8 (size 30 B) */
int FUN_880531f8(byte *param_1);;
/* 0x88053218 (size 26 B) */
void FUN_88053218(undefined1 param_1,undefined4 *param_2,undefined1 *param_3,int *param_4);;
/* 0x88053234 (size 322 B) */
void FUN_88053234(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,int param_6);;
/* 0x88053380 (size 4 B) */
void FUN_88053380(uint param_1,uint *param_2,byte *param_3);;
/* 0x88053384 (size 626 B) */
void FUN_88053384(int param_1,int *param_2,int param_3);;
/* 0x880535f8 (size 16 B) */
void FUN_880535f8(void);;
/* 0x88053664 (size 24 B) */
void FUN_88053664(int param_1,int param_2,int param_3);;
/* 0x88053698 (size 26 B) */
undefined4 FUN_88053698(undefined1 *param_1,undefined1 param_2,short param_3);;
/* 0x880536b4 (size 18 B) */
undefined4 FUN_880536b4(undefined4 *param_1,uint param_2);;
/* 0x880536c8 (size 2 B) */
undefined4 thunk_FUN_880536d2(undefined1 *param_1,int param_2);;
/* 0x880536d2 (size 14 B) */
undefined4 FUN_880536d2(undefined1 *param_1,int param_2);;
/* 0x880536d8 (size 46 B) */
void FUN_880536d8(char *param_1);;
/* 0x88053708 (size 132 B) */
char * FUN_88053708(uint param_1,char *param_2,uint param_3);;
/* 0x8805378c (size 22 B) */
void FUN_8805378c(void);;
/* 0x880537b8 (size 6 B) */
undefined4 FUN_880537b8(void);;
/* 0x880537c4 (size 54 B) */
void FUN_880537c4(void);;
/* 0x88053804 (size 86 B) */
int FUN_88053804(undefined4 param_1);;
/* 0x88053868 (size 52 B) */
void FUN_88053868(uint param_1,uint param_2,char *param_3);;
/* 0x8805389c (size 32 B) */
uint FUN_8805389c(uint param_1,uint param_2);;
/* 0x880538bc (size 58 B) */
void FUN_880538bc(undefined2 param_1);;
/* 0x880538f8 (size 4 B) */
undefined4 FUN_880538f8(void);;
/* 0x880538fc (size 228 B) */
void FUN_880538fc(int param_1,uint param_2,uint param_3);;
/* 0x880539e4 (size 184 B) */
void FUN_880539e4(undefined2 *param_1);;
/* 0x88053a9c (size 104 B) */
void FUN_88053a9c(uint param_1);;
/* 0x88053b04 (size 170 B) */
void FUN_88053b04(void);;
/* 0x88053bb0 (size 148 B) */
uint FUN_88053bb0(void);;
/* 0x88053c44 (size 208 B) */
undefined4 FUN_88053c44(void);;
/* 0x88053d18 (size 158 B) */
undefined4 FUN_88053d18(void);;
/* 0x88053dbc (size 18 B) */
undefined4 FUN_88053dbc(void);;
/* 0x88053dd0 (size 80 B) */
void FUN_88053dd0(undefined4 *param_1,int param_2);;
/* 0x88053e20 (size 146 B) */
void FUN_88053e20(byte *param_1);;
/* 0x88053edc (size 148 B) */
uint FUN_88053edc(void);;
/* 0x88053f78 (size 214 B) */
undefined4 FUN_88053f78(ushort *param_1);;
/* 0x88054050 (size 342 B) */
undefined4 FUN_88054050(undefined4 param_1,int param_2);;
/* 0x880541b4 (size 56 B) */
undefined1 FUN_880541b4(int *param_1);;
/* 0x880541ec (size 362 B) */
void FUN_880541ec(uint *param_1,char *param_2);;
/* 0x88054358 (size 40 B) */
void FUN_88054358(uint param_1,int param_2);;
/* 0x88054384 (size 6 B) */
void FUN_88054384(undefined4 param_1);;
/* 0x88054390 (size 48 B) */
void FUN_88054390(undefined4 *param_1);;
/* 0x880543d0 (size 48 B) */
bool FUN_880543d0(uint param_1);;
/* 0x88054400 (size 80 B) */
int FUN_88054400(undefined2 param_1,uint param_2,uint param_3);;
/* 0x88054454 (size 114 B) */
uint FUN_88054454(uint param_1,uint param_2,uint param_3);;
/* 0x880544c8 (size 148 B) */
void FUN_880544c8(short *param_1);;
/* 0x88054560 (size 166 B) */
void FUN_88054560(ushort *param_1,int *param_2);;
/* 0x8805460c (size 236 B) */
void FUN_8805460c(uint param_1,undefined2 *param_2);;
/* 0x88054718 (size 126 B) */
uint FUN_88054718(undefined4 param_1);;
/* 0x88054798 (size 26 B) */
int FUN_88054798(void);;
/* 0x880547b4 (size 4 B) */
undefined4 FUN_880547b4(void);;
/* 0x880547b8 (size 54 B) */
void FUN_880547b8(undefined4 param_1,int param_2,int param_3,int param_4);;
/* 0x880547f0 (size 50 B) */
void FUN_880547f0(undefined4 param_1,int param_2,int param_3,undefined1 param_4);;
/* 0x88054824 (size 30 B) */
bool FUN_88054824(void);;
/* 0x88054844 (size 34 B) */
bool FUN_88054844(undefined4 param_1);;
/* 0x8805486c (size 96 B) */
void FUN_8805486c(int param_1,int param_2,int param_3);;
/* 0x880548cc (size 96 B) */
bool FUN_880548cc(uint param_1);;
/* 0x88054934 (size 90 B) */
void FUN_88054934(int param_1,int param_2,undefined4 param_3);;
/* 0x88054990 (size 92 B) */
bool FUN_88054990(uint param_1);;
/* 0x880549f4 (size 16 B) */
void FUN_880549f4(void);;
/* 0x88054a04 (size 132 B) */
void FUN_88054a04(ushort *param_1);;
/* 0x88054a88 (size 158 B) */
void FUN_88054a88(int param_1);;
/* 0x88054b28 (size 24 B) */
undefined4 FUN_88054b28(void);;
/* 0x88054b40 (size 186 B) */
void FUN_88054b40(short *param_1);;
/* 0x88054c00 (size 46 B) */
void FUN_88054c00(uint param_1,int param_2);;
/* 0x88054c34 (size 70 B) */
void FUN_88054c34(int param_1);;
/* 0x88054c8c (size 82 B) */
void FUN_88054c8c(undefined1 param_1);;
/* 0x88054ce4 (size 30 B) */
void FUN_88054ce4(int param_1);;
/* 0x88054d08 (size 44 B) */
void FUN_88054d08(int param_1);;
/* 0x88054d60 (size 4 B) */
void FUN_88054d60(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4);;
/* 0x88054d64 (size 124 B) */
void FUN_88054d64(uint param_1,undefined1 *param_2,uint param_3,uint param_4);;
/* 0x88054de8 (size 52 B) */
void FUN_88054de8(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88054e20 (size 34 B) */
void FUN_88054e20(char param_1);;
/* 0x88054e64 (size 420 B) */
void FUN_88054e64(uint param_1);;
/* 0x8805501c (size 16 B) */
void FUN_8805501c(void);;
/* 0x8805502c (size 96 B) */
void FUN_8805502c(char param_1);;
/* 0x88055158 (size 16 B) */
void FUN_88055158(void);;
/* 0x88055168 (size 16 B) */
void FUN_88055168(void);;
/* 0x88055178 (size 22 B) */
void FUN_88055178(void);;
/* 0x88055190 (size 16 B) */
void FUN_88055190(void);;
/* 0x880551a0 (size 186 B) */
void FUN_880551a0(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5);;
/* 0x88055274 (size 4 B) */
undefined4 FUN_88055274(void);;
/* 0x88055278 (size 6 B) */
undefined4 FUN_88055278(void);;
/* 0x88055284 (size 116 B) */
int FUN_88055284(uint param_1,int *param_2,undefined4 *param_3);;
/* 0x880552fc (size 4 B) */
void FUN_880552fc(void);;
/* 0x88055300 (size 4 B) */
undefined4 FUN_88055300(void);;
/* 0x88055304 (size 4 B) */
undefined4 FUN_88055304(void);;
/* 0x88055308 (size 4 B) */
undefined4 FUN_88055308(void);;
/* 0x8805530c (size 4 B) */
void FUN_8805530c(void);;
/* 0x88055310 (size 4 B) */
void FUN_88055310(void);;
/* 0x88055314 (size 4 B) */
undefined4 FUN_88055314(void);;
/* 0x88055318 (size 26 B) */
undefined4 FUN_88055318(void);;
/* 0x88055334 (size 360 B) */
void FUN_88055334(uint param_1,uint param_2,int param_3);;
/* 0x880554c0 (size 376 B) */
void FUN_880554c0(uint param_1,uint param_2,int param_3);;
/* 0x8805563c (size 80 B) */
void FUN_8805563c(int param_1,uint *param_2);;
/* 0x88055690 (size 64 B) */
int FUN_88055690(void);;
/* 0x880556d4 (size 4 B) */
undefined4 FUN_880556d4(void);;
/* 0x880556d8 (size 12 B) */
bool FUN_880556d8(void);;
/* 0x880556e8 (size 6 B) */
undefined4 FUN_880556e8(void);;
/* 0x88055700 (size 56 B) */
void FUN_88055700(void);;
/* 0x88055740 (size 38 B) */
void FUN_88055740(void);;
/* 0x88055770 (size 24 B) */
void FUN_88055770(void);;
/* 0x8805578c (size 24 B) */
void FUN_8805578c(void);;
/* 0x880557a8 (size 26 B) */
void FUN_880557a8(void);;
/* 0x880557c8 (size 116 B) */
void FUN_880557c8(int param_1,int param_2,undefined4 param_3);;
/* 0x88055840 (size 240 B) */
void FUN_88055840(int param_1,int param_2,undefined4 param_3);;
/* 0x8805593c (size 16 B) */
void FUN_8805593c(void);;
/* 0x8805594c (size 48 B) */
undefined4 FUN_8805594c(void);;
/* 0x88055980 (size 184 B) */
int FUN_88055980(uint param_1);;
/* 0x88055a3c (size 212 B) */
void FUN_88055a3c(void);;
/* 0x88055b20 (size 16 B) */
void FUN_88055b20(void);;
/* 0x88055b30 (size 194 B) */
void FUN_88055b30(void);;
/* 0x88055bfc (size 278 B) */
void FUN_88055bfc(void);;
/* 0x88055d2c (size 24 B) */
void FUN_88055d2c(undefined4 param_1);;
/* 0x88055d4c (size 20 B) */
void FUN_88055d4c(void);;
/* 0x88055d64 (size 6 B) */
undefined1 FUN_88055d64(void);;
/* 0x88055d70 (size 578 B) */
uint FUN_88055d70(int param_1,uint param_2);;
/* 0x88055fbc (size 114 B) */
undefined4 FUN_88055fbc(int param_1);;
/* 0x8805603c (size 90 B) */
void FUN_8805603c(void);;
/* 0x880560a0 (size 114 B) */
void FUN_880560a0(undefined4 param_1);;
/* 0x88056120 (size 90 B) */
int FUN_88056120(void);;
/* 0x88056184 (size 152 B) */
void FUN_88056184(undefined4 param_1);;
/* 0x88056228 (size 584 B) */
void FUN_88056228(int param_1,ushort *param_2,ushort *param_3,uint param_4);;
/* 0x8805649c (size 116 B) */
void FUN_8805649c(int param_1);;
/* 0x8805651c (size 110 B) */
void FUN_8805651c(int param_1);;
/* 0x880565a0 (size 128 B) */
void FUN_880565a0(int param_1);;
/* 0x88056628 (size 634 B) */
void FUN_88056628(int *param_1);;
/* 0x880568c0 (size 72 B) */
void FUN_880568c0(int *param_1);;
/* 0x8805690c (size 276 B) */
int FUN_8805690c(char param_1);;
/* 0x88056a38 (size 34 B) */
int FUN_88056a38(int *param_1);;
/* 0x88056a5c (size 26 B) */
void FUN_88056a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88056a78 (size 182 B) */
undefined4 FUN_88056a78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8);;
/* 0x88056b3c (size 162 B) */
int FUN_88056b3c(undefined4 param_1);;
/* 0x88056be0 (size 64 B) */
void FUN_88056be0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5);;
/* 0x88056c20 (size 186 B) */
int FUN_88056c20(undefined4 param_1,int param_2);;
/* 0x88056ce0 (size 70 B) */
undefined4 FUN_88056ce0(undefined4 *param_1);;
/* 0x88056d28 (size 1670 B) */
void FUN_88056d28(void);;
/* 0x880573f0 (size 46 B) */
undefined2 * FUN_880573f0(void);;
/* 0x88057428 (size 20 B) */
int FUN_88057428(int *param_1,int param_2);;
/* 0x8805743c (size 24 B) */
int FUN_8805743c(int *param_1,int param_2);;
/* 0x88057454 (size 6 B) */
bool FUN_88057454(int param_1);;
/* 0x8805745c (size 36 B) */
int FUN_8805745c(int *param_1,int param_2);;
/* 0x88057480 (size 4 B) */
undefined4 FUN_88057480(undefined4 param_1);;
/* 0x88057484 (size 12 B) */
undefined4 FUN_88057484(int param_1,int param_2);;
/* 0x88057490 (size 76 B) */
bool FUN_88057490(int param_1,short param_2);;
/* 0x880574e0 (size 4 B) */
void FUN_880574e0(void);;
/* 0x880574e4 (size 4 B) */
void FUN_880574e4(void);;
/* 0x880574e8 (size 4 B) */
void FUN_880574e8(void);;
/* 0x880574ec (size 8 B) */
void FUN_880574ec(void);;
/* 0x880574f8 (size 14 B) */
bool FUN_880574f8(void);;
/* 0x8805750c (size 8 B) */
void FUN_8805750c(void);;
/* 0x88057518 (size 14 B) */
bool FUN_88057518(void);;
/* 0x8805752c (size 22 B) */
void FUN_8805752c(undefined4 param_1);;
/* 0x8805754c (size 98 B) */
int FUN_8805754c(void);;
/* 0x880575b8 (size 170 B) */
void FUN_880575b8(int param_1,uint param_2,uint param_3,int param_4);;
/* 0x88057668 (size 128 B) */
void FUN_88057668(int param_1,uint param_2,uint param_3,int param_4);;
/* 0x880576ec (size 142 B) */
void FUN_880576ec(int param_1,uint param_2,undefined4 param_3);;
/* 0x88057780 (size 84 B) */
void FUN_88057780(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5);;
/* 0x880577d8 (size 178 B) */
void FUN_880577d8(int param_1,undefined2 *param_2,uint param_3,uint param_4);;
/* 0x8805788c (size 170 B) */
void FUN_8805788c(int param_1,uint param_2,uint param_3,int param_4);;
/* 0x8805793c (size 128 B) */
void FUN_8805793c(int param_1,uint param_2,uint param_3,int param_4);;
/* 0x880579c0 (size 122 B) */
void FUN_880579c0(int param_1,undefined2 *param_2,uint param_3,undefined2 *param_4);;
/* 0x88057a3c (size 202 B) */
void FUN_88057a3c(int param_1,uint param_2,uint param_3,short param_4);;
/* 0x88057b0c (size 150 B) */
void FUN_88057b0c(int param_1,undefined2 param_2,uint param_3,int param_4,int param_5);;
/* 0x88057ba4 (size 108 B) */
void FUN_88057ba4(int param_1,uint param_2,undefined4 param_3);;
/* 0x88057c14 (size 4 B) */
void FUN_88057c14(int param_1,int param_2,uint param_3,uint param_4);;
/* 0x88057c18 (size 326 B) */
void FUN_88057c18(int param_1,int param_2,uint param_3,uint param_4);;
/* 0x88057d68 (size 208 B) */
void FUN_88057d68(int param_1,uint param_2,undefined2 *param_3);;
/* 0x88057e38 (size 120 B) */
void FUN_88057e38(int param_1,int param_2);;
/* 0x88057ebc (size 146 B) */
void FUN_88057ebc(int param_1,uint param_2,undefined4 *param_3);;
/* 0x88057f54 (size 98 B) */
void FUN_88057f54(int param_1,undefined4 *param_2);;
/* 0x88057fbc (size 126 B) */
void FUN_88057fbc(uint param_1,int param_2);;
/* 0x88058048 (size 166 B) */
int FUN_88058048(int param_1);;
/* 0x880580f4 (size 54 B) */
void FUN_880580f4(int param_1,undefined2 *param_2,undefined2 *param_3);;
/* 0x8805812c (size 36 B) */
void FUN_8805812c(undefined4 param_1,int param_2);;
/* 0x88058154 (size 4 B) */
undefined4 FUN_88058154(void);;
/* 0x88058158 (size 38 B) */
void FUN_88058158(int param_1,undefined4 param_2,undefined4 param_3,int param_4);;
/* 0x8805819c (size 24 B) */
undefined4 FUN_8805819c(undefined1 param_1);;
/* 0x880581b8 (size 108 B) */
void FUN_880581b8(void);;
/* 0x88058224 (size 24 B) */
void FUN_88058224(void);;
/* 0x88058278 (size 152 B) */
void FUN_88058278(void);;
/* 0x8805834c (size 392 B) */
void FUN_8805834c(void);;
/* 0x88058830 (size 16 B) */
void FUN_88058830(void);;
/* 0x88058840 (size 326 B) */
void FUN_88058840(void);;
/* 0x880589c8 (size 172 B) */
undefined4 FUN_880589c8(int param_1,int *param_2);;
/* 0x88058a80 (size 26 B) */
void FUN_88058a80(int param_1);;
/* 0x88058a9c (size 54 B) */
void FUN_88058a9c(void);;
/* 0x88058ae0 (size 100 B) */
void FUN_88058ae0(void);;
/* 0x88058b50 (size 90 B) */
void FUN_88058b50(undefined4 param_1,undefined4 param_2);;
/* 0x88058bac (size 262 B) */
void FUN_88058bac(void);;
/* 0x88058cc4 (size 36 B) */
void FUN_88058cc4(int param_1);;
/* 0x88058ce8 (size 8 B) */
void FUN_88058ce8(void);;
/* 0x88058cf4 (size 200 B) */
void FUN_88058cf4(char param_1);;
/* 0x88058de0 (size 1850 B) */
void FUN_88058de0(void);;
/* 0x8805955c (size 4 B) */
void FUN_8805955c(void);;
/* 0x88059560 (size 102 B) */
void FUN_88059560(int param_1);;
/* 0x880595d0 (size 74 B) */
void FUN_880595d0(int param_1,uint param_2,int param_3,uint param_4);;
/* 0x8805961c (size 232 B) */
void FUN_8805961c(int param_1,int param_2,uint param_3,int param_4,uint param_5);;
/* 0x88059708 (size 30 B) */
int FUN_88059708(byte *param_1,byte *param_2,int param_3);;
/* 0x88059728 (size 64 B) */
undefined1 FUN_88059728(int param_1,uint param_2);;
/* 0x88059768 (size 80 B) */
uint FUN_88059768(int param_1);;
/* 0x880597bc (size 28 B) */
void FUN_880597bc(void);;
/* 0x880597dc (size 8 B) */
undefined4 FUN_880597dc(void);;
/* 0x880597e8 (size 8 B) */
undefined4 FUN_880597e8(void);;
/* 0x880597f4 (size 8 B) */
void FUN_880597f4(undefined4 param_1);;
/* 0x88059800 (size 120 B) */
void FUN_88059800(void);;
/* 0x8805988c (size 280 B) */
void FUN_8805988c(int param_1,uint param_2,int param_3,uint param_4,uint *param_5);;
/* 0x880599bc (size 546 B) */
void FUN_880599bc(void);;
/* 0x88059c08 (size 3910 B) */
void FUN_88059c08(void);;
/* 0x8805ac10 (size 44 B) */
bool FUN_8805ac10(undefined1 param_1);;
/* 0x8805ac3c (size 28 B) */
int FUN_8805ac3c(void);;
/* 0x8805ac58 (size 28 B) */
void FUN_8805ac58(undefined1 param_1);;
/* 0x8805ac74 (size 6 B) */
void FUN_8805ac74(undefined1 param_1);;
/* 0x8805ac80 (size 42 B) */
void FUN_8805ac80(void);;
/* 0x8805acb0 (size 24 B) */
void FUN_8805acb0(void);;
/* 0x8805accc (size 42 B) */
void FUN_8805accc(int param_1);;
/* 0x8805acf8 (size 42 B) */
void FUN_8805acf8(int param_1);;
/* 0x8805ad24 (size 122 B) */
void FUN_8805ad24(int param_1,uint param_2);;
/* 0x8805ada4 (size 90 B) */
void FUN_8805ada4(short *param_1);;
/* 0x8805ae00 (size 52 B) */
void FUN_8805ae00(undefined2 *param_1);;
/* 0x8805ae38 (size 116 B) */
void FUN_8805ae38(short *param_1);;
/* 0x8805aeac (size 30 B) */
undefined4 FUN_8805aeac(undefined4 param_1);;
/* 0x8805aecc (size 48 B) */
void FUN_8805aecc(int *param_1,undefined4 *param_2);;
/* 0x8805aefc (size 138 B) */
void FUN_8805aefc(int param_1);;
/* 0x8805af88 (size 140 B) */
void FUN_8805af88(short *param_1,uint param_2);;
/* 0x8805b018 (size 66 B) */
void FUN_8805b018(short *param_1);;
/* 0x8805b064 (size 54 B) */
void FUN_8805b064(short *param_1);;
/* 0x8805b09c (size 74 B) */
void FUN_8805b09c(short *param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8805b0e8 (size 322 B) */
void FUN_8805b0e8(short *param_1,uint param_2,undefined4 param_3);;
/* 0x8805b22c (size 212 B) */
void FUN_8805b22c(short *param_1,uint param_2,undefined4 param_3);;
/* 0x8805b300 (size 130 B) */
void FUN_8805b300(undefined4 param_1,undefined4 *param_2);;
/* 0x8805b390 (size 16 B) */
int FUN_8805b390(short *param_1);;
/* 0x8805b3a0 (size 20 B) */
short * FUN_8805b3a0(short *param_1,short *param_2);;
/* 0x8805b3b4 (size 40 B) */
short * FUN_8805b3b4(short *param_1,short *param_2,int param_3);;
/* 0x8805b3dc (size 26 B) */
short * FUN_8805b3dc(short *param_1,short *param_2);;
/* 0x8805b3f8 (size 2 B) */
int thunk_FUN_8805b3fe(ushort *param_1,ushort *param_2);;
/* 0x8805b3fe (size 20 B) */
int FUN_8805b3fe(ushort *param_1,ushort *param_2);;
/* 0x8805b410 (size 34 B) */
ushort * FUN_8805b410(ushort *param_1,char param_2);;
/* 0x8805b434 (size 26 B) */
void FUN_8805b434(int param_1);;
/* 0x8805b450 (size 48 B) */
short FUN_8805b450(undefined4 param_1);;
/* 0x8805b480 (size 50 B) */
short FUN_8805b480(undefined4 param_1);;
/* 0x8805b4b4 (size 42 B) */
short FUN_8805b4b4(void);;
/* 0x8805b4e0 (size 4 B) */
undefined4 FUN_8805b4e0(ushort param_1,ushort param_2,uint param_3);;
/* 0x8805b4e4 (size 132 B) */
undefined4 FUN_8805b4e4(uint param_1,uint param_2,uint param_3);;
/* 0x8805b568 (size 84 B) */
void FUN_8805b568(void);;
/* 0x8805b5bc (size 144 B) */
undefined4 FUN_8805b5bc(int param_1,char *param_2,uint param_3);;
/* 0x8805b64c (size 60 B) */
uint FUN_8805b64c(int param_1,int param_2,int param_3,int param_4);;
/* 0x8805b688 (size 6 B) */
undefined4 FUN_8805b688(void);;
/* 0x8805b694 (size 24 B) */
undefined4 FUN_8805b694(uint param_1);;
/* 0x8805b6ac (size 22 B) */
undefined4 FUN_8805b6ac(uint param_1);;
/* 0x8805b6c8 (size 46 B) */
undefined4 FUN_8805b6c8(uint param_1);;
/* 0x8805b6f8 (size 112 B) */
bool FUN_8805b6f8(int param_1,char *param_2);;
/* 0x8805b768 (size 86 B) */
undefined4 FUN_8805b768(uint param_1);;
/* 0x8805b7e4 (size 62 B) */
undefined4 FUN_8805b7e4(uint param_1);;
/* 0x8805b848 (size 102 B) */
void FUN_8805b848(int param_1,uint param_2,uint param_3,int param_4);;
/* 0x8805b8b8 (size 134 B) */
void FUN_8805b8b8(int param_1,uint param_2,uint param_3,int param_4);;
/* 0x8805b948 (size 138 B) */
int FUN_8805b948(int param_1,uint param_2,uint param_3);;
/* 0x8805b9dc (size 34 B) */
bool FUN_8805b9dc(int param_1,uint param_2);;
/* 0x8805ba04 (size 114 B) */
int FUN_8805ba04(int param_1,int *param_2,uint param_3,int *param_4);;
/* 0x8805ba78 (size 90 B) */
undefined4 FUN_8805ba78(int param_1,uint param_2,int *param_3,uint *param_4,uint *param_5,undefined4 param_6);;
/* 0x8805bad4 (size 36 B) */
uint FUN_8805bad4(byte *param_1);;
/* 0x8805baf8 (size 54 B) */
void FUN_8805baf8(byte *param_1,uint param_2);;
/* 0x8805bb30 (size 36 B) */
int * FUN_8805bb30(int param_1);;
/* 0x8805bb5c (size 54 B) */
void FUN_8805bb5c(char *param_1,undefined4 param_2);;
/* 0x8805bba0 (size 204 B) */
void FUN_8805bba0(int param_1,undefined1 *param_2);;
/* 0x8805bc6c (size 78 B) */
void FUN_8805bc6c(int param_1);;
/* 0x8805bcc4 (size 112 B) */
undefined4 FUN_8805bcc4(int *param_1,uint param_2);;
/* 0x8805bd38 (size 68 B) */
undefined4 FUN_8805bd38(undefined4 *param_1);;
/* 0x8805bd80 (size 760 B) */
void FUN_8805bd80(int param_1,int *param_2);;
/* 0x8805c080 (size 342 B) */
int FUN_8805c080(int param_1,int param_2,int *param_3,uint param_4,uint param_5,int param_6);;
/* 0x8805c1e4 (size 118 B) */
int FUN_8805c1e4(byte *param_1,int param_2);;
/* 0x8805c25c (size 522 B) */
void FUN_8805c25c(uint param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined1 param_5,undefined4 *param_6,int *param_7,uint *param_8,int *param_9);;
/* 0x8805c478 (size 100 B) */
void FUN_8805c478(undefined1 *param_1,undefined1 *param_2);;
/* 0x8805c4dc (size 120 B) */
void FUN_8805c4dc(undefined1 *param_1,undefined1 *param_2);;
/* 0x8805c554 (size 140 B) */
void FUN_8805c554(int param_1,undefined4 *param_2);;
/* 0x8805c5e0 (size 98 B) */
undefined4 FUN_8805c5e0(undefined4 param_1,undefined4 param_2);;
/* 0x8805c644 (size 152 B) */
void FUN_8805c644(int param_1,int param_2);;
/* 0x8805c6dc (size 116 B) */
void FUN_8805c6dc(int param_1,int param_2);;
/* 0x8805c750 (size 508 B) */
void FUN_8805c750(int param_1,undefined4 *param_2);;
/* 0x8805c94c (size 408 B) */
void FUN_8805c94c(int param_1,int param_2);;
/* 0x8805cae4 (size 174 B) */
void FUN_8805cae4(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,undefined4 *param_6);;
/* 0x8805cb9c (size 90 B) */
undefined4 FUN_8805cb9c(ushort *param_1);;
/* 0x8805cbf8 (size 110 B) */
void FUN_8805cbf8(char *param_1);;
/* 0x8805cc70 (size 112 B) */
void FUN_8805cc70(short *param_1);;
/* 0x8805cce8 (size 480 B) */
int FUN_8805cce8(int param_1,uint param_2,uint *param_3);;
/* 0x8805cecc (size 388 B) */
void FUN_8805cecc(int param_1,uint param_2,uint *param_3);;
/* 0x8805d05c (size 142 B) */
void FUN_8805d05c(int param_1,uint param_2,undefined4 param_3);;
/* 0x8805d0f0 (size 1296 B) */
void FUN_8805d0f0(int param_1,uint param_2,undefined4 param_3,int param_4,uint *param_5,ushort *param_6,ushort *param_7,short *param_8,uint param_9,int param_10);;
/* 0x8805d610 (size 606 B) */
void FUN_8805d610(int *param_1);;
/* 0x8805d87c (size 116 B) */
void FUN_8805d87c(undefined4 param_1,undefined4 param_2);;
/* 0x8805d8f0 (size 246 B) */
void FUN_8805d8f0(byte *param_1,int param_2);;
/* 0x8805d9e8 (size 806 B) */
void FUN_8805d9e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5);;
/* 0x8805dd20 (size 90 B) */
int FUN_8805dd20(int param_1,int param_2);;
/* 0x8805dd80 (size 496 B) */
int FUN_8805dd80(int param_1,int param_2,int param_3,uint param_4);;
/* 0x8805df7c (size 256 B) */
void FUN_8805df7c(int param_1,int param_2);;
/* 0x8805e084 (size 122 B) */
void FUN_8805e084(int param_1,int param_2);;
/* 0x8805e104 (size 128 B) */
void FUN_8805e104(int param_1,int *param_2);;
/* 0x8805e188 (size 386 B) */
void FUN_8805e188(int param_1,uint param_2,uint *param_3);;
/* 0x8805e318 (size 54 B) */
void FUN_8805e318(int param_1,int *param_2);;
/* 0x8805e350 (size 546 B) */
void FUN_8805e350(int param_1,uint param_2,uint param_3,uint param_4,int param_5);;
/* 0x8805e584 (size 364 B) */
void FUN_8805e584(int param_1,uint param_2);;
/* 0x8805e700 (size 484 B) */
void FUN_8805e700(int param_1,int param_2,uint param_3);;
/* 0x8805e8ec (size 484 B) */
void FUN_8805e8ec(int param_1,int param_2,int param_3,uint param_4);;
/* 0x8805ead8 (size 144 B) */
void FUN_8805ead8(int param_1,undefined4 param_2);;
/* 0x8805eb70 (size 126 B) */
void FUN_8805eb70(int param_1,undefined4 param_2);;
/* 0x8805ebf8 (size 146 B) */
undefined4 FUN_8805ebf8(int param_1,int param_2,uint param_3);;
/* 0x8805ec90 (size 22 B) */
void FUN_8805ec90(undefined4 *param_1,undefined4 param_2);;
/* 0x8805ecac (size 4 B) */
void FUN_8805ecac(int param_1,uint param_2,uint param_3,uint param_4);;
/* 0x8805ecb0 (size 226 B) */
void FUN_8805ecb0(int param_1,uint param_2,uint param_3,uint param_4);;
/* 0x8805ed98 (size 1414 B) */
int FUN_8805ed98(undefined4 param_1);;
/* 0x8805f32c (size 1396 B) */
void FUN_8805f32c(int param_1,int param_2,int param_3,int param_4,byte param_5);;
/* 0x8805f8ac (size 272 B) */
void FUN_8805f8ac(int param_1);;
/* 0x8805f9c4 (size 172 B) */
void FUN_8805f9c4(int *param_1,int param_2);;
/* 0x8805fa70 (size 76 B) */
void FUN_8805fa70(int param_1,int *param_2,undefined1 param_3);;
/* 0x8805fac4 (size 410 B) */
void FUN_8805fac4(int param_1,int *param_2,undefined4 param_3);;
/* 0x8805fc6c (size 102 B) */
void FUN_8805fc6c(int param_1,char param_2);;
/* 0x8805fcd4 (size 566 B) */
void FUN_8805fcd4(int param_1,int param_2,uint *param_3,undefined4 param_4);;
/* 0x8805ff14 (size 8 B) */
void FUN_8805ff14(uint *param_1,int param_2);;
/* 0x8805ff1c (size 430 B) */
void FUN_8805ff1c(uint *param_1,int param_2);;

/* === firmware_0x8806xxxx.c === */
/* 0x880600d8 (size 314 B) */
int FUN_880600d8(int param_1,int *param_2,uint param_3);;
/* 0x88060214 (size 6 B) */
void FUN_88060214(undefined1 param_1);;
/* 0x88060230 (size 44 B) */
void FUN_88060230(char param_1);;
/* 0x88060264 (size 22 B) */
undefined4 FUN_88060264(void);;
/* 0x88060280 (size 20 B) */
void FUN_88060280(void);;
/* 0x88060298 (size 110 B) */
void FUN_88060298(undefined1 param_1,undefined1 *param_2,uint param_3);;
/* 0x88060310 (size 128 B) */
void FUN_88060310(undefined1 param_1,undefined1 *param_2,uint param_3);;
/* 0x88060398 (size 58 B) */
undefined4 FUN_88060398(undefined1 param_1,undefined4 param_2,undefined1 param_3);;
/* 0x880603d8 (size 44 B) */
void FUN_880603d8(uint *param_1);;
/* 0x88060404 (size 70 B) */
void FUN_88060404(void);;
/* 0x88060454 (size 28 B) */
undefined4 FUN_88060454(undefined1 param_1,undefined4 param_2);;
/* 0x88060470 (size 642 B) */
void FUN_88060470(int param_1,uint param_2,undefined4 param_3,int param_4);;
/* 0x88060708 (size 54 B) */
undefined4 FUN_88060708(undefined1 param_1,undefined4 param_2);;
/* 0x88060744 (size 100 B) */
void FUN_88060744(char param_1);;
/* 0x880607a8 (size 270 B) */
void FUN_880607a8(void);;
/* 0x880608cc (size 186 B) */
void FUN_880608cc(uint param_1);;
/* 0x88060a98 (size 46 B) */
void FUN_88060a98(uint param_1);;
/* 0x88060acc (size 90 B) */
void FUN_88060acc(void);;
/* 0x88060b38 (size 164 B) */
void FUN_88060b38(uint param_1,char param_2);;
/* 0x88060bec (size 4 B) */
void FUN_88060bec(void);;
/* 0x88060bf0 (size 24 B) */
void FUN_88060bf0(undefined1 param_1,undefined2 param_2);;
/* 0x88060c08 (size 4 B) */
void FUN_88060c08(undefined4 param_1,undefined2 param_2);;
/* 0x88060c0c (size 18 B) */
void FUN_88060c0c(undefined4 param_1,uint param_2);;
/* 0x88060c20 (size 18 B) */
void FUN_88060c20(void);;
/* 0x88060c34 (size 26 B) */
void HAL_88060c34(uint param_1);;
/* 0x88060c54 (size 28 B) */
void HAL_88060c54(uint param_1);;
/* 0x88060c74 (size 230 B) */
int HAL_88060c74(undefined *param_1);;
/* 0x88060d70 (size 216 B) */
int HAL_88060d70(undefined *param_1);;
/* 0x88060f88 (size 50 B) */
void FUN_88060f88(int param_1);;
/* 0x88061090 (size 116 B) */
void FUN_88061090(void);;
/* 0x88061304 (size 42 B) */
void FUN_88061304(undefined4 param_1);;
/* 0x88061338 (size 22 B) */
void FUN_88061338(void);;
/* 0x88061350 (size 48 B) */
void FUN_88061350(void);;
/* 0x88061448 (size 6 B) */
void FUN_88061448(undefined1 param_1);;
/* 0x88061454 (size 8 B) */
void FUN_88061454(void);;
/* 0x88061460 (size 26 B) */
bool FUN_88061460(void);;
/* 0x88061484 (size 6 B) */
undefined1 FUN_88061484(void);;
/* 0x88061490 (size 64 B) */
void FUN_88061490(void);;
/* 0x880614d4 (size 116 B) */
void FUN_880614d4(int param_1,uint param_2,uint param_3,uint param_4,ushort param_5,undefined2 param_6);;
/* 0x88061550 (size 60 B) */
void FUN_88061550(ushort *param_1,undefined4 param_2);;
/* 0x88061590 (size 260 B) */
void FUN_88061590(int *param_1,undefined4 param_2,undefined4 param_3,char param_4);;
/* 0x880616a4 (size 44 B) */
void FUN_880616a4(void);;
/* 0x880616e4 (size 44 B) */
void FUN_880616e4(void);;
/* 0x88061724 (size 44 B) */
void FUN_88061724(void);;
/* 0x88061760 (size 66 B) */
void FUN_88061760(undefined4 param_1,undefined2 param_2);;
/* 0x880617b4 (size 4 B) */
void FUN_880617b4(undefined4 param_1);;
/* 0x880617b8 (size 50 B) */
void FUN_880617b8(undefined4 param_1);;
/* 0x880617fc (size 56 B) */
void FUN_880617fc(undefined1 param_1);;
/* 0x88061844 (size 4 B) */
void FUN_88061844(undefined4 param_1);;
/* 0x88061848 (size 50 B) */
void FUN_88061848(undefined4 param_1);;
/* 0x8806188c (size 74 B) */
void FUN_8806188c(void);;
/* 0x880618ec (size 84 B) */
void FUN_880618ec(void);;
/* 0x88061958 (size 40 B) */
void FUN_88061958(undefined1 param_1);;
/* 0x88061980 (size 54 B) */
void FUN_88061980(void);;
/* 0x880619c0 (size 4 B) */
void FUN_880619c0(void);;
/* 0x880619c4 (size 16 B) */
void FUN_880619c4(void);;
/* 0x880619d8 (size 96 B) */
void FUN_880619d8(undefined4 param_1,undefined2 param_2,undefined2 param_3);;
/* 0x88061a48 (size 180 B) */
undefined4 FUN_88061a48(uint param_1);;
/* 0x88061b10 (size 214 B) */
void FUN_88061b10(void);;
/* 0x88061c04 (size 4 B) */
void FUN_88061c04(void);;
/* 0x88061c08 (size 4 B) */
void FUN_88061c08(void);;
/* 0x88061c0c (size 4 B) */
void FUN_88061c0c(void);;
/* 0x88061c10 (size 14 B) */
undefined1 FUN_88061c10(int param_1);;
/* 0x88061c24 (size 4 B) */
void FUN_88061c24(void);;
/* 0x88061c28 (size 4 B) */
void FUN_88061c28(void);;
/* 0x88061c2c (size 4 B) */
void FUN_88061c2c(void);;
/* 0x88061c30 (size 18 B) */
void FUN_88061c30(undefined1 param_1);;
/* 0x88061c44 (size 4 B) */
void FUN_88061c44(undefined1 param_1);;
/* 0x88061c48 (size 20 B) */
void FUN_88061c48(void);;
/* 0x88061c60 (size 42 B) */
void FUN_88061c60(undefined2 param_1);;
/* 0x88061c90 (size 24 B) */
void FUN_88061c90(void);;
/* 0x88061cac (size 22 B) */
void FUN_88061cac(void);;
/* 0x88061cc4 (size 108 B) */
void FUN_88061cc4(undefined4 param_1,short param_2,short param_3,short param_4,short param_5);;
/* 0x88061d38 (size 96 B) */
void FUN_88061d38(int param_1,short param_2,short param_3,short param_4,short param_5);;
/* 0x88061d9c (size 4 B) */
void FUN_88061d9c(char param_1);;
/* 0x88061da0 (size 42 B) */
void FUN_88061da0(void);;
/* 0x88061dec (size 40 B) */
void FUN_88061dec(int param_1);;
/* 0x88061e1c (size 68 B) */
void FUN_88061e1c(undefined2 param_1);;
/* 0x88061e70 (size 16 B) */
void FUN_88061e70(void);;
/* 0x88061e84 (size 22 B) */
void FUN_88061e84(void);;
/* 0x88061ea0 (size 18 B) */
void FUN_88061ea0(void);;
/* 0x88061ec4 (size 6 B) */
undefined4 FUN_88061ec4(void);;
/* 0x88061edc (size 32 B) */
undefined4 FUN_88061edc(int param_1,undefined4 param_2);;
/* 0x88061efc (size 164 B) */
void FUN_88061efc(int param_1);;
/* 0x88062018 (size 44 B) */
void FUN_88062018(int param_1);;
/* 0x88062050 (size 58 B) */
void FUN_88062050(int param_1,undefined4 param_2);;
/* 0x88062094 (size 154 B) */
void FUN_88062094(void);;
/* 0x8806215c (size 58 B) */
void FUN_8806215c(void);;
/* 0x8806219c (size 60 B) */
int FUN_8806219c(uint param_1,uint param_2,uint param_3);;
/* 0x880621d8 (size 28 B) */
int FUN_880621d8(byte param_1);;
/* 0x880621f4 (size 76 B) */
void FUN_880621f4(byte *param_1,undefined1 *param_2,uint param_3);;
/* 0x88062240 (size 296 B) */
void FUN_88062240(uint param_1,ushort param_2,undefined4 param_3,undefined1 param_4);;
/* 0x88062370 (size 368 B) */
void FUN_88062370(uint param_1,byte param_2,undefined4 param_3,undefined1 param_4);;
/* 0x880624e8 (size 290 B) */
void FUN_880624e8(short *param_1);;
/* 0x8806262c (size 360 B) */
void FUN_8806262c(void);;
/* 0x880627b4 (size 774 B) */
uint FUN_880627b4(void);;
/* 0x88062b00 (size 286 B) */
undefined4 FUN_88062b00(ushort param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined1 *param_5,undefined1 *param_6);;
/* 0x88062c30 (size 4 B) */
void FUN_88062c30(char param_1);;
/* 0x88062c34 (size 48 B) */
void FUN_88062c34(void);;
/* 0x88062c64 (size 236 B) */
void FUN_88062c64(char param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,int *param_5);;
/* 0x88062d74 (size 28 B) */
void FUN_88062d74(int param_1);;
/* 0x88062d94 (size 56 B) */
void FUN_88062d94(void);;
/* 0x88062dd4 (size 44 B) */
void FUN_88062dd4(byte param_1,undefined4 *param_2);;
/* 0x88062e04 (size 166 B) */
void FUN_88062e04(char param_1);;
/* 0x88062ec4 (size 110 B) */
void FUN_88062ec4(undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4);;
/* 0x88062f3c (size 186 B) */
undefined4 FUN_88062f3c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,ushort param_6);;
/* 0x88063008 (size 188 B) */
void FUN_88063008(int param_1);;
/* 0x880630d0 (size 194 B) */
undefined4 FUN_880630d0(undefined4 param_1,undefined4 param_2,char param_3);;
/* 0x880631a4 (size 122 B) */
void FUN_880631a4(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4);;
/* 0x88063228 (size 318 B) */
void FUN_88063228(char param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,ushort param_5);;
/* 0x8806349c (size 184 B) */
void FUN_8806349c(int param_1,ushort param_2,uint param_3);;
/* 0x8806355c (size 158 B) */
uint FUN_8806355c(byte *param_1,uint param_2,char *param_3);;
/* 0x880635fc (size 78 B) */
int FUN_880635fc(int param_1,uint param_2,int param_3);;
/* 0x8806364c (size 158 B) */
void FUN_8806364c(char *param_1,uint param_2,byte *param_3);;
/* 0x880636f0 (size 128 B) */
short FUN_880636f0(byte *param_1,byte *param_2,uint param_3);;
/* 0x88063770 (size 104 B) */
short FUN_88063770(byte *param_1,byte *param_2,ushort param_3);;
/* 0x880637d8 (size 6 B) */
undefined4 FUN_880637d8(void);;
/* 0x880637e8 (size 22 B) */
void FUN_880637e8(void);;
/* 0x88063804 (size 34 B) */
void FUN_88063804(undefined4 *param_1);;
/* 0x88063828 (size 148 B) */
void FUN_88063828(int param_1);;
/* 0x880638bc (size 22 B) */
void FUN_880638bc(void);;
/* 0x880638d8 (size 242 B) */
int FUN_880638d8(int param_1,int param_2);;
/* 0x880639e0 (size 154 B) */
int FUN_880639e0(int param_1,int *param_2,int *param_3);;
/* 0x88063a8c (size 144 B) */
int FUN_88063a8c(undefined1 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5);;
/* 0x88063b8c (size 106 B) */
uint FUN_88063b8c(int *param_1,uint param_2);;
/* 0x88063bf8 (size 300 B) */
void FUN_88063bf8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4);;
/* 0x88066098 (size 548 B) */
void FUN_88066098(int param_1,uint param_2,uint param_3,int param_4,char *param_5);;
/* 0x880662c8 (size 348 B) */
void FUN_880662c8(int param_1,undefined4 param_2,char param_3,uint param_4,int param_5,byte param_6);;
/* 0x88066428 (size 724 B) */
void FUN_88066428(int param_1,undefined4 *param_2,short *param_3,undefined2 *param_4,undefined4 param_5,byte param_6);;
/* 0x88066714 (size 1156 B) */
void FUN_88066714(int param_1,undefined4 *param_2,uint *param_3,undefined2 *param_4,undefined2 *param_5,undefined4 param_6,byte param_7);;
/* 0x88066bac (size 182 B) */
void FUN_88066bac(int param_1,uint param_2);;
/* 0x88066c68 (size 518 B) */
void FUN_88066c68(int param_1,int param_2,uint param_3,uint param_4,uint param_5,byte param_6);;
/* 0x88066e78 (size 76 B) */
void FUN_88066e78(int param_1);;
/* 0x88066ec4 (size 68 B) */
void FUN_88066ec4(undefined4 *param_1);;
/* 0x88066f08 (size 58 B) */
void FUN_88066f08(undefined4 *param_1);;
/* 0x88066f44 (size 86 B) */
void FUN_88066f44(void);;
/* 0x88066fa0 (size 116 B) */
void FUN_88066fa0(int param_1,int param_2,int param_3,int param_4);;
/* 0x88067024 (size 58 B) */
void FUN_88067024(void);;
/* 0x88067064 (size 38 B) */
void FUN_88067064(void);;
/* 0x88067090 (size 74 B) */
void FUN_88067090(void);;
/* 0x880670e0 (size 56 B) */
void FUN_880670e0(void);;
/* 0x88067258 (size 86 B) */
void FUN_88067258(uint param_1,char param_2);;
/* 0x880672b4 (size 1074 B) */
undefined4 FUN_880672b4(uint param_1,uint param_2,undefined4 param_3,int param_4);;
/* 0x88067760 (size 34 B) */
void FUN_88067760(void);;
/* 0x88067788 (size 196 B) */
void FUN_88067788(void);;
/* 0x88067860 (size 50 B) */
void FUN_88067860(void);;
/* 0x88067930 (size 64 B) */
void FUN_88067930(int param_1,int *param_2);;
/* 0x88067970 (size 56 B) */
void FUN_88067970(int param_1,uint param_2);;
/* 0x880679a8 (size 64 B) */
undefined4 FUN_880679a8(void);;
/* 0x880679ec (size 434 B) */
void FUN_880679ec(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4);;
/* 0x88067ba8 (size 392 B) */
void FUN_88067ba8(char *param_1);;
/* 0x88067d38 (size 64 B) */
void FUN_88067d38(int param_1);;
/* 0x88067d78 (size 64 B) */
void FUN_88067d78(int param_1);;
/* 0x88067db8 (size 18 B) */
void FUN_88067db8(void);;
/* 0x88067dd4 (size 4 B) */
void FUN_88067dd4(void);;
/* 0x88067dd8 (size 30 B) */
void FUN_88067dd8(void);;
/* 0x88067dfc (size 4 B) */
void FUN_88067dfc(void);;
/* 0x88067e00 (size 30 B) */
void FUN_88067e00(void);;
/* 0x88067e24 (size 4 B) */
void FUN_88067e24(void);;
/* 0x88067e28 (size 30 B) */
void FUN_88067e28(void);;
/* 0x88067e4c (size 4 B) */
void FUN_88067e4c(void);;
/* 0x88067e50 (size 30 B) */
void FUN_88067e50(void);;
/* 0x88067e74 (size 52 B) */
void FUN_88067e74(void);;
/* 0x88067eac (size 348 B) */
void FUN_88067eac(char param_1,char param_2);;
/* 0x8806800c (size 42 B) */
void FUN_8806800c(undefined4 param_1,undefined4 param_2);;
/* 0x8806803c (size 682 B) */
void FUN_8806803c(void);;
/* 0x8806835c (size 194 B) */
void FUN_8806835c(int param_1);;
/* 0x88068424 (size 136 B) */
void FUN_88068424(int param_1);;
/* 0x880684b0 (size 1168 B) */
void FUN_880684b0(uint param_1,uint param_2,undefined1 param_3,char *param_4);;
/* 0x880689e0 (size 238 B) */
void FUN_880689e0(char param_1);;
/* 0x88068af4 (size 24 B) */
uint FUN_88068af4(void);;
/* 0x88068b14 (size 236 B) */
undefined4 FUN_88068b14(undefined4 param_1,uint param_2);;
/* 0x88068c28 (size 112 B) */
undefined4 FUN_88068c28(undefined4 param_1);;
/* 0x88068cc0 (size 62 B) */
void FUN_88068cc0(int param_1);;
/* 0x88068d04 (size 62 B) */
void FUN_88068d04(int param_1);;
/* 0x88068d44 (size 250 B) */
uint FUN_88068d44(undefined4 param_1,undefined1 param_2);;
/* 0x88068e58 (size 1136 B) */
void FUN_88068e58(uint *param_1);;
/* 0x880692f0 (size 50 B) */
undefined4 FUN_880692f0(void);;
/* 0x88069330 (size 630 B) */
undefined4 FUN_88069330(undefined4 param_1,uint param_2);;
/* 0x880695e4 (size 844 B) */
undefined4 FUN_880695e4(undefined4 param_1,uint param_2,uint param_3);;
/* 0x88069974 (size 30 B) */
void FUN_88069974(void);;
/* 0x88069998 (size 30 B) */
void FUN_88069998(void);;
/* 0x880699bc (size 216 B) */
void FUN_880699bc(void);;
/* 0x88069ab4 (size 4 B) */
void FUN_88069ab4(void);;
/* 0x88069ab8 (size 120 B) */
byte FUN_88069ab8(undefined1 *param_1,byte *param_2);;
/* 0x88069b34 (size 74 B) */
undefined4 FUN_88069b34(byte *param_1,uint param_2);;
/* 0x88069b80 (size 148 B) */
void FUN_88069b80(int param_1,int param_2,byte *param_3);;
/* 0x88069c14 (size 88 B) */
void FUN_88069c14(undefined4 param_1,short param_2,undefined4 param_3);;
/* 0x88069c74 (size 334 B) */
uint FUN_88069c74(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 *param_5);;
/* 0x88069dc8 (size 116 B) */
int FUN_88069dc8(byte *param_1);;
/* 0x88069e40 (size 162 B) */
undefined4 FUN_88069e40(undefined1 *param_1,uint param_2,char *param_3);;
/* 0x88069ee8 (size 372 B) */
undefined4 FUN_88069ee8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5);;
/* 0x8806a0dc (size 224 B) */
undefined4 FUN_8806a0dc(undefined4 param_1,uint param_2,undefined4 param_3);;
/* 0x8806a208 (size 168 B) */
void FUN_8806a208(void);;
/* 0x8806a300 (size 6 B) */
void FUN_8806a300(undefined1 param_1);;
/* 0x8806a318 (size 8 B) */
void FUN_8806a318(int param_1,undefined4 param_2,int param_3,undefined4 param_4);;
/* 0x8806a320 (size 206 B) */
void FUN_8806a320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8806a428 (size 16 B) */
void FUN_8806a428(uint param_1,undefined4 param_2);;
/* 0x8806a450 (size 6 B) */
void FUN_8806a450(undefined2 param_1);;
/* 0x8806a468 (size 26 B) */
void FUN_8806a468(undefined4 param_1,uint param_2,uint param_3);;
/* 0x8806a4ac (size 14 B) */
void FUN_8806a4ac(undefined2 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8806a4c8 (size 6 B) */
undefined2 FUN_8806a4c8(void);;
/* 0x8806a4f4 (size 14 B) */
void FUN_8806a4f4(undefined2 *param_1,undefined2 *param_2);;
/* 0x8806a544 (size 38 B) */
void FUN_8806a544(void);;
/* 0x8806a574 (size 6 B) */
undefined2 FUN_8806a574(void);;
/* 0x8806a5bc (size 102 B) */
void FUN_8806a5bc(undefined4 param_1,undefined4 param_2,int param_3);;
/* 0x8806a630 (size 142 B) */
void FUN_8806a630(undefined4 param_1,int param_2,uint param_3);;
/* 0x8806a6d0 (size 20 B) */
void FUN_8806a6d0(void);;
/* 0x8806a6e4 (size 92 B) */
void FUN_8806a6e4(undefined4 param_1,int param_2);;
/* 0x8806a74c (size 18 B) */
void FUN_8806a74c(undefined4 param_1);;
/* 0x8806a760 (size 66 B) */
void FUN_8806a760(uint param_1);;
/* 0x8806a7ac (size 62 B) */
void FUN_8806a7ac(uint param_1,uint param_2);;
/* 0x8806a7f4 (size 86 B) */
void FUN_8806a7f4(undefined4 param_1,ushort *param_2,byte param_3,uint param_4);;
/* 0x8806a854 (size 60 B) */
void FUN_8806a854(ushort param_1,ushort param_2);;
/* 0x8806a928 (size 4 B) */
void FUN_8806a928(undefined2 param_1);;
/* 0x8806a92c (size 16 B) */
void FUN_8806a92c(uint param_1);;
/* 0x8806a93c (size 4 B) */
void FUN_8806a93c(short param_1,int param_2,undefined4 param_3);;
/* 0x8806a940 (size 64 B) */
void FUN_8806a940(uint param_1,int param_2,undefined4 param_3);;
/* 0x8806a984 (size 60 B) */
void FUN_8806a984(undefined2 param_1,undefined4 param_2);;
/* 0x8806a9c8 (size 82 B) */
void FUN_8806a9c8(void);;
/* 0x8806aa3c (size 62 B) */
void FUN_8806aa3c(void);;
/* 0x8806aa84 (size 22 B) */
void FUN_8806aa84(uint param_1);;
/* 0x8806ab38 (size 70 B) */
void FUN_8806ab38(undefined2 param_1);;
/* 0x8806ab90 (size 16 B) */
void FUN_8806ab90(void);;
/* 0x8806aba0 (size 108 B) */
void FUN_8806aba0(void);;
/* 0x8806ac2c (size 62 B) */
undefined4 FUN_8806ac2c(undefined2 param_1,int param_2,int param_3);;
/* 0x8806ac74 (size 82 B) */
undefined4 FUN_8806ac74(undefined2 param_1,int param_2,int param_3);;
/* 0x8806acdc (size 8 B) */
void FUN_8806acdc(short param_1,short param_2);;
/* 0x8806ace4 (size 264 B) */
void FUN_8806ace4(void);;
/* 0x8806ae10 (size 28 B) */
void FUN_8806ae10(void);;
/* 0x8806ae2c (size 124 B) */
void FUN_8806ae2c(void);;
/* 0x8806aee4 (size 22 B) */
void FUN_8806aee4(void);;
/* 0x8806aefc (size 6 B) */
undefined1 FUN_8806aefc(void);;
/* 0x8806af14 (size 14 B) */
bool FUN_8806af14(void);;
/* 0x8806af28 (size 4 B) */
undefined4 FUN_8806af28(void);;
/* 0x8806af58 (size 34 B) */
void FUN_8806af58(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8806af7c (size 4 B) */
void FUN_8806af7c(char param_1);;
/* 0x8806af80 (size 52 B) */
void FUN_8806af80(void);;
/* 0x8806afb4 (size 58 B) */
void FUN_8806afb4(undefined1 param_1,undefined4 param_2);;
/* 0x8806aff4 (size 82 B) */
void FUN_8806aff4(char param_1,char param_2);;
/* 0x8806b050 (size 40 B) */
void FUN_8806b050(void);;
/* 0x8806b078 (size 8 B) */
undefined1 FUN_8806b078(uint param_1,char param_2);;
/* 0x8806b080 (size 98 B) */
undefined1 FUN_8806b080(uint param_1,byte param_2);;
/* 0x8806b0f8 (size 44 B) */
void FUN_8806b0f8(void);;
/* 0x8806b128 (size 50 B) */
void FUN_8806b128(int param_1);;
/* 0x8806b160 (size 94 B) */
void FUN_8806b160(void);;
/* 0x8806b1c8 (size 180 B) */
void FUN_8806b1c8(void);;
/* 0x8806b284 (size 94 B) */
void FUN_8806b284(undefined1 param_1);;
/* 0x8806b2ec (size 104 B) */
void FUN_8806b2ec(void);;
/* 0x8806b35c (size 176 B) */
void FUN_8806b35c(void);;
/* 0x8806b414 (size 24 B) */
bool FUN_8806b414(void);;
/* 0x8806b42c (size 66 B) */
void FUN_8806b42c(void);;
/* 0x8806b480 (size 52 B) */
void FUN_8806b480(void);;
/* 0x8806b4c0 (size 4 B) */
void FUN_8806b4c0(void);;
/* 0x8806b4c4 (size 168 B) */
void FUN_8806b4c4(void);;
/* 0x8806b584 (size 212 B) */
void FUN_8806b584(char param_1);;
/* 0x8806b678 (size 4 B) */
undefined4 FUN_8806b678(char param_1);;
/* 0x8806b67c (size 58 B) */
undefined4 FUN_8806b67c(void);;
/* 0x8806b6bc (size 48 B) */
void FUN_8806b6bc(int param_1);;
/* 0x8806b6f0 (size 50 B) */
void FUN_8806b6f0(char param_1);;
/* 0x8806b728 (size 16 B) */
void FUN_8806b728(int param_1);;
/* 0x8806b738 (size 4 B) */
void FUN_8806b738(void);;
/* 0x8806b73c (size 222 B) */
void FUN_8806b73c(void);;
/* 0x8806b830 (size 108 B) */
void FUN_8806b830(void);;
/* 0x8806b8b0 (size 326 B) */
void FUN_8806b8b0(void);;
/* 0x8806ba18 (size 40 B) */
void FUN_8806ba18(char *param_1,char *param_2);;
/* 0x8806ba40 (size 40 B) */
void FUN_8806ba40(char *param_1,char *param_2);;
/* 0x8806ba68 (size 40 B) */
void FUN_8806ba68(char *param_1,char *param_2);;
/* 0x8806ba90 (size 40 B) */
void FUN_8806ba90(char *param_1,char *param_2);;
/* 0x8806bab8 (size 334 B) */
void FUN_8806bab8(void);;
/* 0x8806bc2c (size 130 B) */
void FUN_8806bc2c(void);;
/* 0x8806bcc0 (size 148 B) */
void FUN_8806bcc0(char param_1);;
/* 0x8806bd5c (size 122 B) */
void FUN_8806bd5c(char param_1);;
/* 0x8806bddc (size 60 B) */
void FUN_8806bddc(int param_1);;
/* 0x8806be18 (size 6 B) */
void FUN_8806be18(undefined1 param_1);;
/* 0x8806be24 (size 14 B) */
bool FUN_8806be24(void);;
/* 0x8806be44 (size 6 B) */
void FUN_8806be44(undefined1 param_1);;
/* 0x8806be50 (size 8 B) */
void FUN_8806be50(void);;
/* 0x8806be5c (size 4 B) */
void FUN_8806be5c(void);;
/* 0x8806be60 (size 4 B) */
undefined4 FUN_8806be60(void);;
/* 0x8806be68 (size 6 B) */
undefined1 FUN_8806be68(void);;
/* 0x8806be88 (size 26 B) */
bool FUN_8806be88(void);;
/* 0x8806bea4 (size 32 B) */
bool FUN_8806bea4(void);;
/* 0x8806bec8 (size 26 B) */
bool FUN_8806bec8(void);;
/* 0x8806bee4 (size 26 B) */
bool FUN_8806bee4(void);;
/* 0x8806bf00 (size 4 B) */
void FUN_8806bf00(void);;
/* 0x8806bf04 (size 52 B) */
void FUN_8806bf04(void);;
/* 0x8806bf48 (size 44 B) */
void FUN_8806bf48(void);;
/* 0x8806bf7c (size 32 B) */
void FUN_8806bf7c(void);;
/* 0x8806bfa0 (size 22 B) */
void FUN_8806bfa0(void);;
/* 0x8806bfbc (size 22 B) */
void FUN_8806bfbc(void);;
/* 0x8806bfd4 (size 24 B) */
uint FUN_8806bfd4(void);;
/* 0x8806bfec (size 76 B) */
void FUN_8806bfec(void);;
/* 0x8806c03c (size 20 B) */
void FUN_8806c03c(void);;
/* 0x8806c054 (size 4 B) */
void FUN_8806c054(void);;
/* 0x8806c058 (size 32 B) */
void FUN_8806c058(void);;
/* 0x8806c084 (size 246 B) */
void FUN_8806c084(void);;
/* 0x8806c1b0 (size 46 B) */
void FUN_8806c1b0(void);;
/* 0x8806c1e8 (size 46 B) */
void FUN_8806c1e8(void);;
/* 0x8806c220 (size 40 B) */
void FUN_8806c220(void);;
/* 0x8806c248 (size 40 B) */
void FUN_8806c248(void);;
/* 0x8806c270 (size 82 B) */
void FUN_8806c270(void);;
/* 0x8806c2cc (size 4 B) */
void FUN_8806c2cc(void);;
/* 0x8806c2d0 (size 138 B) */
void FUN_8806c2d0(void);;
/* 0x8806c37c (size 154 B) */
void FUN_8806c37c(void);;
/* 0x8806c41c (size 38 B) */
bool FUN_8806c41c(void);;
/* 0x8806c450 (size 38 B) */
bool FUN_8806c450(void);;
/* 0x8806c484 (size 38 B) */
bool FUN_8806c484(void);;
/* 0x8806c4b8 (size 38 B) */
bool FUN_8806c4b8(void);;
/* 0x8806c4ec (size 38 B) */
bool FUN_8806c4ec(void);;
/* 0x8806c520 (size 38 B) */
bool FUN_8806c520(void);;
/* 0x8806c554 (size 38 B) */
bool FUN_8806c554(void);;
/* 0x8806c588 (size 38 B) */
bool FUN_8806c588(void);;
/* 0x8806c5bc (size 38 B) */
bool FUN_8806c5bc(void);;
/* 0x8806c5f0 (size 38 B) */
bool FUN_8806c5f0(void);;
/* 0x8806c624 (size 38 B) */
bool FUN_8806c624(void);;
/* 0x8806c658 (size 38 B) */
bool FUN_8806c658(void);;
/* 0x8806c68c (size 38 B) */
bool FUN_8806c68c(void);;
/* 0x8806c6c0 (size 38 B) */
bool FUN_8806c6c0(void);;
/* 0x8806c6f4 (size 58 B) */
bool FUN_8806c6f4(void);;
/* 0x8806c740 (size 28 B) */
void FUN_8806c740(void);;
/* 0x8806c760 (size 26 B) */
void FUN_8806c760(void);;
/* 0x8806c780 (size 32 B) */
void FUN_8806c780(int param_1);;
/* 0x8806c7a4 (size 52 B) */
void FUN_8806c7a4(void);;
/* 0x8806c7e0 (size 402 B) */
void FUN_8806c7e0(void);;
/* 0x8806c9a8 (size 38 B) */
void FUN_8806c9a8(void);;
/* 0x8806c9d4 (size 4 B) */
void FUN_8806c9d4(void);;
/* 0x8806c9d8 (size 72 B) */
void FUN_8806c9d8(void);;
/* 0x8806ca30 (size 28 B) */
void FUN_8806ca30(void);;
/* 0x8806ca4c (size 44 B) */
undefined2 FUN_8806ca4c(void);;
/* 0x8806ca7c (size 60 B) */
void FUN_8806ca7c(void);;
/* 0x8806cabc (size 44 B) */
void FUN_8806cabc(void);;
/* 0x8806cae8 (size 28 B) */
void FUN_8806cae8(short param_1);;
/* 0x8806cb04 (size 28 B) */
void FUN_8806cb04(short param_1);;
/* 0x8806cb20 (size 32 B) */
void FUN_8806cb20(void);;
/* 0x8806cb40 (size 108 B) */
void FUN_8806cb40(void);;
/* 0x8806cbc4 (size 302 B) */
void FUN_8806cbc4(void);;
/* 0x8806cd34 (size 38 B) */
void FUN_8806cd34(void);;
/* 0x8806cd60 (size 74 B) */
void FUN_8806cd60(void);;
/* 0x8806cdbc (size 64 B) */
void FUN_8806cdbc(void);;
/* 0x8806ce04 (size 110 B) */
void FUN_8806ce04(void);;
/* 0x8806ce80 (size 32 B) */
void FUN_8806ce80(void);;
/* 0x8806cea0 (size 30 B) */
void FUN_8806cea0(void);;
/* 0x8806cecc (size 58 B) */
void FUN_8806cecc(void);;
/* 0x8806cf18 (size 132 B) */
void FUN_8806cf18(void);;
/* 0x8806cfa4 (size 56 B) */
void FUN_8806cfa4(void);;
/* 0x8806cfec (size 72 B) */
void FUN_8806cfec(void);;
/* 0x8806d040 (size 18 B) */
void FUN_8806d040(void);;
/* 0x8806d058 (size 18 B) */
void FUN_8806d058(void);;
/* 0x8806d070 (size 124 B) */
void FUN_8806d070(void);;
/* 0x8806d0fc (size 50 B) */
void FUN_8806d0fc(void);;
/* 0x8806d130 (size 78 B) */
void FUN_8806d130(void);;
/* 0x8806d18c (size 96 B) */
void FUN_8806d18c(void);;
/* 0x8806d1f4 (size 58 B) */
void FUN_8806d1f4(uint param_1);;
/* 0x8806d234 (size 862 B) */
void FUN_8806d234(void);;
/* 0x8806d5dc (size 106 B) */
void FUN_8806d5dc(void);;
/* 0x8806d660 (size 172 B) */
void FUN_8806d660(void);;
/* 0x8806d730 (size 46 B) */
void FUN_8806d730(void);;
/* 0x8806d768 (size 112 B) */
void FUN_8806d768(void);;
/* 0x8806d7e8 (size 196 B) */
void FUN_8806d7e8(void);;
/* 0x8806d8c0 (size 58 B) */
void FUN_8806d8c0(void);;
/* 0x8806d8fc (size 1956 B) */
void FUN_8806d8fc(void);;
/* 0x8806e174 (size 20 B) */
void FUN_8806e174(void);;
/* 0x8806e18c (size 156 B) */
void FUN_8806e18c(void);;
/* 0x8806e240 (size 38 B) */
void FUN_8806e240(int param_1,undefined2 param_2);;
/* 0x8806e274 (size 98 B) */
void FUN_8806e274(int param_1);;
/* 0x8806e2ec (size 124 B) */
void FUN_8806e2ec(void);;
/* 0x8806e37c (size 146 B) */
void FUN_8806e37c(void);;
/* 0x8806e424 (size 22 B) */
void FUN_8806e424(void);;
/* 0x8806e43c (size 22 B) */
void FUN_8806e43c(void);;
/* 0x8806e454 (size 16 B) */
void FUN_8806e454(void);;
/* 0x8806e484 (size 4 B) */
undefined4 FUN_8806e484(void);;
/* 0x8806e488 (size 4 B) */
undefined4 FUN_8806e488(void);;
/* 0x8806e48c (size 4 B) */
undefined4 FUN_8806e48c(void);;
/* 0x8806e490 (size 56 B) */
void FUN_8806e490(void);;
/* 0x8806e518 (size 8 B) */
void FUN_8806e518(void);;
/* 0x8806e524 (size 4 B) */
void FUN_8806e524(void);;
/* 0x8806e528 (size 46 B) */
void FUN_8806e528(void);;
/* 0x8806e55c (size 142 B) */
void FUN_8806e55c(void);;
/* 0x8806e5ec (size 16 B) */
void FUN_8806e5ec(void);;
/* 0x8806e5fc (size 16 B) */
void FUN_8806e5fc(void);;
/* 0x8806e60c (size 30 B) */
void FUN_8806e60c(void);;
/* 0x8806e630 (size 68 B) */
void FUN_8806e630(int *param_1,undefined1 *param_2);;
/* 0x8806e678 (size 60 B) */
void FUN_8806e678(char param_1,int param_2);;
/* 0x8806e6b8 (size 152 B) */
void FUN_8806e6b8(uint *param_1,int param_2,int param_3,int param_4);;
/* 0x8806e758 (size 4 B) */
void FUN_8806e758(void);;
/* 0x8806e75c (size 32 B) */
void FUN_8806e75c(undefined4 param_1);;
/* 0x8806e794 (size 150 B) */
void FUN_8806e794(void);;
/* 0x8806e82c (size 114 B) */
void FUN_8806e82c(undefined4 param_1);;
/* 0x8806e8a0 (size 84 B) */
ushort * FUN_8806e8a0(undefined4 param_1,undefined4 param_2);;
/* 0x8806e954 (size 86 B) */
int FUN_8806e954(undefined4 param_1);;
/* 0x8806ea00 (size 100 B) */
void FUN_8806ea00(void);;
/* 0x8806ea74 (size 84 B) */
void FUN_8806ea74(void);;
/* 0x8806eb1c (size 110 B) */
void FUN_8806eb1c(void);;
/* 0x8806eb9c (size 64 B) */
void FUN_8806eb9c(char param_1);;
/* 0x8806ebdc (size 16 B) */
void FUN_8806ebdc(void);;
/* 0x8806ebec (size 102 B) */
void FUN_8806ebec(void);;
/* 0x8806ec5c (size 60 B) */
void FUN_8806ec5c(void);;
/* 0x8806ec98 (size 88 B) */
void FUN_8806ec98(void);;
/* 0x8806ecf0 (size 70 B) */
void FUN_8806ecf0(void);;
/* 0x8806efd0 (size 158 B) */
void FUN_8806efd0(void);;
/* 0x8806f07c (size 848 B) */
void FUN_8806f07c(void);;
/* 0x8806f41c (size 58 B) */
void FUN_8806f41c(undefined4 param_1);;
/* 0x8806f458 (size 134 B) */
void FUN_8806f458(void);;
/* 0x8806f4ec (size 82 B) */
void FUN_8806f4ec(void);;
/* 0x8806f558 (size 18 B) */
void FUN_8806f558(void);;
/* 0x8806f56c (size 40 B) */
void FUN_8806f56c(void);;
/* 0x8806f5a4 (size 40 B) */
void FUN_8806f5a4(void);;
/* 0x8806f5dc (size 56 B) */
void FUN_8806f5dc(void);;
/* 0x8806f61c (size 56 B) */
void FUN_8806f61c(void);;
/* 0x8806f65c (size 56 B) */
void FUN_8806f65c(void);;
/* 0x8806f69c (size 56 B) */
void FUN_8806f69c(void);;
/* 0x8806f724 (size 116 B) */
void FUN_8806f724(void);;
/* 0x8806f7ac (size 80 B) */
void FUN_8806f7ac(void);;
/* 0x8806f80c (size 210 B) */
void FUN_8806f80c(void);;
/* 0x8806f90c (size 100 B) */
void FUN_8806f90c(void);;
/* 0x8806f984 (size 100 B) */
void FUN_8806f984(void);;
/* 0x8806f9fc (size 132 B) */
void FUN_8806f9fc(void);;
/* 0x8806fa8c (size 62 B) */
void FUN_8806fa8c(char param_1);;
/* 0x8806fad8 (size 22 B) */
void FUN_8806fad8(void);;
/* 0x8806faf0 (size 22 B) */
void FUN_8806faf0(void);;
/* 0x8806fb08 (size 60 B) */
void FUN_8806fb08(void);;
/* 0x8806fb54 (size 22 B) */
void FUN_8806fb54(void);;
/* 0x8806fb6c (size 106 B) */
void FUN_8806fb6c(void);;
/* 0x8806fbe8 (size 22 B) */
void FUN_8806fbe8(void);;
/* 0x8806fc00 (size 242 B) */
void FUN_8806fc00(void);;
/* 0x8806fd54 (size 420 B) */
void FUN_8806fd54(int param_1);;
/* 0x8806ff24 (size 100 B) */
void FUN_8806ff24(void);;
/* 0x8806ff98 (size 114 B) */
void FUN_8806ff98(void);;

/* === firmware_0x8807xxxx.c === */
/* 0x88070024 (size 228 B) */
void FUN_88070024(uint param_1);;
/* 0x88070130 (size 32 B) */
void FUN_88070130(undefined4 param_1);;
/* 0x88070154 (size 188 B) */
void FUN_88070154(undefined4 param_1,uint param_2);;
/* 0x88070224 (size 198 B) */
void FUN_88070224(void);;
/* 0x88070318 (size 126 B) */
void FUN_88070318(void);;
/* 0x880703ac (size 32 B) */
void FUN_880703ac(void);;
/* 0x880703cc (size 66 B) */
void FUN_880703cc(void);;
/* 0x88070410 (size 32 B) */
int FUN_88070410(short param_1,short param_2);;
/* 0x88070430 (size 20 B) */
void FUN_88070430(void);;
/* 0x8807044c (size 338 B) */
undefined * FUN_8807044c(undefined2 *param_1);;
/* 0x88070660 (size 196 B) */
void FUN_88070660(void);;
/* 0x88070750 (size 52 B) */
void FUN_88070750(char param_1,char param_2);;
/* 0x8807078c (size 18 B) */
void FUN_8807078c(void);;
/* 0x880707a0 (size 18 B) */
void FUN_880707a0(void);;
/* 0x880707b4 (size 18 B) */
void FUN_880707b4(void);;
/* 0x880707c8 (size 18 B) */
void FUN_880707c8(void);;
/* 0x880707dc (size 24 B) */
void FUN_880707dc(void);;
/* 0x880707fc (size 88 B) */
void FUN_880707fc(void);;
/* 0x8807085c (size 134 B) */
void FUN_8807085c(void);;
/* 0x880708e8 (size 126 B) */
void FUN_880708e8(void);;
/* 0x88070970 (size 218 B) */
void FUN_88070970(void);;
/* 0x88070a64 (size 156 B) */
void FUN_88070a64(void);;
/* 0x88070b0c (size 732 B) */
void FUN_88070b0c(void);;
/* 0x88070e14 (size 78 B) */
void FUN_88070e14(void);;
/* 0x88070e84 (size 302 B) */
void FUN_88070e84(void);;
/* 0x88070fe0 (size 160 B) */
void FUN_88070fe0(void);;
/* 0x880710a8 (size 122 B) */
void FUN_880710a8(void);;
/* 0x88071138 (size 86 B) */
void FUN_88071138(void);;
/* 0x88071258 (size 4 B) */
void FUN_88071258(void);;
/* 0x88071438 (size 20 B) */
void FUN_88071438(void);;
/* 0x88071464 (size 30 B) */
bool FUN_88071464(void);;
/* 0x88071488 (size 14 B) */
bool FUN_88071488(void);;
/* 0x8807149c (size 22 B) */
bool FUN_8807149c(void);;
/* 0x880714b8 (size 20 B) */
void FUN_880714b8(void);;
/* 0x880714cc (size 46 B) */
void FUN_880714cc(void);;
/* 0x88071500 (size 44 B) */
void FUN_88071500(void);;
/* 0x8807152c (size 132 B) */
void FUN_8807152c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,undefined4 *param_6,undefined2 param_7,undefined2 param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined1 param_13,int param_14);;
/* 0x880715f8 (size 18 B) */
void FUN_880715f8(void);;
/* 0x88071610 (size 18 B) */
void FUN_88071610(void);;
/* 0x88071628 (size 24 B) */
void FUN_88071628(void);;
/* 0x88071648 (size 4 B) */
void FUN_88071648(void);;
/* 0x8807164c (size 30 B) */
void FUN_8807164c(void);;
/* 0x88071674 (size 4 B) */
void FUN_88071674(void);;
/* 0x88071678 (size 16 B) */
void FUN_88071678(void);;
/* 0x8807168c (size 38 B) */
void FUN_8807168c(void);;
/* 0x880716b8 (size 28 B) */
void FUN_880716b8(void);;
/* 0x880716d8 (size 4 B) */
void FUN_880716d8(void);;
/* 0x880716dc (size 16 B) */
void FUN_880716dc(void);;
/* 0x880716f0 (size 4 B) */
void FUN_880716f0(void);;
/* 0x880716f4 (size 28 B) */
void FUN_880716f4(void);;
/* 0x88071718 (size 4 B) */
void FUN_88071718(void);;
/* 0x8807171c (size 24 B) */
void FUN_8807171c(void);;
/* 0x88071738 (size 74 B) */
void FUN_88071738(void);;
/* 0x8807179c (size 74 B) */
void FUN_8807179c(void);;
/* 0x88071800 (size 74 B) */
void FUN_88071800(void);;
/* 0x88071864 (size 92 B) */
void FUN_88071864(void);;
/* 0x880718dc (size 222 B) */
void FUN_880718dc(void);;
/* 0x880719f8 (size 22 B) */
void FUN_880719f8(void);;
/* 0x88071a10 (size 22 B) */
void FUN_88071a10(void);;
/* 0x88071a28 (size 156 B) */
void FUN_88071a28(void);;
/* 0x88071ae0 (size 156 B) */
void FUN_88071ae0(void);;
/* 0x88071b98 (size 344 B) */
void FUN_88071b98(void);;
/* 0x88071d24 (size 26 B) */
void FUN_88071d24(void);;
/* 0x88071d44 (size 226 B) */
void FUN_88071d44(void);;
/* 0x88071e30 (size 24 B) */
char FUN_88071e30(char param_1);;
/* 0x88071e48 (size 66 B) */
void FUN_88071e48(undefined1 *param_1,undefined1 *param_2,int param_3);;
/* 0x88071e8c (size 52 B) */
int FUN_88071e8c(int param_1);;
/* 0x88071ec0 (size 62 B) */
int FUN_88071ec0(undefined4 param_1,undefined4 param_2);;
/* 0x88072024 (size 26 B) */
void FUN_88072024(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88072040 (size 64 B) */
undefined4 FUN_88072040(undefined4 param_1);;
/* 0x88072080 (size 22 B) */
int FUN_88072080(char *param_1);;
/* 0x88072098 (size 70 B) */
undefined1 * FUN_88072098(undefined1 *param_1,int param_2);;
/* 0x880720e0 (size 34 B) */
int FUN_880720e0(int param_1,undefined4 param_2);;
/* 0x88072104 (size 34 B) */
short FUN_88072104(char *param_1,char *param_2,int param_3);;
/* 0x88072148 (size 22 B) */
void FUN_88072148(void);;
/* 0x88072164 (size 16 B) */
void FUN_88072164(void);;
/* 0x88072180 (size 34 B) */
void FUN_88072180(void);;
/* 0x880721a8 (size 34 B) */
void FUN_880721a8(void);;
/* 0x880721d0 (size 4 B) */
void FUN_880721d0(int param_1);;
/* 0x880721d4 (size 38 B) */
void FUN_880721d4(int param_1);;
/* 0x88072200 (size 4 B) */
void FUN_88072200(void);;
/* 0x88072204 (size 20 B) */
void FUN_88072204(void);;
/* 0x8807221c (size 80 B) */
undefined4 FUN_8807221c(void);;
/* 0x88072274 (size 62 B) */
undefined1 FUN_88072274(void);;
/* 0x880722bc (size 62 B) */
void FUN_880722bc(void);;
/* 0x88072300 (size 74 B) */
void FUN_88072300(int param_1);;
/* 0x88072350 (size 60 B) */
void FUN_88072350(void);;
/* 0x88072390 (size 96 B) */
void FUN_88072390(int param_1);;
/* 0x880723f4 (size 46 B) */
void FUN_880723f4(undefined4 *param_1);;
/* 0x88072428 (size 32 B) */
void FUN_88072428(void);;
/* 0x88072450 (size 44 B) */
void FUN_88072450(void);;
/* 0x88072484 (size 74 B) */
void FUN_88072484(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x880724e8 (size 74 B) */
void FUN_880724e8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5);;
/* 0x88072538 (size 46 B) */
void FUN_88072538(undefined4 param_1,undefined1 param_2);;
/* 0x8807256c (size 58 B) */
void FUN_8807256c(undefined4 param_1,undefined1 param_2,undefined2 param_3);;
/* 0x880725ac (size 58 B) */
void FUN_880725ac(undefined4 param_1,undefined1 param_2,undefined2 param_3);;
/* 0x880725ec (size 46 B) */
void FUN_880725ec(undefined4 param_1,undefined1 param_2);;
/* 0x88072620 (size 46 B) */
void FUN_88072620(undefined4 param_1,undefined1 param_2);;
/* 0x88072654 (size 58 B) */
void FUN_88072654(undefined4 param_1,undefined1 param_2,undefined2 param_3);;
/* 0x88072694 (size 68 B) */
void FUN_88072694(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4);;
/* 0x880726dc (size 44 B) */
void FUN_880726dc(undefined1 param_1);;
/* 0x88072710 (size 44 B) */
void FUN_88072710(undefined1 param_1);;
/* 0x88072744 (size 46 B) */
void FUN_88072744(undefined4 param_1,undefined1 param_2);;
/* 0x88072778 (size 48 B) */
void FUN_88072778(undefined4 param_1,undefined2 param_2);;
/* 0x880727ac (size 36 B) */
void FUN_880727ac(undefined4 param_1);;
/* 0x880727d4 (size 46 B) */
void FUN_880727d4(undefined4 param_1,undefined1 param_2);;
/* 0x88072808 (size 44 B) */
void FUN_88072808(undefined4 param_1,undefined4 param_2);;
/* 0x88072838 (size 36 B) */
void FUN_88072838(undefined4 param_1);;
/* 0x88072860 (size 70 B) */
void FUN_88072860(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x880728ac (size 58 B) */
void FUN_880728ac(undefined4 param_1,undefined2 param_2,undefined1 param_3);;
/* 0x880728ec (size 102 B) */
void FUN_880728ec(undefined4 param_1,int param_2);;
/* 0x88072958 (size 46 B) */
void FUN_88072958(undefined4 param_1,undefined1 param_2);;
/* 0x8807298c (size 46 B) */
void FUN_8807298c(undefined4 param_1,undefined1 param_2);;
/* 0x880729c0 (size 46 B) */
void FUN_880729c0(undefined4 param_1,undefined1 param_2);;
/* 0x880729f4 (size 46 B) */
void FUN_880729f4(undefined4 param_1,undefined1 param_2);;
/* 0x88072a28 (size 102 B) */
void FUN_88072a28(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,undefined4 param_5,undefined1 param_6);;
/* 0x88072a94 (size 46 B) */
void FUN_88072a94(undefined4 param_1,undefined1 param_2);;
/* 0x88072ac8 (size 144 B) */
void FUN_88072ac8(undefined4 param_1,int param_2);;
/* 0x88072b68 (size 46 B) */
void FUN_88072b68(undefined4 param_1,undefined1 param_2);;
/* 0x88072b9c (size 78 B) */
void FUN_88072b9c(undefined4 param_1,int param_2);;
/* 0x88072bf0 (size 46 B) */
void FUN_88072bf0(undefined4 param_1,undefined1 param_2);;
/* 0x88072c24 (size 62 B) */
void FUN_88072c24(undefined4 param_1,undefined2 *param_2);;
/* 0x88072c68 (size 114 B) */
void FUN_88072c68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88072cdc (size 56 B) */
void FUN_88072cdc(undefined1 param_1);;
/* 0x88072d1c (size 88 B) */
void FUN_88072d1c(int param_1);;
/* 0x88072d7c (size 50 B) */
void FUN_88072d7c(undefined1 param_1);;
/* 0x88072db8 (size 54 B) */
void FUN_88072db8(int param_1);;
/* 0x88072df8 (size 50 B) */
void FUN_88072df8(undefined1 param_1);;
/* 0x88072e34 (size 50 B) */
void FUN_88072e34(undefined1 param_1);;
/* 0x88072e70 (size 50 B) */
void FUN_88072e70(undefined1 param_1);;
/* 0x88072eac (size 52 B) */
void FUN_88072eac(uint param_1);;
/* 0x88072ee8 (size 52 B) */
void FUN_88072ee8(uint param_1);;
/* 0x88072f24 (size 44 B) */
void FUN_88072f24(undefined1 param_1);;
/* 0x88072f58 (size 180 B) */
void FUN_88072f58(uint param_1,uint param_2,undefined4 param_3,uint param_4);;
/* 0x88073018 (size 50 B) */
void FUN_88073018(undefined1 param_1);;
/* 0x88073054 (size 180 B) */
void FUN_88073054(void);;
/* 0x88073110 (size 598 B) */
void FUN_88073110(int param_1);;
/* 0x880733e0 (size 46 B) */
void FUN_880733e0(void);;
/* 0x88073460 (size 12 B) */
void FUN_88073460(int param_1);;
/* 0x88073470 (size 4 B) */
void FUN_88073470(void);;
/* 0x88073474 (size 4 B) */
undefined4 FUN_88073474(void);;
/* 0x88073478 (size 4 B) */
void FUN_88073478(undefined4 param_1,uint param_2,undefined4 param_3,byte param_4);;
/* 0x8807347c (size 94 B) */
void FUN_8807347c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4);;
/* 0x880734e0 (size 76 B) */
void FUN_880734e0(void);;
/* 0x88073530 (size 184 B) */
void FUN_88073530(void);;
/* 0x880735f0 (size 20 B) */
void FUN_880735f0(undefined1 param_1,undefined1 param_2);;
/* 0x88073604 (size 104 B) */
void FUN_88073604(char param_1);;
/* 0x88073688 (size 146 B) */
void FUN_88073688(void);;
/* 0x88073738 (size 28 B) */
void FUN_88073738(ushort param_1,ushort param_2);;
/* 0x8807375c (size 70 B) */
void FUN_8807375c(void);;
/* 0x880737ac (size 18 B) */
void FUN_880737ac(undefined1 param_1);;
/* 0x880737c0 (size 4 B) */
void FUN_880737c0(undefined2 param_1);;
/* 0x880737c4 (size 18 B) */
void FUN_880737c4(uint param_1,uint param_2);;
/* 0x880737d8 (size 72 B) */
void FUN_880737d8(int param_1);;
/* 0x88073824 (size 72 B) */
void FUN_88073824(int param_1);;
/* 0x88073870 (size 48 B) */
void FUN_88073870(int param_1);;
/* 0x880738a4 (size 116 B) */
void FUN_880738a4(undefined4 param_1);;
/* 0x88073930 (size 16 B) */
void FUN_88073930(undefined4 param_1,undefined4 param_2);;
/* 0x88073940 (size 24 B) */
void FUN_88073940(void);;
/* 0x8807395c (size 526 B) */
undefined4 FUN_8807395c(undefined4 param_1,undefined1 param_2);;
/* 0x88073b7c (size 308 B) */
void FUN_88073b7c(int param_1);;
/* 0x88073cb8 (size 146 B) */
undefined4 FUN_88073cb8(void);;
/* 0x88073d54 (size 310 B) */
void FUN_88073d54(void);;
/* 0x88073e90 (size 16 B) */
void FUN_88073e90(void);;
/* 0x88073ea0 (size 30 B) */
undefined4 FUN_88073ea0(void);;
/* 0x88073ec4 (size 14 B) */
undefined4 FUN_88073ec4(void);;
/* 0x88073ed8 (size 4 B) */
void FUN_88073ed8(void);;
/* 0x88073edc (size 4 B) */
void FUN_88073edc(void);;
/* 0x88073ee0 (size 4 B) */
void FUN_88073ee0(void);;
/* 0x88073ee4 (size 4 B) */
void FUN_88073ee4(void);;
/* 0x88073ee8 (size 4 B) */
void FUN_88073ee8(void);;
/* 0x88073eec (size 4 B) */
void FUN_88073eec(void);;
/* 0x88073ef0 (size 4 B) */
void FUN_88073ef0(void);;
/* 0x88073ef4 (size 4 B) */
void FUN_88073ef4(void);;
/* 0x88073ef8 (size 30 B) */
void FUN_88073ef8(int param_1);;
/* 0x88073f2c (size 14 B) */
undefined4 FUN_88073f2c(void);;
/* 0x88073f40 (size 26 B) */
void FUN_88073f40(void);;
/* 0x88073f60 (size 20 B) */
void FUN_88073f60(undefined1 param_1,undefined1 param_2);;
/* 0x88073f74 (size 24 B) */
void FUN_88073f74(undefined1 param_1);;
/* 0x88073f8c (size 24 B) */
undefined1 FUN_88073f8c(uint param_1);;
/* 0x88073fa8 (size 22 B) */
undefined4 FUN_88073fa8(uint param_1);;
/* 0x88073fc4 (size 132 B) */
undefined4 FUN_88073fc4(undefined4 param_1,uint param_2);;
/* 0x88074048 (size 4 B) */
undefined4 FUN_88074048(void);;
/* 0x8807404c (size 4 B) */
undefined4 FUN_8807404c(void);;
/* 0x88074050 (size 4 B) */
undefined4 FUN_88074050(void);;
/* 0x88074054 (size 4 B) */
void FUN_88074054(void);;
/* 0x88074058 (size 4 B) */
void FUN_88074058(void);;
/* 0x8807405c (size 4 B) */
undefined4 FUN_8807405c(void);;
/* 0x88074060 (size 46 B) */
void FUN_88074060(int param_1);;
/* 0x88074098 (size 32 B) */
void FUN_88074098(int param_1);;
/* 0x880740c0 (size 20 B) */
void FUN_880740c0(undefined4 param_1,int param_2);;
/* 0x880740d8 (size 20 B) */
void FUN_880740d8(undefined4 param_1,int param_2);;
/* 0x880740f0 (size 20 B) */
void FUN_880740f0(undefined4 param_1,int param_2);;
/* 0x88074108 (size 20 B) */
void FUN_88074108(undefined4 param_1,int param_2);;
/* 0x8807411c (size 254 B) */
void FUN_8807411c(void);;
/* 0x8807423c (size 20 B) */
void FUN_8807423c(void);;
/* 0x88074258 (size 52 B) */
void FUN_88074258(undefined4 param_1,undefined4 param_2);;
/* 0x8807429c (size 92 B) */
void FUN_8807429c(int param_1,int param_2,undefined4 param_3);;
/* 0x88074300 (size 44 B) */
void FUN_88074300(undefined4 param_1,int param_2);;
/* 0x88074334 (size 4 B) */
void FUN_88074334(void);;
/* 0x88074338 (size 92 B) */
void FUN_88074338(void);;
/* 0x880743ac (size 58 B) */
void FUN_880743ac(undefined4 param_1,undefined4 param_2);;
/* 0x880743f8 (size 50 B) */
void FUN_880743f8(undefined4 param_1,int param_2);;
/* 0x88074434 (size 22 B) */
void FUN_88074434(void);;
/* 0x8807444c (size 10 B) */
void FUN_8807444c(int param_1,undefined4 param_2);;
/* 0x8807445c (size 6 B) */
undefined1 FUN_8807445c(void);;
/* 0x88074468 (size 12 B) */
undefined1 FUN_88074468(void);;
/* 0x88074478 (size 10 B) */
void FUN_88074478(int param_1,undefined4 param_2);;
/* 0x88074488 (size 64 B) */
void FUN_88074488(uint param_1);;
/* 0x880744cc (size 24 B) */
void FUN_880744cc(void);;
/* 0x880744e8 (size 144 B) */
void FUN_880744e8(uint param_1);;
/* 0x8807457c (size 24 B) */
void FUN_8807457c(void);;
/* 0x88074598 (size 42 B) */
void FUN_88074598(void);;
/* 0x880745cc (size 34 B) */
void FUN_880745cc(undefined4 param_1,int param_2,int param_3);;
/* 0x880745f0 (size 16 B) */
void FUN_880745f0(void);;
/* 0x88074600 (size 82 B) */
void FUN_88074600(void);;
/* 0x88074668 (size 112 B) */
void FUN_88074668(void);;
/* 0x880746ec (size 54 B) */
void FUN_880746ec(void);;
/* 0x88074728 (size 3210 B) */
void FUN_88074728(byte *param_1,undefined4 param_2,uint param_3);;
/* 0x880753e0 (size 94 B) */
void FUN_880753e0(undefined4 param_1);;
/* 0x88075444 (size 16 B) */
void FUN_88075444(undefined4 param_1);;
/* 0x88075454 (size 178 B) */
void FUN_88075454(int param_1);;
/* 0x88075514 (size 100 B) */
void FUN_88075514(int param_1);;
/* 0x8807557c (size 110 B) */
void FUN_8807557c(int param_1);;
/* 0x8807560c (size 330 B) */
void FUN_8807560c(int param_1);;
/* 0x88075764 (size 66 B) */
void FUN_88075764(void);;
/* 0x880757b0 (size 18 B) */
undefined4 FUN_880757b0(void);;
/* 0x880757c4 (size 76 B) */
void FUN_880757c4(void);;
/* 0x88075818 (size 112 B) */
void FUN_88075818(void);;
/* 0x88075894 (size 116 B) */
void FUN_88075894(int param_1);;
/* 0x88075928 (size 4 B) */
void FUN_88075928(void);;
/* 0x88075940 (size 28 B) */
int FUN_88075940(int param_1);;
/* 0x8807595c (size 36 B) */
void FUN_8807595c(undefined1 param_1,undefined1 param_2);;
/* 0x8807598c (size 24 B) */
void FUN_8807598c(undefined4 param_1,undefined4 param_2,int param_3);;
/* 0x880759a4 (size 4820 B) */
void FUN_880759a4(int param_1);;
/* 0x88076ce8 (size 4 B) */
void FUN_88076ce8(void);;
/* 0x88076cec (size 6 B) */
undefined4 FUN_88076cec(void);;
/* 0x88076cf8 (size 8 B) */
undefined4 FUN_88076cf8(undefined4 param_1);;
/* 0x88076d08 (size 18 B) */
void FUN_88076d08(void);;
/* 0x88076d24 (size 26 B) */
void FUN_88076d24(void);;
/* 0x88076d48 (size 26 B) */
void FUN_88076d48(void);;
/* 0x88076d68 (size 34 B) */
void FUN_88076d68(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5);;
/* 0x88076d8c (size 46 B) */
void FUN_88076d8c(void);;
/* 0x88076dbc (size 526 B) */
void FUN_88076dbc(int param_1);;
/* 0x88076fe0 (size 324 B) */
void FUN_88076fe0(int param_1);;
/* 0x88077134 (size 70 B) */
void FUN_88077134(int param_1);;
/* 0x88077188 (size 4 B) */
void FUN_88077188(char param_1,undefined1 *param_2);;
/* 0x8807718c (size 20 B) */
void FUN_8807718c(undefined4 param_1,undefined1 *param_2);;
/* 0x880771a0 (size 4 B) */
void FUN_880771a0(char param_1,undefined1 *param_2);;
/* 0x880771a4 (size 20 B) */
void FUN_880771a4(undefined4 param_1,undefined1 *param_2);;
/* 0x880771b8 (size 4 B) */
void FUN_880771b8(char param_1,undefined1 *param_2);;
/* 0x880771bc (size 20 B) */
void FUN_880771bc(undefined4 param_1,undefined1 *param_2);;
/* 0x880771d0 (size 4 B) */
void FUN_880771d0(char param_1,undefined1 *param_2);;
/* 0x880771d4 (size 20 B) */
void FUN_880771d4(undefined4 param_1,undefined1 *param_2);;
/* 0x880771e8 (size 4 B) */
void FUN_880771e8(char param_1,undefined4 param_2);;
/* 0x880771ec (size 22 B) */
void FUN_880771ec(undefined4 param_1,undefined4 param_2);;
/* 0x88077204 (size 4 B) */
void FUN_88077204(char param_1,undefined1 param_2);;
/* 0x88077208 (size 22 B) */
void FUN_88077208(int param_1,uint param_2);;
/* 0x88077224 (size 22 B) */
void FUN_88077224(int param_1,uint param_2);;
/* 0x88077260 (size 22 B) */
void FUN_88077260(void);;
/* 0x8807727c (size 20 B) */
void FUN_8807727c(void);;
/* 0x88077298 (size 26 B) */
void FUN_88077298(undefined4 param_1,uint param_2,uint param_3);;
/* 0x880772b4 (size 4 B) */
void FUN_880772b4(char param_1);;
/* 0x880772b8 (size 26 B) */
void FUN_880772b8(void);;
/* 0x880772d8 (size 4 B) */
void FUN_880772d8(char param_1);;
/* 0x880772dc (size 26 B) */
void FUN_880772dc(void);;
/* 0x88077300 (size 40 B) */
void FUN_88077300(undefined4 param_1,undefined2 param_2);;
/* 0x8807732c (size 198 B) */
void FUN_8807732c(void);;
/* 0x88077408 (size 4 B) */
void FUN_88077408(void);;
/* 0x8807747c (size 160 B) */
void FUN_8807747c(void);;
/* 0x8807753c (size 32 B) */
void FUN_8807753c(void);;
/* 0x88077564 (size 32 B) */
void FUN_88077564(void);;
/* 0x8807758c (size 32 B) */
void FUN_8807758c(void);;
/* 0x880775b4 (size 32 B) */
void FUN_880775b4(void);;
/* 0x880775dc (size 40 B) */
void FUN_880775dc(void);;
/* 0x880776a0 (size 250 B) */
char FUN_880776a0(void);;
/* 0x880777b8 (size 24 B) */
bool FUN_880777b8(void);;
/* 0x8807780c (size 14 B) */
void FUN_8807780c(void);;
/* 0x88077820 (size 4 B) */
void FUN_88077820(void);;
/* 0x88077824 (size 4 B) */
void FUN_88077824(void);;
/* 0x88077834 (size 52 B) */
void FUN_88077834(int param_1);;
/* 0x8807786c (size 4 B) */
undefined4 FUN_8807786c(void);;
/* 0x88077870 (size 4 B) */
void FUN_88077870(void);;
/* 0x88077874 (size 38 B) */
void FUN_88077874(void);;
/* 0x880778a0 (size 88 B) */
void FUN_880778a0(uint param_1,int param_2);;
/* 0x88077900 (size 16 B) */
void FUN_88077900(void);;
/* 0x88077910 (size 16 B) */
void FUN_88077910(void);;
/* 0x88077920 (size 54 B) */
void FUN_88077920(undefined4 param_1,int param_2);;
/* 0x88077968 (size 4 B) */
undefined4 FUN_88077968(void);;
/* 0x8807796c (size 4 B) */
undefined4 FUN_8807796c(void);;
/* 0x88077974 (size 4 B) */
undefined4 FUN_88077974(void);;
/* 0x88077978 (size 4 B) */
void FUN_88077978(void);;
/* 0x8807797c (size 4 B) */
void FUN_8807797c(void);;
/* 0x88077980 (size 4 B) */
undefined4 FUN_88077980(void);;
/* 0x880779a8 (size 4 B) */
undefined4 FUN_880779a8(void);;
/* 0x880779ac (size 4 B) */
void FUN_880779ac(void);;
/* 0x880779b0 (size 10 B) */
void FUN_880779b0(undefined1 *param_1,undefined1 *param_2);;
/* 0x880779bc (size 14 B) */
void FUN_880779bc(undefined1 *param_1,undefined1 *param_2);;
/* 0x880779cc (size 14 B) */
void FUN_880779cc(undefined1 *param_1,undefined1 *param_2);;
/* 0x880779dc (size 14 B) */
void FUN_880779dc(undefined1 *param_1,undefined1 *param_2);;
/* 0x880779ec (size 10 B) */
void FUN_880779ec(undefined1 *param_1,undefined1 *param_2);;
/* 0x880779f8 (size 20 B) */
undefined1 FUN_880779f8(uint param_1);;
/* 0x88077a14 (size 4 B) */
void FUN_88077a14(void);;
/* 0x88077a18 (size 4 B) */
void FUN_88077a18(void);;
/* 0x88077a1c (size 4 B) */
undefined4 FUN_88077a1c(void);;
/* 0x88077a20 (size 4 B) */
void FUN_88077a20(void);;
/* 0x88077a24 (size 4 B) */
void FUN_88077a24(void);;
/* 0x88077a28 (size 4 B) */
void FUN_88077a28(void);;
/* 0x88077a30 (size 4 B) */
undefined4 FUN_88077a30(void);;
/* 0x88077a34 (size 4 B) */
undefined4 FUN_88077a34(void);;
/* 0x88077a38 (size 4 B) */
undefined4 FUN_88077a38(void);;
/* 0x88077a3c (size 4 B) */
undefined4 FUN_88077a3c(void);;
/* 0x88077a44 (size 4 B) */
undefined4 FUN_88077a44(void);;
/* 0x88077a48 (size 4 B) */
undefined4 FUN_88077a48(void);;
/* 0x88077a4c (size 4 B) */
undefined4 FUN_88077a4c(void);;
/* 0x88077a50 (size 4 B) */
undefined4 FUN_88077a50(void);;
/* 0x88077a54 (size 4 B) */
undefined4 FUN_88077a54(void);;
/* 0x88077a58 (size 4 B) */
undefined4 FUN_88077a58(void);;
/* 0x88077a5c (size 4 B) */
undefined4 FUN_88077a5c(void);;
/* 0x88077a64 (size 4 B) */
undefined4 FUN_88077a64(void);;
/* 0x88077a68 (size 4 B) */
undefined4 FUN_88077a68(void);;
/* 0x88077a6c (size 4 B) */
undefined4 FUN_88077a6c(void);;
/* 0x88077a70 (size 4 B) */
undefined4 FUN_88077a70(void);;
/* 0x88077a74 (size 108 B) */
void FUN_88077a74(ushort param_1,undefined1 param_2);;
/* 0x88077ae4 (size 110 B) */
void FUN_88077ae4(ushort param_1,undefined1 param_2);;
/* 0x88077b58 (size 16 B) */
void FUN_88077b58(void);;
/* 0x88077b68 (size 16 B) */
void FUN_88077b68(void);;
/* 0x88077b78 (size 16 B) */
void FUN_88077b78(void);;
/* 0x88077b88 (size 22 B) */
void FUN_88077b88(undefined4 *param_1);;
/* 0x88077bac (size 116 B) */
void FUN_88077bac(undefined4 param_1,int param_2,int param_3);;
/* 0x88077c2c (size 16 B) */
void FUN_88077c2c(void);;
/* 0x88077c3c (size 16 B) */
void FUN_88077c3c(void);;
/* 0x88077c4c (size 16 B) */
void FUN_88077c4c(void);;
/* 0x88077c5c (size 22 B) */
void FUN_88077c5c(undefined4 param_1);;
/* 0x88077dc8 (size 4 B) */
void FUN_88077dc8(void);;
/* 0x88077dcc (size 4 B) */
void FUN_88077dcc(void);;
/* 0x88077dd0 (size 4 B) */
void FUN_88077dd0(void);;
/* 0x88077dd4 (size 4 B) */
void FUN_88077dd4(void);;
/* 0x88077dd8 (size 4 B) */
void FUN_88077dd8(void);;
/* 0x88077ddc (size 4 B) */
void FUN_88077ddc(void);;
/* 0x88077de0 (size 18 B) */
void FUN_88077de0(undefined2 param_1);;
/* 0x88077df8 (size 4 B) */
void FUN_88077df8(void);;
/* 0x88077dfc (size 28 B) */
char FUN_88077dfc(void);;
/* 0x88077e1c (size 26 B) */
undefined1 FUN_88077e1c(void);;
/* 0x88077e3c (size 52 B) */
void FUN_88077e3c(char param_1);;
/* 0x88077e74 (size 38 B) */
undefined4 FUN_88077e74(void);;
/* 0x88077ea0 (size 16 B) */
int FUN_88077ea0(void);;
/* 0x88077eb4 (size 72 B) */
undefined4 FUN_88077eb4(byte *param_1,byte *param_2,int param_3);;
/* 0x88077f00 (size 64 B) */
bool FUN_88077f00(undefined4 param_1,undefined4 param_2);;
/* 0x88077f40 (size 30 B) */
uint FUN_88077f40(undefined4 param_1);;
/* 0x88077f60 (size 132 B) */
void FUN_88077f60(uint param_1,undefined4 param_2,uint param_3);;
/* 0x88077ff4 (size 116 B) */
void FUN_88077ff4(uint param_1,undefined4 param_2,uint param_3);;
/* 0x88078078 (size 90 B) */
void FUN_88078078(void);;
/* 0x880780d4 (size 100 B) */
void FUN_880780d4(void);;
/* 0x8807813c (size 28 B) */
void FUN_8807813c(void);;
/* 0x88078158 (size 74 B) */
void FUN_88078158(void);;
/* 0x880781ac (size 134 B) */
void FUN_880781ac(void);;
/* 0x88078248 (size 4 B) */
void FUN_88078248(char param_1);;
/* 0x8807824c (size 52 B) */
void FUN_8807824c(void);;
/* 0x88078280 (size 66 B) */
void FUN_88078280(undefined4 param_1,undefined1 param_2);;
/* 0x880782c8 (size 226 B) */
void FUN_880782c8(void);;
/* 0x880783b0 (size 212 B) */
void FUN_880783b0(int param_1);;
/* 0x8807848c (size 64 B) */
void FUN_8807848c(ushort param_1);;
/* 0x880784dc (size 30 B) */
void FUN_880784dc(int param_1);;
/* 0x880784fc (size 58 B) */
void FUN_880784fc(uint param_1);;
/* 0x8807853c (size 38 B) */
void FUN_8807853c(void);;
/* 0x88078570 (size 4 B) */
void FUN_88078570(void);;
/* 0x88078574 (size 18 B) */
void FUN_88078574(void);;
/* 0x8807858c (size 16 B) */
void FUN_8807858c(void);;
/* 0x8807859c (size 64 B) */
void FUN_8807859c(void);;
/* 0x880785e8 (size 16 B) */
void FUN_880785e8(void);;
/* 0x880785f8 (size 16 B) */
void FUN_880785f8(void);;
/* 0x88078608 (size 98 B) */
void FUN_88078608(void);;
/* 0x88078674 (size 6 B) */
void FUN_88078674(undefined1 param_1);;
/* 0x88078680 (size 70 B) */
void FUN_88078680(void);;
/* 0x880786cc (size 76 B) */
void FUN_880786cc(void);;
/* 0x8807871c (size 18 B) */
undefined2 FUN_8807871c(short param_1);;
/* 0x88078734 (size 48 B) */
void FUN_88078734(void);;
/* 0x88078770 (size 10 B) */
void FUN_88078770(void);;
/* 0x88078780 (size 52 B) */
void FUN_88078780(void);;
/* 0x880787c0 (size 4 B) */
void FUN_880787c0(void);;
/* 0x880787c4 (size 26 B) */
void FUN_880787c4(void);;
/* 0x880787e4 (size 202 B) */
void FUN_880787e4(undefined2 param_1,uint param_2,uint param_3,uint param_4);;
/* 0x880788c8 (size 62 B) */
void FUN_880788c8(void);;
/* 0x88078914 (size 92 B) */
void FUN_88078914(void);;
/* 0x88078980 (size 156 B) */
void FUN_88078980(void);;
/* 0x88078a2c (size 34 B) */
void FUN_88078a2c(void);;
/* 0x88078a54 (size 286 B) */
void FUN_88078a54(void);;
/* 0x88078bb0 (size 62 B) */
void FUN_88078bb0(undefined4 param_1,undefined4 param_2,undefined2 param_3);;
/* 0x88078bf0 (size 154 B) */
void FUN_88078bf0(void);;
/* 0x88078c9c (size 86 B) */
void FUN_88078c9c(void);;
/* 0x88078d00 (size 216 B) */
void FUN_88078d00(void);;
/* 0x88078de0 (size 254 B) */
void FUN_88078de0(void);;
/* 0x88078eec (size 456 B) */
void FUN_88078eec(void);;
/* 0x880790d4 (size 16 B) */
void FUN_880790d4(void);;
/* 0x880790e4 (size 16 B) */
void FUN_880790e4(void);;
/* 0x880790f4 (size 38 B) */
void FUN_880790f4(void);;
/* 0x88079128 (size 232 B) */
void FUN_88079128(void);;
/* 0x88079228 (size 240 B) */
void FUN_88079228(void);;
/* 0x88079330 (size 84 B) */
void FUN_88079330(void);;
/* 0x8807938c (size 62 B) */
void FUN_8807938c(void);;
/* 0x880793d0 (size 84 B) */
void FUN_880793d0(void);;
/* 0x8807942c (size 48 B) */
void FUN_8807942c(void);;
/* 0x88079460 (size 466 B) */
void FUN_88079460(void);;
/* 0x88079650 (size 466 B) */
void FUN_88079650(void);;
/* 0x88079840 (size 474 B) */
void FUN_88079840(void);;
/* 0x88079a38 (size 234 B) */
void FUN_88079a38(void);;
/* 0x88079b38 (size 44 B) */
void FUN_88079b38(void);;
/* 0x88079b68 (size 248 B) */
void FUN_88079b68(void);;
/* 0x88079c74 (size 44 B) */
void FUN_88079c74(void);;
/* 0x88079cbc (size 32 B) */
void FUN_88079cbc(void);;
/* 0x88079cdc (size 302 B) */
void FUN_88079cdc(void);;
/* 0x88079e40 (size 32 B) */
void FUN_88079e40(void);;
/* 0x88079e64 (size 64 B) */
int FUN_88079e64(byte *param_1,int param_2,byte param_3);;
/* 0x88079ea4 (size 200 B) */
undefined4 FUN_88079ea4(byte *param_1,undefined1 *param_2,uint param_3);;
/* 0x88079f70 (size 26 B) */
undefined4 FUN_88079f70(undefined1 *param_1,undefined4 param_2,undefined1 param_3);;
/* 0x88079f8c (size 30 B) */
undefined4 FUN_88079f8c(int param_1,int *param_2);;
/* 0x88079fac (size 40 B) */
undefined4 FUN_88079fac(byte *param_1,undefined1 *param_2,int param_3);;
/* 0x88079fd4 (size 138 B) */
undefined4 FUN_88079fd4(int param_1,undefined1 *param_2,uint param_3);;
/* 0x8807a060 (size 214 B) */
undefined4 FUN_8807a060(int param_1,byte *param_2,uint param_3);;
/* 0x8807a138 (size 194 B) */
void FUN_8807a138(char *param_1,undefined1 *param_2,char param_3);;
/* 0x8807a1fc (size 334 B) */
int FUN_8807a1fc(byte *param_1,int param_2,int *param_3,int param_4,int param_5);;
/* 0x8807a358 (size 114 B) */
void FUN_8807a358(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5);;
/* 0x8807a3cc (size 668 B) */
int FUN_8807a3cc(byte *param_1,int param_2,int *param_3,int param_4,int param_5);;
/* 0x8807a66c (size 250 B) */
void FUN_8807a66c(byte *param_1,undefined1 *param_2,int param_3);;
/* 0x8807a76c (size 126 B) */
void FUN_8807a76c(int param_1,int param_2,int param_3,int param_4);;
/* 0x8807a7ec (size 64 B) */
void FUN_8807a7ec(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5);;
/* 0x8807a82c (size 58 B) */
uint FUN_8807a82c(uint param_1,int param_2);;
/* 0x8807a870 (size 158 B) */
void FUN_8807a870(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x8807a910 (size 6 B) */
void FUN_8807a910(undefined4 param_1);;
/* 0x8807a978 (size 42 B) */
undefined4 FUN_8807a978(undefined4 param_1,undefined1 param_2);;
/* 0x8807a9ac (size 44 B) */
undefined4 FUN_8807a9ac(undefined4 param_1,undefined2 param_2);;
/* 0x8807a9e0 (size 38 B) */
undefined4 FUN_8807a9e0(void);;
/* 0x8807aa10 (size 42 B) */
undefined4 FUN_8807aa10(undefined4 param_1,undefined1 param_2);;
/* 0x8807aa44 (size 48 B) */
undefined4 FUN_8807aa44(undefined4 param_1,undefined2 param_2,undefined1 param_3);;
/* 0x8807aa7c (size 38 B) */
undefined4 FUN_8807aa7c(void);;
/* 0x8807aaac (size 42 B) */
undefined4 FUN_8807aaac(undefined4 param_1,undefined1 param_2);;
/* 0x8807aae0 (size 42 B) */
undefined4 FUN_8807aae0(undefined4 param_1,undefined1 param_2);;
/* 0x8807ab14 (size 42 B) */
undefined4 FUN_8807ab14(undefined4 param_1,undefined1 param_2);;
/* 0x8807ab48 (size 42 B) */
undefined4 FUN_8807ab48(undefined4 param_1,undefined1 param_2);;
/* 0x8807ab7c (size 60 B) */
undefined4 FUN_8807ab7c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,undefined4 param_5,undefined1 param_6);;
/* 0x8807abc0 (size 42 B) */
undefined4 FUN_8807abc0(undefined4 param_1,undefined1 param_2);;
/* 0x8807abf4 (size 52 B) */
undefined4 FUN_8807abf4(undefined4 param_1,undefined4 param_2,undefined4 *param_3);;
/* 0x8807ac34 (size 52 B) */
undefined4 FUN_8807ac34(undefined4 param_1,undefined4 *param_2);;
/* 0x8807ac74 (size 52 B) */
undefined4 FUN_8807ac74(void);;
/* 0x8807acb4 (size 38 B) */
undefined4 FUN_8807acb4(void);;
/* 0x8807ace4 (size 42 B) */
undefined4 FUN_8807ace4(undefined4 param_1,undefined1 param_2);;
/* 0x8807ad18 (size 38 B) */
undefined4 FUN_8807ad18(void);;
/* 0x8807ad48 (size 42 B) */
undefined4 FUN_8807ad48(undefined4 param_1,undefined1 param_2);;
/* 0x8807ad7c (size 38 B) */
undefined4 FUN_8807ad7c(void);;
/* 0x8807adac (size 50 B) */
undefined1 FUN_8807adac(uint param_1,uint param_2,uint param_3);;
/* 0x8807ade4 (size 40 B) */
undefined1 FUN_8807ade4(uint param_1,uint param_2);;
/* 0x8807ae10 (size 4 B) */
void FUN_8807ae10(void);;
/* 0x8807ae14 (size 44 B) */
void FUN_8807ae14(int param_1);;
/* 0x8807ae44 (size 148 B) */
void FUN_8807ae44(int param_1);;
/* 0x8807aee0 (size 82 B) */
void FUN_8807aee0(undefined4 *param_1);;
/* 0x8807af3c (size 132 B) */
void FUN_8807af3c(undefined4 *param_1);;
/* 0x8807afcc (size 96 B) */
void FUN_8807afcc(undefined4 *param_1);;
/* 0x8807b038 (size 294 B) */
void FUN_8807b038(undefined4 *param_1);;
/* 0x8807b168 (size 352 B) */
void FUN_8807b168(undefined4 *param_1);;
/* 0x8807b2d8 (size 306 B) */
void FUN_8807b2d8(undefined4 *param_1);;
/* 0x8807b41c (size 210 B) */
void FUN_8807b41c(int param_1);;
/* 0x8807b514 (size 20 B) */
void FUN_8807b514(undefined4 param_1);;
/* 0x8807b528 (size 1160 B) */
void FUN_8807b528(char param_1);;
/* 0x8807b9b8 (size 60 B) */
undefined4 FUN_8807b9b8(void);;
/* 0x8807b9f8 (size 18 B) */
bool FUN_8807b9f8(void);;
/* 0x8807ba10 (size 24 B) */
void FUN_8807ba10(int param_1);;
/* 0x8807ba2c (size 22 B) */
void FUN_8807ba2c(undefined4 param_1,undefined4 param_2);;
/* 0x8807ba48 (size 40 B) */
void FUN_8807ba48(int param_1);;
/* 0x8807ba74 (size 4 B) */
void FUN_8807ba74(void);;
/* 0x8807ba78 (size 78 B) */
void FUN_8807ba78(void);;
/* 0x8807badc (size 82 B) */
void FUN_8807badc(int param_1);;
/* 0x8807bb7c (size 4 B) */
void FUN_8807bb7c(void);;
/* 0x8807bb80 (size 16 B) */
void FUN_8807bb80(void);;
/* 0x8807bb94 (size 4 B) */
void FUN_8807bb94(void);;
/* 0x8807bb98 (size 16 B) */
void FUN_8807bb98(void);;
/* 0x8807bbac (size 4 B) */
void FUN_8807bbac(void);;
/* 0x8807bbb0 (size 96 B) */
void FUN_8807bbb0(void);;
/* 0x8807bc18 (size 4 B) */
void FUN_8807bc18(void);;
/* 0x8807bc1c (size 24 B) */
void FUN_8807bc1c(void);;
/* 0x8807bc3c (size 22 B) */
void FUN_8807bc3c(int param_1);;
/* 0x8807bc54 (size 22 B) */
void FUN_8807bc54(int param_1);;
/* 0x8807bc6c (size 22 B) */
void FUN_8807bc6c(int param_1);;
/* 0x8807bc84 (size 22 B) */
void FUN_8807bc84(int param_1);;
/* 0x8807bc9c (size 4 B) */
undefined4 FUN_8807bc9c(int param_1);;
/* 0x8807bca0 (size 184 B) */
undefined4 FUN_8807bca0(void);;
/* 0x8807bd84 (size 22 B) */
void FUN_8807bd84(void);;
/* 0x8807bd9c (size 248 B) */
void FUN_8807bd9c(int param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5,uint param_6);;
/* 0x8807beac (size 426 B) */
void FUN_8807beac(undefined4 param_1,byte *param_2);;
/* 0x8807c064 (size 160 B) */
void FUN_8807c064(int param_1,uint *param_2,int param_3,int param_4,int *param_5);;
/* 0x8807c108 (size 468 B) */
undefined4 FUN_8807c108(int param_1,byte *param_2,int param_3);;
/* 0x8807c2e0 (size 342 B) */
void FUN_8807c2e0(int param_1,int *param_2,uint *param_3);;
/* 0x8807c438 (size 86 B) */
void FUN_8807c438(int param_1,int *param_2);;
/* 0x8807c490 (size 218 B) */
void FUN_8807c490(int param_1,undefined4 param_2,int *param_3);;
/* 0x8807c56c (size 216 B) */
undefined4 FUN_8807c56c(undefined4 param_1,int param_2);;
/* 0x8807c648 (size 18 B) */
void FUN_8807c648(undefined1 param_1);;
/* 0x8807c65c (size 4 B) */
void FUN_8807c65c(undefined1 param_1);;
/* 0x8807c660 (size 16 B) */
void FUN_8807c660(undefined4 param_1,undefined4 param_2);;
/* 0x8807c670 (size 60 B) */
void FUN_8807c670(undefined4 *param_1);;
/* 0x8807c6b0 (size 42 B) */
void FUN_8807c6b0(undefined4 *param_1);;
/* 0x8807c6e0 (size 26 B) */
void FUN_8807c6e0(int param_1);;
/* 0x8807c700 (size 26 B) */
void FUN_8807c700(int param_1);;
/* 0x8807c720 (size 36 B) */
void FUN_8807c720(void);;
/* 0x8807c748 (size 74 B) */
void FUN_8807c748(int param_1);;
/* 0x8807c79c (size 148 B) */
int FUN_8807c79c(uint param_1,int param_2,uint param_3,char *param_4,uint param_5);;
/* 0x8807c830 (size 74 B) */
void FUN_8807c830(ushort *param_1,int param_2);;
/* 0x8807c87c (size 38 B) */
uint FUN_8807c87c(byte *param_1,byte param_2);;
/* 0x8807c8a4 (size 28 B) */
uint FUN_8807c8a4(byte *param_1,char param_2);;
/* 0x8807c8c0 (size 14 B) */
void FUN_8807c8c0(int *param_1);;
/* 0x8807c8d0 (size 16 B) */
void FUN_8807c8d0(int *param_1,int param_2);;
/* 0x8807c8e0 (size 8 B) */
void FUN_8807c8e0(undefined4 *param_1);;
/* 0x8807c8e8 (size 60 B) */
void FUN_8807c8e8(int param_1);;
/* 0x8807c924 (size 144 B) */
void FUN_8807c924(char *param_1,int param_2);;
/* 0x8807c9b4 (size 42 B) */
int FUN_8807c9b4(char *param_1,int param_2);;
/* 0x8807c9e0 (size 102 B) */
void FUN_8807c9e0(char *param_1);;
/* 0x8807ca48 (size 206 B) */
undefined4 FUN_8807ca48(char *param_1,int *param_2);;
/* 0x8807cb20 (size 70 B) */
void FUN_8807cb20(undefined4 param_1,undefined4 *param_2,undefined1 param_3);;
/* 0x8807cb68 (size 350 B) */
void FUN_8807cb68(byte *param_1,int param_2,int param_3);;
/* 0x8807cce8 (size 254 B) */
undefined4 FUN_8807cce8(int param_1,int param_2,int param_3,int param_4);;
/* 0x8807cde8 (size 230 B) */
undefined4 FUN_8807cde8(int param_1,int param_2,int param_3);;
/* 0x8807ced0 (size 474 B) */
undefined4 FUN_8807ced0(uint param_1,int param_2);;
/* 0x8807d0ac (size 84 B) */
bool FUN_8807d0ac(undefined4 param_1,undefined4 param_2);;
/* 0x8807d100 (size 4 B) */
undefined4 FUN_8807d100(void);;
/* 0x8807d104 (size 16 B) */
void FUN_8807d104(void);;
/* 0x8807d114 (size 20 B) */
void FUN_8807d114(undefined1 param_1,undefined1 param_2);;
/* 0x8807d128 (size 24 B) */
void FUN_8807d128(undefined1 param_1);;
/* 0x8807d188 (size 92 B) */
void FUN_8807d188(void);;
/* 0x8807d1fc (size 22 B) */
void FUN_8807d1fc(undefined4 *param_1);;
/* 0x8807d218 (size 16 B) */
void FUN_8807d218(void);;
/* 0x8807d228 (size 16 B) */
void FUN_8807d228(void);;
/* 0x8807d238 (size 4 B) */
int FUN_8807d238(uint param_1);;
/* 0x8807d508 (size 2646 B) */
undefined8 FUN_8807d508(uint param_1,uint param_2,uint param_3,uint param_4);;
/* 0x8807e0c0 (size 4 B) */
void FUN_8807e0c0(undefined4 param_1,uint param_2,undefined8 *param_3);;
/* 0x8807e0c4 (size 1028 B) */
void FUN_8807e0c4(undefined4 param_1,uint param_2,undefined8 *param_3);;
/* 0x8807e548 (size 392 B) */
undefined8 FUN_8807e548(uint param_1,uint param_2);;
/* 0x8807e6f0 (size 424 B) */
void FUN_8807e6f0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8807e8f8 (size 2078 B) */
uint FUN_8807e8f8(undefined4 *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6);;
/* 0x8807f178 (size 352 B) */
void FUN_8807f178(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5);;
/* 0x8807f318 (size 302 B) */
void FUN_8807f318(uint param_1,uint param_2);;
/* 0x8807f468 (size 8 B) */
void FUN_8807f468(int param_1,uint param_2,int param_3);;
/* 0x8807f470 (size 196 B) */
void FUN_8807f470(int param_1,uint param_2,int param_3);;
/* 0x8807f578 (size 40 B) */
byte * FUN_8807f578(byte *param_1,char param_2,uint param_3);;
/* 0x8807f5a0 (size 54 B) */
void FUN_8807f5a0(char *param_1);;
/* 0x8807f5d8 (size 34 B) */
void FUN_8807f5d8(void);;
/* 0x8807f600 (size 252 B) */
int FUN_8807f600(undefined4 param_1,undefined4 param_2,int param_3);;
/* 0x8807f6fc (size 216 B) */
void FUN_8807f6fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x8807f7e0 (size 332 B) */
void FUN_8807f7e0(undefined4 param_1,undefined4 param_2);;
/* 0x8807f938 (size 88 B) */
void FUN_8807f938(int param_1,uint param_2,undefined4 *param_3,int *param_4);;
/* 0x8807f990 (size 920 B) */
void FUN_8807f990(code *param_1);;
/* 0x8807fdd0 (size 182 B) */
void FUN_8807fdd0(int param_1,int param_2,int param_3,char param_4);;
/* 0x8807fe88 (size 234 B) */
void FUN_8807fe88(int param_1,int param_2,int param_3,char param_4);;
/* 0x8807ff74 (size 84 B) */
void FUN_8807ff74(int param_1,int param_2,int param_3);;
/* 0x8807ffc8 (size 74 B) */
int FUN_8807ffc8(uint param_1,ushort param_2,undefined4 param_3);;

/* === firmware_0x8808xxxx.c === */
/* 0x88080014 (size 72 B) */
undefined4 FUN_88080014(int param_1,undefined4 param_2);;
/* 0x8808005c (size 62 B) */
undefined4 FUN_8808005c(int param_1,undefined4 param_2);;
/* 0x880800c0 (size 12 B) */
void FUN_880800c0(void);;
/* 0x880800e0 (size 60 B) */
undefined4 FUN_880800e0(int param_1,undefined4 param_2);;
/* 0x8808011c (size 72 B) */
undefined4 FUN_8808011c(int param_1,undefined4 param_2);;
/* 0x88080164 (size 64 B) */
undefined4 FUN_88080164(int param_1,undefined4 param_2);;
/* 0x880801a4 (size 64 B) */
undefined4 FUN_880801a4(int param_1,undefined4 param_2);;
/* 0x880801e4 (size 64 B) */
undefined4 FUN_880801e4(int param_1,undefined4 param_2);;
/* 0x88080224 (size 64 B) */
undefined4 FUN_88080224(int param_1,undefined4 param_2);;
/* 0x88080264 (size 62 B) */
undefined4 FUN_88080264(int param_1,undefined4 param_2);;
/* 0x880802a4 (size 94 B) */
undefined4 FUN_880802a4(int param_1,int param_2);;
/* 0x88080304 (size 96 B) */
undefined4 FUN_88080304(int param_1,int param_2);;
/* 0x88080364 (size 62 B) */
undefined4 FUN_88080364(int param_1,undefined4 param_2);;
/* 0x880803a4 (size 58 B) */
undefined4 FUN_880803a4(int param_1,undefined1 *param_2);;
/* 0x880803e0 (size 54 B) */
undefined4 FUN_880803e0(int param_1,undefined1 *param_2);;
/* 0x88080418 (size 58 B) */
undefined4 FUN_88080418(int param_1,undefined1 *param_2);;
/* 0x88080454 (size 54 B) */
void FUN_88080454(int param_1,undefined1 *param_2,int param_3);;
/* 0x8808048c (size 146 B) */
void FUN_8808048c(uint param_1,ushort param_2,undefined4 param_3);;
/* 0x88080524 (size 90 B) */
void FUN_88080524(int param_1,undefined4 param_2,short param_3);;
/* 0x88080588 (size 68 B) */
void FUN_88080588(int param_1,undefined4 param_2,uint param_3);;
/* 0x880805d4 (size 66 B) */
void FUN_880805d4(int param_1,undefined4 param_2,uint param_3);;
/* 0x88080620 (size 66 B) */
void FUN_88080620(int param_1,undefined4 param_2,uint param_3);;
/* 0x8808066c (size 72 B) */
void FUN_8808066c(int param_1,undefined4 param_2,uint param_3);;
/* 0x880806bc (size 70 B) */
void FUN_880806bc(int param_1,undefined4 param_2,uint param_3);;
/* 0x8808070c (size 70 B) */
void FUN_8808070c(int param_1,undefined4 param_2,uint param_3);;
/* 0x8808075c (size 70 B) */
void FUN_8808075c(int param_1,undefined4 param_2,uint param_3);;
/* 0x880807ac (size 70 B) */
void FUN_880807ac(int param_1,undefined4 param_2,uint param_3);;
/* 0x880807fc (size 70 B) */
void FUN_880807fc(int param_1,undefined4 param_2,uint param_3);;
/* 0x8808084c (size 92 B) */
void FUN_8808084c(int param_1,int param_2,uint param_3);;
/* 0x880808b0 (size 94 B) */
void FUN_880808b0(int param_1,int param_2,uint param_3);;
/* 0x88080918 (size 222 B) */
void FUN_88080918(int param_1,undefined4 param_2,uint param_3);;
/* 0x88080a08 (size 70 B) */
void FUN_88080a08(int param_1,undefined4 param_2,uint param_3);;
/* 0x88080a58 (size 70 B) */
void FUN_88080a58(int param_1,undefined4 param_2,uint param_3);;
/* 0x88080aa8 (size 70 B) */
void FUN_88080aa8(int param_1,undefined4 param_2,uint param_3);;
/* 0x88080af4 (size 114 B) */
undefined4 FUN_88080af4(int param_1,undefined1 *param_2,char param_3);;
/* 0x88080b68 (size 238 B) */
void FUN_88080b68(int param_1,undefined4 param_2,short param_3,char param_4);;
/* 0x88080c5c (size 26 B) */
void FUN_88080c5c(undefined4 param_1,undefined4 param_2);;
/* 0x88080c7c (size 22 B) */
undefined4 FUN_88080c7c(char param_1);;
/* 0x88080c9c (size 50 B) */
undefined4 FUN_88080c9c(uint param_1,char param_2);;
/* 0x88080cdc (size 4 B) */
undefined4 FUN_88080cdc(void);;
/* 0x88080ce0 (size 62 B) */
void FUN_88080ce0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4);;
/* 0x88080d20 (size 16 B) */
void FUN_88080d20(void);;
/* 0x88080d30 (size 16 B) */
void FUN_88080d30(void);;
/* 0x88080d50 (size 50 B) */
void boot_88080d50(undefined4 *param_1,uint param_2);;
/* 0x88080d8c (size 140 B) */
int FUN_88080d8c(int param_1);;
/* 0x88080e48 (size 38 B) */
void FUN_88080e48(void);;
/* 0x88080e78 (size 38 B) */
void FUN_88080e78(void);;
/* 0x88080ea4 (size 96 B) */
void FUN_88080ea4(int *param_1,undefined4 *param_2);;
/* 0x88080f08 (size 122 B) */
void FUN_88080f08(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88080f88 (size 116 B) */
void FUN_88080f88(uint param_1);;
/* 0x88081000 (size 122 B) */
void FUN_88081000(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88081084 (size 78 B) */
void FUN_88081084(undefined4 param_1);;
/* 0x880810d8 (size 274 B) */
void FUN_880810d8(uint param_1);;
/* 0x88081370 (size 8 B) */
void FUN_88081370(uint param_1,uint param_2,uint param_3);;
/* 0x88081378 (size 832 B) */
void FUN_88081378(uint param_1,uint param_2,undefined1 param_3);;
/* 0x880816bc (size 16 B) */
void FUN_880816bc(undefined4 param_1,undefined4 param_2);;
/* 0x880816cc (size 62 B) */
void FUN_880816cc(void);;
/* 0x8808170c (size 72 B) */
undefined4 FUN_8808170c(int *param_1);;
/* 0x88081758 (size 60 B) */
undefined4 FUN_88081758(int param_1,int *param_2);;
/* 0x88081798 (size 48 B) */
undefined4 FUN_88081798(int *param_1);;
/* 0x880817cc (size 64 B) */
undefined4 FUN_880817cc(int param_1,int *param_2,int *param_3);;
/* 0x88081810 (size 24 B) */
void FUN_88081810(void);;
/* 0x8808182c (size 24 B) */
void FUN_8808182c(void);;
/* 0x88081848 (size 20 B) */
void FUN_88081848(void);;
/* 0x88081860 (size 62 B) */
void FUN_88081860(void);;
/* 0x880818a4 (size 208 B) */
void FUN_880818a4(undefined4 param_1,uint param_2,uint *param_3);;
/* 0x88081978 (size 130 B) */
void FUN_88081978(int param_1,int *param_2);;
/* 0x88081a00 (size 90 B) */
undefined4 FUN_88081a00(int param_1,uint param_2,uint *param_3);;
/* 0x88081a60 (size 110 B) */
undefined4 FUN_88081a60(int param_1,uint *param_2);;
/* 0x88081ad4 (size 72 B) */
int FUN_88081ad4(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x88081b1c (size 76 B) */
undefined4 FUN_88081b1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88081b68 (size 8 B) */
int FUN_88081b68(int param_1);;
/* 0x88081b70 (size 120 B) */
void FUN_88081b70(int param_1);;
/* 0x88081bec (size 84 B) */
void FUN_88081bec(uint param_1);;
/* 0x88081c44 (size 78 B) */
void FUN_88081c44(undefined4 param_1,undefined4 param_2,uint param_3);;
/* 0x88081c98 (size 92 B) */
void FUN_88081c98(uint param_1,uint param_2);;
/* 0x88081cf8 (size 38 B) */
undefined4 FUN_88081cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);;
/* 0x88081d20 (size 62 B) */
undefined4 FUN_88081d20(undefined4 param_1,undefined4 param_2,undefined4 param_3);;
/* 0x88081d60 (size 74 B) */
undefined4 FUN_88081d60(undefined4 param_1,uint param_2);;
/* 0x88081dac (size 200 B) */
void FUN_88081dac(int param_1,uint param_2);;
/* 0x88081e74 (size 462 B) */
void FUN_88081e74(int param_1,uint param_2,uint param_3,uint param_4,int param_5);;
/* 0x88082044 (size 8 B) */
void FUN_88082044(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5);;
/* 0x8808204c (size 912 B) */
void FUN_8808204c(undefined4 *param_1,uint param_2,uint param_3,uint param_4);;
/* 0x880823dc (size 30 B) */
undefined4 FUN_880823dc(undefined4 param_1);;
/* 0x880823fc (size 150 B) */
undefined4 FUN_880823fc(void);;
/* 0x8808249c (size 480 B) */
void FUN_8808249c(uint param_1,uint *param_2,uint *param_3,uint *param_4);;
/* 0x88082680 (size 348 B) */
int FUN_88082680(void);;
/* 0x880827f0 (size 410 B) */
void FUN_880827f0(void);;
/* 0x880829e8 (size 16 B) */
void FUN_880829e8(undefined4 *param_1);;
/* 0x88082a00 (size 16 B) */
void FUN_88082a00(void);;
/* 0x88082a10 (size 232 B) */
int FUN_88082a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4);;
/* 0x88082b04 (size 84 B) */
int FUN_88082b04(char *param_1,int param_2);;

/* === hal_gouda_lcd.c === */
/* 0x8804504c (size 98 B) */
void FUN_8804504c(undefined4 param_1);;
/* 0x880450b8 (size 80 B) */
void FUN_880450b8(undefined4 param_1);;
/* 0x8804510c (size 58 B) */
void FUN_8804510c(undefined4 param_1);;
/* 0x8804514c (size 122 B) */
void FUN_8804514c(undefined4 param_1);;
/* 0x880451d4 (size 16 B) */
void FUN_880451d4(void);;
/* 0x880451e4 (size 16 B) */
void FUN_880451e4(void);;
/* 0x880451f4 (size 78 B) */
void hal_GoudaUpdateSerialTiming(uint param_1);;
/* 0x88045258 (size 52 B) */
undefined4 hal_GoudaWriteCmd(uint param_1);;
/* 0x880452a0 (size 52 B) */
undefined4 hal_GoudaWriteData(uint param_1);;
/* 0x880452e8 (size 20 B) */
bool hal_GoudaIsActive(void);;
/* 0x8804530c (size 12 B) */
void FUN_8804530c(uint param_1);;
/* 0x8804532c (size 8 B) */
void FUN_8804532c(void);;
/* 0x88045338 (size 6 B) */
undefined4 FUN_88045338(void);;
/* 0x88045344 (size 28 B) */
void FUN_88045344(void);;
/* 0x88045368 (size 70 B) */
void FUN_88045368(void);;
/* 0x880453b4 (size 358 B) */
undefined4 hal_GoudaVidLayerOpen_880453b4(undefined4 *param_1);;
/* 0x88045530 (size 42 B) */
void hal_GoudaOvlLayerClose_88045530(uint param_1);;
/* 0x88045564 (size 232 B) */
undefined4 hal_GoudaOvlLayerOpen_88045564(uint param_1,undefined4 *param_2);;
/* 0x88045660 (size 208 B) */
undefined4 hal_GoudaBlitRoi2Ram_88045660(undefined4 param_1,uint param_2,ushort *param_3,int param_4);;
/* 0x8804574c (size 230 B) */
undefined4 hal_GoudaBlitRoi_8804574c(ushort *param_1,uint param_2,char *param_3,int param_4);;
/* 0x8804585c (size 306 B) */
void hal_GoudaReadData(uint param_1,int param_2,uint param_3);;
/* 0x880459c4 (size 74 B) */
void hal_GoudaReadReg16(undefined2 param_1,ushort *param_2);;
/* 0x88045a18 (size 84 B) */
void hal_GoudaClose(void);;
/* 0x88045a80 (size 166 B) */
void hal_GoudaCommonOpen(undefined4 *param_1,undefined4 param_2,code *param_3);;
/* 0x88045b40 (size 120 B) */
void hal_GoudaSerialOpen(byte param_1,undefined4 param_2,byte *param_3,undefined4 param_4);;
/* 0x88045bcc (size 126 B) */
void FUN_88045bcc(uint param_1);;
/* 0x88045c64 (size 314 B) */
uint FUN_88045c64(uint param_1,undefined4 param_2);;
/* 0x88045dbc (size 276 B) */
void FUN_88045dbc(uint param_1,uint param_2,undefined4 param_3);;
/* 0x88045eec (size 40 B) */
void FUN_88045eec(uint param_1);;
/* 0x88045f1c (size 648 B) */
void FUN_88045f1c(uint param_1);;
/* 0x88063d50 (size 42 B) */
undefined4 FUN_88063d50(int *param_1,int param_2,undefined4 param_3);;
/* 0x88063d7c (size 4 B) */
undefined4 FUN_88063d7c(void);;
/* 0x88063d80 (size 4 B) */
undefined4 FUN_88063d80(void);;
/* 0x88063d84 (size 4 B) */
undefined4 FUN_88063d84(void);;
/* 0x88063d88 (size 20 B) */
undefined4 FUN_88063d88(undefined2 *param_1);;
/* 0x88063d9c (size 4 B) */
undefined4 FUN_88063d9c(void);;
/* 0x88063da0 (size 6 B) */
undefined * FUN_88063da0(void);;
/* 0x88063dac (size 54 B) */
undefined1 FUN_88063dac(void);;
/* 0x88063de4 (size 450 B) */
bool lcdd_gc9106_Probe(undefined4 *param_1);;
/* 0x88064000 (size 18 B) */
undefined4 FUN_88064000(void);;
/* 0x88064014 (size 96 B) */
void FUN_88064014(void);;
/* 0x88064078 (size 68 B) */
void FUN_88064078(void);;
/* 0x880640c4 (size 68 B) */
void FUN_880640c4(void);;
/* 0x88064110 (size 170 B) */
undefined4 FUN_88064110(undefined2 param_1,undefined2 param_2,uint param_3);;
/* 0x880641c0 (size 604 B) */
void lcdd_gc9106_Init(void);;
/* 0x88064424 (size 4 B) */
undefined4 lcdd_gc9106_Open(void);;
/* 0x88064428 (size 42 B) */
undefined4 FUN_88064428(undefined4 param_1,undefined4 param_2);;
/* 0x88064460 (size 36 B) */
void FUN_88064460(void);;
/* 0x88064488 (size 236 B) */
void FUN_88064488(ushort *param_1,undefined2 *param_2);;
/* 0x8806457c (size 154 B) */
undefined4 FUN_8806457c(ushort *param_1,uint param_2);;
/* 0x88064620 (size 272 B) */
undefined4 FUN_88064620(int *param_1,uint param_2,ushort param_3);;
/* 0x88064740 (size 130 B) */
void FUN_88064740(void);;
/* 0x880647d4 (size 32 B) */
void FUN_880647d4(char param_1);;
/* 0x880647f4 (size 4 B) */
undefined4 FUN_880647f4(void);;
/* 0x880647f8 (size 4 B) */
undefined4 FUN_880647f8(void);;
/* 0x880647fc (size 4 B) */
undefined4 FUN_880647fc(void);;
/* 0x88064800 (size 20 B) */
undefined4 FUN_88064800(undefined2 *param_1);;
/* 0x88064814 (size 4 B) */
undefined4 FUN_88064814(void);;
/* 0x88064818 (size 6 B) */
undefined * FUN_88064818(void);;
/* 0x88064824 (size 444 B) */
bool lcdd_gc9109_Probe(undefined4 *param_1);;
/* 0x88064a34 (size 18 B) */
undefined4 FUN_88064a34(void);;
/* 0x88064a48 (size 80 B) */
void FUN_88064a48(void);;
/* 0x88064a9c (size 68 B) */
void FUN_88064a9c(void);;
/* 0x88064ae8 (size 68 B) */
void FUN_88064ae8(void);;
/* 0x88064b34 (size 170 B) */
undefined4 FUN_88064b34(undefined2 param_1,undefined2 param_2,uint param_3);;
/* 0x88064be4 (size 532 B) */
void FUN_88064be4(void);;
/* 0x88064df8 (size 46 B) */
undefined4 FUN_88064df8(void);;
/* 0x88064e34 (size 36 B) */
void FUN_88064e34(void);;
/* 0x88064e5c (size 236 B) */
void FUN_88064e5c(ushort *param_1,undefined2 *param_2);;
/* 0x88064f50 (size 154 B) */
undefined4 FUN_88064f50(ushort *param_1,uint param_2);;
/* 0x88064ff4 (size 272 B) */
undefined4 FUN_88064ff4(int *param_1,uint param_2,ushort param_3);;
/* 0x88065114 (size 156 B) */
void FUN_88065114(void);;
/* 0x880651c0 (size 32 B) */
void FUN_880651c0(char param_1);;
/* 0x880651e0 (size 4 B) */
undefined4 FUN_880651e0(void);;
/* 0x880651e4 (size 4 B) */
undefined4 FUN_880651e4(void);;
/* 0x880651e8 (size 4 B) */
undefined4 FUN_880651e8(void);;
/* 0x880651ec (size 20 B) */
undefined4 FUN_880651ec(undefined2 *param_1);;
/* 0x88065200 (size 4 B) */
undefined4 FUN_88065200(void);;
/* 0x88065204 (size 6 B) */
undefined * FUN_88065204(void);;
/* 0x88065210 (size 18 B) */
undefined4 FUN_88065210(void);;
/* 0x88065224 (size 368 B) */
bool lcdd_st7735_Probe(undefined4 *param_1);;
/* 0x880653e0 (size 88 B) */
void FUN_880653e0(void);;
/* 0x8806543c (size 62 B) */
void FUN_8806543c(void);;
/* 0x88065484 (size 62 B) */
void FUN_88065484(void);;
/* 0x880654cc (size 62 B) */
undefined4 FUN_880654cc(undefined4 param_1,undefined4 param_2,undefined1 param_3);;
/* 0x88065510 (size 36 B) */
void FUN_88065510(void);;
/* 0x88065538 (size 236 B) */
void FUN_88065538(ushort *param_1,undefined1 *param_2);;
/* 0x8806562c (size 154 B) */
undefined4 FUN_8806562c(ushort *param_1,uint param_2);;
/* 0x880656d0 (size 272 B) */
undefined4 FUN_880656d0(int *param_1,uint param_2,ushort param_3);;
/* 0x880657f0 (size 786 B) */
void FUN_880657f0(void);;
/* 0x88065b04 (size 4 B) */
undefined4 FUN_88065b04(void);;
/* 0x88065b08 (size 42 B) */
undefined4 FUN_88065b08(undefined4 param_1,undefined4 param_2);;
/* 0x88065b40 (size 140 B) */
void FUN_88065b40(void);;
/* 0x88065bdc (size 32 B) */
void FUN_88065bdc(char param_1);;
/* 0x88065bfc (size 8 B) */
void FUN_88065bfc(int param_1,uint param_2,uint param_3,undefined1 *param_4,byte param_5);;
/* 0x88065c04 (size 514 B) */
void FUN_88065c04(int param_1,uint param_2,uint param_3,undefined1 *param_4);;
/* 0x88065e0c (size 20 B) */
void FUN_88065e0c(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,char *param_6);;
/* 0x88065e20 (size 626 B) */
void FUN_88065e20(int param_1,undefined4 param_2,undefined4 param_3,uint param_4);;

/* === hal_gpio_lps_cfg.c === */
/* 0x880052ec (size 366 B) */
undefined4 FUN_880052ec(char param_1);;
/* 0x88007320 (size 28 B) */
void hal_GpioClr(undefined4 param_1,undefined1 param_2);;
/* 0x88007360 (size 96 B) */
void hal_GpioSet(uint param_1);;
/* 0x88014994 (size 2008 B) */
void FUN_88014994(int param_1);;
/* 0x88017a80 (size 58 B) */
void FUN_88017a80(void);;
/* 0x88017b20 (size 56 B) */
void FUN_88017b20(uint param_1);;
/* 0x88017b6c (size 186 B) */
void FUN_88017b6c(uint param_1,char *param_2);;
/* 0x880356f0 (size 32 B) */
void FUN_880356f0(void);;
/* 0x88035720 (size 6 B) */
void FUN_88035720(undefined4 param_1);;
/* 0x8803572c (size 6 B) */
void FUN_8803572c(undefined4 param_1);;
/* 0x88035738 (size 10 B) */
void FUN_88035738(uint param_1);;
/* 0x88035748 (size 10 B) */
void FUN_88035748(uint param_1);;
/* 0x8803577c (size 28 B) */
void FUN_8803577c(void);;
/* 0x8803579c (size 40 B) */
void FUN_8803579c(byte *param_1);;
/* 0x880359a4 (size 280 B) */
void FUN_880359a4(uint param_1);;
/* 0x88035afc (size 40 B) */
void FUN_88035afc(void);;
/* 0x88035b2c (size 74 B) */
void FUN_88035b2c(void);;
/* 0x88035b80 (size 78 B) */
void FUN_88035b80(uint param_1);;
/* 0x88035bdc (size 38 B) */
void FUN_88035bdc(uint param_1);;
/* 0x88035e30 (size 32 B) */
void FUN_88035e30(void);;
/* 0x88036e34 (size 1598 B) */
void usbConfigure_88036e34(void);;
/* 0x88043b88 (size 50 B) */
void FUN_88043b88(char param_1);;
/* 0x88043bc0 (size 42 B) */
void hal_LpsEnable(char param_1);;
/* 0x88043c30 (size 52 B) */
void FUN_88043c30(void);;
/* 0x88043ccc (size 184 B) */
void hal_CameraStopXfer_88043ccc(char param_1);;
/* 0x88043d94 (size 204 B) */
void FUN_88043d94(char param_1);;
/* 0x88043e60 (size 42 B) */
void hal_GpioOrLpsHelper(void);;
/* 0x88043ea4 (size 78 B) */
void hal_GpioResetOrPinCtrl(char param_1);;
/* 0x88043f04 (size 82 B) */
void HAL_88043f04(void);;
/* 0x8807d23c (size 64 B) */
int GPIO_8807d23c(void);;
/* 0x8807d288 (size 54 B) */
void GPIO_8807d288(void);;
/* 0x8807d2d4 (size 54 B) */
void GPIO_8807d2d4(void);;
/* 0x8807d328 (size 422 B) */
void gpio_8807d328(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4);;

/* === hal_ispi_pmu_spi.c === */
/* 0x880166ac (size 92 B) */
void FUN_880166ac(undefined4 param_1,int param_2,uint param_3);;
/* 0x88016718 (size 216 B) */
void FUN_88016718(undefined4 param_1,uint param_2,uint param_3);;
/* 0x8801681c (size 74 B) */
void FUN_8801681c(void);;
/* 0x88016878 (size 82 B) */
void FUN_88016878(void);;
/* 0x8801693c (size 100 B) */
void FUN_8801693c(void);;
/* 0x88017f78 (size 36 B) */
undefined4 hal_IspiEnterCs(int param_1);;
/* 0x88017fa4 (size 52 B) */
void hal_IspiSetClkDiv(int param_1);;
/* 0x88017fe4 (size 46 B) */
void hal_IspiGetData(int param_1,undefined4 param_2);;
/* 0x88043f6c (size 740 B) */
void hal_CameraOpen_88043f6c(int param_1);;

/* === hal_keypad.c === */
/* 0x880461d0 (size 12 B) */
void hal_KeyClose(void);;
/* 0x880461e4 (size 12 B) */
uint hal_KeyOnOffStateGet(void);;
/* 0x880461f4 (size 34 B) */
void FUN_880461f4(void);;
/* 0x8804621c (size 22 B) */
void FUN_8804621c(int param_1);;
/* 0x88046238 (size 60 B) */
void hal_KeyIrqMask(uint param_1);;
/* 0x88046284 (size 86 B) */
void FUN_88046284(uint *param_1,undefined4 param_2);;
/* 0x880462e0 (size 362 B) */
void FUN_880462e0(void);;
/* 0x88046468 (size 88 B) */
void FUN_88046468(int param_1,int param_2);;
/* 0x880464d0 (size 4 B) */
void FUN_880464d0(uint param_1,uint param_2);;
/* 0x880464d4 (size 234 B) */
void FUN_880464d4(uint param_1,uint param_2,uint param_3);;
/* 0x880465ec (size 20 B) */
void FUN_880465ec(void);;
/* 0x88046608 (size 20 B) */
void FUN_88046608(void);;
/* 0x88046620 (size 16 B) */
void FUN_88046620(uint param_1);;
/* 0x88046630 (size 84 B) */
void FUN_88046630(void);;
/* 0x88046690 (size 56 B) */
void FUN_88046690(uint param_1);;
/* 0x880466d4 (size 66 B) */
void FUN_880466d4(uint param_1);;
/* 0x880510d0 (size 812 B) */
int FUN_880510d0(char *param_1,undefined4 *param_2,int *param_3);;

/* === hal_sys_irq_tim.c === */
/* 0x88001750 (size 784 B) */
void FUN_88001750(undefined4 param_1);;
/* 0x8800494c (size 684 B) */
void FUN_8800494c(int param_1);;
/* 0x88004cc0 (size 188 B) */
void FUN_88004cc0(void);;
/* 0x88005814 (size 70 B) */
void FUN_88005814(void);;
/* 0x880059ac (size 100 B) */
void FUN_880059ac(uint param_1,uint param_2);;
/* 0x88005a20 (size 36 B) */
void FUN_88005a20(uint param_1);;
/* 0x880073d0 (size 182 B) */
void FUN_880073d0(void);;
/* 0x880074b8 (size 48 B) */
void FUN_880074b8(int param_1,undefined4 param_2,char param_3);;
/* 0x880115ec (size 116 B) */
undefined4 FUN_880115ec(undefined4 param_1);;
/* 0x88011bc0 (size 250 B) */
void FUN_88011bc0(undefined4 param_1);;
/* 0x88013044 (size 362 B) */
undefined * FUN_88013044(int param_1);;
/* 0x880132a4 (size 34 B) */
void FUN_880132a4(void);;
/* 0x880134fc (size 76 B) */
void FUN_880134fc(undefined4 param_1,int param_2);;
/* 0x88013a74 (size 616 B) */
undefined4 FUN_88013a74(uint *param_1);;
/* 0x88015280 (size 60 B) */
void hal_BoardSetup(int param_1);;
/* 0x88016bd8 (size 142 B) */
void FUN_88016bd8(uint param_1);;
/* 0x88016c98 (size 86 B) */
void FUN_88016c98(undefined4 param_1);;
/* 0x88017284 (size 250 B) */
void FUN_88017284(uint param_1);;
/* 0x88017430 (size 72 B) */
void FUN_88017430(void);;
/* 0x880176a8 (size 100 B) */
void FUN_880176a8(int param_1);;
/* 0x88018200 (size 210 B) */
void FUN_88018200(void);;
/* 0x88018408 (size 120 B) */
void FUN_88018408(void);;
/* 0x880184b4 (size 474 B) */
void FUN_880184b4(int param_1);;
/* 0x88019cc4 (size 62 B) */
void FUN_88019cc4(void);;
/* 0x88019d18 (size 52 B) */
void FUN_88019d18(void);;
/* 0x88019d70 (size 42 B) */
void FUN_88019d70(int param_1);;
/* 0x88036dd4 (size 70 B) */
void FUN_88036dd4(undefined4 param_1);;
/* 0x88037878 (size 144 B) */
void FUN_88037878(undefined4 param_1);;
/* 0x88038024 (size 232 B) */
void FUN_88038024(uint *param_1);;
/* 0x88038150 (size 174 B) */
void hal_VocClose_88038150(void);;
/* 0x88038230 (size 40 B) */
void FUN_88038230(void);;
/* 0x88043a54 (size 90 B) */
void FUN_88043a54(void);;
/* 0x88043c6c (size 48 B) */
void FUN_88043c6c(uint param_1);;
/* 0x88044954 (size 70 B) */
void FUN_88044954(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4);;
/* 0x88044f94 (size 154 B) */
void FUN_88044f94(int param_1);;
/* 0x88046a1c (size 564 B) */
void FUN_88046a1c(int param_1,int *param_2);;
/* 0x88046ecc (size 254 B) */
void FUN_88046ecc(uint param_1);;
/* 0x8806138c (size 40 B) */
void FUN_8806138c(void);;
/* 0x880613c4 (size 98 B) */
void FUN_880613c4(uint param_1);;

/* === hal_usb_host.c === */
/* 0x88004fe0 (size 82 B) */
int FUN_88004fe0(undefined4 param_1);;
/* 0x88015680 (size 86 B) */
void FUN_88015680(void);;
/* 0x880156e4 (size 82 B) */
void FUN_880156e4(void);;
/* 0x8803610c (size 104 B) */
void FUN_8803610c(uint param_1);;
/* 0x880361cc (size 168 B) */
void FUN_880361cc(void);;
/* 0x88036290 (size 30 B) */
void FUN_88036290(void);;
/* 0x88036368 (size 102 B) */
void FUN_88036368(uint param_1);;
/* 0x880363d4 (size 212 B) */
void FUN_880363d4(void);;
/* 0x880364b8 (size 374 B) */
void hal_UsbDisableEp_880364b8(uint param_1);;
/* 0x880366f8 (size 196 B) */
void FUN_880366f8(void);;
/* 0x880367c4 (size 102 B) */
void FUN_880367c4(char param_1);;
/* 0x88036830 (size 218 B) */
bool hal_UsbEpTransfertDone_88036830(uint param_1);;
/* 0x88036928 (size 48 B) */
void hal_UsbEpRxTransferedSize_88036928(uint param_1);;
/* 0x88036960 (size 96 B) */
void hal_UsbEpEnableInterrupt_88036960(uint param_1,char param_2);;
/* 0x880369c8 (size 162 B) */
void FUN_880369c8(uint param_1,undefined4 param_2,uint param_3,int param_4);;
/* 0x88036a88 (size 92 B) */
void hal_UsbSend_88036a88(uint param_1,int param_2,undefined2 param_3,undefined4 param_4);;
/* 0x88036b18 (size 86 B) */
void hal_UsbRecv_88036b18(uint param_1,int param_2,undefined2 param_3,undefined4 param_4);;
/* 0x88036b78 (size 132 B) */
void hal_UsbEpStall_88036b78(uint param_1,byte param_2);;
/* 0x88036c1c (size 180 B) */
void hal_UsbEnableEp_88036c1c(uint param_1,uint param_2);;
/* 0x88036cf4 (size 96 B) */
byte Usb_88036cf4(int param_1);;
/* 0x88036d60 (size 90 B) */
void FUN_88036d60(void);;
/* 0x880374b0 (size 562 B) */
void FUN_880374b0(void);;
/* 0x88037700 (size 34 B) */
void FUN_88037700(void);;
/* 0x8803fab4 (size 194 B) */
void USB_8803fab4(void);;
/* 0x880449b0 (size 82 B) */
void FUN_880449b0(undefined4 param_1);;
/* 0x880550a0 (size 148 B) */
void USB_880550a0(int param_1);;
/* 0x8807125c (size 410 B) */
undefined4 USB_8807125c(void);;
/* 0x880777d0 (size 48 B) */
void USB_880777d0(undefined1 param_1);;

/* === rtos_periph_drivers.c === */
/* 0x8803ca0c (size 46 B) */
void FUN_8803ca0c(int param_1);;
/* 0x8803ca40 (size 46 B) */
void FUN_8803ca40(int param_1);;
/* 0x8803ca74 (size 46 B) */
void FUN_8803ca74(int param_1);;
/* 0x8803caa8 (size 44 B) */
void FUN_8803caa8(int param_1);;
/* 0x8803cad8 (size 60 B) */
void FUN_8803cad8(uint param_1,int param_2);;
/* 0x8803cb18 (size 46 B) */
void FUN_8803cb18(int param_1);;
/* 0x8803cb4c (size 46 B) */
void FUN_8803cb4c(int param_1);;
/* 0x8803cc0c (size 46 B) */
void FUN_8803cc0c(int param_1);;
/* 0x8803cccc (size 62 B) */
void FUN_8803cccc(uint param_1,int param_2);;
/* 0x8803cd10 (size 74 B) */
int FUN_8803cd10(int param_1);;
/* 0x8803cd60 (size 44 B) */
void FUN_8803cd60(int param_1);;
/* 0x8803cd90 (size 44 B) */
void FUN_8803cd90(int param_1);;
/* 0x8803cdc0 (size 60 B) */
void FUN_8803cdc0(uint param_1,int param_2);;
/* 0x8803ce00 (size 46 B) */
void FUN_8803ce00(int param_1);;
/* 0x8803ce34 (size 46 B) */
void FUN_8803ce34(int param_1);;
/* 0x8803ce68 (size 46 B) */
void FUN_8803ce68(int param_1);;
/* 0x8803cef0 (size 46 B) */
void FUN_8803cef0(int param_1);;
/* 0x8803cf78 (size 62 B) */
void FUN_8803cf78(uint param_1,int param_2);;
/* 0x88041a84 (size 112 B) */
void FUN_88041a84(uint param_1);;
/* 0x88041b34 (size 164 B) */
void FUN_88041b34(uint param_1,undefined4 param_2,int param_3,undefined4 param_4);;
/* 0x88041be8 (size 124 B) */
void FUN_88041be8(void);;
/* 0x88041c70 (size 192 B) */
void FUN_88041c70(int param_1);;
/* 0x88041e04 (size 188 B) */
void FUN_88041e04(uint param_1);;
/* 0x88041f14 (size 114 B) */
void FUN_88041f14(uint param_1,undefined4 param_2,int param_3,undefined4 param_4);;
/* 0x88041f94 (size 146 B) */
void FUN_88041f94(uint param_1);;
/* 0x88042040 (size 240 B) */
void FUN_88042040(undefined1 param_1);;
/* 0x88061114 (size 38 B) */
void hal_SdmmcSetDataWidth_88061114(int param_1);;
/* 0x88061144 (size 148 B) */
void hal_SdmmcGetResp_88061144(uint param_1,undefined4 *param_2);;
/* 0x880611f0 (size 108 B) */
undefined4 FUN_880611f0(uint param_1);;
/* 0x88061270 (size 128 B) */
void hal_SdmmcTransfer_88061270(undefined4 *param_1);;
/* 0x88071f00 (size 282 B) */
undefined ** audio_88071f00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6);;
/* 0x88073414 (size 62 B) */
void aud_events_88073414(undefined4 *param_1);;
/* 0x8807bb44 (size 34 B) */
void FUN_8807bb44(void);;
/* 0x8807d140 (size 60 B) */
undefined4 cam_events_8807d140(void);;

#endif /* FIRMWARE_FUNCS_H */
