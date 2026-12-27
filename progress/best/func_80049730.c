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

void func_8000CD10();
void func_80024764();
void func_80046EF8();
void func_8004AD44();
s32 func_8005F504();
s32 func_80016BA0();
s32 func_8004AB24();
s16 func_8004B148();
s16 func_8004B390();
s16 func_8004B548();
s32 func_8004C094();
extern u16 D_8008B730;
extern char D_800B42D0[];
extern char D_800B4398[];
extern void *D_800C26F0;
extern char D_80159390[];
extern s32 D_801731C0;

typedef struct {
    char pad0[0xB4];
    void *mB4;
} Rec_func_80049730_temp_s3;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s32 m14;
    s16 m18;
    char pad1A[0x8];
    u16 m22;
    char pad24[0x8];
    u16 m2C;
    u16 m2E;
    char pad30[0x18];
    s32 m48;
    char pad4C[0x1];
    u8 m4D;
    char pad4E[0x12];
    s32 m60;
} Rec_func_80049730_temp_s0;
typedef struct {
    char pad0[0x58];
    u16 m58;
} Rec_func_80049730_temp_a3;
typedef struct {
    char pad0[0x68];
    void *m68;
    char pad6C[0x11C];
    u16 m188;
} Rec_func_80049730_arg0;
typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x42];
    u16 m58;
} Rec_func_80049730_D_800C26F0;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80049730_temp_v1_2;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x3A];
    s32 m48;
} Rec_func_80049730_temp_a0_3;

void func_80049730(void *arg0, s32 arg1) {
    s16 temp_v0;
    
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0_2;
    u16 temp_s2;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_a0;
    u8 temp_v0_3;
    void *temp_a0_3;
    union {
 void * pointer;
 int value;
 }
 __repair_phase_storage;
    void *temp_s0;
    void *temp_s3;

    temp_s3 = (void *) (((arg1 * 4)) + (s32) arg0);
    temp_s0 = (((Rec_func_80049730_temp_s3 *) temp_s3)->mB4);
    if (temp_s0 != NULL) {
        temp_s4 = D_801731C0;
        if (D_8008B730 & 1) {
            (((Rec_func_80049730_temp_s0 *) temp_s0)->m14) += (((Rec_func_80049730_temp_s0 *) temp_s0)->mC);
            if ((func_8004B548(temp_s0, arg0) == 1) || (func_8004B148(temp_s0, arg0) == 1) || (func_8004B390(temp_s0, arg0) == 1)) {
                (((Rec_func_80049730_temp_s3 *) temp_s3)->mB4) = NULL;
                func_8004C094((s16) (((Rec_func_80049730_temp_s0 *) temp_s0)->m14), (((Rec_func_80049730_temp_s0 *) temp_s0)->m18), (((Rec_func_80049730_temp_s0 *) temp_s0)->m22));
                func_80024764(temp_s0);
                D_8008B730 = 0;
func_80046EF8();

                D_801731C0 = temp_s4;
                return;
            }
            if ((((Rec_func_80049730_temp_s0 *) temp_s0)->mC) > 0) {
                {
 s32 __add_a = (u16) (((Rec_func_80049730_temp_s0 *) temp_s0)->m14);
 s32 __add_b = (((Rec_func_80049730_temp_s0 *) temp_s0)->m2E);
 var_v1 = (__add_a) + (__add_b);
 }
            }
 else {
                var_v1 = (u16) (((Rec_func_80049730_temp_s0 *) temp_s0)->m14) - (((Rec_func_80049730_temp_s0 *) temp_s0)->m2E);
            }
            temp_s2 = func_8004AB24(var_v1, (((Rec_func_80049730_temp_s0 *) temp_s0)->m18), 1, (s32) ((((Rec_func_80049730_temp_s0 *) temp_s0)->m2E) << 0x10) >> 0x11, (s32) ((((Rec_func_80049730_temp_s0 *) temp_s0)->m2C) << 0x10) >> 0x11);
            temp_v1 = (((Rec_func_80049730_temp_s0 *) temp_s0)->m60) - 1;
            (((Rec_func_80049730_temp_s0 *) temp_s0)->m60) = temp_v1;
            if (temp_s2 != 0) {
                (((Rec_func_80049730_temp_s0 *) temp_s0)->m60) = 0;
                func_8004C094((s16) (((Rec_func_80049730_temp_s0 *) temp_s0)->m14), (((Rec_func_80049730_temp_s0 *) temp_s0)->m18), (((Rec_func_80049730_temp_s0 *) temp_s0)->m22));
                func_80046EF8();
                func_80024764(temp_s0);
                var_v1_2 = 0;
                var_v0 = temp_s2 >> 0;
                for (;;) {
                    if (!(var_v0 & 1)) {
                        temp_v0 = var_v1_2 + 1;
                        var_v1_2 = temp_v0;
                        if (temp_v0 < 0xD) {
                            var_v0 = temp_s2 >> var_v1_2;
                            continue;
                        }
                    }
                    break;
                }
                __repair_phase_storage.pointer = (var_v1_2 * 0x584) + D_80159390;
                D_800C26F0 = __repair_phase_storage.pointer;
                if ((((Rec_func_80049730_temp_a3 *) __repair_phase_storage.pointer)->m58) == 0) {
                    (((Rec_func_80049730_arg0 *) arg0)->m188) = 0U;
                    D_8008B730 = 2;
                    func_8004AD44(arg0, 1, 0x78, __repair_phase_storage.pointer);
                }
 else {
                    (((Rec_func_80049730_arg0 *) arg0)->m188) = 0U;
                    D_8008B730 = 2;
                    func_8000CD10((u32) arg0, __repair_phase_storage.pointer);
                }
            }
 else {
                if (temp_v1 == 0) {
                    func_80024764(temp_s0);
                    M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0xB4) = 0;
                    D_8008B730 = 0;
                    goto block_47;
                }
                if (D_8008B730 & 4) {
                    temp_v0_2 = func_8005F504((s32) &D_800B4398);
                    (((Rec_func_80049730_temp_s0 *) temp_s0)->m48) = temp_v0_2;
                    func_80016BA0(*(s32 *)temp_v0_2, (((Rec_func_80049730_temp_s0 *) temp_s0)->m22), temp_s0);
                    (((Rec_func_80049730_temp_s0 *) temp_s0)->m4D) = 4U;
                    D_8008B730 &= 0xFFFB;
                }
            }
            goto block_48;
        }
        if (D_8008B730 & 2) {
            temp_a0 = (((Rec_func_80049730_D_800C26F0 *) D_800C26F0)->m58);
            var_v1_3 = 3;
            if (temp_a0 < 2U) {
                var_v1_3 = 8;
            }
            if ((s32) (((Rec_func_80049730_arg0 *) arg0)->m188) >= var_v1_3) {
                (((Rec_func_80049730_temp_s3 *) temp_s3)->mB4) = NULL;
                (((Rec_func_80049730_arg0 *) arg0)->m188) = 0U;

            }
 else if (temp_a0 == 0) {
                func_8004AD44(arg0, 1, 0x78, D_800C26F0);
            }
 else {
                if ((((Rec_func_80049730_D_800C26F0 *) D_800C26F0)->m14) == 0) {
                    func_8000CD10((u32) arg0, D_800C26F0);
                }
                (((Rec_func_80049730_arg0 *) arg0)->m188) += 1;
            }
        }
 else {
*(s16 *) &D_8008B730 = 0;
            temp_v0_3 = (((Rec_func_80049730_temp_s0 *) temp_s0)->m4D) - 1;
            (((Rec_func_80049730_temp_s0 *) temp_s0)->m4D) = temp_v0_3;
            if (!(temp_v0_3 & 0xFF)) {
                temp_v1_2 = (((Rec_func_80049730_temp_s0 *) temp_s0)->m48);
                (((Rec_func_80049730_temp_s0 *) temp_s0)->m48) = (s32) (temp_v1_2 + 8);
                temp_a0_2 = (((Rec_func_80049730_temp_v1_2 *) temp_v1_2)->m8);
                if (temp_a0_2 != 0) {
                    func_80016BA0(temp_a0_2, (((Rec_func_80049730_temp_s0 *) temp_s0)->m22), temp_s0);
                    (((Rec_func_80049730_temp_s0 *) temp_s0)->m4D) = 2U;
                }
 else {
                    temp_a0_3 = (((Rec_func_80049730_arg0 *) arg0)->m68);
                    __repair_phase_storage.value = (((Rec_func_80049730_temp_a0_3 *) temp_a0_3)->mC);
                    if (__repair_phase_storage.value < 0) {
                        __repair_phase_storage.value = -__repair_phase_storage.value;
                    }
                    if ((((Rec_func_80049730_temp_a0_3 *) temp_a0_3)->m48) == D_800B42D0) {
                        if ((s32) (((Rec_func_80049730_temp_a0_3 *) temp_a0_3)->mC) != 0) {
                            var_v1_4 = 0xFFF90000 - (__repair_phase_storage.value << 0x10);
                        }
 else {
                            var_v1_4 = -0x70000;
                        }
                    }
 else if ((s32) (((Rec_func_80049730_temp_a0_3 *) temp_a0_3)->mC) != 0) {
                        var_v1_4 = (__repair_phase_storage.value << 0x10) + 0x70000;
                    }
 else {
                        var_v1_4 = 0x70000;
                    }
                    if (M2C_FIELD((((Rec_func_80049730_arg0 *) arg0)->m68), u16 *, 0x22) & 0x10) {
                        var_v1_4 = -var_v1_4;
                    }
                    (((Rec_func_80049730_temp_s0 *) temp_s0)->m60) = 0x1E;
                    (((Rec_func_80049730_temp_s0 *) temp_s0)->mC) = var_v1_4;
                    D_8008B730 = 5;
block_47:
                    D_800C26F0 = NULL;
                }
            }
        }
block_48:
        D_801731C0 = temp_s4;
    }
}
