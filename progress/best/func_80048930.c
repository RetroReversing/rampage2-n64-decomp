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

void func_80015268(void *); /* matched callee */
M2C_UNK func_8004704C(u16, void *, M2C_UNK *);      /* extern */
extern M2C_UNK D_8008C348;

typedef struct {
    char pad0[0xCC];
    u16 mCC;
    char padCE[0x106];
    void *m1D4;
} Rec_func_80048930_arg0;
typedef struct {
    void *m0;
    char pad4[0x2];
    u16 m6;
} Rec_func_80048930_temp_v0;
typedef struct {
    char pad0[0x6C];
    u16 m6C;
} Rec_func_80048930_temp_a0;

void func_80048930(void *arg0) {
    void *temp_a0;
    void *temp_v0;

    if (arg0 != NULL) {
        temp_v0 = (((Rec_func_80048930_arg0 *) arg0)->m1D4);
        if (temp_v0 != NULL) {
            temp_a0 = (((Rec_func_80048930_temp_v0 *) temp_v0)->m0);
            if (temp_a0 != NULL) {
                if (!((((Rec_func_80048930_temp_v0 *) temp_v0)->m6) & (temp_a0 != NULL))) {
                    (((Rec_func_80048930_arg0 *) arg0)->m1D4) = NULL;
                    {
block_10:
                    func_80015268(arg0);
                    return;
                    }
                }
                if ((((Rec_func_80048930_temp_a0 *) temp_a0)->m6C) & 0x80) {
                    (((Rec_func_80048930_arg0 *) arg0)->m1D4) = NULL;
goto block_10;
                }
                goto block_9;
            }
        }
    }
block_9:
    func_8004704C((((Rec_func_80048930_arg0 *) arg0)->mCC), arg0, &D_8008C348);
}
