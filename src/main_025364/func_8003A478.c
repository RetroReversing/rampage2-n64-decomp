#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001DEEC(void *);
s32 func_8001F310(s32);
void func_800396C8(void *);
s32 func_8003A618(void *, void *);
s32 func_8003A688(void *, void *);
void func_8003A6E4(void *);
void func_8003AD80(void *);

extern char D_80153F94[];
extern void *D_801731C0;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8003A478(void *arg0) {
    s32 var_a0;
    s32 var_v0;
    u16 id;
    void *var_a1;

    id = M2C_FIELD(arg0, u16 *, 0);
    if (id != 1) {
        if (id == 2) {
            goto case2;
        }
        var_a0 = 1;
    first:
        var_a1 = (func_8001F310(var_a0) * 0x21C) + D_80153F94;
        if (M2C_FIELD(var_a1, u16 *, 0x1B0) != 3) {
            var_a1 = (func_8001F310(2) * 0x21C) + D_80153F94;
            if (M2C_FIELD(var_a1, u16 *, 0x1B0) != 3) {
                goto fail;
            }
        }
        goto ok;
    }
    var_a0 = 3;
    goto first;

case2:
    var_a1 = (func_8001F310(1) * 0x21C) + D_80153F94;
    if (M2C_FIELD(var_a1, u16 *, 0x1B0) != 3) {
        var_a1 = (func_8001F310(3) * 0x21C) + D_80153F94;
        if (M2C_FIELD(var_a1, u16 *, 0x1B0) != 3) {
            goto fail;
        }
    }
    goto ok;

fail:
    var_v0 = func_8003A688(arg0, var_a1);
    goto done;
ok:
    var_v0 = func_8003A618(arg0, var_a1);
done:
    M2C_FIELD(arg0, s32 *, 0x100) = var_v0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s16 *, 0x1B2) = 0;
    func_8001DEEC(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x5A) == 0x2C) {
        if (M2C_FIELD(D_801731C0, s32 *, 0x10) > 0) {
            func_8003A6E4(arg0);
        } else {
            func_800396C8(arg0);
        }
    } else {
        func_8003AD80(arg0);
    }
}

