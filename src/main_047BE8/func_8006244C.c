#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80138408 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_8004B688 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8007D82C in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80089320 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80001098 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_8005254C in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80105FE0 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80066CA8 in BIOFREAKS (matched), with its names changed by decompdecomp */
typedef struct {
    u8 flag;
    u8 pad[3];
    s32 f4;
    s32 f8;
} Biof;

extern Biof D_800CE800;
extern s32 D_800CE80C;
extern s32 func_80062278;

s32 *func_8006244C(void) {
    if (D_800CE800.flag == 0) {
        D_800CE800.f4 = 0;
        D_800CE800.f8 = D_800CE80C;
        D_800CE800.flag = 1;
    }
    return &func_80062278;
}
