#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_8012019C[];
extern u16 D_8012019E[];
extern s32 D_801203A0[];

void func_800228E0(void) {

    if (D_8012019C[0] != 0) {
        if (D_8012019C[0] & 1) {
            D_801203A0[0] = D_801203A0[0] - (D_8012019E[0] << 0x10);
        } else {
            D_801203A0[0] = D_801203A0[0] + (D_8012019E[0] << 0x10);
        }
        D_8012019C[0] -= 1;
        return;
    }
    D_8012019E[0] = 0;
}

