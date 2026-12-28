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

extern unsigned short D_800C26F6;
s32 func_80009474();
s32 func_8000CD10();
s32 func_8001F310();
s32 func_8002614C();
s32 func_800296B4();
s32 func_8003AD80();
s32 func_8003B5B4();
s32 func_8003BA80();
s32 func_8003BB8C();
s32 func_8003C34C();
s32 func_8003E500();
s32 func_800434A0();
s32 func_800434E8();
s32 func_80044D2C();
s32 func_80045060();
s32 func_800453C0();
s32 func_80048C18();
s32 func_80048DE0();
s32 func_8004AB24();
s32 func_8004AD44();
s32 func_8004B6DC();
s32 func_8004B854();
s32 func_8004C13C();
s32 func_8004C79C();
extern s16 D_800813E6;
extern s16 D_8008B730;
extern char D_800AD48C[];
extern char D_800B4328[];
extern char D_800B0BE0[];
extern char D_800B4218[];
extern char D_800B4270[];
extern char D_800B42D0[];
extern char D_800B4328[];
extern char D_800B7968[];
extern char D_800B79D8[];
extern char D_800B7A10[];
extern char D_800BB018[];
extern char D_800BE660[];
extern char D_800BE75C[];
extern char D_800C1CF0[];
extern char D_800C26F4[];
extern char D_80153F94[];
extern char D_80159390[];
extern void *D_801731C0;
extern char D_8018EFCC[];

typedef struct {
    u16 m0;
    char pad2[0xE];
    s32 m10;
    char pad14[0x46];
    s16 m5A;
    u16 m5C;
    char pad5E[0xA];
    void *m68;
    char pad6C[0x60];
    u16 mCC;
    char padCE[0x32];
    s32 m100;
    char pad104[0x20];
    u16 m124;
    s16 m126;
    char pad128[0x60];
    u16 m188;
    char pad18A[0x22];
    u16 m1AC;
    char pad1AE[0x2];
    u16 m1B0;
} Rec_func_8004A0FC_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x12];
    u16 m22;
    char pad24[0x24];
    s32 m48;
} Rec_func_8004A0FC_D_801731C0;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_8004A0FC_sp18;
typedef struct {
    char pad0[0x5A];
    u16 m5A;
    char pad5C[0xC];
    void *m68;
    char pad6C[0x78];
    s16 mE4;
    s16 mE6;
    char padE8[0x6];
    s16 mEE;
    char padF0[0x42];
    s16 m132;
    char pad134[0x34];
    s16 m168;
    char pad16A[0x16];
    void *m180;
} Rec_func_8004A0FC_temp_s0_2;
typedef struct {
    char pad0[0x22];
    u16 m22;
} Rec_func_8004A0FC_temp_v0_4;
typedef struct {
    char pad0[0x22];
    u16 m22;
} Rec_func_8004A0FC_temp_v0_5;
typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x2];
    s16 m18;
    char pad1A[0x16];
    u16 m30;
    u16 m32;
} Rec_func_8004A0FC_temp_v0_6;
typedef struct {
    char pad0[0x58];
    u16 m58;
} Rec_func_8004A0FC_temp_a3;
typedef struct {
    char pad0[0x5A];
    u16 m5A;
    char pad5C[0xC];
    void *m68;
    char pad6C[0x78];
    s16 mE4;
    s16 mE6;
    char padE8[0x6];
    s16 mEE;
    char padF0[0x42];
    s16 m132;
    char pad134[0x34];
    s16 m168;
    char pad16A[0x16];
    void *m180;
} Rec_func_8004A0FC_temp_s0_3;
typedef struct {
    char pad0[0x22];
    u16 m22;
} Rec_func_8004A0FC_temp_v0_11;
typedef struct {
    char pad0[0x22];
    u16 m22;
} Rec_func_8004A0FC_temp_v0_12;
typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x2];
    s16 m18;
} Rec_func_8004A0FC_temp_v0_15;
typedef struct {
    char pad0[0x58];
    u16 m58;
} Rec_func_8004A0FC_temp_a3_2;
typedef struct {
    char pad0[0x5A];
    u16 m5A;
    char pad5C[0x80];
    u16 mDC;
    char padDE[0xD2];
    u16 m1B0;
} Rec_func_8004A0FC_temp_s0_4;

void func_8004A0FC(void *arg0) {
  s32 sentinel_const0 = 55;
    void *sp18;
    s32 *var_a0;
    s32 *var_a0_3;
    s32 *var_a0_4;
    s32 var_a0_2;
    int var_s0;
    int var_s0_2;
    s16 var_v0_3;
    s16 var_v0_6;
    s32 temp_v0_16;
    s32 temp_v0_3;
    
    s32 temp_v1_4;
    s32 var_s2;
    s32 var_s2_2;
    
    s32 var_v0_2;
    s32 var_v0_5;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a1;
    u16 temp_s0;
    u16 temp_v0;
    u16 temp_v0_13;
    u16 temp_v0_14;
    u16 temp_v0_2;
    u16 temp_v0_9;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_15;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    temp_v0 = (((Rec_func_8004A0FC_arg0 *) arg0)->m0);
    switch (temp_v0) {
    case 1:
        if (func_8004C13C(arg0) & 0xFFFF) {
            (((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->mC) = 0;
        }
        if ((((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48)) != D_800BE660) && (((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48)) != D_800BE75C)) {
            func_800434E8(D_800BE660, arg0);
            (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = 0x12CU;
            D_800C26F6 = 0U;
        }
        if ((((Rec_func_8004A0FC_arg0 *) arg0)->m100) != 0) {
            if ((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->mC) == 0) {
                func_8003AD80(arg0);
                var_a0 = D_800BE75C;
block_45:
                func_800434E8(var_a0, arg0);
                return;
            }
            temp_v0_2 = (((Rec_func_8004A0FC_arg0 *) arg0)->m124) - 1;
            (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = temp_v0_2;
            if (temp_v0_2 & 0xFFFF) {
                func_80009474(arg0);
                func_800296B4(arg0);
                func_8003E500(arg0);
                /*__repair_loop_weight*/do {

 } while (0);
                if ((func_80044D2C(arg0, &sp18) & 0xFFFF) == 1) {
                    func_8004C79C(0x66);
                    func_8002614C(arg0);
                    var_a0_2 = 0x1E;
                    if ((((Rec_func_8004A0FC_arg0 *) arg0)->m1AC) != 0) {
                        var_a0_2 = 0x5A;
                    }
                    func_8003C34C(var_a0_2, arg0);
                    (((Rec_func_8004A0FC_arg0 *) arg0)->m126) = 0;
                    temp_s0 = (-((u16) (((Rec_func_8004A0FC_sp18 *) sp18)->m8) >= 0x1EU) & 0xF5) | 0xF0;
                    func_8003BB8C(0x30000, arg0);
                    (((Rec_func_8004A0FC_sp18 *) sp18)->m8) = temp_s0;
                    do {
 var_s2 = 1;
 } while (0);
                }
                do {
                    if ((var_s2 != (*(((((Rec_func_8004A0FC_arg0 *) arg0)->m0) * 4) + D_8018EFCC))) && ((*(((((Rec_func_8004A0FC_arg0 *) arg0)->m0) * 4) + D_8018EFCC)) != 0) && (temp_s0_2 = (func_8001F310(var_s2) * 0x21C) + D_80153F94, ((func_8003B5B4(arg0, temp_s0_2) & 0xFFFF) != 0))) {
                        if ((((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m5A) == sentinel_const0) {
                            func_80045060((((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m68), arg0, temp_s0_2);
                            do {
 var_s2 += 1;
 } while (0);
                        }
 else {
                            if ((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m22) & 0x10) {
                                temp_v0_4 = (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m68);
                                (((Rec_func_8004A0FC_temp_v0_4 *) temp_v0_4)->m22) &= 0xFFEF;
                                (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m168) = 3;
                            }
 else {
                                temp_v0_5 = (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m68);
                                (((Rec_func_8004A0FC_temp_v0_5 *) temp_v0_5)->m22) |= 0x10;
                                (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m168) = 7;
                            }
                            (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m132) = 0;
                            (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->mE4) = 0;
                            (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->mE6) = 0;
                            (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->mEE) = 0x78;
                            (((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m180) = arg0;
                            func_800453C0((((Rec_func_8004A0FC_temp_s0_2 *) temp_s0_2)->m68), arg0, temp_s0_2);
                            goto block_25;
                        }
                    }
 else {
block_25:
                        var_s2 += 1;
                    }
                } while (var_s2 < 4);
                temp_v0_6 = (((Rec_func_8004A0FC_arg0 *) arg0)->m68);
                var_s2 = func_8004AB24((((Rec_func_8004A0FC_temp_v0_6 *) temp_v0_6)->m14), (((Rec_func_8004A0FC_temp_v0_6 *) temp_v0_6)->m18), 1, (s32) ((((Rec_func_8004A0FC_temp_v0_6 *) temp_v0_6)->m32) << 0x10) >> 0x11, (s32) ((((Rec_func_8004A0FC_temp_v0_6 *) temp_v0_6)->m30) << 0x10) >> 0x11);
                var_s0 = 0;
                if ((var_s2 & 0xFFFF) != 0) {
do {
                        var_v0_3 = var_s0 + 1;
                        if (((var_s2 & 0xFFFF) >> ((var_s0 << 0x10) >> 0x10)) & 1) {
                            var_v0_3 = var_s0 + 1;
                            if (!(((s32) D_800C26F6 >> ((var_s0 << 0x10) >> 0x10)) & 1)) {
                                temp_a3 = (((var_s0 << 0x10) >> 0x10) * 0x584) + D_80159390;
                                if ((((Rec_func_8004A0FC_temp_a3 *) temp_a3)->m58) == 0) {
                                    (((Rec_func_8004A0FC_arg0 *) arg0)->m188) = 0U;
                                    func_8004AD44(arg0, 1, 0x78, temp_a3);
                                    var_v0_3 = var_s0 + 1;
                                }
 else {
                                    func_8000CD10(arg0, temp_a3);
                                    var_v0_3 = var_s0 + 1;
                                }
                            }
                        }
                        var_s0 = var_v0_3;
                    } while (var_v0_3 < 0xD);
                }
                D_800C26F6 = (u16) (D_800C26F6 | var_s2);
                return;
            }
            (((Rec_func_8004A0FC_arg0 *) arg0)->m5A) = 0;
            (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
            return;
        }
    default:
        return;
    case 2:
        if (func_8004C13C(arg0) & 0xFFFF) {
            (((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->mC) = 0;
        }
        if ((((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48)) != D_800B7968) && (((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48)) != D_800B79D8) && (((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48)) != D_800B7A10)) {
            func_800434E8(D_800B7968, arg0);
            (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = 0x12CU;
        }
        if ((((Rec_func_8004A0FC_arg0 *) arg0)->m100) != 0) {
            if ((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->mC) == 0) {
                func_8003AD80(arg0);
                var_a0 = D_800B79D8;
                {
                func_800434E8(var_a0, arg0);
return;
}
            }
            temp_v0_9 = (((Rec_func_8004A0FC_arg0 *) arg0)->m124) - 1;
            (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = temp_v0_9;
            if (temp_v0_9 & 0xFFFF) {
*(s16 *) ((u8 *) arg0 + 0x5a) = 0;
                do {
 var_s2_2 = 1;
 } while (0);
                if ((func_80048DE0(arg0) << 0x10) != 0) {
                    func_8003AD80(arg0);
                    func_800434E8(D_800B7A10, arg0);
                    (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
                    do {
 var_s2_2 = 1;
 } while (0);
                }
                do {
                    if ((var_s2_2 != (*(((((Rec_func_8004A0FC_arg0 *) arg0)->m0) * 4) + D_8018EFCC))) && ((*(((((Rec_func_8004A0FC_arg0 *) arg0)->m0) * 4) + D_8018EFCC)) != 0)) {
                        temp_s0_3 = (func_8001F310(var_s2_2) * 0x21C) + D_80153F94;
                        if ((func_8003B5B4(arg0, temp_s0_3) & 0xFFFF) && ((((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m5A) != sentinel_const0)) {
                            if ((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m22) & 0x10) {
                                temp_v0_11 = (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m68);
                                (((Rec_func_8004A0FC_temp_v0_11 *) temp_v0_11)->m22) &= 0xFFEF;
                                (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m168) = 3;
                            }
 else {
                                temp_v0_12 = (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m68);
                                (((Rec_func_8004A0FC_temp_v0_12 *) temp_v0_12)->m22) |= 0x10;
                                (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m168) = 7;
                            }
                            (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m132) = 0;
                            (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->mE4) = 0;
                            (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->mE6) = 0;
                            (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->mEE) = 0x78;
                            (((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m180) = arg0;
                            if (D_800813E6 != 0) {
                                func_8003BA80(0x28000, temp_s0_3);
                            }
                            func_800453C0((((Rec_func_8004A0FC_temp_s0_3 *) temp_s0_3)->m68), arg0, temp_s0_3);
                        }
                    }
                    do {
 var_s2_2 += 1;
 } while (0);
                } while (var_s2_2 < 4);
            }
 else {
                {
 (((Rec_func_8004A0FC_arg0 *) arg0)->m5A) = 0;
            (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
            return;
 }
            }
        }
        break;
    case 3:
        if ((((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48) != D_800BB018) {
            func_800434A0(D_800BB018, arg0);
            (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = 0x12CU;
        }
        temp_v0_13 = (((Rec_func_8004A0FC_arg0 *) arg0)->m124) - 1;
        (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = temp_v0_13;
        if (!(temp_v0_13 & 0xFFFF)) {
            if (((((Rec_func_8004A0FC_arg0 *) arg0)->m1B0) == 3) || (M2C_FIELD((((Rec_func_8004A0FC_arg0 *) arg0)->m68), s16 *, 0x18) == 0xE1)) {
                {
 (((Rec_func_8004A0FC_arg0 *) arg0)->m5A) = 0;
            (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
            return;
 }
            }
            (((Rec_func_8004A0FC_arg0 *) arg0)->m124) = 1U;
            return;
        }
        break;
    case 4:
        if ((((Rec_func_8004A0FC_arg0 *) arg0)->m1B0) == 3) {
            (((Rec_func_8004A0FC_arg0 *) arg0)->m1B0) = 0U;
        }
        func_800434A0(D_800B0BE0, arg0);
        (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
        return;
    case 5:
        temp_v1_4 = (((Rec_func_8004A0FC_D_801731C0 *) D_801731C0)->m48);
        if ((temp_v1_4 != D_800B42D0) && (temp_v1_4 != D_800B4270) && (temp_v1_4 != D_800B4218) && (D_8008B730 == 0)) {
            temp_a0 = (((Rec_func_8004A0FC_arg0 *) arg0)->m1B0);
            if (temp_a0 == 1 || temp_a0 == 2) {
                temp_a1 = (((Rec_func_8004A0FC_arg0 *) arg0)->mCC);
                if (((temp_a1 == 3) && ((temp_a0 & 0xFFFF) == 2)) || ((temp_a1 == 7) && ((temp_a0 & 0xFFFF) == 1))) {
                    var_a0_3 = D_800B42D0;
                }
 else {
                    var_a0_3 = D_800B4270;
                }
            }
 else {
                temp_v0_14 = (((Rec_func_8004A0FC_arg0 *) arg0)->m5C);
                if ((((temp_v0_14 == 2) | (temp_v0_14 == 0x19)) != 0) && (M2C_FIELD((((Rec_func_8004A0FC_arg0 *) arg0)->m68), s16 *, 0x18) < 0xE1) && (temp_a0 == 0)) {
                    var_a0_3 = D_800B4328;
                }
 else {
                    var_a0_3 = D_800B4218;
                }
            }
block_116:
            func_800434A0(var_a0_3, arg0);
        }
        break;
    case 6:
        var_a0_4 = D_800B4328;
        if ((u32) ((((Rec_func_8004A0FC_arg0 *) arg0)->m1B0) - 1) < 2U) {
            var_a0_4 = D_800AD48C;
        }
        do {
 func_800434A0(var_a0_4, arg0);
 } while (0);
        (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
        if ((u16) (((Rec_func_8004A0FC_arg0 *) arg0)->m188) < 5U) {
            func_80048C18(arg0, 5, 4);
        }
        func_8004B6DC((((Rec_func_8004A0FC_arg0 *) arg0)->m68), arg0);
        func_8004B854((((Rec_func_8004A0FC_arg0 *) arg0)->m68), arg0);
        temp_v0_15 = (((Rec_func_8004A0FC_arg0 *) arg0)->m68);
        temp_v0_16 = func_8004AB24((((Rec_func_8004A0FC_temp_v0_15 *) temp_v0_15)->m14), (((Rec_func_8004A0FC_temp_v0_15 *) temp_v0_15)->m18), 1, 0x3C, 0x64) & 0xFFFF;
        if (temp_v0_16 != 0) {
            var_s0_2 = 0;
            var_v0_5 = 0 << 0x10;
            do {
                var_v0_6 = var_s0_2 + 1;
                if ((temp_v0_16 >> (var_v0_5 >> 0x10)) & 1) {
                    temp_a3_2 = ((var_v0_5 >> 0x10) * 0x584) + D_80159390;
                    if ((((Rec_func_8004A0FC_temp_a3_2 *) temp_a3_2)->m58) == 0) {
                        func_8004AD44(arg0, 1, 0x78, temp_a3_2);
                        var_v0_6 = var_s0_2 + 1;
                    }
 else {
                        func_8000CD10(arg0, temp_a3_2);
                        var_v0_6 = var_s0_2 + 1;
                    }
                }
                var_s0_2 = var_v0_6;
                var_v0_5 = var_s0_2 << 0x10;
            } while (var_v0_6 < 0xD);
        }
        do {
 var_s0_2 = 1;
 } while (0);
        do {
            if ((var_s0_2 != (*(((((Rec_func_8004A0FC_arg0 *) arg0)->m0) * 4) + D_8018EFCC))) && ((*(((((Rec_func_8004A0FC_arg0 *) arg0)->m0) * 4) + D_8018EFCC)) != 0)) {
                temp_s0_4 = (func_8001F310(var_s0_2) * 0x21C) + D_80153F94;
                temp_a0_2 = (((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->m5A);
                if (((temp_a0_2 != 0x64) & (temp_a0_2 != sentinel_const0)) && ((((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->mDC) != 0)) {
                    if ((u32) ((((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->m1B0) - 1) < 2U) {
                        (((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->m5A) = 0xFU;
                    }
 else if (temp_a0_2 == 2) {
                        (((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->m5A) = 0xFU;
                    }
 else if (temp_a0_2 < 2U) {
                        (((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->m5A) = 0x64U;
                    }
 else if (temp_a0_2 == 0xC) {
                        (((Rec_func_8004A0FC_temp_s0_4 *) temp_s0_4)->m5A) = 0x64U;
                    }
                }
            }
            do {
 var_s0_2 += 1;
 } while (0);
        } while (var_s0_2 < 4);
        break;
    case 7:
        (((Rec_func_8004A0FC_arg0 *) arg0)->m10) = 0;
        var_a0_3 = D_800C1CF0;
        {
            func_800434A0(var_a0_3, arg0);
break;
}
    }
}
