#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define ABS(x) ((x) >= 0 ? (x) : -(x))

s32 func_8001F310(s32);
extern s32 D_800D46A8;
extern char D_80153F94[];
extern s32 D_80173294;

void *func_8004E1E4(s32 arg0) {
    s32 i;
    void *best = NULL;
    s32 bestDist = 0x1FFF0000;

    for (i = 0; i < 3; i++) {
        void *ent = (func_8001F310(i + 1) * 0x21C) + D_80153F94;
        if (M2C_FIELD(ent, u16 *, 0) != 0) {
            s32 val = M2C_FIELD(M2C_FIELD(ent, s32 **, 0x68), s32 *, 0x14);
            if (val < D_800D46A8) {
                val += D_80173294;
            }
            if (ABS(val - arg0) < bestDist) {
                bestDist = ABS(val - arg0);
                best = ent;
            }
        }
    }
    return best;
}

