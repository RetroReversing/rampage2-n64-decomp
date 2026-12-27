/* its saved C fitted to the target by autopilot */
#define F16(p, o) (*(u16 *)((u8 *)(p) + (o)))
#define F32(p, o) (*(s32 *)((u8 *)(p) + (o)))
u16 func_80037DDC(s32, void *);
extern s32 D_80096CC4;
extern s32 D_80096DC4;
extern s32 D_800A3234;
extern s32 D_800A3334;
extern void *volatile D_801731C0;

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


static __inline__ void func_8000B3D0_inline(void *arg0) {
    M2C_UNK *var_a0;

    if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
        func_80037DDC((&(*(M2C_UNK *) &D_800A3234)), D_801731C0);
    } else {
        func_80037DDC((&(*(M2C_UNK *) &D_80096CC4)), D_801731C0);
    }
}

s32 func_8002DBA4(void *arg0, s32 arg1) {
    s16 temp_v1;
    s32 var_a0;

    temp_v1 = (F16(arg0, 0x28) - 0x6C) - F16(D_801731C0, 0x18);
    if (temp_v1 >= 0) {
        if (-temp_v1 >= 0xB) {
        goto block_7;
    }
        else {
            goto block_6;
        }
}
    if (temp_v1 < 0xB) {
block_6:
        F32(D_801731C0, 0x10) = 0;
        return 1;
    }
block_7:
    F32(D_801731C0, 0x10) = ((arg1 < 0) ? 0xFFFE0000 : 0x10000) | 0x8000;
    if (arg1 < 0) {
        if (-arg1 < 0x1F) {
            goto block_15;
        }
        return 0;
    }
    if (arg1 >= 0x1F) {
        return 0;
    }
block_15:
    if (F32(D_801731C0, 0xC) == 0) {
        *(s16 *)((u8 *)arg0 + 0xC) = 0;
        if (F16(arg0, 0x38) != 1) {
            F32(D_801731C0, 0xC) = 0x10000;
    func_8000B3D0_inline(arg0);
        }
 else {
            F32(D_801731C0, 0xC) = 0xFFFF0000;
            var_a0 = (F16(arg0, 6) == 0x11) ? (s32)&D_800A3334 : (s32)&D_80096DC4;
        }
        func_80037DDC(var_a0, D_801731C0);
    }
    return 0;
}
