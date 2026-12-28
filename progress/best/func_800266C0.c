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

s32 func_8000B8E8(void *);                          /* extern */
s32 func_8001F310(u32);                             /* extern */
M2C_UNK func_80024764(s32);                         /* extern */
M2C_UNK func_80027468(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8002771C(M2C_UNK);                     /* extern */
M2C_UNK func_80028CC8();                            /* extern */
u32 func_800290C0(u32);                             /* extern */
extern u16 D_800813E6;
extern s32 D_800857E0;
extern u32 D_800857E4;
extern s32 D_800857F4;
extern s16 D_800857F8;
extern s16 D_800857FE;
extern s32 D_80085828;
extern s32 D_8008582C;
extern u16 D_800DE298;
extern s16 D_801203E4;
extern M2C_UNK D_8012053C;
extern u32 D_80120540;
extern s16 D_80154054;
extern M2C_UNK D_80154172;
extern u16 D_80159210;
extern M2C_UNK D_80159390;
extern u16 D_801593A4;
extern u16 D_801593E8;
extern s16 D_8016A504;
extern s32 D_801731A8;
extern s32 D_8018CF84;
typedef struct { s32 value; } __repair_deref_s32;

extern u32 D_800857D4;
extern u32 D_80153F84;
extern u32 D_80153F94;
void func_800266C0(void) {
    u32 lit_FFEFFFFF;
    M2C_UNK *var_a0;
    M2C_UNK *var_a3;
    M2C_UNK var_a0_2;
    s32 var_a2;
    
    s32 *temp_a0;
    s32 *temp_s3;
    s32 temp_v1;
s32 __repair_phase_temp_v1;
    s32 var_a1;
    s32 var_s1;
    
    u32 *var_a1_2;
    u32 *var_a1_3;
    u32 *var_s2;
    u32 temp_v0;
    u32 var_v0;
    void *temp_s0;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    D_801731A8 = 7;
    if (D_80154054 != 0) {
        goto block_97;
    }
    if (D_8018CF84 == 0x80) {
        goto block_64;
    }
    if (D_8018CF84 >= 0x81) {
        goto block_17;
    }
    if (D_8018CF84 == 8) {
        goto block_47;
    }
    if (D_8018CF84 < 9) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (D_8018CF84 <= 0) {
        goto block_97;
    }
    if (D_8018CF84 < 3) {
        goto block_31;
    }
    if (D_8018CF84 == 4) {
        goto block_31;
    }
    return;
block_11:
    if (D_8018CF84 == 0x20) {
        goto block_47;
    }
    if (D_8018CF84 >= 0x21) {
        goto block_15;
    }
    if (D_8018CF84 == 0x10) {
        goto block_47;
    }
    return;
block_15:
    if (D_8018CF84 == 0x40) {
        goto block_64;
    }
    return;
block_17:
    if (D_8018CF84 == 0x800) {
        goto block_74;
    }
    if (D_8018CF84 >= 0x801) {
        goto block_25;
    }
    if (D_8018CF84 == 0x200) {
        goto block_74;
    }
    if (D_8018CF84 >= 0x201) {
        goto block_23;
    }
    if (D_8018CF84 == 0x100) {
        goto block_64;
    }
    return;
block_23:
    if (D_8018CF84 == 0x400) {
        goto block_74;
    }
    return;
block_25:
    if (D_8018CF84 == 0x2000) {
        goto block_77;
    }
    if (D_8018CF84 >= 0x2001) {
        goto block_29;
    }
    if (D_8018CF84 == 0x1000) {
        goto block_77;
    }
    return;
block_29:
    if (D_8018CF84 == 0x4000) {
        goto block_77;
    }
    return;
block_31:
    var_a3 = &D_80159390;
    /*__repair_loop_weight*/do {
do {
do {
 var_a1 = 0;
 } while (0);
} while (0);
} while (0);
    var_a2 = 0;
    if (D_801593E8 != 0) {
        goto block_34;
    }
    var_a0 = &D_80159390 + 0x584;
    if (D_801593A4 != 0x11) {
        goto block_35;
    }
    var_a2 = 1;
    if ((u16) D_80159210 >= 2U) {
        goto block_39;
    }
block_34:
    var_a0 = (s8 *) var_a3 + 0x584;
block_35:
    var_a3 = var_a0;
    var_a1 += 1;
    if ((var_a1 & 0xFFFF) >= D_801203E4) {
        goto block_39;
    }
    if (M2C_FIELD(var_a0, u16 *, 0x58) != 0) {
        goto block_34;
    }
    if (M2C_FIELD(var_a0, u16 *, 0x14) != 0x11) {
        goto block_34;
    }
    var_a2 += 1;
    if ((u16) D_80159210 < 2U) {
        goto block_34;
    }
block_39:
    if (!((D_80159210 != 1) & (var_a2 != 2))) {
        goto block_42;
    }
    if (D_80154054 != 0) {
        goto block_59;
    }
    var_v0 = D_80120540;
    goto block_58;
block_42:
    if (!(((u16) D_80159210 >= 2U) & (var_a2 != 0))) {
        goto block_45;
    }
    if (D_80154054 != 0) {
        goto block_59;
    }
    var_v0 = (&D_80120540)[var_a1 & 0xFFFF];
    goto block_58;
block_45:
    var_a0_2 = 0;
    if (D_800857F4 != 0) {
        goto block_96;
    }
    D_8016A504 = 0x1E0;
    D_80154054 = 1;
    D_800857F8 = var_a2;
    D_800857E0 |= 0x100000;
    return;
block_47:
    if (D_800857F4 != 0) {
        goto block_54;
    }
    if (D_800857E4 == *(&D_8012053C + (D_80159210 * 4))) {
        goto block_76;
    }
    D_800857E4 = func_800290C0(D_800857E4);
    D_800857F4 = 0x14;
    D_800857FE = 0;
    D_800857E0 |= 0x200;
    if (D_8008582C == 0) {
        goto block_51;
    }
    func_80024764(D_8008582C);
    D_8008582C = 0;
block_51:
    if (D_80085828 == 0) {
        goto block_53;
    }
    func_80024764(D_80085828);
    D_80085828 = 0;
block_53:
    func_80027468(4, 4);
block_54:
    func_8002771C(1);
    if (*(&D_80154172 + (func_8001F310(*(&D_8012053C + (D_80159210 * 4))) * 0x21C)) == 0) {
        goto block_60;
    }
    {
 s32 __add_a = (func_8001F310(D_800857E4) * 0x21C);
 s32 __add_b = &(*(M2C_UNK *) &D_80120540);
 temp_s0 = __add_b + __add_a;
 }
    M2C_FIELD(temp_s0, s32 *, 0x100) = 0;
    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x68), s32 *, 0xC) = 0;
    if (func_8000B8E8(temp_s0) & 0xFFFF) {
        goto block_57;
    }
    M2C_FIELD(temp_s0, s16 *, 0x5A) = 0;
block_57:
    var_v0 = 1;
block_58:
    D_80154054 = (s16) var_v0;
block_59:
    D_8016A504 = 0x1E0;
    return;
block_60:
    if (M2C_FIELD(((func_8001F310(D_800857E4) * 0x21C) + &(*(M2C_UNK *) &D_80120540)), u16 *, 0x1DE) == 0) {
        goto block_97;
    }
    D_800857E0 |= 0x200;
    {
 s32 __add_a = (func_8001F310(D_800857E4) * 0x21C);
 s32 __add_b = &(*(M2C_UNK *) &D_80120540);
 temp_s0 = __add_b + __add_a;
 }
    M2C_FIELD(temp_s0, s32 *, 0x100) = 0;
    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x68), s32 *, 0xC) = 0;
    if (func_8000B8E8(temp_s0) & 0xFFFF) {
        goto block_63;
    }
    M2C_FIELD(temp_s0, s16 *, 0x5A) = 0;
block_63:
    D_800857FE = 0;
    D_800857F4 = 0;
    return;
block_64:
    var_a0_2 = 2;
    if (D_800857F4 != 0) {
        goto block_96;
    }
    var_s1 = 0;
    if ((s32) D_80159210 <= 0) {
        goto block_68;
    }
    var_a1_2 = &D_80120540;
do {
 do {
    temp_v0 = *var_a1_2;
    var_a1_2 += 1;
    temp_a0 = &(&D_800857F4 - 0x10)[temp_v0];
    var_s1 += 1;
    (((__repair_deref_s32 *) temp_a0)->value) = (*temp_a0 << 0x10) | *(s32 *)((temp_v0 * 2) + ((s8 *)&D_800857F4 + 2));
    } while (var_s1 < (s32) D_80159210);
 } while (0);
block_68:
    var_a2 = 1;
    D_80154054 = 0;
    if ((s32) D_80159210 <= 1) {
        goto block_73;
    }
    var_a1_3 = &D_800857D4 + 4;
do {
    if ((u32) (&D_80120540)[*var_a1_3] < (u32) (&D_800857E4)[(&D_80120540)[D_80154054]]) {
        goto block_72;
    }
    D_80154054 = var_a2;
block_72:
    var_a2 += 1;
    var_a1_3 += 1;
    } while (var_a2 < (s32) D_80159210);
block_73:
    D_8016A504 = 0x1E0;
    D_80154054 = (s16) (&D_80120540)[D_80154054];
    return;
block_74:
    var_a0_2 = 3;
    if (D_800857F4 != 0) {
        goto block_96;
    }
block_76:
    D_8016A504 = 0x1E0;
    D_80154054 = 1;
    return;
block_77:
    func_80028CC8();
    var_s1 = 0;
    if (D_800857F4 != 0) {
        goto block_87;
    }
    var_s1 = 4294967276;
    D_80154054 = 0;
    D_800857E0 |= 0x100000;
    temp_s3 = &D_800857F4 - 0x14;
    if ((s32) D_80159210 <= 1) {
        goto block_86;
    }
    var_s2 = &D_80153F84 + 4;
do {
    {
 s32 __add_a = (func_8001F310((&D_80120540)[D_80154054]) * 0x21C);
 s32 __add_b = &(*(M2C_UNK *) &D_80120540);
 temp_s0 = __add_b + __add_a;
 }
    temp_v1 = M2C_FIELD(((func_8001F310(*var_s2) * 0x21C) + &(*(M2C_UNK *) &D_80120540)), s32 *, 4);
    if (temp_v1 >= (M2C_FIELD(temp_s0, s32 *, 8))) {
        goto block_82;
    }
    lit_FFEFFFFF = 0xFFEFFFFF;
    *temp_s3 &= lit_FFEFFFFF;
    goto block_85;
block_82:
    if ((M2C_FIELD(temp_s0, s32 *, 8)) >= temp_v1) {
        goto block_84;
    }
    *temp_s3 &= lit_FFEFFFFF;
block_84:
    D_80154054 = var_s1;
block_85:
    var_s1 += 1;
    var_s2 += 1;
    } while (var_s1 < (s32) D_80159210);
block_86:
    D_8016A504 = 0x1E0;
    D_800813E6 = D_800DE298;
    D_80154054 = (s16) (&D_80120540)[D_80154054];
    return;
block_87:
    __repair_phase_temp_v1 = 0;
    if ((s32) D_80159210 <= 0) {
        goto block_93;
    }
    var_s2 = &(*(M2C_UNK *) &D_80153F94);
do {
    {
 s32 __add_a = (func_8001F310(*var_s2) * 0x21C);
 s32 __add_b = &(*(M2C_UNK *) &D_80120540);
 temp_s0 = __add_b + __add_a;
 }
    if (!(M2C_FIELD(temp_s0, u16 *, 0x58) & 1)) {
        goto block_92;
    }
    if (M2C_FIELD(temp_s0, u16 *, 0x184) != 0) {
        goto block_92;
    }
    __repair_phase_temp_v1 += 1;
    D_80154054 = (s16) *var_s2;
block_92:
    var_s1 += 1;
    var_s2 += 1;
    } while (var_s1 < (s32) D_80159210);
block_93:
    if (__repair_phase_temp_v1 >= 2) {
        goto block_95;
    }
    D_8016A504 = 0x1E0;
    D_800813E6 = D_800DE298;
    return;
block_95:
    D_80154054 = 0;
    var_a0_2 = 4;
block_96:
    func_8002771C(var_a0_2);
block_97:
    return;
}
