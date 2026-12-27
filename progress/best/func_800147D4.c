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

M2C_UNK func_80015764();                            /* extern */
s32 func_8003B4A4(s16, s16, void *);                /* extern */
M2C_UNK func_8003BA80(M2C_UNK, void *);             /* extern */
extern M2C_UNK D_800981EC;
extern M2C_UNK D_80098204;
extern s16 D_80120166;
extern M2C_UNK D_80153F94;
extern void *D_801731C0[];
extern s32 D_80173294;

typedef struct {
    char pad0[0x8];
    u16 m8;
    u16 mA;
} Rec_func_800147D4_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x28];
    void *m44;
    char pad48[0x24];
    u16 m6C;
} Rec_func_800147D4_D_801731C0;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0xE];
    void *m68;
    char pad6C[0xD4];
    u16 m140;
} Rec_func_800147D4_temp_s0;

void func_800147D4(void *arg0) {
    M2C_UNK var_a0;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_s6;

    temp_s6 = D_801731C0[0];
    if ((((Rec_func_800147D4_arg0 *) arg0)->mA) == 1) {
        if ((((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m6C) & 0x80) {
            func_80015764(arg0);
        } else {
            temp_s6 = D_801731C0[0]; var_a1 = (((Rec_func_800147D4_D_801731C0 *) temp_s6)->mC);
            if (var_a1 <= 0) {
                if (D_80120166 < 0) {
                    var_a1 += D_80120166;
                }
                do { (((Rec_func_800147D4_D_801731C0 *) temp_s6)->m14) = (s32) ((var_a1 + (((Rec_func_800147D4_D_801731C0 *) temp_s6)->m14)) & D_80173294); } while (0);
            } else if (D_80120166 > 0) {
                var_a1 += D_80120166;
                do { (((Rec_func_800147D4_D_801731C0 *) temp_s6)->m14) = (s32) ((var_a1 + (((Rec_func_800147D4_D_801731C0 *) temp_s6)->m14)) & D_80173294); } while (0);
            }
            (((Rec_func_800147D4_D_801731C0 *) temp_s6)->m18) = (s32) ((((Rec_func_800147D4_D_801731C0 *) temp_s6)->m18) - (((Rec_func_800147D4_D_801731C0 *) temp_s6)->m10));
            if (((((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m10) <= 0) && ((s16) (((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m18) >= 0xD9)) {
                var_s1 = 7;
                (((Rec_func_800147D4_arg0 *) arg0)->mA) = 0x10U;
                (((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m44) = &D_800981EC;
            } else {
                var_v0_2 = 7 & 0xFFFF;
                for (;;) {
                    temp_s0 = (void *)((var_v0_2 * 0x21C)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&D_80153F94));
                    var_v0_2 = var_s1 - 1;
                    if (((((Rec_func_800147D4_temp_s0 *) temp_s0)->m58) & 1) && (var_v0_2 = var_s1 - 1, ((M2C_FIELD((((Rec_func_800147D4_temp_s0 *) temp_s0)->m68), u16 *, 0x6C) & 0x80) == 0)) && (var_v0_2 = var_s1 - 1, ((((Rec_func_800147D4_temp_s0 *) temp_s0)->m140) == 0)) && (var_v0_2 = var_s1 - 1, ((func_8003B4A4((s16) (((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m14), (s16) (((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m18), temp_s0) & 0xFFFF) != 0))) {
                        if ((((Rec_func_800147D4_arg0 *) arg0)->m8) == 0x12) {
                            var_a0 = 0x1C000;

                        func_8003BA80(var_a0, temp_s0);} else {
                            var_a0 = 0x18000;

                        func_8003BA80(var_a0, temp_s0);}
                        (((Rec_func_800147D4_arg0 *) arg0)->mA) = 0x10U;
                        (((Rec_func_800147D4_D_801731C0 *) D_801731C0[0])->m44) = &D_80098204;
                    } else {
                        var_s1 = var_v0_2;
                        var_v0 = var_s1 & 0xFFFF;
                        if (var_v0_2 & 0xFFFF) {
                            continue;
                        }
                    }
                    break;
                }
            }
        }
    }
    D_801731C0[0] = temp_s6;
}
