/* Partial candidate from function #884763263446 in project #206; rechecked locally. */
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

s32 func_80076080();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
extern M2C_UNK D_80166EE0;

void osSetEventMesg(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    void *temp_s0;

    temp_s0 = (arg0 * 8) + ((char *)&D_80166EE0 + 0x3C10);
    temp_a0 = func_80076080();
    M2C_FIELD(temp_s0, s32 *, 0) = arg1;
    M2C_FIELD(temp_s0, s32 *, 4) = arg2;
    __osRestoreInt(temp_a0);
}
