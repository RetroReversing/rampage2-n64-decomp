/* its saved C fitted to the target by autopilot */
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

void func_800010CC(s32, s16, s16, s32, s32, s32, s32, s32);
void func_8000163C(s32, s16);
void func_8004C79C(s32);
s32 func_8005D980(void);
M2C_UNK func_80001EB4();
M2C_UNK func_800028FC();
M2C_UNK func_800246DC();
s32 func_8005D8DC();
M2C_UNK func_80060AE0();
extern u8 D_800810A0[];
extern volatile s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s16 D_800D5A28;
extern u16 D_80120082;
extern s32 D_80152588;
extern s16 D_80155524;
extern s32 D_80169710;
extern s16 D_80169720;
extern s16 D_801698D2;
extern s16 D_80173EE0;
extern s16 D_8018CF88;

void func_80059394(void) {
    u32 lit_3FFFFFFF;
    s32 var_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    if (D_800D4E22 == 1) {
        goto block_one;
    }
    if (D_800D4E22 < 2) {
        if (D_800D4E22 != 0) {
            func_800010CC((s32) "CORRUPT CONTROLLER PAK", 0xC8, 0x46, 1, (s32) D_80173EE0, (s32) D_800810A0, 0, 0x400);
            func_800010CC((s32) "DETECTED.", 0xC8, 0x5A, 1, (s32) D_80173EE0, (s32) D_800810A0, 0, 0x400);
            func_800010CC((s32) "ATTEMPT REPAIR (MAY", 0xC8, 0x82, 1, (s32) D_80155524, (s32) D_800810A0, 0, 0x415);
            func_800010CC((s32) "CAUSE DATA LOSS)", 0xC8, 0x96, 1, (s32) D_80155524, (s32) D_800810A0, 0, 0x415);
            func_800010CC((s32) "CONTINUE WITHOUT SAVING", 0xC8, 0xB4, 1, (s32) D_80155524, (s32) D_800810A0, 0, 0x416);
            func_80001EB4();
            D_800D4E22 = 3;
            D_8018CF88 = 1;
        }
        goto block_32;
    }
    if (D_800D4E22 != 3) {
        goto block_32;
    }
    if (D_801698D2 != 0) {
        D_801698D2 -= 1;
    }
    func_80060AE0();
    temp_v1 = D_800D4720;
    D_80152588 = temp_v1;
    lit_3FFFFFFF = 0x3FFFFFFF;
    temp_v0 = D_80169710 & lit_3FFFFFFF;
    D_800D4720 = temp_v0;
    if (((temp_v0 & 0x100401) && (D_801698D2 == 0)) || ((D_800D4720 & 0x200802) && (D_801698D2 == 0))) {
        D_801698D2 = 0xB;
        D_8018CF88 = (u16) D_8018CF88 ^ 1;
        D_80120082 = (u16) ((s16) D_80120082 / 2);
        func_8004C79C(0x28);
        goto block_25;
    }
    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        if (D_8018CF88 == 0) {
            temp_v0_2 = func_8005D980();
            if ((temp_v0_2 == 1) || ((temp_v0_2 == 0) && (func_8005D8DC() != 3))) {
                D_800D4E66 -= 2;
                func_800246DC(0x400);
                func_800246DC(0x415);
                func_800246DC(0x416);
                func_800246DC(0x550);
                return;
            }
            func_800246DC(0x400);
            func_800246DC(0x415);
            func_800246DC(0x416);
            func_800246DC(0x550);
            D_800D4E22 = 1;
            D_80169720 = 0x96;
            func_800010CC((s32) "REPAIR FAILED", 0xC8, 0x5A, 1, (s32) D_80155524, (s32) D_800810A0, 0, 0x400);
            goto block_25;
        }
        func_800246DC(0x400);
        func_800246DC(0x415);
        func_800246DC(0x416);
        func_800246DC(0x550);
        D_800D570A = 1;
        D_800D5A28 = 5;
        return;
    }
block_25:
    if (D_8018CF88 == 0) {
        func_8000163C(0x415, D_800D4AAC);
        var_a1 = D_80155524;
    }
 else {
        func_8000163C(0x415, D_80155524);
        var_a1 = D_800D4AAC;
    }
    func_8000163C(0x416, var_a1);
    goto block_32;
block_one:
    if (D_80169720 > 0) {
        D_80169720 -= 1;
    }
 else {
        func_800246DC(0x400);
        func_800246DC(0x415);
        func_800246DC(0x416);
        func_800246DC(0x550);
        D_800D4E66 -= 2;
    }
block_32:
    func_800028FC();
}
