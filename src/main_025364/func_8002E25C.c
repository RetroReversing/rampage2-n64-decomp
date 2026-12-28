#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80001414(s32, s32);
typedef struct {
    u8 pad0[0x24];
    s16 unk24;
} Rec_arg0;
extern u16 D_80086AD0[];
extern u16 D_800D4766;
extern u16 D_800DE2E8;

s32 func_8002E25C(Rec_arg0 *arg0) {
    s16 t;
    u16 idx;
    s32 s0;
    s32 key;
    u16 v0;
    u16 s1;
    s32 bit;
    u16 v0_w2;
    s16 t_w2;

    if (D_800D4766 == 0) {
        v0 = D_800DE2E8 & 7;
        s0 = v0 & -(v0 != 7);
        s1 = s0;
        v0_w2 = func_80001414(0x1F, 0) & 3;
        if (v0_w2 != 3) { idx = v0_w2; } else { idx = 0; }
        key = s0;
        while (1) {
            t_w2 = idx;
            if (!(key & D_80086AD0[(s16) idx])) {
                break;
            }
            idx++;
            idx = ((s16)idx < 3) ? idx : 0;
        }
        arg0->unk24 = idx;
        if (t_w2 == 0) {
            bit = 1;
        } else {
            bit = 4;
            if (t_w2 == 1) {
                bit = 2;
            }
        }
        s1 |= bit;
        D_800DE2E8 = s1;
        return idx & 0xFFFF;
    }
    arg0->unk24 = 3;
    return 3;
}

