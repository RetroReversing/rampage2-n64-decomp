/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800060F0(void); /* matched callee */
void func_8004C79C(s32); /* matched callee */
extern M2C_UNK D_80085BAC;
extern M2C_UNK D_8008F53C;
extern M2C_UNK D_8008F558;
extern M2C_UNK D_8008F590;
extern M2C_UNK D_8008F5C8;
extern M2C_UNK D_8008F5DC;
extern M2C_UNK D_8008F5DE;
extern M2C_UNK D_8018CF8C;
extern u8 D_8008F5E0;
extern M2C_UNK D_801697C4;
extern M2C_UNK D_8018CF8C;
extern s16 D_8018CF9A;
extern M2C_UNK D_8018EFD0;

void func_800565A8(s32 *arg1) {
    M2C_UNK *var_s0;
    s32 temp_s5;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_v0_3;
    s16 var_v0_5;
    s32 var_a0;
s32 __repair_phase_var_a0;
    
    s32 var_a0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    u32 temp_a0;
    u32 temp_a1;
    u8 *var_s4;
    void *temp_s1;

    var_s2 = 0;
    var_s0 = &D_8018CF8C;
    var_s4 = &D_8008F5E0;
    do
    {
        temp_s5 = M2C_FIELD(var_s0, s16 *, -4);
        var_a0 = *((u16 *)((s8 *)&D_80085BAC + (var_s2 * 2)));
 temp_a0 = func_800060F0() >> var_a0;
        temp_a1 = temp_a0;
        temp_s1 = *((M2C_UNK *)((s8 *)&D_801697C4 + (var_s2 * 4)));
        if (temp_s1 != NULL)
        {
            temp_v0 = M2C_FIELD(var_s0, s16 *, 0);
            if (temp_v0 != 0)
            {
                M2C_FIELD(var_s0, s16 *, 0) = (s16) (temp_v0 - 1);
            }
            else if (M2C_FIELD(var_s0, s16 *, -2) != 0)
            {
                if ((temp_a0 & 0x10) && (*var_s4 == 1))
                {
                    do {
*var_s4 = 2;
}while(0);


                    M2C_FIELD(temp_s1, s32 *, 0x48) = (s32) *((M2C_UNK *)((s8 *)&D_8008F53C + (M2C_FIELD(var_s0, s16 *, -4) * 4)));
*(s8 *) ((u8 *) temp_s1 + 0x4d) = 0;
                    M2C_FIELD(var_s0, s16 *, -2) = 0;
                    (&D_8018EFD0)[M2C_FIELD(var_s0, s16 *, -4)] = 0;
                    goto block_52;
                }
            }
            else
            {
                var_v0 = temp_a1 & 0xA;
                if (temp_a0 & 0x110)
                {
                    var_v0 = temp_a1 & 0xA;
                    if (*var_s4 == 0)
                    {
                        var_a2 = 0;
                        var_a1 = 0;
                        __repair_phase_var_a0 = 0;
                        D_8018CF9A = 0x708;
                        do
                        {
                            if ((*((s16 *)((s8 *)&D_8008F5DC + __repair_phase_var_a0)) == M2C_FIELD(var_s0, s16 *, -4)) && ((*((s16 *)((s8 *)&D_8008F5DE + __repair_phase_var_a0)) == 1) & (var_a1 != var_s2)))
                            {
                                var_a2 = 1;
                            }
                            var_a1 += 1;
                            __repair_phase_var_a0 += 0xA;
                        } while (var_a1 < 3);

                        if (var_a2 == 0)
                        {
                            M2C_FIELD(var_s0, s16 *, -2) = 1;
                            (&D_8018EFD0)[M2C_FIELD(var_s0, s16 *, -4)] = var_s2 + 1;
                            func_8004C79C((s32) *((u16 *)((s8 *)&D_8008F5C8 + (M2C_FIELD(var_s0, s16 *, -4) * 2))));

                            M2C_FIELD(temp_s1, s32 *, 0x48) = (s32) *((M2C_UNK *)((s8 *)&D_8008F590 + (M2C_FIELD(var_s0, s16 *, -4) * 4)));
*(s8 *) ((u8 *) temp_s1 + 0x4d) = 0;
                            M2C_FIELD(var_s0, s16 *, 0) = 0x37;
                        }
                        goto block_52;
                    }
                }
                var_v0_2 = temp_a1 & 4;
                if (var_v0 != 0)
                {
                    var_v0_2 = temp_a1 & 4;
                    if (*var_s4 == 0)
                    {
                        s32 var_a0_a1;
                        D_8018CF9A = 0x708;
                        do
                        {
                            temp_v0_2 = M2C_FIELD(var_s0, s16 *, -4);
                            var_a2_2 = 0;
                            if (temp_v0_2 != 6)
                            {
                                var_v0_3 = temp_v0_2 + 1;
                            }
                            else
                            {
                              var_v0_3 = 0;
                            }
                            M2C_FIELD(var_s0, s16 *, -4) = var_v0_3;
                            if (*(s16 *)((var_v0_3 * 2) + &D_8018CF8C) != 0)
                            {
                                var_a2_2 = 1;
                            }
                            var_a1_2 = 0;
                            var_a0_a1 = 0;
                            for (;;)
                            {
                                if (*((s16 *)((s8 *)&D_8008F5DC + var_a0_a1)) == var_v0_3)
                                {
                                    if ((*((s16 *)((s8 *)&D_8008F5DE + var_a0_a1)) == 1) & (var_a1_2 != var_s2))
                                    {
                                    var_a2_2 = 1;
                                }
                                    else
                                    {
                                        goto block_31;
                                    }
}
 else
                                    {
block_31:
                                    var_a1_2 += 1;
                                    var_a0_a1 += 0xA;
                                    if (var_a1_2 < 3)
                                    {
                                        continue;
                                    }
                                }
                                break;
                            }
                        } while (var_a2_2 != 0);
                        goto block_51;
                    }
                }
                if (((var_v0_2 != 0) || (var_v0_4 = temp_a1 & 0x40, ((temp_a1 & 1) != 0))) && (var_v0_4 = temp_a1 & 0x40, (*var_s4 == 0)))
                {
                    D_8018CF9A = 0x708;
                    do
                    {
                        temp_v0_3 = M2C_FIELD(var_s0, s16 *, -4);
                        var_a2_3 = 0;
                        if (temp_v0_3 != 0)
                        {
                            var_v0_5 = temp_v0_3 - 1;
                        }
                        else
                        {
                            var_v0_5 = 6;
                        }
                        M2C_FIELD(var_s0, s16 *, -4) = var_v0_5;
                        if (*(s16 *)((var_v0_5 * 2) + &D_8018CF8C) != 0)
                        {
                            var_a2_3 = 1;
                        }
                        var_a1_3 = 0;
                        var_a0_3 = 0;
                        for (;;)
                        {
                            if (*((s16 *)((s8 *)&D_8008F5DC + var_a0_3)) == var_v0_5)
                            {
                                if ((*((s16 *)((s8 *)&D_8008F5DE + var_a0_3)) == 1) & (var_a1_3 != var_s2))
                                {
                                var_a2_3 = 1;
                            }
                                else
                                {
                                    goto block_49;
                                }
}
 else
                                {
block_49:
                                var_a1_3 += 1;
                                var_a0_3 += 0xA;
                                if (var_a1_3 < 3)
                                {
                                    continue;
                                }
                            }
                            break;
                        }
                    } while (var_a2_3 != 0);
block_51:
                    func_8004C79C(0x38);


                    M2C_FIELD(temp_s1, s32 *, 0x48) = (s32) *((M2C_UNK *)((s8 *)&D_8008F558 + (temp_s5 * 4)));
*(s8 *) ((u8 *) temp_s1 + 0x4d) = 0;
block_52:
                    *arg1 += 3600;
                }
                else if (var_v0_4 != 0)
                {
                    func_8004C79C(0xC);
                    *arg1 = 1;
                }
            }
        }

        var_s0 += 0xA;
        var_s2 += 1;
    } while (var_s2 < 3);
}
