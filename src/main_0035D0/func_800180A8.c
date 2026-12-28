#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001828C(void *);
void func_800182F8(void *);
void func_80018354(void *);
void func_800183C8(void *);
void func_80018470(void *);
void func_80018560(void *);
void func_80018598(void *);
void func_8001861C(void *);
void func_80037DDC(void *, void *);
extern u8 D_800962A8[];
extern u16 D_8011FFC8;
extern u16 D_8012012C;
extern struct { void *value; } D_801731C0;

void func_800180A8(void *arg0) {
    s16 hit;
    D_801731C0.value = *(void **)arg0;
    switch (*(u16 *)((u8 *)arg0 + 8)) {
    case 0x64:
        func_80018560(arg0);
        break;
    case 3:
    case 5:
        func_80018598(arg0);
    case 4:
        func_8001861C(arg0);
        break;
    case 1:
        func_80018470(arg0);
        break;
    case 0x33:
        break;
    default:
        switch (*(u16 *)((u8 *)arg0 + 0xA)) {
        case 0:
            func_80018354(arg0);
            break;
        case 1:
            func_800182F8(arg0);
            break;
        case 2:
            func_800183C8(arg0);
            break;
        case 3:
            func_8001828C(arg0);
            break;
        default:
            *(s32 *)((u8 *)D_801731C0.value + 0x14) += *(s32 *)((u8 *)D_801731C0.value + 0xC);
            if (*(s32 *)((u8 *)D_801731C0.value + 0xC) > 0) {
                hit = (*(s16 *)((u8 *)D_801731C0.value + 0x14) > (s32)D_8011FFC8);
            } else {
                hit = (*(s16 *)((u8 *)D_801731C0.value + 0x14) < (s32)D_8012012C);
            }
            if (hit) {
                *(s32 *)((u8 *)D_801731C0.value + 0xC) = 0;
                *(s32 *)((u8 *)D_801731C0.value + 0x10) = 0x4000;
                *(s16 *)((u8 *)arg0 + 0xA) = 3;
                *(s16 *)((u8 *)arg0 + 0x1C) = 1;
                func_80037DDC(&D_800962A8, D_801731C0.value);
            }
            break;
        }
        break;
    }
}

