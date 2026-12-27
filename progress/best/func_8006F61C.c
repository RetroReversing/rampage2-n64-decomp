/* Partial candidate from function #1288490192042 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

extern M2C_UNK D_15DC0;
extern s32 D_800D11F4;
typedef struct { s32 field_0; s32 field_1; } __repair_tentative_D_800D11FC;
__repair_tentative_D_800D11FC D_800D11FC;
extern s32 D_800D1208;
extern s32 D_800D1210;
typedef struct { s32 field_0; s32 field_1; } __repair_tentative_D_800D1218;
__repair_tentative_D_800D1218 D_800D1218;

s32 func_8006F61C(s32 arg0, u32 arg1, s32 arg2) {
    __repair_tentative_D_800D1218 *__ptr_D_800D1218 = &D_800D1218;
    M2C_UNK *var_v0;
    s32 temp_t6;
s32 __repair_phase_temp_t6;
    s32 temp_t9;

    if (arg0 != 0)
    {
        __repair_tentative_D_800D11FC *__ptr_D_800D11FC = &D_800D11FC;
        if (arg2 == 0)
        {
          var_v0 = &D_15DC0;
        }
        else
        {
            var_v0 = NULL;
        }
        if (arg1 < (u32) var_v0)
        {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 0;
        }
        D_800D1210 = D_800D11F4;
        if (arg2 != 0)
        {
            { temp_t9 = (arg0 + 7) & ~7; }
            __ptr_D_800D1218->field_0 = __ptr_D_800D1218->field_1 = temp_t9;
        }
        else
        {
            do { do { temp_t6 = (arg0 + 7); __ptr_D_800D11FC->field_0 = temp_t6 & ~7; } while (0); } while (0);
            do { __ptr_D_800D11FC->field_1 = 0; D_800D1208 = 1; } while (0);
            __repair_phase_temp_t6 = (__ptr_D_800D11FC->field_0 + 0x10007) & ~7;
            __ptr_D_800D1218->field_0 = __repair_phase_temp_t6;
            __ptr_D_800D1218->field_1 = __repair_phase_temp_t6;
        }
        return 0;
    }
    return 1;
}
