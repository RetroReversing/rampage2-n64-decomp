#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80153F94[];
extern u16 D_80159210;

void func_8000AA30(void *arg0) {
    u16 staged_field_global0;
    u16 __repair_staged_field_global0_1;
    u8 *A;
    u8 *p;
    
    u16 a2;
    u16 v;
    u16 n;
    u16 m;
    u16 v2;

    A = arg0;
    v2 = *(u16 *)(A + 0x58) ^ 1;
    staged_field_global0 = D_80159210;
    *(u16 *)(A + 0x58) = v2;
    if (staged_field_global0 == 0) {
        *(u8 **)(A + 0x10) = 0;
        *(u16 *)(A + 0x56) = 0;
        return;
    }
    n = 8;
    __repair_staged_field_global0_1 = 0;
    if (v2 == 0) {
        a2 = 7;
        v = *(u16 *)(A + 0x4);
        v += 1;
        for (;;) {
            if (v >= n) {
                v = 1;
            }
            p = D_80153F94 + v * 0x21C;
            if (*(u16 *)(p + 0x58) & 1) {
                break;
            }
            if (--a2 == 0) {
                break;
            }
            v = v + 1;
        }
        *(u8 **)(A + 0x10) = p;
        *(u16 *)(A + 0x4) = v;
        return;
    }
    a2 = 7;
    v = 1;
    do {
        p = D_80153F94 + v * 0x21C;
        if (*(u16 *)(p + 0x58) & 1) {
            if (*(s32 *)(p + 0x40) >= 0x1C20 && *(s32 *)(p + 0x40) >= __repair_staged_field_global0_1) {
                __repair_staged_field_global0_1 = *(s32 *)(p + 0x40);
            }
        }
        v = v + 1;
    } while (--a2 != 0);
    a2 = 7;
    v = *(u16 *)(A + 0x56);
    v += 1;
    m = 8;
    __repair_staged_field_global0_1 = __repair_staged_field_global0_1;
    for (;;) {
        if (v >= m) {
            v = 1;
        }
        p = D_80153F94 + v * 0x21C;
        if (*(u16 *)(p + 0x58) & 1) {
            if (*(s32 *)(p + 0x40) + 0x12C >= __repair_staged_field_global0_1) {
                break;
            }
        } else {
            a2 = a2 + 1;
        }
        if (--a2 == 0) {
            break;
        }
        v = v + 1;
    }
    *(u8 **)(A + 0x10) = p;
    *(u16 *)(A + 0x56) = v;
}

