/* its saved C fitted to the target by autopilot */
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

void func_8002D230(s32); /* matched callee */
s32 func_8002D0B0(void *);                          /* extern */
s32 func_8002DA2C(void *);                          /* extern */
M2C_UNK func_8002E080();                            /* extern */
M2C_UNK func_8002E40C(void *);                      /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_800967AC;
extern M2C_UNK D_80096890;
extern M2C_UNK D_800A3124;
extern M2C_UNK D_80096BE8;
extern M2C_UNK D_80096EC4;
extern M2C_UNK D_800A2E24;
extern M2C_UNK D_800A2EC0;
extern M2C_UNK D_800A3124;
extern M2C_UNK D_800A3158;
extern M2C_UNK D_800A3434;
extern u16 D_80159210;
extern void *volatile D_801731C0;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x58];
    u16 m6C;
} Rec_func_8002C29C_D_801731C0;
typedef struct {
    char pad0[0x6];
    u16 m6;
    char pad8[0x2];
    s16 mA;
    u16 mC;
    char padE[0x22];
    s32 m30;
    char pad34[0x6];
    u16 m3A;
} Rec_func_8002C29C_arg0;

void func_8002C29C(void *arg0) {
    M2C_UNK *var_a0_2;

    if ((((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->m6C) & 0x80) {
        if (D_80159210 == 0) {
            func_8002E080(arg0);
            return;
        }
        func_8002E40C(arg0);
        func_8002D230(0x36000);
        (((Rec_func_8002C29C_arg0 *) arg0)->mC) = 0U;
        return;
    }
    if ((((Rec_func_8002C29C_arg0 *) arg0)->mC) != 2) {
        func_8002D230(0x36000);
        if ((func_8002D0B0(arg0) & 0xFFFF) == 1) {
            (((Rec_func_8002C29C_arg0 *) arg0)->mC) = 2U;
            (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->mC) = (s32) ((s32) (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->mC) >> 2);
            (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->m10) = 0;
            (((Rec_func_8002C29C_arg0 *) arg0)->m30) = 0;
(((Rec_func_8002C29C_arg0 *) arg0)->mC) = 2U;
            if ((((Rec_func_8002C29C_arg0 *) arg0)->m6) == 0x11) {
(((Rec_func_8002C29C_arg0 *) arg0)->m30) = 0;
                func_80037DDC(&D_800A3434, D_801731C0);
            }
 else {
                func_80037DDC(&D_80096EC4, D_801731C0);
            }
        }
 else {
            if ((((Rec_func_8002C29C_arg0 *) arg0)->m3A) != 2) {
                if ((((Rec_func_8002C29C_arg0 *) arg0)->m6) == 0x11) {
                    var_a0_2 = &D_800A3124;
                }
 else {
                    var_a0_2 = &D_800A3124;
                }
            }
 else if ((((Rec_func_8002C29C_arg0 *) arg0)->m6) == 0x11) {
                var_a0_2 = &D_800A3124;
            
            func_80037DDC(var_a0_2, D_801731C0);
}
 else {
                var_a0_2 = &D_80096890;
            
            func_80037DDC(var_a0_2, D_801731C0);
}
            if ((func_8002DA2C(arg0) & 0xFFFF) == 1) {
                if ((((Rec_func_8002C29C_arg0 *) arg0)->m3A) == 2) {
(((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->mC) = (s32) ((s32) (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->mC) >> 2);
                    (((Rec_func_8002C29C_arg0 *) arg0)->m3A) = 0U;
                    (((Rec_func_8002C29C_arg0 *) arg0)->mC) = 0U;
                    (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->m10) = 0;
                    (((Rec_func_8002C29C_arg0 *) arg0)->m30) = 0;
                    (((Rec_func_8002C29C_arg0 *) arg0)->mA) = 1;
                    func_8002D230(0x36000);
                    if ((((Rec_func_8002C29C_arg0 *) arg0)->m6) == 0x11) {
                        func_80037DDC(&D_800A2E24, D_801731C0);
                    }
 else {
                        func_80037DDC(&D_800967AC, D_801731C0);
                    }
                }
 else {


                    (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->m10) = 0;

                    (((Rec_func_8002C29C_arg0 *) arg0)->m3A) = 0U;
                    if ((((Rec_func_8002C29C_arg0 *) arg0)->m6) == 0x11) {
                        func_80037DDC(&D_800A3158, D_801731C0);
                    }
 else {
                        func_80037DDC(&D_80096BE8, D_801731C0);
                    }
                }
            }
 else {
                (((Rec_func_8002C29C_D_801731C0 *) D_801731C0)->mC) = 0;
                if ((((Rec_func_8002C29C_arg0 *) arg0)->m6) == 0x11) {
                    func_80037DDC(&D_800A2EC0, D_801731C0);
                }
 else {
                    func_80037DDC(&D_80096890, D_801731C0);
                }
            }
        }
    }
}
