#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern u16 D_801698F0;
extern s32 D_801731A0[];
extern s32 D_801731D0;
extern s32 D_800D4E70[];
void func_8005E178(s32);

void func_80016AF4(s32 arg0) {
    s32 *a1;
    s32 *dst;
    s32 v0;
s32 __repair_phase_v0;
    s32 v1;

    D_801731A0[0] = arg0;
    if (D_801698F0 != 0) {
        a1 = (s32 *)D_801731D0;
        if ((u32)a1 < (u32)D_800D4E70 || (u32)a1 > (u32)D_800D4E70 + 0x7E0) {
            func_8005E178(0xB);
            return;
        }
        while (1) {
            v0 = *a1++;
            *(&D_801731A0[14]) = v0;
            if (v0 == 0) {
                goto loop_goto_end_1;
            }
            __repair_phase_v0 = *a1++;
            v1 = D_801731A0[0];
            D_801731A0[14] = __repair_phase_v0;
            if (__repair_phase_v0 == v1) {
                s32 v0_a1;
                do {
                    v0_a1 = *a1;
                    dst = a1 - 2;
                    a1++;
                    do {
                        dst[0] = v0_a1;
                    } while (0);
                    dst[1] = *a1;
                    a1++;
                } while (v0_a1 != 0);
                goto loop_goto_end_1;
            }
        }
        loop_goto_end_1:;
    }
}

