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

M2C_UNK func_800246DC(s32);                         /* extern */
M2C_UNK func_80024764(s32);                         /* extern */
M2C_UNK func_80024FB0(void *, u16);                 /* extern */
M2C_UNK func_80028FF4();                            /* extern */
M2C_UNK func_8004C718(void *, u16);                 /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern u16 D_80086AF0;
extern s32 D_801203A0;
extern u8 D_80153F94[];
extern M2C_UNK D_8018EFCC;

typedef struct {
  u16 m0;
  char pad_2[0x2];
  s16 m4;
  char pad_6[0x2];
  s32 m8;
  char pad_C[0xC];
  s16 m18;
  char pad_1A[0x26];
  s32 m40;
  char pad_44[0x2];
  u16 m46;
  char pad_48[0x10];
  u16 m58;
  u16 m5A;
  char pad_5C[0x2];
  u16 m5E;
  char pad_60[0x8];
  s32 m68;
  char pad_6C[0x78];
  s16 mDC;
  s16 mE4;
  s16 mE6;
  char pad_EA[0x62];
  s32 m14C;
  char pad_150[0x28];
  s16 m178;
  char pad_17A[0x14];
  u16 m18E;
  char pad_190[0x20];
  u16 m1B0;
  char pad_1B2[0x2];
} Rec_func_80022960_arg0;
typedef struct {
    char pad0[0x18];
    u16 m18;
} Rec_func_80022960_arg1;
typedef struct {
    char pad0[0x58];
    u16 m58;
    s16 m5A;
    char pad5C[0x154];
    u16 m1B0;
} Rec_func_80022960_temp_v1_2;

s32 func_80022960(void *arg0, void *arg1, int arg2) {
    s32 temp_a0_2;
    
    s32 var_a1;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_a1;
    u16 temp_v1;
    u16 var_v0;
    u16 var_v0_2;
    void *temp_v1_2;

    if ((((Rec_func_80022960_arg0 *) arg0)->m58) & 1)
    {
        if ((((Rec_func_80022960_arg0 *) arg0)->m46) == 0)
        {
            temp_a0 = (((Rec_func_80022960_arg0 *) arg0)->m5A);
            if (((temp_a0 == 0x37) | (temp_a0 == 0x26)) != 0)
            {
                if ((((Rec_func_80022960_arg0 *) arg0)->m4) == 0)
                {
                    if ((((Rec_func_80022960_arg0 *) arg0)->m5E) != 0)
                    {
                        func_80024FB0(arg0, (((Rec_func_80022960_arg0 *) arg0)->m0));
                        temp_a1 = D_80086AF0 | 1;
                        (((Rec_func_80022960_arg0 *) arg0)->m58) = (u16) ((((Rec_func_80022960_arg0 *) arg0)->m58) & 0xFFFE);
                        *((M2C_UNK *)((s8 *)&D_8018EFCC + ((((Rec_func_80022960_arg0 *) arg0)->m0) * 4))) = 0;
                        (((Rec_func_80022960_arg0 *) arg0)->m0) = 0U;
                        D_80086AF0 = temp_a1;
                        do {
 func_8004C718(arg0, temp_a1);
                        temp_a0_2 = (((Rec_func_80022960_arg0 *) arg0)->m68);
                        (((Rec_func_80022960_arg0 *) arg0)->m46) = 1U;
                        D_80086AF0 &= 0xFFFE;
                        if (((((Rec_func_80022960_arg0 *) arg0)->m68)) != 0)
                        {
                            func_80024764(temp_a0_2);
                            (((Rec_func_80022960_arg0 *) arg0)->m68) = 0;
                        }
 } while (0);
                        func_800246DC(((((Rec_func_80022960_arg0 *) arg0)->m0) + 0x790) & 0xFFFF);
                        (((Rec_func_80022960_arg0 *) arg0)->m178) = 0;
                        func_80028FF4();
                        return 1;
                    }
                    /* Duplicate return node #39. Try simplifying control flow for better match */
                    return 0;
                }
                goto block_29;
            }
            if (temp_a0 == 0x60)
            {
                (((Rec_func_80022960_arg0 *) arg0)->m8) = 0;
                goto block_38;
            }
            if ((((Rec_func_80022960_arg0 *) arg0)->m8) <= 0xFFFF)
            {
                (((Rec_func_80022960_arg0 *) arg0)->m8) = 0;
                if ((((Rec_func_80022960_arg0 *) arg0)->m4) == 0)
                {
                    if ((((Rec_func_80022960_arg0 *) arg0)->m18E) == 0)
                    {
                        if ((((Rec_func_80022960_arg0 *) arg0)->m1B0) == 0)
                        {
                            if ((u32) ((((Rec_func_80022960_arg1 *) arg1)->m18) - 0xE1) >= 0x18U)
                            {
                                (((Rec_func_80022960_arg0 *) arg0)->m5A) = 0xFU;
                                func_8004C79C(0x83);
                                return 0;
                            }
                            temp_v1 = (((Rec_func_80022960_arg0 *) arg0)->m5A);
                            if ((u32) (temp_v1 - 0x34) >= 2U)
                            {
                                if ((u32) (temp_v1 - 9) >= 6U)
                                {
                                    u16 var_v0_2_a1;
                                    var_v0_2_a1 = 0x37;
                                    (((Rec_func_80022960_arg0 *) arg0)->m5A) = var_v0_2_a1;
 goto block_19;
                                }
                                /* Duplicate return node #39. Try simplifying control flow for better match */
                                return 0;
                            }
                            else
                            {
                              var_v0_2 = 0x26;
                            }
(((Rec_func_80022960_arg0 *) arg0)->m5A) = var_v0_2;
block_19:
*(short *) ((char *) arg0 + 0xdc) = 0;
                            (((Rec_func_80022960_arg0 *) arg0)->mDC) = 0;
                            (((Rec_func_80022960_arg0 *) arg0)->mE4) = 0;
                            (((Rec_func_80022960_arg0 *) arg0)->mE6) = 0;
                            func_8004C79C(0x83);
                            var_a1 = 7;
                            if (D_801203A0 != 0)
                            {
do
{
                                    if ((((Rec_func_80022960_arg0 *) arg0)->m0) != (var_a1 & 0xFFFF))
                                    {
                                        temp_v1_2 = ((var_a1 & 0xFFFF) * 0x21C) + D_80153F94;
                                        var_v0_3 = var_a1 - 1;
                                        if ((((Rec_func_80022960_temp_v1_2 *) temp_v1_2)->m58) & 1)
                                        {
                                            if ((((Rec_func_80022960_temp_v1_2 *) temp_v1_2)->m1B0) != 0)
                                            {
                                                (((Rec_func_80022960_temp_v1_2 *) temp_v1_2)->m5A) = 0xF;
                                            }
                                            goto block_25;
                                        }
                                    }
                                    else
                                    {
block_25:
                                        var_v0_3 = var_a1 - 1;
                                    }
                                    var_a1 = var_v0_3;
                                } while (var_v0_3 & 0xFFFF);
                                return 0;
                            }
                            goto block_38;
                        }
                        var_v0 = 0xF;
                        goto block_37;
                    }
                    (((Rec_func_80022960_arg0 *) arg0)->m8) = 0x50000;
                    goto block_38;
                }
block_29:
                (((Rec_func_80022960_arg0 *) arg0)->m8) = 0x440000;
                (((Rec_func_80022960_arg0 *) arg0)->m18) = 1;
                (((Rec_func_80022960_arg0 *) arg0)->m14C) = 0;
                (((Rec_func_80022960_arg0 *) arg0)->m40) = 0;
                (((Rec_func_80022960_arg0 *) arg0)->m4) = (s16) ((u16) (((Rec_func_80022960_arg0 *) arg0)->m4) - 1);
                func_8004C79C(0x1E);
                func_8004C79C(0x83);
                temp_a0_3 = (((Rec_func_80022960_arg0 *) arg0)->m5A);
                temp_a0_2 = 0xFFFF;
                temp_a0_2 &= temp_a0_3;
                if (temp_a0_2 == 0x26)
                {
                    var_v0 = 0x34;
                    goto block_37;
                }
                var_v0 = 0xE;
                if ((temp_a0_2 != 0x37) && (var_v0 = 0xF, ((((Rec_func_80022960_arg0 *) arg0)->m1B0) == 0)))
                {
                    if ((u32) ((((Rec_func_80022960_arg1 *) arg1)->m18) - 0xE1) >= 0x18U)
                    {
                        var_v0 = 0xF;
                        goto block_37;
                    }
                    if ((u32) (temp_a0_3 - 0x34) >= 2U)
                    {
                        var_v0 = 0xA;
                        goto block_37;
                    }
                }
                else
                {
block_37:
                    (((Rec_func_80022960_arg0 *) arg0)->m5A) = var_v0;
                }
                /* Duplicate return node #39. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #39. Try simplifying control flow for better match */
        return 0;
    }
block_38:
    return 0;
}
