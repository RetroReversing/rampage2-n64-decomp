#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800529E0 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80084B80 in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FBE0 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80058150 in OFFROAD (matched), with its names changed by decompdecomp */
/* identical to func_8013F760 in RAMPAGE (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1288490192241 in project #300; rechecked locally. */
extern s8 D_800D0D84;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x2E];
    void *m34;
} Rec_func_8006E000_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
} Rec_func_8006E000_temp_v1;

void func_800697A0(void *arg0) {
    s32 temp_t9;

    temp_t9 = ((((Rec_func_8006E000_temp_v1 *) ((((Rec_func_8006E000_arg0 *) arg0)->m34)))->m1) | ((((Rec_func_8006E000_temp_v1 *) ((((Rec_func_8006E000_arg0 *) arg0)->m34)))->m2) << 8)) & 0xFF;
    (((Rec_func_8006E000_arg0 *) arg0)->m4) = temp_t9;
    D_800D0D84 = (s8) temp_t9;
}

