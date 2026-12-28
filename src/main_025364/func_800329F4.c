#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *func_80032B14();
s32 func_8003B830();
extern char D_80153F94[];
extern void *D_801731C0;

void *func_800329F4(void *arg0) {
    char *__base_D_80153F94;
    s32 kc_;
    s32 var_s2;
    s32 var_v0_3;
    u16 temp_a0;
    u16 temp_v1;
    void *temp_s0;
    void *var_v0;

    var_s2 = 7;
    do {
        __base_D_80153F94 = D_80153F94;
        temp_s0 = ((u16)var_s2 * 0x21C) + __base_D_80153F94;
        if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1 && (M2C_FIELD(temp_s0, u16 *, 0x1B0) != 0)) {
            void *p;
            do { do { do { do { do { do { do { p = M2C_FIELD(arg0, void **, 0x10); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
            if ((temp_a0 = M2C_FIELD(func_80032B14(p), u16 *, 0x1E), var_v0_3 = var_s2 - 1, (temp_a0 == M2C_FIELD(temp_s0, u16 *, 0x1B2))) && ((M2C_FIELD(arg0, u16 *, 4) == 0xC && temp_a0 == (kc_ = 3)) || ((temp_v1 = M2C_FIELD(arg0, u16 *, 0x1E), (temp_v1 == 1)) && temp_a0 == temp_v1) || ((var_v0_3 = var_s2 - 1, (temp_v1 == 2)) && temp_a0 == temp_v1))) {
                var_v0 = temp_s0;
                if (func_8003B830(M2C_FIELD(D_801731C0, s16 *, 0x14), M2C_FIELD(D_801731C0, s16 *, 0x18), 0xA, 0xF, temp_s0) & 0xFFFF) {
                    return var_v0;
                }
                var_v0_3 = var_s2 - 1;
            } else {
                var_v0_3 = var_s2 - 1;
            }
            var_s2 = var_v0_3;
        } else {
            var_v0_3 = var_s2 - 1;
            var_s2 = var_v0_3;
        }
    } while (var_v0_3 & 0xFFFF);
    return NULL;
}

