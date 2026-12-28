#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_80155538;
extern s32 D_801731EC;
extern u16 D_801731EE;

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u8 pad16[8];
    u16 unk1E;
    u8 pad20[0x12];
    u16 unk32;
} Rec_arg0;
typedef struct {
    s16 unk0;
    s16 unk2;
} Rec_e;

u16 func_8000FE94(Rec_arg0 *arg0) {
    Rec_e *e;
    s16 t;

    *(s32 *) (u8 *) &D_801731EC = 0;
    t = ((s32) (arg0->unk32 << 16) >> 17) + (arg0->unk14 - arg0->unk1E);
    for (e = (Rec_e *) (s16 *) &D_80155538; e->unk0 != 0; e++) {
        if (t >= e->unk0) {
            if (e->unk2 >= t) {
                *(s32 *) (u8 *) &D_801731EC = 1;
                return 1;
            }
        }
    }
    return D_801731EE;
}

