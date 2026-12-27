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

s32 func_8006C234();
s32 func_8006C2E4();
extern u32 *D_800D0E3C;
extern s32 D_800D0E40;
extern s32 D_800D1164;
extern s32 D_800D1168;
extern u32 *D_800D116C;
extern u32 *D_800D1170;
extern s32 D_800D1174;
extern u32 D_800D1178;

s32 func_8006C6F8(s32 arg0_in, u8 *arg1_in, s32 arg2, s32 arg3, u8 arg4) {
  u8 * arg1;
  s32 arg0;
  u32 guard_value;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_v0;
    u32 *temp_s1;
    char *var_s0;
    u32 *var_s1;
    u32 temp_t5;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 var_t0;
    u8 temp_v1;
  arg1 = arg1_in;
  arg0 = arg0_in;

    var_t0 = -1U;
    D_800D1178 = -1U;
    var_t1 = 0x100;
    D_800D1174 = 0x100;
    var_v0 = D_800D0E40;
    /*__repair_chain_scope*/do { var_t3 = D_800D0E40 - 1;
    var_s0 = D_800D0E3C; } while (0);
    /*__repair_chain_scope*/do { D_800D1164 = var_t3; } while (0);
    D_800D116C = var_s0;
    var_s1 = NULL;
    var_t2 = 0;
    if (var_v0 == 0)
    {
      D_800D1170 = NULL;
    }
    else
    {
loop_1:
        temp_v0 = M2C_FIELD(var_s0, u32 *, 0);
        if ((temp_v0 >> 0x1F) == 0)
        {
            do { D_800D1170 = var_s1;
            D_800D1164 = var_t3;
            D_800D1168 = var_t2;
            D_800D1174 = var_t1;
            D_800D1178 = var_t0;
            D_800D116C = var_s0;
            var_v0 = func_8006C234(var_s0, arg0, arg1, arg2, (s32) arg3, (s32) arg4); } while (0);
            var_t2 = 0;
        }
        else
        {
            temp_v1 = M2C_FIELD(var_s0, u8 *, 4);
            if ((s32) temp_v1 <= (s32) *arg1)
            {
                if ((s32) temp_v1 < var_t1)
                {
                    var_t2 = 1;
                    var_t0 = M2C_FIELD(var_s0, u32 *, 0x10);
                    var_t1 = (s32) temp_v1;
                    goto block_14;
                }
                temp_t5 = (u32) (*var_s1 * 2) >> 0x1F;
                if (temp_v0 & 0x40000000)
                {
                    if (temp_t5 != 0)
                    {
                        temp_v0_2 = M2C_FIELD(var_s0, u32 *, 0x10);
                        guard_value = (temp_v0_2 < var_t0);
                        var_t2 = 1;
                        if (guard_value)
                        {
                            var_t1 = (s32) temp_v1;
                            var_t0 = temp_v0_2;
                            goto block_14;
                        }
                    }
                    else
                    {
                        var_t0 = M2C_FIELD(var_s0, u32 *, 0x10);
                        var_t2 = 1;
                        var_t1 = (s32) temp_v1;
                        goto block_14;
                    }
                    goto block_15;
                }
                var_v0 = var_t3;
                if (temp_t5 == 0)
                {
                    temp_v0_3 = M2C_FIELD(var_s0, u32 *, 0x10);
                    if (temp_v0_3 < var_t0)
                    {
                        var_t2 = 1;
                        var_t1 = (s32) temp_v1;
                        var_t0 = temp_v0_3;
block_14:
                        var_s1 = var_s0;
                    }
                    goto block_15;
                }
            }
            else
            {
block_15:
                var_v0 = var_t3;
            }
            var_s0 += 0x14;
            var_t3 -= 1;
            if (var_t3 == 0)
            {
                D_800D116C = var_s0;
                D_800D1164 = var_t3;
                D_800D1174 = var_t1;
                D_800D1178 = var_t0;
                D_800D1170 = var_s1;
            }
            else
            {
                goto loop_1;
            }
        }
    }
    temp_s1 = D_800D1170;
    D_800D1168 = var_t2;
    if (var_t2 != 0)
    {
        D_800D1170 = temp_s1;
        func_8006C2E4(temp_s1);
        var_v0 = func_8006C234(D_800D1170, arg0, arg1, arg2, (s32) arg3, (s32) arg4);
    }
    return var_v0;
}
