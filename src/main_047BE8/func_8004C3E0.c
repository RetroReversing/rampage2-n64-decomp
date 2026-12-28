#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80023908(void *, s32);
void *func_80023E44(s32);
M2C_UNK func_80024500(void *);
M2C_UNK func_80025004(void *);
M2C_UNK func_80025220(void *);
M2C_UNK func_8002551C(void *);
M2C_UNK func_80026188(void *, M2C_UNK);
s32 func_80027338();
M2C_UNK func_80027468(M2C_UNK, s32);
void *func_800306EC();
extern M2C_UNK D_8008C580;
extern M2C_UNK D_8008C5B6;
extern M2C_UNK D_8008C5C4;
extern M2C_UNK D_800A1FE4;
extern u16 D_800DE2C4;
extern u16 D_80159210;
extern void *volatile D_801731C0;
extern void *D_801731DC;
extern s32 D_8018CF84;
extern M2C_UNK D_8018EFCC;
extern u32 D_8018EFD0;

void func_8004C3E0(void *arg0) {
    s16 var_v1_2;
    volatile s32 pad[2];
    s32 mode;
    s32 idx;
    void *volatile *pp;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0_4;
    s32 var_v1;
    u16 temp_v1;
    u32 *var_a0;
    u32 temp_v0_3;
    u32 var_s0;
    void *temp_v0;
    void *temp_v0_2;

    M2C_FIELD(arg0, s16 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xC8) = 0;
    M2C_FIELD(arg0, s16 *, 0x58) = 1;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0xE1;
    temp_a0 = *((M2C_UNK *)((s8 *)&D_8008C5C4 + (M2C_FIELD(arg0, u16 *, 0) * 4)));
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_800A1FE4;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1004;
    M2C_FIELD(temp_v0, s32 *, 0) = temp_a0;
    temp_v0_2 = func_80023E44(temp_a0);
    D_801731C0 = temp_v0_2;
    M2C_FIELD(temp_v0_2, s16 *, 0x70) = 0x74A;
    mode = D_80159210;
    M2C_FIELD(arg0, u16 *, 0x178) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0);
    switch (mode) {
        case 1:
            M2C_FIELD(D_801731C0, s16 *, 0x14) = 0xC8;
            break;
        case 2:
            var_v1 = 0;
            do {
                if (M2C_FIELD(arg0, u16 *, 0) != (var_v1 + 1)) {
                    temp_v0_3 = *((u32 *) (&D_8018EFD0) + var_v1 * 1);
                    if (temp_v0_3 != 0) {
                        var_s0 = temp_v0_3;
                    }
                }
                var_v1 += 1;
            } while (var_v1 < 7);
            if ((u32) *((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))) < var_s0) {
                M2C_FIELD(*(void **)&D_801731C0, s16 *, 0x14) = 0x89;
            } else {
                M2C_FIELD(*(void **)&D_801731C0, s16 *, 0x14) = 0x106;
            }
            break;
        default:
            M2C_FIELD(D_801731C0, s16 *, 0x14) = (s16) (((*((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))) - 2) * 0x7D) + 0xC8);
            break;
    }
    idx = M2C_FIELD(arg0, u16 *, 0) - 1;
    M2C_FIELD(D_801731C0, s16 *, 0x72) = (s16) *((M2C_UNK *)((s8 *)&D_8008C580 + (idx * 8)));
    temp_v1 = M2C_FIELD(arg0, u16 *, 0);
    if (temp_v1 == 7) {
        M2C_FIELD(*(void **)&D_801731C0, u16 *, 0x74) = (u16) D_800DE2C4;
    } else {
        M2C_FIELD(*(void **)&D_801731C0, u16 *, 0x74) = *(u16 *)((s8 *)&D_8008C5B6 + (temp_v1 * 2));
    }
    temp_a0 = (s32) D_801731C0;
    var_v1_2 = 4;
    if ((u16) M2C_FIELD(arg0, u16 *, 0) < 2U) {
        var_v1_2 = 2;
    }
    pp = &D_801731C0;
    M2C_FIELD(temp_a0, s16 *, 0x8C) = var_v1_2;
    func_80024500(*pp);
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = (void *) *pp;
    M2C_FIELD(D_801731C0, M2C_UNK **, 0x90) = arg0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x46) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E2) = 0;
    temp_a1 = M2C_FIELD(arg0, u16 *, 0x1A) & 0xF;
    M2C_FIELD(arg0, s32 *, 0x174) = -1;
    if (temp_a1 != 0) {
        func_80023908(arg0, temp_a1);
    }
    if (D_8018CF84 == 0) {
        func_80025004(arg0);
        func_80025220(arg0);
        func_8002551C(arg0);
        func_80026188(arg0, 0x7A0);
        return;
    }
    temp_v0_4 = func_80027338();
    switch (temp_v0_4) {
        case 2:
            func_80027468(1, *((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))));
            func_80025220(arg0);
            break;
        case 3:
            func_80027468(2, *((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))));
            func_80025220(arg0);
            break;
        case 4:
            func_80025004(arg0);
            func_80025220(arg0);
            break;
    }
}


