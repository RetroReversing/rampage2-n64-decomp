/* its saved C fitted to the target by autopilot */
static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

s32 func_8001F310();                /* extern */
M2C_UNK func_80021C10();                            /* extern */
M2C_UNK func_80021C40();                            /* extern */
extern s16 D_80120168;
extern s32 D_80120170;
extern s32 D_80120174;
extern M2C_UNK D_80120184;
extern M2C_UNK D_80120198;
extern s32 D_801203A0;
extern M2C_UNK D_80153FFC;
extern u16 D_8015416C;
extern u16 D_80158AFE;
extern s32 D_80158C8C;
extern u16 D_80169718;

extern short D_8012019A;
s32 func_80021C60(void) {
    M2C_UNK var_a1;
    M2C_UNK var_s2;
    s32 temp_s0;
    
    s32 temp_v1;
    s32 var_s1;

    temp_s0 = -1;
    var_s2 = 1;
    var_a1 = 1;
    var_s1 = 0x77770000;
    if (M2C_FIELD(&D_80120184, s32 *, 0) != 0) {
        temp_s0 = M2C_FIELD(&D_80120184, s32 *, 0);
        var_s1 = temp_s0;
    }
    if (M2C_FIELD(&D_80120184, s32 *, 4) != 0) {
        if (M2C_FIELD(&D_80120184, s32 *, 4) >= temp_s0) {
            var_s2 = 2;
            temp_s0 = M2C_FIELD(&D_80120184, s32 *, 4);
        }
        if (var_s1 >= M2C_FIELD(&D_80120184, s32 *, 4)) {
            var_a1 = 2;
            var_s1 = M2C_FIELD(&D_80120184, s32 *, 4);
        }
    }
    (void)&temp_v1;
    temp_v1 = M2C_FIELD(((M2C_UNK *)((s8 *)&D_80120184 + 4)), s32 *, 4);
    if (temp_v1 != 0) {
        if (temp_v1 >= temp_s0) {
            var_s2 = 3;
            temp_s0 = temp_v1;
        }
        if (var_s1 >= temp_v1) {
            var_a1 = 3;
            var_s1 = temp_v1;
        }
    }
    D_80120170 = temp_s0;
    D_80120174 = var_s1;
    if (D_80120168 == 0) {
        if (D_80158AFE != 0) {
            goto block_14;
        }
        if (!((D_80169718 != 0) || (D_8015416C != 0) || (M2C_FIELD(&D_80120198, u16 *, 2) == 0))) {
D_8012019A = 1;
            if (((((__repair_inline(0xF00000, temp_s0)) | (__repair_inline(0x700000, var_s1))) == 0) && (M2C_FIELD(*((M2C_UNK *)((s8 *)&D_80153FFC + (func_8001F310(var_a1, var_a1) * 0x21C))), s32 *, 0x10) < 0)) || (((__repair_inline(0xB80000, temp_s0)) | (__repair_inline(0x800000, var_s1))) == 0)) {
                func_80021C40();
                return;
            }
block_14:
            if (((((var_s1 <= 0x87FFFF) | (temp_s0 <= 0xEFFFFF)) != 0) || (M2C_FIELD(*((M2C_UNK *)((s8 *)&D_80153FFC + (func_8001F310(var_s2) * 0x21C))), s32 *, 0x10) <= 0)) && ((__repair_inline(0xA7FFFF, var_s1)) & (temp_s0 <= 0xDFFFFF))) {
                return;
            }
            func_80021C10();
        }
 else {
{
s32 *held_D_801203A0 = &D_801203A0;

}
        }
    }
 else if (D_80120168 == 1) {
        if ((var_s1 <= 0x77FFFF) & (temp_s0 <= 0xEFFFFF)) {
{
s32 *held_D_801203A0 = &D_801203A0;
temp_s0 = (*held_D_801203A0) + D_80158C8C;
            (*held_D_801203A0) = temp_s0;
}
            if (temp_s0 <= 0xFEB40000) {
{
s32 *held_D_801203A0 = &D_801203A0;
(*held_D_801203A0) = -0x014C0000;
}
                goto block_39;
            }
        }
 else {
            goto block_39;
        }
    }
 else if (D_80120168 == 2) {
        if ((M2C_FIELD(&D_80120198, u16 *, 2) != 0) || ((__repair_inline(0xC00000, temp_s0)) & (__repair_inline(0x800000, var_s1)))) {
{
s32 *held_D_801203A0 = &D_801203A0;
var_s1 = (*held_D_801203A0) + D_80158C8C;
            (*held_D_801203A0) = var_s1;
}
            if (var_s1 <= 0) {
                if ((__repair_inline(0x0FFE7FFF, var_s1)) && (M2C_FIELD(*((M2C_UNK *)((s8 *)&D_80153FFC + (func_8001F310(var_a1, var_a1) * 0x21C))), s16 *, 0x14) < 0x71)) {
                    goto block_40;
                }
            }
 else {
                goto block_40;
            }
        }
 else {
block_39:
            if (D_801203A0 >= 0) {
block_40:
{
s32 *held_D_801203A0 = &D_801203A0;
(*held_D_801203A0) = 0;
}
            }
            D_80158C8C = 0;
            D_80120168 = 0;
        }
    }
}
