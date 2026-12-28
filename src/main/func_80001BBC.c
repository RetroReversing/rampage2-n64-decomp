#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D4756;
extern s16 D_800D4E12;
extern u16 D_80120090;
extern char D_80153F94[];
extern s16 D_8016983A;
extern s16 D_8016A504;
extern s16 D_8016A78E;

s32 func_80001BBC(s32 arg0) {
  s32 __repair_r_wide;
    u8 *p;
    s32 c;
    u16 r;

    r = 0;
    p = D_80153F94 + (arg0 & 0xFFFF) * 0x21C;
    if (D_800D4E12 == 0) {
__repair_r_wide = r;
        loop_goto_1:
        {
 if (D_8016A504 != 0) {
            return __repair_r_wide;
        }
        if (D_800D4756 > 0) {
            return __repair_r_wide;
        }
        if (*(u16 *)(p + 0) == 0) {
            return __repair_r_wide;
        }
        c = *(u16 *)(p + 0x5A);
        if (c == 0x1F || c == 0x37) {
            return __repair_r_wide;
        }
        if (c == 0x26) {
            return __repair_r_wide;
        }
        if (*(u16 *)(p + 0x46) != 0) {
            return __repair_r_wide;
        }
        c = D_80120090;
        if (c != 0x240 && c != 0x150) {
            if (c != 0x220) {
                return __repair_r_wide;
            }
        }
        if (D_8016983A == 0) {
            if (c == 0x150) {
                return __repair_r_wide;
            }
        }
        if (D_8016A78E < 5) {
            goto repair_exit;
        }
        }
        if (0)
        {
            goto loop_goto_1;
        }
        return 1;
    }
    return r;
repair_exit:
    if (c != 0x220) {
                return 1;
            }
            return r;
}
