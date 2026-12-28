#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
static __inline__ s32 __repair_inline(s32 a) { return a; }

s32 func_8001F310(s32);
extern s32 D_80120540;
extern u32 D_80153F94;
extern u16 D_80159210;

typedef struct {
    char pad0[0x2];
    u16 m2;
    u16 m4;
    char pad6[0x2];
    s32 m8;
    char padC[0xE4];
    s32 mF0;
    char padF4[0x88];
    s32 m17C;
} Rec_func_80027B98_temp_v1;

void func_80027B98(void) {
    int __repair_literal;
    s32 base;
    s32 *var_s1;
    s32 temp_a0;
    s32 var_s0;
    u16 var_a1;
    void *temp_v1;

    var_s0 = 0;
    __repair_literal = 0;

    if ((s32) D_80159210 > __repair_literal) {
        base = (s32)&D_80153F94;
        var_s1 = &D_80120540;
        do {
            temp_a0 = __repair_inline(*var_s1);
            var_s1 += 1;
            { s32 __add_a = (func_8001F310(temp_a0) * 0x21C); temp_v1 = (void *)(__add_a + base); }
            temp_a0 = (((Rec_func_80027B98_temp_v1 *) temp_v1)->m8);
            var_a1 = (((Rec_func_80027B98_temp_v1 *) temp_v1)->m4);
            var_s0 += 1;
            (((Rec_func_80027B98_temp_v1 *) temp_v1)->mF0) = 0;
            (((Rec_func_80027B98_temp_v1 *) temp_v1)->m17C) = temp_a0;
            (((Rec_func_80027B98_temp_v1 *) temp_v1)->m2) = var_a1;
        } while (var_s0 < (s32) D_80159210);
    }
}

