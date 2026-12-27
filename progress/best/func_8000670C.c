/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void func_8000610C(void *); /* matched callee */
void func_80056B30(s32, s32, s32); /* matched callee */
M2C_UNK func_80006570();                            /* extern */
s32 func_8001F310(s32);                             /* extern */
extern u8 D_800818FC[];
extern M2C_UNK D_8008196C;
extern M2C_UNK D_800819EC;
extern M2C_UNK D_80081A0C;
extern M2C_UNK D_8008D9C8;
extern s32 D_800D46A8;
extern void *D_800D4E60;
extern s32 D_800DE290;
extern u16 D_800DE29A;
extern s16 D_800DE2C4;
extern s32 D_801203A0;
extern M2C_UNK D_80153F94;
extern s16 D_80169720;

void func_8000670C(void) {
    s32 unset_v0;
    s16 sp10;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    s16 *var_s5;
    s16 temp_a0;
    s16 temp_v0;
    s16 var_fp;
    s16 var_s3_2;
    s16 var_s6;
    s16 var_s7;
    s16 var_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s16 var_s2;
    s32 var_s3;
    s32 var_s4;
    u16 *temp_s2_2;
    u16 temp_s1;
    void *temp_a0_2;
    void *temp_s2;
    void *var_s0_2;

    D_800D46A8 = 0;
    D_801203A0 = 0;
    D_800DE290 = 1;
    func_80056B30((s32) &D_8008D9C8, 4, 0x606060);
    var_fp = 0;
    var_s2 = 1;
    temp_a0 = D_800DE29A % 3;
    var_s3 = 1;
    var_s1 = 1;
    if (temp_a0 != 1) {
        if (temp_a0 >= 2) {
            if (temp_a0 == 2) {
                var_s2 = 1;
                var_s1 = 1;
                var_s3 = 2;
                goto block_14;
            }
            var_s4 = 0;
        }
 else {
            if (temp_a0 == 0) {
                var_s1 = 4;
                goto block_14;
            }
            var_s4 = 0;
        }
    }
 else {
        var_s2 = 1;
        var_s1 = 3;
block_14:
        var_s4 = 0;
    }
    var_s5 = &sp10;
    var_s7 = 0x23;
    var_s6 = 0x1E;
    sp1C = var_s2;
    sp24 = var_s1;
    sp2C = var_s3;
    do {
        do {
 *var_s5 = 0;
        {
 s32 __add_a = (func_8001F310(var_s4 + 1) * 0x21C);
 s32 __add_b = &D_80153F94;
 temp_s2 = __add_b + __add_a;
 }
        if (M2C_FIELD(temp_s2, u16 *, 0) == 0) {
            var_s5 += 1;
        }
 else {
            var_s0 = &D_800819EC;
            var_s1 = 0;
            var_a0 = &D_800819EC;
            do {
                var_s0 += 4;
                func_8000610C(var_a0);
                M2C_FIELD(unset_v0, s16 *, 0x14) = var_s6;
                var_s1 += 1;
                var_a0 = var_s0;
            } while (var_s1 < 2);
            M2C_FIELD(unset_v0, s16 *, 0x14) = var_s7;
            func_8000610C(&D_80081A0C);
            temp_v0 = (M2C_FIELD(temp_s2, u16 *, 0x20) * sp1C) + (M2C_FIELD(temp_s2, u16 *, 0x26) * sp24) + (M2C_FIELD(temp_s2, u16 *, 0x24) * sp2C);
            *var_s5 = temp_v0;
            var_s5 += 1;
            if (var_fp < temp_v0) {
                var_fp = temp_v0;
                D_800D4E60 = temp_s2;
            }
        }
        var_s7 += 0x78;
        var_s4 += 1;
 } while (0);
        var_s6 += 0x78;
    } while (var_s4 < 3);
    var_s4 = 0;
    do {
        temp_s2_2 = (func_8001F310(var_s4 + 1) * 0x21C) + &D_80153F94;
        if ((*temp_s2_2) != 0) {
            temp_v0_2 = (*temp_s2_2) * 0x10;
            if (D_800D4E60 == temp_s2_2) {
                var_s0_2 = temp_v0_2 + D_800818FC;
            }
 else {
                var_s0_2 = temp_v0_2 + &D_8008196C;
            }
            func_8000610C(var_s0_2);
            temp_a0_2 = unset_v0;

            if ((D_800DE2C4 == 0x68B) & ((*temp_s2_2) == 7)) {
M2C_FIELD(temp_a0_2, s16 *, 0x14) = (0x4B + var_s4 * 0x78);
                var_v0 = 0x686;
                goto block_32;
            }
            var_v0 = 0x687;
            if ((D_800DE2C4 == 0x68C) & ((*temp_s2_2) == 7)) {
block_32:
                M2C_FIELD(temp_a0_2, s16 *, 0x74) = var_v0;
            }
        }
        var_s4 += 1;
    } while (var_s4 < 3);
    func_80006570();
    D_80169720 = 0x12C;
}
