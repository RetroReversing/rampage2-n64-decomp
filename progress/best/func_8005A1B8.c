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

void func_800010CC(s32, s16, s16, s32, s32, s32, s32, s32); /* matched callee */
void func_80058DD8(void); /* matched callee */
s32 func_8005935C(void); /* matched callee */
s32 func_8005A17C(s32); /* matched callee */
s32 func_8005D9F0(s32 *); /* matched callee */
s32 func_8001F310(s32, u16);                        /* extern */
M2C_UNK func_80024E5C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_8005D71C(s32 *);                           /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_80080F20;
extern M2C_UNK D_800810A0;
extern u16 D_800813E2;
extern u16 D_800813E4;
extern u16 D_800813E6;
extern u16 D_800813E8;
extern u16 D_800813EA;
extern M2C_UNK D_8008CEC4;
extern u16 D_800D4716;
extern u16 D_800D4718;
extern u16 D_800D471A;
extern u16 D_800D471C;
extern s16 D_800D4AAA;
extern M2C_UNK D_800D4DF8;
extern s16 D_800D4E0C;
extern u16 D_800D4E66;
extern s16 D_800D5708;
extern s16 D_800D570A;
extern s32 D_800D5718;
extern M2C_UNK D_800D571C;
extern s32 D_800D5750;
extern M2C_UNK D_800D5758;
extern M2C_UNK D_800D575A;
extern M2C_UNK D_800D575C;
extern M2C_UNK D_800D575E;
extern M2C_UNK D_800D5760;
extern M2C_UNK D_800D5762;
extern M2C_UNK D_800D5764;
extern M2C_UNK D_800D5794;
extern M2C_UNK D_800D5796;
extern M2C_UNK D_800D5798;
extern M2C_UNK D_800D579A;
extern M2C_UNK D_800D57A6;
extern M2C_UNK D_800D57A8;
extern M2C_UNK D_800D57AA;
extern M2C_UNK D_800D57AC;
extern M2C_UNK D_800D57EA;
extern M2C_UNK D_800D57BC;
extern M2C_UNK D_800D57BE;
extern M2C_UNK D_800D57C0;
extern M2C_UNK D_800D57C2;
extern M2C_UNK D_800D57C4;
extern M2C_UNK D_800D57C6;
extern s16 D_800D5A28;
extern s16 D_800DE29A;
extern u16 D_800DE2C4;
extern u16 D_80120090;
extern u16 D_80120538;
extern u16 D_80152560;
extern M2C_UNK D_80153F94;
extern u16 D_8015416A;
extern u16 D_801550EC;
extern s16 D_80155524;
extern u16 D_80169720;
extern u16 D_8016A78C;
extern u16 D_8016A9CC;
extern u16 D_8018CF8C;
extern s32 D_8018EFD0;

void func_8005A1B8(void) {
    M2C_UNK sp20;
    s32 *var_a1_2;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s8 *temp_v0;
    
    u16 *var_a0;
    u16 *var_v1;
    u16 temp_v0_3;
    u16 var_a1;
    void *temp_v1_2;

    switch (D_800D4AAA) {
    case 0:
        if (D_800D5708 != -1) {
            var_s3 = func_8005A17C((s32) D_800D5708);
            if (var_s3 == -1) {
                D_80169720 = 0x78;
                D_800D4AAA = 0xF;
                return;
            }
            goto block_6;
        }
        var_s3 = func_8005935C();
block_6:
        *(&D_800D571C + (var_s3 * 4)) = 0;
        {
 s32 *pg_;
 do {
 pg_ = &D_800D5718;
 } while (0);
        temp_v1 = D_800D5718;
        *pg_ = temp_v1 + 1;
 }
        temp_s1 = var_s3 * 0x70;
        *(&D_800D5758 + temp_s1) = (s16) temp_v1;
        sprintf(&sp20, "%s", *(&D_8008CEC4 + (D_800DE29A * 4)));
        var_a1 = D_80152560;
        *(&D_800D575A + temp_s1) = (u16) D_800DE29A;
        *(&D_800D575C + temp_s1) = D_8016A78C;
        *(&D_800D575E + temp_s1) = var_a1;
        *(&D_800D5760 + temp_s1) = D_80120538;
        *(&D_800D5762 + temp_s1) = (s16) D_800D4E0C;
        *(&D_800D5794 + temp_s1) = D_80120090;
        *(&D_800D57BC + temp_s1) = D_801550EC;
        *(&D_800D57A6 + temp_s1) = D_800D4716;
        *(&D_800D57A8 + temp_s1) = D_800D4718;
        *(&D_800D57AA + temp_s1) = D_800D471A;
        var_s2 = 0;
        *(&D_800D57AC + temp_s1) = D_800D471C;
        var_s0 = 1;
        do {
            {
 s32 __add_a = (func_8001F310(var_s0, var_a1) * 0x21C);
 s32 __add_b = &D_80153F94;
 temp_v1_2 = __add_b + __add_a;
 }
            temp_a0 = var_s2 * 2;
            *(s32 *)(temp_a0 + (temp_s1 + &D_800D5764)) = M2C_FIELD(temp_v1_2, u16 *, 0);
            *(s32 *)(temp_a0 + (temp_s1 + (&D_800D571C + 0x4E))) = M2C_FIELD(temp_v1_2, u16 *, 4);
            var_a1 = var_s2 * 4;
            *(s32 *)(var_a1 + (temp_s1 + (&D_800D571C + 0x54))) = M2C_FIELD(temp_v1_2, s32 *, 8);
            *(s32 *)(var_a1 + (temp_s1 + (&D_800D571C + 0x60))) = M2C_FIELD(temp_v1_2, s32 *, 0x10);
            *(s32 *)(var_a1 + (temp_s1 + (&D_800D571C + 0x6C))) = M2C_FIELD(temp_v1_2, s32 *, 0x38);
            temp_v0 = (void *)(temp_s1);
 temp_v0 = (void *)((char *)temp_v0 + (s32)((&D_800D571C + 0x80) + var_s2));
            var_s2 = var_s0;
            *temp_v0 = (s8) *(&D_800D4DF8 + var_a1);
            var_s0 = var_s2 + 1;
        } while (var_s2 < 3);
        var_s2 = 0;
        temp_v0_2 = var_s3 * 0x70;
        temp_a0 = (&D_800D57EA - 0xF);
 temp_v0 = temp_v0_2 + temp_a0;
        var_a1_2 = &D_8018EFD0;
        var_a0 = temp_v0_2 + &D_800D57EA;
        var_v1 = &D_8018CF8C;
        do {
            temp_v0_3 = *var_v1;
            var_v1 += 1;
            var_s2 += 1;
            *var_a0 = temp_v0_3;
            temp_v0_4 = *var_a1_2;
            var_a1_2 += 1;
            (s8 *)var_a0 += 2;
            *temp_v0 = (s8) temp_v0_4;
            temp_v0 += 1;
        } while (var_s2 < 7);
        temp_v0_5 = var_s3 * 0x70;
        *(&D_800D5796 + temp_v0_5) = D_8016A9CC;
        *(&D_800D5798 + temp_v0_5) = D_8015416A;
        *(&D_800D579A + temp_v0_5) = D_800813E6;
        *(&D_800D57BE + temp_v0_5) = D_800813E8;
        *(&D_800D57C0 + temp_v0_5) = D_800DE2C4;
        *(&D_800D57C2 + temp_v0_5) = D_800813E2;
        *(&D_800D57C4 + temp_v0_5) = D_800813E4;
        *(&D_800D57C6 + temp_v0_5) = D_800813EA;
        D_800D5750 = func_8005D9F0(&D_800D5718);
        func_800010CC((s32) "SAVING GAME", 0xC8, 0x46, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
        D_800D4AAA = 0xB;
        D_80169720 = 0x1E;
        return;
    case 11:
        temp_v0_6 = D_80169720 << 0x10;
        D_80169720 -= 1;
        if (temp_v0_6 < 0) {
            D_800D4AAA = 5;
            D_80169720 = 0x78;
            return;
        }
    default:
        return;
    case 5:
        temp_v0_7 = func_8005D71C(&D_800D5718);
        if (temp_v0_7 == 0) {
            D_800D570A = 1;
            D_800D4AAA = 6;
        }
        if (temp_v0_7 == 3) {
            D_800D570A = 1;
            D_800D5A28 = 6;
        }
        if (temp_v0_7 == 1) {
            D_800D570A = 1;
            D_800D4AAA = 8;
        }
        if (temp_v0_7 == 5) {
            D_800D570A = 1;
            D_800D4AAA = 9;
        }
        if (temp_v0_7 == 7) {
            D_800D570A = 1;
            D_800D4AAA = 0xF;
            return;
        }
        break;
    case 6:
        if ((s16) D_80169720 == 0x78) {
            D_800D5708 = D_800D5718 - 1;
            func_800010CC((s32) "GAME SAVED", 0xC8, 0x5A, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
            sprintf(&sp20, "%s", *(&D_8008CEC4 + (D_800DE29A * 4)));
            func_800010CC((s32) &sp20, 0xC8, 0x78, 1, (s32) D_80155524, (s32) &D_800810A0, 0, 0x400);
        }
        temp_v0_8 = D_80169720 << 0x10;
        D_80169720 -= 1;
        if (temp_v0_8 < 0) {
            D_800D570A = 1;
            D_800D5A28 = 5;
            return;
        }
        break;
    case 8:
        if ((s16) D_80169720 == 0x78) {
            func_80024E5C(0x400, -0x100);
            func_80058DD8();
        }
block_36:
        temp_v0_9 = D_80169720 << 0x10;
        D_80169720 -= 1;
        if (temp_v0_9 < 0) {
            D_800D5708 = -1;
block_38:
            func_80024E5C(0x400, -0x100);
            D_800D4E66 -= 2;
        }
        break;
    case 9:
        if ((s16) D_80169720 == 0x78) {
            func_800010CC((s32) "THE CONTROLLER PAK IN", 0xC8, 0x5A, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
            func_800010CC((s32) "CONTROLLER 1 IS FULL", 0xC8, 0x78, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
        }
        temp_v0_10 = D_80169720 << 0x10;
        D_80169720 -= 1;
        if (temp_v0_10 < 0) {
            goto block_38;
        }
        break;
    case 15:
        if ((s16) D_80169720 == 0x78) {
            func_800010CC((s32) "A NEW CONTROLLER PAK", 0xC8, 0x5A, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
            func_800010CC((s32) "HAS BEEN DETECTED", 0xC8, 0x78, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
        }
        goto block_36;
    }
}
