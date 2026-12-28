#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_801385C0 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_8004B840 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8007D9E0 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_800894E0 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80001250 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80052700 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80106190 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80066E60 in BIOFREAKS (matched), with its names changed by decompdecomp */
s32 alSynAddPlayer(s32, s32 *);
extern s32 alGlobals;
extern s32 D_800CE880[];
extern s32 D_800CE894;
extern s32 func_80062654;

void func_80062600(void) {
    D_800CE880[0] = 0;
    D_800CE880[2] = (s32) &func_80062654;
    D_800CE880[1] = D_800CE894;
    D_800CE880[3] = 0;
    D_800CE880[4] = 0;
    alSynAddPlayer(alGlobals, D_800CE880);
}

