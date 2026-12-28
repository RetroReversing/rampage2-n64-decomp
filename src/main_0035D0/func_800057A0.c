#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800055EC(s32, void *);
extern s16 D_800DE29A;
extern void *D_801731C0[];

void func_800057A0(s32 arg0, void *arg1) {
    s32 wide_sum;
    s16 var_v0;
    s32 var_a2;
    void *temp_v0;

    if (*(u16 *)((u8 *)arg1 + 0x24) != 0) {
        *(u16 *)((u8 *)arg1 + 0x24) = 0;
        *(s32 *)((u8 *)D_801731C0[0] + 0x18) = (s32) (*(s32 *)((u8 *)D_801731C0[0] + 0x18) + 0x1C0000);
    }
    var_a2 = 0xD90000;
    if (D_800DE29A >= 0x64) {
        var_a2 = 0xE00000;
    }
    *(s32 *)((u8 *)D_801731C0[0] + 0x18) = (s32) (*(s32 *)((u8 *)D_801731C0[0] + 0x18) + *(s32 *)((u8 *)D_801731C0[0] + 0x10));
    if (*(s32 *)((u8 *)D_801731C0[0] + 0x18) >= var_a2
        && *(void **)((u8 *)arg1 + 0x28) != NULL
        && *(void **)(*(u8 **)((u8 *)arg1 + 0x28) + 8) != NULL) {
        *(s32 *)((u8 *)D_801731C0[0] + 0x18) = var_a2;
        wide_sum = *(u16 *)((u8 *)D_801731C0[0] + 0x18) + 0xF23;
        *(s16 *)((u8 *)D_801731C0[0] + 0x80) = (s16) wide_sum;
        *(s32 *)((u8 *)D_801731C0[0] + 0x10) = 0;
        *(s16 *)((u8 *)arg1 + 0xC) = 0;
        temp_v0 = *(void **)(*(u8 **)((u8 *)arg1 + 0x28) + 8);
        if (*(u16 *)((u8 *)temp_v0 + 0x14) == 4) {
            *(u16 *)((u8 *)arg1 + 0xA) = 21;
            *(s16 *)((u8 *)arg1 + 8) = 0x46;
            if (*(u16 *)((u8 *)D_801731C0[0] + 0x22) & 0x10) {
                *(s32 *)((u8 *)D_801731C0[0] + 0xC) = 0xC000;
                *(s32 *)((u8 *)D_801731C0[0] + 0x84) = 0x400;
            } else {
                *(s32 *)((u8 *)D_801731C0[0] + 0xC) = 0xFFFF4000;
                *(s32 *)((u8 *)D_801731C0[0] + 0x84) = -0x400;
            }
        } else {
            if (*(u16 *)((u8 *)arg1 + 0xA) != 0xB) {
                *(u16 *)((u8 *)arg1 + 0xA) = 0xDU;
                var_v0 = 0x36;
            } else {
                *(u16 *)((u8 *)arg1 + 0xA) = 0xEU;
                var_v0 = 0x37;
            }
            *(s16 *)((u8 *)arg1 + 8) = var_v0;
        }
    }
    func_800055EC(arg0, arg1);
}

