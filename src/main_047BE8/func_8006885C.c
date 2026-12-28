#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8013E81C in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_80051A9C in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80083C3C in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008F3DC in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_800074AC in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_8005895C in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010C09C in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006D0BC in BIOFREAKS (matched), with its names changed by decompdecomp */
s32 func_8006D8E0(s32 *);
extern s32 D_80090CC8;
extern s32 D_800CE958;

void func_8006885C(void) {
    s32 upd1;
    upd1 = D_80090CC8;
    D_80090CC8 = upd1 + 1;
    if (upd1 == 0) {
        D_800CE958 = func_8006D8E0(&D_80090CC8);
    }
}

