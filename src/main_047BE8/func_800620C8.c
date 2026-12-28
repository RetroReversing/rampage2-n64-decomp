#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_8007E540[];
extern u8 D_8007E610[];
extern s32 D_8007FA40;
extern s32 D_80092F60;
extern s32 D_800C2034;
extern void *D_80090BF0;
extern s32 D_80090BE8;
extern s32 D_80090C84;
extern s32 D_800CE7A0[];
extern u32 D_800CE810;
extern s32 D_800CE814;
extern u32 D_800CE81C;

void *alAudioFrame(void *, s32 *, s16 *, s32);
void func_8006879C(void *, s32, s32);
u32 func_80071DC0(void);
void func_80071DD0(s32, s32);
s32 osVirtualToPhysical(s32);
void func_80062480(void);

void *func_800620C8(void *arg0) {
    s32 pad;
    s32 sp38;
    void *var_v1;
    s32 cmdLen;
    s32 pad2;

    func_80062480();
    sp38 = osVirtualToPhysical(*(s32 *)arg0);
    if (D_80090BF0 != NULL) {
        func_80071DD0(*(s32 *)D_80090BF0, *(s16 *)((u8 *)D_80090BF0 + 4) * 4);
    }
    *(s16 *)((u8 *)arg0 + 4) = (((D_800CE814 - (func_80071DC0() >> 2)) + D_80090C84) & 0xFFF0) + 0x10;
    if ((u32)*(s16 *)((u8 *)arg0 + 4) < D_800CE810) {
        *(s16 *)((u8 *)arg0 + 4) = D_800CE810;
    }
    var_v1 = alAudioFrame((void *)D_800CE7A0[D_80090BE8], &cmdLen, (s16 *)sp38, *(s16 *)((u8 *)arg0 + 4));
    if (D_800CE81C < (u32)cmdLen) {
        func_8006879C(&D_800C2034, 0, 0);
    }
    *(s32 *)((u8 *)arg0 + 8) = 2;
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(s32 *)((u8 *)arg0 + 0x10) = (s32)D_8007E540;
    *(s32 *)((u8 *)arg0 + 0x14) = (s32)(D_8007E610 - D_8007E540);
    *(s32 *)((u8 *)arg0 + 0x18) = (s32)&D_8007FA40;
    *(s32 *)((u8 *)arg0 + 0x20) = (s32)&D_80092F60;
    *(s32 *)((u8 *)arg0 + 0x24) = 0x800;
    *(s32 *)((u8 *)arg0 + 0x38) = D_800CE7A0[D_80090BE8];
    *(s32 *)((u8 *)arg0 + 0x3C) = ((s32)((u8 *)var_v1 - D_800CE7A0[D_80090BE8]) >> 3) * 8;
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C) = 0;
    *(s32 *)((u8 *)arg0 + 0x30) = 0;
    *(s32 *)((u8 *)arg0 + 0x34) = 0;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    return (u8 *)arg0 + 8;
}

