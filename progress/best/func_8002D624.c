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

M2C_UNK func_8002E56C(s16 *, s16 *, void *);        /* extern */
extern M2C_UNK D_80086A50;
extern M2C_UNK D_80086A54;
extern void *D_801731C0[];

s32 func_8002D624(void *arg0) {
    s32 ret;
    s16 sp10;
    s16 sp12;
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_v1;

    func_8002E56C(&sp10, &sp12, arg0);
    if (M2C_FIELD(arg0, u16 *, 0x38) == 1)
    {
        if (sp12 > sp10)
        {
            var_a1 = 2;
            goto block_17;
        }
        if ((sp10 - sp12) < 0)
        {
            var_v0 = sp12 - sp10;
        }
        else
        {
          var_v0 = sp10 - sp12;
        }
        sp12 = var_v0;
        if (var_v0 >= 0x60)
        {
            var_v1 = 0 & 0xFFFF;
            if (var_v0 >= 0x71)
            {
                var_a1 = 1;
                goto block_17;
            }
        }
        else
        {
            goto block_16;
        }
    }
    else
    {
        if (sp12 >= sp10)
        {
            var_a1 = 1;
            goto block_17;
        }
        if ((sp10 - sp12) < 0)
        {
            var_v0_2 = sp12 - sp10;
        }
        else
        {
          var_v0_2 = sp10 - sp12;
        }
        sp12 = var_v0_2;
        if (var_v0_2 < 0x60)
        {
            var_a1 = 1;
            goto block_17;
        }
        var_v1 = 0 & 0xFFFF;
        if (var_v0_2 >= 0x71)
        {
block_16:

block_17:
            var_v1 = var_a1 & 0xFFFF;
        }
    }
    temp_v1 = var_v1 * 2;
    if (var_v1 != 0)
    {
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = (s32) *(&D_80086A50 + temp_v1);
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = (s32) *(&D_80086A54 + temp_v1);
        ret = 0;
    }
    else
    {
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
        ret = 1;
    }
    return ret;
}
