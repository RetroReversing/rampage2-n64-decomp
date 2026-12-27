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

void func_8000DEF0();
s32 func_8000CD10();
s32 func_80022888();
extern s16 D_801203E4;
extern char D_80159390[];
extern s32 D_80173294;
extern s32 D_8018CF84;

s32 func_80048DE0(void *arg0) {
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_a0;
    s16 var_s0;
    s16 var_v0;
    s32 temp_v0;
    s16 var_v1;
    u16 var_a1;
    void *temp_s1;
    void *temp_s3;

    if (D_8018CF84 == 0)
    {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x11C);
        var_a1 = M2C_FIELD(arg0, u16 *, 0x118);
        temp_s3 = M2C_FIELD(arg0, s32 **, 0x68);
        var_a0 = temp_v1;
        temp_v0 = (s32) (D_80173294 + 1) >> 0x10;
        var_v1 = 0;
        if (temp_v0 < temp_v1)
        {
            var_a1 -= temp_v0;
            var_a0 -= temp_v0;
        }
        var_v1 = 0;
        while (1)
        {
            temp_v0 = ((var_v1) * 0x584); temp_s1 = temp_v0 + D_80159390;
            var_v0 = var_v1 + 1; if ((u16) M2C_FIELD(temp_s1, u16 *, 0x14) < 4U)
            {
                if ((M2C_FIELD(arg0, u16 *, 0x168) != 3) || (temp_v1_2 = M2C_FIELD(temp_s1, s16 *, 4), (((s16) var_a1 < temp_v1_2) == 0)) || (temp_v1_2 >= var_a0))
                {
                    if (M2C_FIELD(arg0, u16 *, 0x168) == 7)
                    {
                        temp_v1_3 = M2C_FIELD(temp_s1, s16 *, 0xE);
                        if ((s16) var_a1 < temp_v1_3)
                        {
                            var_v0 = var_v1 + 1;
                            if (temp_v1_3 < var_a0)
                            {
                                goto block_11;
                            }
                            goto block_22;
                        }
                        goto block_21;
                    }
                    goto block_22;
                }
block_11:
                if ((u32) (M2C_FIELD(temp_s1, u16 *, 0x58) - 2) >= 2U)
                {
                    M2C_FIELD(temp_s1, u16 *, 0x10) = (u16) M2C_FIELD(temp_s1, u16 *, 0x12);
                    if (M2C_FIELD(temp_s1, u16 *, 0x58) == 0)
                    {
                        func_8000DEF0((s32) arg0, temp_s1);
                    }
                }
                else
                {
                    var_s0 = 0;
                    do
                    {
                        func_8000CD10(arg0, temp_s1);
                        temp_v0_2 = var_s0 + 1;
                        var_s0 = temp_v0_2;
                    } while (temp_v0_2 < 0xA);
                }
                func_80022888(8, 8);
                if (M2C_FIELD(arg0, u16 *, 0x168) == 3)
                {
                    M2C_FIELD(temp_s3, s16 *, 0x14) = (s16) ((u16) M2C_FIELD(temp_s1, s16 *, 4) - 0x23 & D_80173294);
                }
                else
                {
                    M2C_FIELD(temp_s3, s16 *, 0x14) = (s16) ((u16) M2C_FIELD(temp_s1, s16 *, 0xE) + 0x19 & D_80173294);
                }
                return 1;
            }
block_21:
            var_v0 = var_v1 + 1;
block_22:
            var_v1 = var_v0;
            var_v1 = var_v1;
            if (var_v0 >= D_801203E4)
            {
                goto block_23;
            }
        }
    }
block_23:
    return 0;
}
