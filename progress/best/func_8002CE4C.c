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

u16 func_80037DDC(s32, void *); /* matched callee */
M2C_UNK func_8002E56C(u16 *, u16 *, void *);        /* extern */
extern M2C_UNK D_80086710;
extern M2C_UNK D_80086A30;
extern void *D_801731C0[];

typedef struct {
    char pad0[0x6];
    u16 m6;
    char pad8[0x20];
    u16 m28;
} Rec_func_8002CE4C_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x4];
    u16 m18;
    char pad1A[0x8];
    u16 m22;
} Rec_func_8002CE4C_D_801731C0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8002CE4C_temp_a0_2;

int abs(int);
void func_8002CE4C(void *arg0) {
    u16 sp10;                                       /* compiler-managed */
    u16 sp12;
    s16 temp_a3;
    s16 temp_v1;
    s16 var_a0;
    s16 var_v0_2;
    s16 var_v1;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_v1_3;
    u16 temp_a1;
    u16 temp_v0;
    void *temp_a0_2;

    { long long phantom_wide = sp10; }
    func_8002E56C(&sp10, &sp12, arg0);
    temp_v1 = sp10 - sp12;
    temp_a3 = temp_v1;
    temp_v1_2 = temp_v1 << 0x10;
    sp10 = sp12;
    temp_v0 = (((Rec_func_8002CE4C_arg0 *) arg0)->m28);
    sp12 = temp_v0;
    sp12 = temp_v0 - (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->m18);
    if (temp_v1_2 > 0) {
        (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->m22) = (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->m22) & 0xFFEF;
    } else {
        (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->m22) = (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->m22) | 0x10;
    }
    var_v1 = (s16) sp12;
    var_v0_2 = abs(temp_a3);
    var_v1 = abs(var_v1);
    var_a0 = var_v1;
    sp10 = var_v0_2;
    if (((var_v1 << 0x10) != 0)) {
        if ((var_v0_2 >= 8)) {
            do {
    do {
                temp_v0_2 = (s32) (var_a0 << 0x10) >> 0x11;
                var_a0 = (s16) temp_v0_2;
                temp_v1_2 = (s32) ((u16) sp10 << 0x10) >> 0x11;
                sp10 = (u16) temp_v1_2;
                } while (temp_v0_2 >= 8);
            } while (temp_v1_2 >= 8);
        }
    }
    temp_a1 = sp10 & 7;
    sp10 = temp_a1;
    temp_a0 = var_a0 & 7;
    if ((((Rec_func_8002CE4C_arg0 *) arg0)->m6) == 0x11) {
        s32 var_v1_2_a1;
        s32 var_v0_3_a1;
        var_v0_3_a1 = *(&D_80086710 + temp_a0);
        var_v1_2_a1 = temp_a1 * 2;
        temp_a0_2 = var_v0_3_a1 + ((var_v1_2_a1 + temp_a1) * 4);
    } else {
        s32 var_v1_2_a2;
        s32 var_v0_3_a2;
        var_v1_2_a2 = temp_a1 * 2;
        var_v0_3_a2 = *(&D_80086A30 + temp_a0);
        temp_a0_2 = var_v0_3_a2 + ((var_v1_2_a2 + temp_a1) * 4);
    }
    var_v1_3 = (((Rec_func_8002CE4C_temp_a0_2 *) temp_a0_2)->m0);
    if ((((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->mC) & 0x10) {
        var_v1_3 = -var_v1_3;
    }
    (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->mC) = var_v1_3;
    var_v1_3 = (((Rec_func_8002CE4C_temp_a0_2 *) temp_a0_2)->m4);
    if ((s16) sp12 <= 0) {
        var_v1_3 = -var_v1_3;
    }
    (((Rec_func_8002CE4C_D_801731C0 *) D_801731C0[0])->m10) = var_v1_3;
    func_80037DDC((((Rec_func_8002CE4C_temp_a0_2 *) temp_a0_2)->m8), D_801731C0[0]);
}
