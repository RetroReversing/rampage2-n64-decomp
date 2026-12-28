#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern u8 *volatile D_801731C0;
extern u8 D_800967AC[], D_80096BB4[], D_800A2E24[], D_800A3124[];
void func_80037DDC(void *, void *);
s32 func_8002DBA4(void *);

void func_8002BED4(u8 *arg0) {
    if (*(u16 *)(arg0 + 0xC) == 0) {
        if (*(s32 *)(D_801731C0 + 0xC) == 0) {
            return;
        }
    }
 else {
        if (*(s32 *)(D_801731C0 + 0xC) == 0) {
            if (*(u16 *)(arg0 + 6) == 0x11) {
                func_80037DDC(D_800A3124, D_801731C0);
            }
 else {
                func_80037DDC(D_80096BB4, D_801731C0);
            }
        }
 else {
            if (*(u16 *)(arg0 + 6) == 0x11) {
                func_80037DDC(D_800A2E24, D_801731C0);
            }
 else {
                func_80037DDC(D_800967AC, D_801731C0);
            }
        }
    }
    if ((func_8002DBA4(arg0) & 0xFFFF) == 1) {
        *(s16 *)(arg0 + 0x2A) = 0;
        *(s16 *)(arg0 + 0x22) = 0x30;
        *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) + 1;
    }
}
