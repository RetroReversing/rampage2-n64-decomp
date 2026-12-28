#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
s32 func_8002A9B0(void *, void *);
s32 func_8002E25C(void *);
s32 func_8002E3DC(void);
s32 func_80037DDC(s32 *, void *);
extern s32 D_800863F8;
extern s32 D_80097334;
extern s32 D_800A38D4;
extern s32 D_801203A0;
extern u16 D_80169718;
typedef struct { void *value; } PtrBox;
extern PtrBox D_801731C0;

void func_8002AB28(void *arg0) {
    s16 temp_v0;
    s16 var_v0;
    void *temp_a1;

    if (D_80169718 == 0) {
        temp_v0 = *(s16 *)((u8 *)arg0 + 0x1C);
        if (temp_v0 != 0) {
            *(s16 *)((u8 *)arg0 + 0x1C) = (s16)(temp_v0 - 1);
            func_8002E3DC();
            return;
        }
        func_8002E25C(arg0);
        if (*(u16 *)((u8 *)arg0 + 0x24) != 3) {
            var_v0 = func_80001414(7, 0) & 1;
        } else {
            var_v0 = 1;
        }
        *(s16 *)((u8 *)arg0 + 0x3A) = var_v0;
        temp_a1 = *(void **)((u8 *)&D_800863F8 + var_v0 * 4);
        *(s32 *)((u8 *)D_801731C0.value + 0x14) = *(s32 *)temp_a1;
        *(s32 *)((u8 *)D_801731C0.value + 0x18) = D_801203A0 + *(s32 *)((u8 *)temp_a1 + 4);
        *(s32 *)((u8 *)D_801731C0.value + 0xC) = *(s32 *)((u8 *)temp_a1 + 8);
        *(s32 *)((u8 *)D_801731C0.value + 0x10) = *(s32 *)((u8 *)temp_a1 + 0xC);
        *(u16 *)((u8 *)D_801731C0.value + 0x22) &= 0xFFEF;
        *(u16 *)((u8 *)D_801731C0.value + 0x22) |= *(u16 *)((u8 *)temp_a1 + 0x10);
        *(u16 *)((u8 *)D_801731C0.value + 0x6C) |= 0x10;
        *(s16 *)((u8 *)D_801731C0.value + 0x80) = 0x50;
        *(s16 *)((u8 *)arg0 + 8) = 0x63;
        *(s16 *)((u8 *)arg0 + 0x22) = 0;
        *(s16 *)((u8 *)arg0 + 0x2A) = 0;
        *(s16 *)((u8 *)arg0 + 0xC) = 0;
        *(s16 *)((u8 *)arg0 + 0x1C) = 0x122;
        func_8002A9B0(arg0, temp_a1);
        if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
            func_80037DDC(&D_800A38D4, D_801731C0.value);
        } else {
            func_80037DDC(&D_80097334, D_801731C0.value);
        }
    }
}

