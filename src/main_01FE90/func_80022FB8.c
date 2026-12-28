#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800857E0;
extern u16 D_80085C3C;
extern s32 D_8018CF84;

void func_80022FB8(void *arg0) {
    s16 var_t0;
    u16 *var_a2;
    u16 var_a1;

    if (D_8018CF84 != 0 && (D_800857E0 & 0x100)) {
        *(s16 *)((s8 *)arg0 + 0xDC) = 0;
        return;
    }
    if ((*(u16 *)((s8 *)arg0 + 0x5A) != 0x37) & (*(u16 *)((s8 *)arg0 + 0x5A) != 0x26)) {
        var_t0 = 0;
        if (*(u16 *)((s8 *)arg0 + 0x126) != 0x19 && !(*(u16 *)((s8 *)*(s32 **)((s8 *)arg0 + 0x68) + 0x6C) & 0x80) && *(u16 *)((s8 *)arg0 + 0x140) == 0) {
            var_a2 = &D_80085C3C;
            var_a1 = *var_a2;
            if (var_a1 != 0xFFFF) {
                while (1) {
                    var_a2++;
                    if (var_a1 == *(u16 *)((s8 *)arg0 + 0x5A)) {
                        var_t0 = 1;
                        break;
                    }
                    var_a1 = *var_a2;
                    if (var_a1 == 0xFFFF) {
                        break;
                    }
                }
            }
        }
        *(s16 *)((s8 *)arg0 + 0xDC) = var_t0;
    }
}

