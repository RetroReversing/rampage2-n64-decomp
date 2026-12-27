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

s32 func_8000A234(s32, s16, void *, void *);        /* extern */
M2C_UNK func_8000ABD4(void *, s32);                 /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */

s32 func_80009ED8(s16 arg0, s16 arg1, void *arg2, void *arg3, s32 arg4) {
    int pad[4];
    s32 var_v0;

    func_8000ABD4(arg3, arg4);
    if (((arg0 >= (s16) M2C_FIELD(arg3, u16 *, 0x3E)) || (arg0 >= (s16) (M2C_FIELD(arg3, u16 *, 0x3E) - 4))) && ((M2C_FIELD(arg3, u16 *, 0x40) >= arg0) || ((s16) ((u16) M2C_FIELD(arg3, s16 *, 0x40) + 4) >= arg0)) && ((arg1 >= (s16) M2C_FIELD(arg3, u16 *, 0x44)) || (arg1 >= (s16) (M2C_FIELD(arg3, u16 *, 0x44) - 4)))) {
        if (M2C_FIELD(arg3, u16 *, 0x42) < arg1) {
            if ((s16) ((u16) M2C_FIELD(arg3, s16 *, 0x42) + 4) < arg1) {
                goto block_8;
            }
            goto block_19;
        }
        goto block_18;
    }
block_8:
    if (((arg0 >= (s16) M2C_FIELD(arg3, u16 *, 0x46)) || (var_v0 = 0, ((arg0 < (s16) (M2C_FIELD(arg3, u16 *, 0x46) - 4)) == 0))) && (((s16) M2C_FIELD(arg3, u16 *, 0x48) >= arg0) || (var_v0 = 0, (((s16) (M2C_FIELD(arg3, u16 *, 0x48) + 4) < arg0) == 0))) && ((arg1 >= (s16) M2C_FIELD(arg3, u16 *, 0x4C)) || (var_v0 = 0, ((arg1 < (s16) (M2C_FIELD(arg3, u16 *, 0x4C) - 4)) == 0))) && (((s16) M2C_FIELD(arg3, u16 *, 0x4A) >= arg1) || (var_v0 = 0, (((s16) (M2C_FIELD(arg3, u16 *, 0x4A) + 4) < arg1) == 0)))) {
        if (arg2 != NULL) {
            M2C_FIELD(arg2, u16 *, 0x24) = (u16) (M2C_FIELD(arg2, u16 *, 0x24) + 1);
            func_8003C34C(0x28, arg2);
            func_80060F30(arg2, 4);
        }
block_18:
block_19:
        var_v0 = func_8000A234((arg0 << 0x10) >> 0x10, arg1, arg2, arg3);
        var_v0 &= 0xFFFF;
    }
    return var_v0;
}
