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

void func_8003BB8C(s32, void *); /* matched callee */
extern s16 D_800D46A8;
extern u16 D_800DDFB4;
extern void *D_8016A538;
extern s32 D_801731C0;
extern s32 D_80173294;

void func_80036384(void *arg0) {
    u16 size;
    short temp_a1_2;
    s16 temp_a1_4;
    s16 temp_t2;
    s16 temp_t3;
    s16 temp_v0;
    s16 temp_v0_6;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_a0;
    s16 var_a0_2;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    short temp_a1;
    
    s32 temp_s2;
    s32 temp_v0_10;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_8;
    s32 var_t4;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v1;
    void **var_s0;
    void **var_t1;
    void *temp_a2;

    temp_s2 = D_801731C0;
    var_t1 = &D_8016A538;
    if (D_800DDFB4 != 0)
    {
        s32 k;
        {
 size = 4;
 }
        var_t4 = size;
        do {
 temp_t3 = M2C_FIELD(arg0, s16 *, 0x120);
 } while (0);
        temp_t2 = M2C_FIELD(arg0, s16 *, 0x122);
        k = 4;
        var_s0 = &D_8016A538 + 0x7;
for (;;)
{
        temp_v1 = M2C_FIELD(var_s0, u16 *, -0x18);
        temp_a2 = *var_t1;
        if ((temp_v1 != 0) && !(M2C_FIELD(temp_a2, u16 *, 0x6C) & 0x80))
        {
            switch (temp_v1)
            {
            case 6:
                if ((u32) (M2C_FIELD(var_s0, u16 *, -0x16) - 6) < 2U)
                {
                case 2:
                case 3:
                case 4:
                case 5:
                case 7:
                case 10:
                case 11:
                case 12:
block_7:
                    temp_v0 = M2C_FIELD(temp_a2, s16 *, 0x14);
                    var_a0 = temp_v0;
                    if (temp_v0 < D_800D46A8)
                    {
                        var_a0 += (s32) (D_80173294 + 1) >> 0x10;
                    }
                    temp_a1 = (s32) (M2C_FIELD(temp_a2, u16 *, 0x32) << 0x10) >> 0x11;
                    if ((var_a0 - temp_t3) < 0)
                    {
                        var_v0 = temp_t3 - var_a0;
                    }
                    else
                    {
                      var_v0 = var_a0 - temp_t3;
                    }
                    if ((s16) temp_a1 < var_v0)
                    {
                        if ((var_v0 - 4) >= 0)
                        {
                            if ((s16) temp_a1 < (var_v0 - 4))
                            {
                                var_s0 += 9;
                                goto block_53;
                            }
                            goto block_16;
                        }
                        if ((s16) temp_a1 >= (k - var_v0))
                        {
                            goto block_16;
                        }
                        var_s0 += 9;
                        goto block_53;
                    }
block_16:
                    temp_v0_3 = (s32) (M2C_FIELD(temp_a2, u16 *, 0x30) << 0x10) >> 0x11;
                    temp_a1_2 = temp_v0_3 + 4;
                    temp_v1_2 = M2C_FIELD(temp_a2, u16 *, 0x18) - temp_v0_3;
                    if ((temp_v1_2 - temp_t2) < 0)
                    {
                        var_v0_2 = temp_t2 - temp_v1_2;
                    }
                    else
                    {
                      var_v0_2 = temp_v1_2 - temp_t2;
                    }
                    if (temp_a1_2 < var_v0_2)
                    {
                        if ((var_v0_2 - 4) >= 0)
                        {
                            if (temp_a1_2 < (var_v0_2 - 4))
                            {
                                var_s0 += 9;
                                goto block_53;
                            }
                            goto block_23;
                        }
                        if (temp_a1_2 >= (k - var_v0_2))
                        {
                            goto block_23;
                        }
                        var_s0 += 9;
                        goto block_53;
                    }
block_23:
                    temp_a0 = M2C_FIELD(var_s0, u16 *, -0x18);
                    if (temp_a0 == 6)
                    {
                        if ((u32) (M2C_FIELD(var_s0, u16 *, -0x16) - 6) < 2U)
                        {
                            goto block_29;
                        }
                    }
                    else if ((((temp_a0 == 0xB) | (temp_a0 == 2)) != 0) && (M2C_FIELD(var_s0, u16 *, -0x16) != 3))
                    {
                        M2C_FIELD(var_s0, u16 *, -0x16) = 0xAU;
                    }
                    else
                    {
block_29:
                        temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x10) + 0x58000;
                        M2C_FIELD(arg0, s32 *, 0x10) = temp_v0_5;
                        if (temp_v0_5 > 0x440000)
                        {
                            M2C_FIELD(arg0, s32 *, 0x10) = 0x440000;
                        }
                        func_8003BB8C(8, arg0);
                        M2C_FIELD(arg0, s16 *, 0x5A) = 8;
                        M2C_FIELD(var_s0, u16 *, -0x16) = size;
                    }
                }
                else
                {
                    var_s0 += 9;
                    goto block_53;
                }
                break;
            case 8:
            case 9:
                temp_a0_2 = M2C_FIELD(var_s0, u16 *, -0x16);
                if ((((temp_a0_2 == 0x17) | (temp_a0_2 == 0x19)) == 0) && (temp_a0_2 != 0x1F))
                {
                    temp_v0_6 = M2C_FIELD(temp_a2, s16 *, 0x14);
                    var_a0_2 = temp_v0_6;
                    if (temp_v0_6 < D_800D46A8)
                    {
                        var_a0_2 += (s32) (D_80173294 + 1) >> 0x10;
                    }
                    temp_a1_2 = (s32) (M2C_FIELD(temp_a2, u16 *, 0x32) << 0x10) >> 0x11;
                    if ((var_a0_2 - temp_t3) < 0)
                    {
                        var_v0_3 = temp_t3 - var_a0_2;
                    }
                    else
                    {
                      var_v0_3 = var_a0_2 - temp_t3;
                    }
                    if ((s16) temp_a1_2 < var_v0_3)
                    {
                        if ((var_v0_3 - 4) >= 0)
                        {
                            if ((s16) temp_a1_2 < (var_v0_3 - 4))
                            {
                                var_s0 += 9;
                                goto block_53;
                            }
                            goto block_43;
                        }
                        if ((s16) temp_a1_2 >= (k - var_v0_3))
                        {
                            goto block_43;
                        }
                        var_s0 += 9;
                        goto block_53;
                    }
block_43:
                    temp_v0_8 = (s32) (M2C_FIELD(temp_a2, u16 *, 0x30) << 0x10) >> 0x11;
                    temp_a1_4 = (unsigned short)temp_v0_8 + (unsigned short)-4;
                    temp_v1_3 = M2C_FIELD(temp_a2, u16 *, 0x18) - temp_v0_8;
                    if ((temp_v1_3 - temp_t2) < 0)
                    {
                        var_v0_4 = temp_t2 - temp_v1_3;
                    }
                    else
                    {
                      var_v0_4 = temp_v1_3 - temp_t2;
                    }
                    if (temp_a1_4 < var_v0_4)
                    {
                        if ((var_v0_4 - 4) >= 0)
                        {
                            if (temp_a1_4 < (var_v0_4 - 4))
                            {
                                var_s0 += 9;
                                goto block_53;
                            }
                            goto block_51;
                        }
                        if (temp_a1_4 >= (k - var_v0_4))
                        {
                            goto block_50;
                        }
                        var_s0 += 9;
                        goto block_53;
                    }
block_50:
block_51:
                    M2C_FIELD(var_s0, s16 *, -4) = 1;
                    M2C_FIELD(var_s0, M2C_UNK **, 0) = arg0;
                }
                else
                {
                    goto block_7;
                }
                break;
            }
        }
        else
        {
block_52:
            var_s0 += 9;
block_53:
            temp_v0_10 = var_t4 - 1;
            var_t4 = temp_v0_10;
            var_t1 += 9;
            if (temp_v0_10 & 0xFFFF)
            {
                continue;
            }
        }
break;
}
    }
    D_801731C0 = temp_s2;
}
