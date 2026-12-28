#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000163C(s16, s32);
extern s16 D_80120084[];

void func_80054F48(s32 *arg0_in, s32 arg1, s32 arg2) {
  s32 * arg0;
    s32 var_a1;
    s32 var_s1;
    u8 *var_s0;
  arg0 = arg0_in;

    var_s1 = 2;
    if ((arg0[0] + 1) >= 2) {
        do {
            if ((D_80120084[0] == (var_s1 - 2)) || (D_80120084[1] == (var_s1 - 2)) || (D_80120084[2] == (var_s1 - 2))) {
                var_a1 = arg1;
            
            func_8000163C(*(s16 *)(((u8 *) ((u8 *) arg0 + 0x18) + (var_s1 - 2) * 0xC) + 8), var_a1);} else {
                var_a1 = arg2;
            
            func_8000163C(*(s16 *)(((u8 *) ((u8 *) arg0 + 0x18) + (var_s1 - 2) * 0xC) + 8), var_a1);}
            var_s1 += 1;
        } while ((arg0[0] + 1) >= var_s1);
    }
}
