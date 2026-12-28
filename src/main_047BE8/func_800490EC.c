#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

M2C_UNK func_80022888(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8003696C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004C86C(M2C_UNK, M2C_UNK);            /* extern */
extern u8 D_8016A648[];
extern s32 D_801731C0;
extern u16 D_8018CF8A;

void func_800490EC(void) {
    s16 cmp_const0 = 4;
    u8 *p;
    s32 saved;
    s32 i;
    s32 tmp;
    u16 v;

    saved = D_801731C0;
    func_8004C86C(0xFF, 0x2B);
    func_80022888(9, 0x10);
    if (D_8018CF8A != 0) {
        p = D_8016A648;
        i = 5;
        do {
            if (*(u16 *)(p + 0x2E) == 0) {
                v = *(u16 *)(p + 0x08);
                if (((u32)(v - 2) < 2U) || ((u32)(v - 0xA) < 2U) || (v == cmp_const0) || ((u32)(v - 0x15) < 5U)) {
                    *(s16 *)(p + 0x0C) = 1;
                    *(u16 *)(p + 0x08) = 0x33U;
                    *(u16 *)(p + 0x2E) = 0U;
                    func_8003696C((M2C_UNK *)p);
                }
            }
            do {
                p += 0x40;
                tmp = i - 1;
                i = tmp;
            } while (0);
        } while (tmp & 0xFFFF);
    }
    D_801731C0 = saved;
}

