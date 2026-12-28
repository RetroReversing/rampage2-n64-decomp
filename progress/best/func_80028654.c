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

void *func_80001564();
s32 func_8001F310();
s32 func_80027C34();
s32 func_80027CC8();
s32 func_80028494();
s32 func_80028534();
s32 func_80028B7C();
s32 func_80061274();
s32 func_8007DEC0();
extern char D_800810A0[];
extern s32 D_800857E0[];
extern u32 D_80085800;
extern char D_80085834[];
extern s32 D_80085838;
extern s32 D_8008583C;
extern s32 D_80085840;
extern s32 D_80120540;
extern char D_80153F94[];
extern u16 D_80159210;
extern s16 D_8016A504;
extern s32 D_8018CF84;

void func_80028654(void) {
int __repair_literal;

    char *var_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    void *temp_a0;
    void *temp_v0;

    if ((D_8018CF84 != 0) && (D_800857E0[0] & 0x8000)) {
        if (!(D_800857E0[0] & 0x10000)) {
            func_80027CC8();
        }
        if (!(D_800857E0[0] & 0x800)) {
            func_80061274();
            temp_v0 = func_80001564(0x46, 0x3C, 0x104, 0x73, 0);
            M2C_FIELD(temp_v0, u16 *, 0x80) = 0x7000;
            M2C_FIELD(temp_v0, u16 *, 0x70) = 0x7D4;
            M2C_FIELD(temp_v0, u16 *, 0x22) |= 0x40C;
            M2C_FIELD(temp_v0, u16 *, 0x6C) |= 0x20;
            (*(s32 *)&D_80085800) = 0;
            D_800857E0[0] |= 0x800;
            func_80028494(D_800810A0, 0x78, 0x46, 0x676, 0x7D0, "BONUS AWARDS!!");
            M2C_FIELD(D_80085834, s32 *, 0) = 0x7D0;
            func_80028B7C(0x7D0, 0x404040, 1);
        }
        if (!(D_800857E0[0] & 0x4000) && ((u32) (*(s32 *)&D_80085800) >= 0x3DU)) {
            D_800857E0[0] |= 0x24000;
            func_80028494(D_800810A0, 0x6E, 0x69, 0x679, 0x7D1, "LIFE");
            D_80085840 = 0x7D1;
            func_80028B7C(0x7D1, 0x404040, 1);
        }
        temp_v1 = D_800857E0[0];
        var_v0 = temp_v1 & 0x2000;
        if (!(temp_v1 & 0x1000)) {
            var_v0 = temp_v1 & 0x2000;
            if ((u32) (*(s32 *)&D_80085800) >= 0x79U) {
                D_800857E0[0] = temp_v1 | 0x41000;
                func_80028494(D_800810A0, 0x6E, 0x82, 0x679, 0x7D2, "HEALTH");
                D_80085838 = 0x7D2;
                func_80028B7C(0x7D2, 0x404040, 1);
                var_v0 = D_800857E0[0] & 0x2000;
            }
        }
        if ((var_v0 == 0) && ((u32) (*(s32 *)&D_80085800) >= 0xB5U)) {
            D_800857E0[0] = temp_v1 | 0x82000;
            func_80028494(D_800810A0, 0x6E, 0x9B, 0x679, 0x7D3, "POWER");
            D_8008583C = 0x7D3;
            func_80028B7C(0x7D3, 0x404040, 1);
        }
        if (M2C_FIELD(D_80085834, const s32 *, 0) != 0) {
            func_80028534(D_80085834, 0, 5, 0x78, 0x4B);
        }
        if (M2C_FIELD(D_80085834, const s32 *, 0xC) != 0) {
            func_80028534(D_80085834 + 0xC, 0xA, 0, 0x78, 0x69);
        }
        if (M2C_FIELD(D_80085834, const s32 *, 4) != 0) {
            func_80028534(D_80085834 + 4, 0xA, 0, 0x78, 0x82);
        }
        if (M2C_FIELD(D_80085834, const s32 *, 8) != 0) {
            func_80028534(D_80085834 + 8, 0xA, 0, 0x78, 0x9B);
        }
        if ((M2C_FIELD(D_80085834, const s32 *, 0xC) == 0) && (D_800857E0[0] & 0x20000)) {
            func_80028B7C(0x7E0, 0x40404, 2);
        }
        if ((D_80085838 == 0) && (D_800857E0[0] & 0x40000)) {
            func_80028B7C(0x7E1, 0x40404, 2);
        }
        if ((D_8008583C == 0) && (D_800857E0[0] & 0x80000)) {
            func_80028B7C(0x7E2, 0x40404, 2);
        }
        if (D_800857E0[0] & 0x07000000) {
            var_s1 = 0;
__repair_literal = 0;

            if ((s32) D_80159210 > __repair_literal) {
                do {
                    temp_a0 = (func_8001F310(*(s32 *)((char *) (&D_80120540) + var_s1 * 4)) * 0x21C) + D_80153F94;
                    if ((temp_a0 != NULL) && ((M2C_FIELD(temp_a0, const u16 *, 0x5A) == 0) || (M2C_FIELD(M2C_FIELD(temp_a0, s32 **, 0x68), s16 *, 0x18) == 0xE1) || (M2C_FIELD(temp_a0, const u16 *, 0x1B0) == 3))) {
                        temp_v1_2 = *(s32 *)((char *) (&D_80120540) + var_s1 * 4);
                        if (temp_v1_2 != 2) {
                            if (temp_v1_2 < 3) {
                                if (temp_v1_2 == 1) {

                                }
 else {
                                    var_v1 = 0x01000000;
                                    if (D_800857E0[0] & var_v1) {
                                        M2C_FIELD(temp_a0, u16 *, 0x5A) = 0x62U;
                                    }
                                }
                            }
 else {
                                if (temp_v1_2 == 3) {
temp_v1_2 = 0x04000000;

                                }
 else {
                                    if (D_800857E0[0] & temp_v1_2) {
                                        M2C_FIELD(temp_a0, u16 *, 0x5A) = 0x62U;
                                    }
                                }
                            }
                        }
 else {
                            var_v1 = 0x02000000;
                            if (D_800857E0[0] & var_v1) {
                                M2C_FIELD(temp_a0, u16 *, 0x5A) = 0x62U;
                            }
                        }
                    }
                    var_s1 += 1;
                } while (var_s1 < (s32) D_80159210);
            }
        }
        if (D_8016A504 <= 0) {
            func_80027C34();
            func_8007DEC0(&D_800857E0[0], 0, 0x94);
        }
        (*(s32 *)&D_80085800) += 1;
    }
}
