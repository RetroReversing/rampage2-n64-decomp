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

void func_8000B294(void *); /* matched callee */
void func_8000B320(void *); /* matched callee */
void func_8000B3D0(void *); /* matched callee */
void func_8000B428(void *); /* matched callee */
void func_8000B480(void *); /* matched callee */
void func_8000B4E4(void *); /* matched callee */
s32 func_8002A5F0(void *); /* matched callee */
M2C_UNK func_8000A90C(void *);                      /* extern */
extern s32 D_801731C0;

void func_8000B15C(void *arg0) {
    u16 temp_v1;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_v1) {                              /* irregular */
    case 0x64:
        func_8000B294(arg0);
        return;
    case 0x1E:
        func_8000B3D0(arg0);
        return;
    case 0x3B:
    case 0x1:
        func_8000B320(arg0);
        return;
    case 0x3:
    case 0x5:
        func_8000B428(arg0);
        return;
    case 0x4:
        func_8000B480(arg0);
        return;
    default:
        if (M2C_FIELD(arg0, u16 *, 0xA) != 0) {
            func_8000B4E4(arg0);
            return;
        }
        func_8002A5F0(arg0);
        func_8000A90C(arg0);
        return;
    }
}
