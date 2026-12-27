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

extern s32 D_800A10FC;
extern s32 D_801203A0;
extern char D_80153F94[];
extern struct { void * value; } D_801731C0;
extern s32 D_80173294;
void func_800249B4(void *arg0, s32 arg1);
extern M2C_UNK D_800851C0;
extern M2C_UNK D_800851C4;

void func_800140A8(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a2;
    s32 var_v0;
    u16 var_a0;
    void *temp_v1;

    if (M2C_FIELD(arg0, u16 *, 0xA) != 0x10) {
        M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0.value, s32 *, 0xC) + M2C_FIELD(D_801731C0.value, s32 *, 0x14)) & D_80173294);
        temp_a1 = M2C_FIELD(D_801731C0.value, s32 *, 0x88) + M2C_FIELD(D_801731C0.value, s32 *, 0x10);
        M2C_FIELD(D_801731C0.value, s32 *, 0x10) = temp_a1;
        M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + temp_a1);
        if (M2C_FIELD(D_801731C0.value, s32 *, 0x88) <= 0) {
            temp_a2 = M2C_FIELD(D_801731C0.value, s32 *, 8) * 8;
            var_a0 = 0;
            if (*(M2C_UNK *)((s8 *)&D_800851C4 + temp_a2) >= M2C_FIELD(D_801731C0.value, s32 *, 0x18)) {
                var_a2 = 7;
                M2C_FIELD(D_801731C0.value, s32 *, 0x88) = (s32) *(M2C_UNK *)((s8 *)&D_800851C0 + temp_a2);
                do {
                    temp_v1 = ((var_a2 & 0xFFFF) * 0x21C) + D_80153F94;
                    if (M2C_FIELD(temp_v1, u16 *, 0x58) & 1) {
                        if ((var_a0 == 0) || (var_v0 = var_a2 - 1, ((M2C_FIELD(D_801731C0.value, s32 *, 8) & 1) != 0))) {
                            var_a0 = M2C_FIELD(M2C_FIELD(temp_v1, M2C_UNK **, 0x68), u16 *, 0x14);
                            goto block_8;
                        }
                    }
 else {
block_8:
                        var_v0 = var_a2 - 1;
                    }
                    var_a2 = var_v0;
                } while (var_v0 & 0xFFFF);
                if (var_a0 != 0) {
                    M2C_FIELD(D_801731C0.value, s16 *, 0x14) = var_a0;
                }
                M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) | 0x20);
            }
        }
 else if ((D_801203A0 + M2C_FIELD(D_801731C0.value, s32 *, 0x18)) > 0xD8FFFF) {
            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = 0xCF0000;
            M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0xFFDF);
            func_800249B4(D_801731C0.value, (s32) &D_800A10FC);
            M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
            M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
            M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0;
            M2C_FIELD(D_801731C0.value, s32 *, 0x88) = 0;
        }
    }
}
