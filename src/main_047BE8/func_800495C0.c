#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8005F504(s32);
void *func_80023E44();
void *func_800306EC();
extern M2C_UNK D_800B42D0;
extern M2C_UNK D_800B4374;
extern struct { void * value; } D_801731C0;

void func_800495C0(void) {
    s32 temp_s1;
    s32 var_a1;
    s32 var_a2;
    s32 t18;
    void *temp_a0;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    temp_s2 = D_801731C0.value;
    temp_s0 = M2C_FIELD(D_801731C0.value, void **, 0x90);
    if (M2C_FIELD(temp_s0, void **, 0xB4) == NULL) {
        temp_s1 = func_8005F504((s32) &D_800B4374);
        temp_v0 = func_800306EC();
        M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1006;
        M2C_FIELD(temp_v0, s32 *, 0) = *(s32 *)temp_s1;
        temp_a0 = func_80023E44();
        if (M2C_FIELD(D_801731C0.value, s32 *, 0x48) == (s32) &D_800B42D0) {
            M2C_FIELD(temp_a0, u16 *, 0x22) = (u16) (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), u16 *, 0x22) | 0x10);
            var_a1 = 0xFFD80000;
            if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
                var_a1 = 0x280000;
                M2C_FIELD(temp_a0, u16 *, 0x22) = (u16) (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), u16 *, 0x22) & 0xFFEF);
            }
            var_a2 = 0xFFDA0000;
        } else {
            var_a1 = 0x220000;
            if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
                var_a1 = 0xFFDE0000;
            }
            var_a2 = 0xFFE20000;
            M2C_FIELD(temp_a0, u16 *, 0x22) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), u16 *, 0x22);
        }
        temp_v1 = M2C_FIELD(temp_s0, void **, 0x68);
        if (M2C_FIELD(temp_v1, s32 *, 0xC) != 0) {
            M2C_FIELD(temp_a0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(temp_v1, u16 *, 0xC) << 0x10) >> 0x12);
        }
        M2C_FIELD(temp_a0, s32 *, 0x14) = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), s32 *, 0x14) + var_a1;
        t18 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), s32 *, 0x18);
        M2C_FIELD(temp_a0, s16 *, 0x70) = 0x73A;
        M2C_FIELD(temp_a0, s8 *, 0x4D) = 2;
        M2C_FIELD(temp_a0, s32 *, 0x48) = temp_s1;
        M2C_FIELD(temp_a0, s16 *, 0x74) = 0x690;
        M2C_FIELD(temp_a0, s32 *, 0x54) = 0;
        M2C_FIELD(temp_a0, s32 *, 0x18) = t18 + var_a2;
        M2C_FIELD(temp_s0, void **, 0xB4) = temp_a0;
        D_801731C0.value = temp_s2;
    }
}

