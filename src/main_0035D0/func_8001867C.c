#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800187DC(void *);
void func_800188AC(void *);
void func_800188E4(void *);
void func_800189B0(void *);
extern u16 D_8011FFC8;
extern u16 D_8012012C;
extern struct { void * value; } D_801731C0;

void func_8001867C(void *arg0) {
    D_801731C0.value = *(void **)arg0;
    switch (*(u16 *)((u8 *)arg0 + 8)) {
    case 0x64:
        func_800188AC(arg0);
        break;
    case 3:
    case 5:
        func_800188E4(arg0);
        break;
    case 4:
        func_800189B0(arg0);
        break;
    case 1:
        func_800187DC(arg0);
        break;
    case 0x33:
        break;
    default:
        if (*(s32 *)((u8 *)D_801731C0.value + 0xC) > 0) {
            *(s32 *)((u8 *)D_801731C0.value + 0x14) += *(s32 *)((u8 *)D_801731C0.value + 0xC);
            if ((s32)D_8011FFC8 < *(s16 *)((u8 *)D_801731C0.value + 0x14)) {
                *(s32 *)((u8 *)D_801731C0.value + 0xC) = -0x6000;
                *(u16 *)((u8 *)D_801731C0.value + 0x22) |= 0x10;
            }
        } else {
            *(s32 *)((u8 *)D_801731C0.value + 0x14) += *(s32 *)((u8 *)D_801731C0.value + 0xC);
            if (*(s16 *)((u8 *)D_801731C0.value + 0x14) < (s32)D_8012012C) {
                *(s32 *)((u8 *)D_801731C0.value + 0xC) = 0x6000;
                *(u16 *)((u8 *)D_801731C0.value + 0x22) &= 0xFFEF;
            }
        }
        break;
    }
}

