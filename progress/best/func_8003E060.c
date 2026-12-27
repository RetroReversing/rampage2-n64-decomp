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

s32 func_800306EC(void); /* matched callee */
s32 func_8003DBCC(s32); /* matched callee */
void func_8003DFE8(void); /* matched callee */
void *func_8000EB98(void);                        /* extern */
void *func_80023E44(void);                       /* extern */
extern M2C_UNK D_80088840;
extern M2C_UNK D_8008A9C8;
extern void *D_800D4AB0;
extern u16 D_801203A6;
extern void *D_801731C0[];
extern M2C_UNK D_801731DC;

void func_8003E060(void) {
    s32 *temp_v1_2;
    s32 temp_v0_4;
    u16 *temp_v0;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 var_s4;
    u32 temp_v0_2;
    void **var_s1;
    void **var_s3;
    void *temp_s0;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_s2;
    void *var_s2_1;

    func_8003DFE8();
    temp_v0 = func_8003DBCC((s32) &D_80088840);
/*__repair_loop_weight*/do {
    var_s4 = *temp_v0;
} while (0);
    temp_v0_2 = var_s4 & 0xFFFF;
    var_s2 = (void *) ((2) + (s32) temp_v0);
    if (temp_v0_2 == 0) {
        D_801203A6 = 0;
        return;
    }
    if (temp_v0_2 >= 0xDU) {
        var_s4 = 0xC;
    }
    D_801203A6 = var_s4;
    var_s3 = &D_800D4AB0;
    var_s1 = &D_800D4AB0 + 0xD;
    loop_0: {
        temp_v0_4 = func_800306EC();
        M2C_FIELD(&D_801731DC, s32 *, 0) = temp_v0_4;
        temp_v1 = M2C_FIELD(var_s2, u16 *, 0);
        M2C_FIELD(var_s1, u16 *, -0x30) = temp_v1;
        {
 s32 __add_a = (temp_v1 * 0x14);
 s32 __add_b = &D_8008A9C8;
 temp_s0 = __add_b + __add_a;
 }
        temp_v1_2 = M2C_FIELD(temp_s0, s32 **, 0);
        M2C_FIELD(temp_v0_4, s32 **, 0x28) = temp_v1_2;
        M2C_FIELD(temp_v0_4, s32 *, 0) = (s32) *temp_v1_2;
        M2C_FIELD(var_s1, s16 *, -0x2C) = 0;
        temp_s2 = (void *) ((0) + (s32) var_s2);
        do {
 M2C_FIELD(var_s1, u16 *, -0x2E) = (u16) M2C_FIELD(temp_s0, u16 *, 4);
 } while (0);
        temp_s2_2 = (void *) ((0) + (s32) temp_s2);
        M2C_FIELD(temp_v0_4, u16 *, 0x10) = (u16) M2C_FIELD(var_s2, u16 *, 0);
        temp_v1_3 = M2C_FIELD(temp_s2, u16 *, 0);
        M2C_FIELD(temp_v0_4, s32 *, 0xC) = 0x745;
        M2C_FIELD(temp_v0_4, u16 *, 0x14) = temp_v1_3;
        M2C_FIELD(temp_v0_4, s32 *, 0x20) = (s32) ((s16) temp_v1_3 + 0xF23);
        temp_v0_5 = func_80023E44();
        M2C_FIELD(&D_801731DC, M2C_UNK **, -0x1C) = temp_v0_5;
        *var_s3 = temp_v0_5;
        M2C_FIELD(D_801731C0[0], void ***, 0x90) = var_s3;
        M2C_FIELD(var_s1, u16 *, 4) = (u16) M2C_FIELD(D_801731C0[0], u16 *, 0x14);
        M2C_FIELD(D_801731C0[0], u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0[0], u16 *, 0x22) | M2C_FIELD(temp_s2_2, u16 *, 0));
        M2C_FIELD(var_s1, s32 *, -0x14) = (s32) M2C_FIELD(temp_s0, s32 *, 8);
        M2C_FIELD(var_s1, s32 *, -0x10) = (s32) M2C_FIELD(temp_s0, s32 *, 0xC);
        M2C_FIELD(var_s1, u16 *, 0xA) = (u16) M2C_FIELD(temp_s0, u16 *, 0x10);
        var_s2_1 = (void *) ((2 + 2) + (s32) temp_s2_2);
        M2C_FIELD(var_s1, u16 *, -0x20) = (u16) M2C_FIELD(temp_s0, u16 *, 0x12);
        if ((u32) (M2C_FIELD(var_s1, u16 *, -0x30) - 0x54) < 2U) {
            temp_v0_6 = func_8000EB98();
            M2C_FIELD(var_s1, M2C_UNK **, 0) = temp_v0_6;
            if (temp_v0_6 != NULL) {
                M2C_FIELD(D_801731C0[0], u16 *, 0x14) = (u16) (M2C_FIELD(D_801731C0[0], u16 *, 0x14) + M2C_FIELD(temp_v0_6, u16 *, 4));
            }
        }
        var_s1 += 16;
        temp_v0_3 = var_s4 - 1;
        var_s4 = temp_v0_3;
    }
 do {
 var_s3 += 16;
 if (temp_v0_3 & 0xFFFF) {
 goto loop_0;
 }
 } while (0);
}
