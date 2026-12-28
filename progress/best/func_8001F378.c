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

void func_80000760(void); /* matched callee */
M2C_UNK func_800010CC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_80008C60();                            /* extern */
M2C_UNK func_8000C380();                            /* extern */
M2C_UNK func_800155D0();                            /* extern */
M2C_UNK func_8001CDF4(void *);                      /* extern */
s32 func_8001F310(s32);                             /* extern */
M2C_UNK func_8001FD04(void *);                      /* extern */
M2C_UNK func_8001FDE8();                            /* extern */
M2C_UNK func_8001FF94();                            /* extern */
M2C_UNK func_8002017C(void *);                      /* extern */
M2C_UNK func_800201C0(void *);                      /* extern */
M2C_UNK func_80020540(void *);                      /* extern */
M2C_UNK func_80020B44(void *);                      /* extern */
M2C_UNK func_80021070(void *);                      /* extern */
M2C_UNK func_80021204();                            /* extern */
M2C_UNK func_80021274(s32, void *);                 /* extern */
M2C_UNK func_800212C4(void *);                      /* extern */
M2C_UNK func_80021408(void *);                      /* extern */
M2C_UNK func_800216F0(void *, s32);                 /* extern */
M2C_UNK func_800218A8();                            /* extern */
M2C_UNK func_800228E0();                            /* extern */
s32 func_80022960(void *, void *);                  /* extern */
M2C_UNK func_80022C44(void *);                      /* extern */
M2C_UNK func_80022CB4();                            /* extern */
M2C_UNK func_80022EF8();                            /* extern */
M2C_UNK func_80022FB8(void *);                      /* extern */
M2C_UNK func_80023080();                            /* extern */
M2C_UNK func_800230B8(void *);                      /* extern */
M2C_UNK func_800230F4();                            /* extern */
M2C_UNK func_800233C4(void *);                      /* extern */
M2C_UNK func_80023454(s32);                         /* extern */
M2C_UNK func_800256D4(void *);                      /* extern */
M2C_UNK func_800258BC(void *);                      /* extern */
M2C_UNK func_80025E3C(void *);                      /* extern */
s32 func_8002656C();                                /* extern */
M2C_UNK func_80028FF4();                            /* extern */
M2C_UNK func_80029110();                            /* extern */
M2C_UNK func_8002A524();                            /* extern */
M2C_UNK func_800307E4();                            /* extern */
s32 func_80030F98();                                /* extern */
M2C_UNK func_80031850();                            /* extern */
M2C_UNK func_800330A8();                            /* extern */
M2C_UNK func_80036910();                            /* extern */
M2C_UNK func_80037E70(void *, void *, s32);         /* extern */
M2C_UNK func_8003BC08(void *);                      /* extern */
M2C_UNK func_8003DEC0();                            /* extern */
M2C_UNK func_8003E760(void *);                      /* extern */
M2C_UNK func_8004FD00();                            /* extern */
M2C_UNK func_80050988(M2C_UNK);                     /* extern */
M2C_UNK func_80061274();                            /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_800810A0;
extern s32 D_800857E0;
extern M2C_UNK D_800857E4;
extern M2C_UNK D_80087730;
extern M2C_UNK D_8008D598;
extern s32 D_8008D5B4;
extern s32 D_800D46C4;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern u16 D_800D4E10;
extern u16 D_800D4E12;
extern s16 D_800D4E18;
extern s16 D_800D4E64;
extern s16 D_800DE29A;
extern s16 D_800DE2F6;
extern s16 D_8012009A;
extern s16 D_80120166;
extern M2C_UNK D_80153F94;
extern s16 D_80154054;
extern s16 D_8015416C;
extern s16 D_801550EC;
extern s16 D_801550EE;
extern u16 D_801553D4;
extern u16 D_80158AFE;
extern u16 D_80159210;
extern u16 D_80159386;
extern u16 D_80169718;
extern s16 D_8016983A;
extern s16 D_801698D2;
extern s16 D_8016A504;
extern s16 D_8016A506;
extern u16 D_8016A604;
extern void *D_801731C0;
extern M2C_UNK D_80173EFC;
extern s32 D_8018CF84;
extern s32 D_8018EFE8;

void func_8001F378(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    M2C_UNK sp20;
    M2C_UNK *var_a0_2;
    s16 temp_v0_4;
    s16 var_v0_2;
    s32 var_a0;
    s32 var_a2;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 var_v0_3;
    void *temp_s0;
    
    void *temp_v0;

    func_80023080();
    D_8015416C = 0;
    D_80159386 = 0;
    D_801553D4 = 0;
    M2C_FIELD(&D_80173EFC, u16 *, 2) = 0U;
    D_8016A604 += 1;
func_8001FDE8();
    func_8001FDE8();
    func_8001FF94();
    if (D_80120166 != 0)
    {
        func_8002A524();
    }
    var_s3 = 7;
    func_80022CB4();
do
    {
        u16 idx = (u16) var_s3;
        temp_s0 = (void *)((char *)((void *)(((s32) idx * 0x21C))) + (s32)(&D_80153F94));
        temp_v0 = M2C_FIELD(temp_s0, M2C_UNK **, 0x68);
        D_801731C0 = temp_v0;
        var_a0 = var_s3 & 0xFFFF;
        if ((M2C_FIELD(temp_s0, u16 *, 0) != 0) & (temp_v0 != NULL))
        {
            func_80023454(var_a0);
            M2C_FIELD(temp_s0, u16 *, 0x12C) = (u16) M2C_FIELD(temp_v0, u16 *, 0x80);
            if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1)
            {
                if (D_800D4E18 != 0)
                {
                    M2C_FIELD(temp_s0, s16 *, 0xCC) = 0;
                    goto block_25;
                }
                if ((func_8002656C() & 2) && (D_8012009A == 0))
                {
                    if (((func_8001F310(M2C_FIELD(&D_800857E4, s32 *, 0)) * 0x21C) + &D_80153F94) != temp_s0)
                    {
                        M2C_FIELD(temp_s0, s16 *, 0xCC) = 0;
                        goto block_25;
                    }
                    if (D_80159210 == D_80158AFE)
                    {
                        M2C_FIELD(temp_s0, s16 *, 0xCC) = 0;
                        goto block_25;
                    }
                    if (M2C_FIELD(&D_800857E4, s32 *, -4) & 0x200)
                    {
                        M2C_FIELD(temp_s0, s16 *, 0xCC) = 0;
                        goto block_25;
                    }
                    func_8003BC08(temp_s0);
                    func_800216F0(temp_s0, (var_s3 & 0xFFFF));
                }
                else if (D_8018CF84 != 0)
                {
                    if (D_8012009A != 0)
                    {
                        M2C_FIELD(temp_s0, s16 *, 0xCC) = 0;
block_25:
                        M2C_FIELD(temp_s0, s16 *, 0xC8) = 0;
                    }
                    else
                    {
                        goto block_24;
                    }
                }
                else
                {
block_24:
                    func_8003BC08(temp_s0);
                    func_800216F0(temp_s0, var_s3 & 0xFFFF);
*(s16 *) ((u8 *) temp_s0 + 0xc8) = 0;
                }
                func_8003E760(temp_s0);
                func_8002017C(temp_s0);
                func_80037E70(temp_s0, temp_v0, var_s3 & 0xFFFF);
                func_8001FD04(temp_s0);
                func_80022C44(temp_s0);
                if ((D_8018CF84 != 0) || (var_a0 = var_s3 & 0xFFFF, ((func_80022960(temp_s0, temp_v0) & 0xFFFF) != 1)))
                {
                    temp_v0_2 = M2C_FIELD(temp_s0, u16 *, 0x5A);
                    if ((temp_v0_2 != 0x37) & (temp_v0_2 != 0x26))
                    {
                        M2C_FIELD(temp_s0, s32 *, 0x40) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x40) + 1);
                    }
 else {
                        dead_count_0++;
                    }
                    func_800201C0(temp_s0);
                    func_80020B44(temp_s0);
                    goto block_31;
                }
                goto block_33;
            }
block_31:
            if (M2C_FIELD(temp_s0, u16 *, 0x5A) != 0x1F)
            {
                func_80022FB8(temp_s0);
                func_80021408(temp_s0);
                func_80021070(temp_s0);
                func_800212C4(temp_s0);
                func_8001CDF4(temp_s0);
                func_800230B8(temp_s0);
            }
        }
        else
        {
block_33:
            func_80021274(var_a0, temp_s0);
        }
        func_800233C4(temp_s0);
        func_800256D4(temp_s0);
        func_800258BC(temp_s0);
        func_80025E3C(temp_s0);
        temp_v0_3 = M2C_FIELD(temp_s0, u16 *, 0x5A);
        if (((temp_v0_3 == 0x26) | (temp_v0_3 == 0x37)) != 0 && M2C_FIELD(temp_s0, u16 *, 0x1CC) != 4) {
            D_8015416C = 1;
            var_v0 = var_s3 - 1;
        }
 else {
            var_v0 = var_s3 - 1;
        }
        var_s3 = var_v0;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (var_v0 & 0xFFFF);
    func_80021204();
    func_80022CB4();
    func_80022EF8();
    func_800218A8();
    if (D_801550EE == 0)
    {
        D_801550EE = 1;
        func_8000C380();
    }
    else
    {
        if (D_8018CF84 != 0)
        {
            if (D_8016A504 != 0)
            {
                D_800D4E18 = 2;
                temp_s0 = (func_8001F310((s32) D_80154054) * 0x21C) + &D_80153F94;
                if (D_8016A504 == 0x1E0)
                {
                    D_80159386 = (u16) D_80154054;
                }
                if ((u32) (M2C_FIELD(temp_s0, u16 *, 0x1B0) - 1) < 2U)
                {
                    M2C_FIELD(temp_s0, u16 *, 0xD0) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xD0) | 4);
                    func_80020540(temp_s0);
                }
                var_v0_2 = (u16) D_8016A504 - 1;
                goto block_60;
            }
        }
        else if (M2C_FIELD(&D_80173EFC, u16 *, 2) == 0)
        {
            func_80028FF4();
            func_80022CB4();
            if (D_80169718 == 0)
            {
                if (D_8016A504 != 0)
                {
                    if (D_80159210 != 0)
                    {
                        if (D_8016A504 == 0x78)
                        {
                            D_80159386 = 1;
                        }
                        if (D_8016A506 == 0)
                        {
                            if (D_801698D2 > 0)
                            {
                                D_801698D2 -= 1;
                            }
                            else if (func_80030F98() != 0)
                            {
                                D_8016A506 = -1;
                            }
                        }
                        var_v0_2 = (u16) D_8016A504 + (u16) D_8016A506;
block_60:
                        D_8016A504 = var_v0_2;
                        if ((var_v0_2 << 0x10) == 0)
                        {
                            D_8016983A = 0;
                        }
                    }
                    else
                    {
                        goto block_63;
                    }
                }
                else if (D_80159210 == 0)
                {
block_63:
                    if (D_800D4E12 != 0)
                    {
                      var_v0_3 = D_800D4E12 - 1;
                    }
                    else
                    {
                        D_801553D4 = 1;
                        var_v0_3 = 0x1DF;
                    }
                    D_800D4E12 = var_v0_3;
                    if ((var_v0_3 << 0x10) == 0)
                    {
                        D_800D4E64 = 1;
                    }
                }
            }
        }
        func_800228E0();
        func_8000C380();
        func_80036910();
        func_80031850();
        func_80008C60();
        func_80029110();
        func_8003DEC0();
        func_800330A8();
        func_800155D0();
        func_8004FD00();
        func_800307E4();
        func_800230F4();
    }
    if (D_80159386 != 0)
    {
        func_80061274();
        if ((D_8018CF84 != 0) && (D_80159386 != 0))
        {
            D_800857E0 |= 0x8000;
            return;
        }
        D_800D4E18 = 2;
        if (D_800DE29A != 0x31)
        {
            if (D_800DE29A < 0x32)
            {
                if (D_800DE29A != 0x18)
                {
                    goto block_103;
                }
                goto block_78;
            }
            if ((D_800DE29A == 0x4A) || (D_800DE29A == 0x63))
            {
                goto block_78;
            }
block_103:

            func_80050988(0);
            if (D_800D46C4 == 0x64)
            {
                func_80000760();
            }
            else
            {
                func_80000760();
            }
            goto block_108;
        }
block_78:
        if ((D_801550EC == 6) && (D_8018EFE8 != 0))
        {
            var_a0_2 = "??????";
        }
        else
        {
            var_a0_2 = *(&D_80087730 + D_801550EC);
        }
        func_800010CC(var_a0_2, 0xC8, 0x64, 1, 0x677, &D_800810A0, 0, 0x400);
        func_800010CC("HAS BEEN FREED!", 0xC8, 0x7D, 1, 0x677, &D_800810A0, 0, 0x400);
        if (D_801550EC >= 3)
        {
            D_801698D2 = 0x1E;
            D_8016A506 = 0;
            if ((D_801550EC == 6) && (D_8018EFE8 != 0))
            {
                var_a2 = D_8008D5B4;
            }
            else
            {
                var_a2 = *(&D_8008D598 + D_801550EC);
            }
            sprintf(&sp20, "PASSWORD: %s", var_a2);
            func_800010CC(&sp20, 0xC8, 0x96, 1, 0x677, &D_800810A0, 0, 0x400);
            func_800010CC("PRESS ANY BUTTON", 0xC8, 0xAF, 1, 0x679, &D_800810A0, 0, 0x400);
        }
        temp_v0_4 = D_800DE29A / 25;
        switch (temp_v0_4)
        {
        case 0:
          D_800D4718 = 1;
          break;
        case 1:
          D_800D471A = 1;
          break;
        case 2:
          D_800D4716 = 1;
          break;
        default:
          break;
        }
        if ((D_800D4716 == 0) || (D_800D4718 == 0) || (D_800D471A == 0))
        {
            D_800D4E10 |= 2;
        }
    }
    else if (D_801553D4 != 0)
    {
        func_80061274();
        D_800DE2F6 = 0x679;
        func_80000760();
block_108:
        func_80000760();
    }
}
