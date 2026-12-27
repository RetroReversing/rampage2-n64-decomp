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

s32 func_80001414(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80023E44();           /* extern */
void *func_800306EC();                              /* extern */
extern s32 D_800A403C;
extern struct { u8 pad[0x4]; s32 value; } D_800A41D8;
extern u32 D_801731A0;
extern s32 D_801731C0;
extern void *D_801731DC[];

typedef struct {
    s32 m0;
    u16 m4;
    char pad6[0xA];
    u16 m10;
    char pad12[0x2];
    u16 m14;
    char pad16[0xA];
    s32 m20;
    s32 m24;
    void *m28;
} Rec_func_8000E298_temp_v0;
typedef struct {
    void *m0;
    char pad4[0x4];
    void *m8;
    char padC[0xC];
    s32 m18;
    char pad1C[0x14];
    s32 m30;
    char pad34[0x14];
    s32 m48;
} Rec_func_8000E298_arg1;
typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    u16 m18;
    char pad1A[0x1A];
    void *m34;
} Rec_func_8000E298_temp_a3;
typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
    char pad14[0x4];
    u16 m18;
    u16 m1A;
    char pad1C[0x4];
    u16 m20;
    u16 m22;
} Rec_func_8000E298_temp_t0;

static inline void func_8000E298_step(void *temp_v0)
{
  (((Rec_func_8000E298_temp_v0 *) temp_v0)->m0) = (s32) D_800A41D8.value;
  (((Rec_func_8000E298_temp_v0 *) temp_v0)->m20) = (s32) ((((Rec_func_8000E298_temp_v0 *) temp_v0)->m20) - 2);
  (((Rec_func_8000E298_temp_v0 *) temp_v0)->m10) = (u16) ((((Rec_func_8000E298_temp_v0 *) temp_v0)->m10) + 8);
}

s32 func_8000E298(u16 arg0, void *arg1) {
    s32 *__base_D_800A403C;
    s32 call_r;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s0_w1;
    u16 temp_a0;
    u16 temp_a0_w1;
    u16 var_a0;
    u16 var_a0_2;
    u16 var_a0_2_w1;
    u16 var_a1;
    u16 var_a1_w1;
    u16 var_a2;
    u16 var_a2_w1;
    u32 temp_v0_2;
    u32 temp_v0_2_w1;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0;

    temp_s3 = D_801731C0;
    temp_v0 = func_800306EC();
D_801731DC[0] = temp_v0;
    call_r = M2C_FIELD((((Rec_func_8000E298_arg1 *) arg1)->m8), s32 *, 0x6C);

    __base_D_800A403C = &D_800A403C;
    (((Rec_func_8000E298_temp_v0 *) temp_v0)->m28) = __base_D_800A403C;
    (((Rec_func_8000E298_temp_v0 *) temp_v0)->m24) = (s32) call_r;
    (((Rec_func_8000E298_temp_v0 *) temp_v0)->m0) = (s32) (*__base_D_800A403C);
    temp_a3 = (((Rec_func_8000E298_arg1 *) arg1)->m0);
    (void)&temp_s0;
    temp_s0 = arg0 & 0xFFFF;
    temp_t0 = (((Rec_func_8000E298_temp_a3 *) temp_a3)->m34);
    if (temp_s0 != 2) {
        if (temp_s0 < 3) {
            u16 var_a0_a1;
            if (temp_s0 == 1) {
                goto block_10;
            }
            var_a1 = (((Rec_func_8000E298_temp_t0 *) temp_t0)->m10);
            var_a0_a1 = (((Rec_func_8000E298_temp_t0 *) temp_t0)->m12);
            var_s0 = (((Rec_func_8000E298_arg1 *) arg1)->m18);
            var_a2 = var_a1 + (((Rec_func_8000E298_temp_a3 *) temp_a3)->m14);
            var_a0_2 = var_a0_a1 + (((Rec_func_8000E298_temp_a3 *) temp_a3)->m18);
 goto block_9;
        }
        if (temp_s0 != 3) {
block_10:
            D_801731C0 = temp_s3;
            return 0;
        }
        var_a1 = (((Rec_func_8000E298_temp_t0 *) temp_t0)->m18);
        var_a0 = (((Rec_func_8000E298_temp_t0 *) temp_t0)->m1A);
        var_s0 = (((Rec_func_8000E298_arg1 *) arg1)->m48);
        var_a2 = var_a1 + (((Rec_func_8000E298_temp_a3 *) temp_a3)->m14);
(((Rec_func_8000E298_temp_v0 *) temp_v0)->m4) = (u16) ((((Rec_func_8000E298_temp_v0 *) temp_v0)->m4) | 0x10);
var_a0_2 = var_a0 + (((Rec_func_8000E298_temp_a3 *) temp_a3)->m18);
block_9:
        (((Rec_func_8000E298_temp_v0 *) temp_v0)->m10) = var_a2;
        (((Rec_func_8000E298_temp_v0 *) temp_v0)->m14) = var_a0_2;
        (((Rec_func_8000E298_temp_v0 *) temp_v0)->m20) = (s32) (M2C_FIELD((((Rec_func_8000E298_arg1 *) arg1)->m0), u16 *, 0x80) + 0x80);
        D_801731C0 = func_80023E44(var_a0_2, (s32) var_a1, var_a2, temp_a3);
        if (M2C_FIELD((((Rec_func_8000E298_arg1 *) arg1)->m8), u16 *, 0x14) != 9) {
            temp_v0_2 = func_80001414(0x8000, 0) & 0x3F;
            D_801731A0 = temp_v0_2;
            if (temp_v0_2 >= 0x20U) {
                (((Rec_func_8000E298_temp_v0 *) temp_v0)->m28) = &D_800A41D8.value;
                (((Rec_func_8000E298_temp_v0 *) temp_v0)->m24) = 0;
                temp_a0 = (((Rec_func_8000E298_temp_v0 *) temp_v0)->m14) + 8;
                func_8000E298_step(temp_v0);
                (((Rec_func_8000E298_temp_v0 *) temp_v0)->m14) = temp_a0;
                func_80023E44(temp_a0, D_800A41D8.value);
            }
        }
        D_801731C0 = temp_s3;
        return var_s0;
    }
    var_s0_w1 = (((Rec_func_8000E298_arg1 *) arg1)->m30);
    var_a1_w1 = (((Rec_func_8000E298_temp_t0 *) temp_t0)->m22);
    var_a2_w1 = (((Rec_func_8000E298_temp_t0 *) temp_t0)->m20) + (((Rec_func_8000E298_temp_a3 *) temp_a3)->m14);
    var_a0_2_w1 = var_a1_w1 + (((Rec_func_8000E298_temp_a3 *) temp_a3)->m18);

    (((Rec_func_8000E298_temp_v0 *) temp_v0)->m10) = var_a2_w1;
    (((Rec_func_8000E298_temp_v0 *) temp_v0)->m14) = var_a0_2_w1;
    (((Rec_func_8000E298_temp_v0 *) temp_v0)->m20) = (s32) (M2C_FIELD((((Rec_func_8000E298_arg1 *) arg1)->m0), u16 *, 0x80) + 0x80);
    D_801731C0 = func_80023E44(var_a0_2_w1, (s32) var_a1_w1, var_a2_w1, temp_a3);
    if (M2C_FIELD((((Rec_func_8000E298_arg1 *) arg1)->m8), u16 *, 0x14) != 9) {
        temp_v0_2_w1 = func_80001414(0x8000, 0) & 0x3F;
        D_801731A0 = temp_v0_2_w1;
        if (temp_v0_2_w1 >= 0x20U) {
            (((Rec_func_8000E298_temp_v0 *) temp_v0)->m28) = &D_800A41D8.value;
            (((Rec_func_8000E298_temp_v0 *) temp_v0)->m24) = 0;
            temp_a0_w1 = (((Rec_func_8000E298_temp_v0 *) temp_v0)->m14) + 8;
            func_8000E298_step(temp_v0);
            (((Rec_func_8000E298_temp_v0 *) temp_v0)->m14) = temp_a0_w1;
            func_80023E44(temp_a0_w1, D_800A41D8.value);
        }
    }
    D_801731C0 = temp_s3;
    return var_s0_w1;
}
