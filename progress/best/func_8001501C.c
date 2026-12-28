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

extern char D_80153F94[];
extern struct { void * value; } D_801731C0;
extern s32 D_80173294;
void func_80015298(void *arg0);
void func_80015764(void);
s32 func_8003BA24(s16 arg0, void *arg1);
void func_8003BA80(s32 arg0, void *arg1);
void func_8004C86C(s32 arg0, s32 arg1);
s32 func_8003B4A4(s16, s16, void *);                /* extern */
extern M2C_UNK D_8009D1F4;
extern M2C_UNK D_8009D23C;

void func_8001501C(void *arg0) {
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    void *temp_s0;
    void *temp_s3;

    temp_s3 = D_801731C0.value;
    if (M2C_FIELD(arg0, u16 *, 0xA) == 1) {
        if (!(M2C_FIELD(D_801731C0.value, u16 *, 0x6C) & 0x80)) {
            M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0.value, s32 *, 0x14) + M2C_FIELD(D_801731C0.value, s32 *, 0xC)) & D_80173294);
            var_a0 = M2C_FIELD(D_801731C0.value, s32 *, 0x10) + 0xFFFE8000;

            M2C_FIELD(D_801731C0.value, s32 *, 0x10) = var_a0;
            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) - var_a0);
            var_s1 = 7;
            if ((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18) >= 0xD9) {
                M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
                M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x44) = &D_8009D1F4;
                M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) | 0x800);
*(short *) ((char *) temp_s3 + 0x22) = (*(unsigned short *) ((char *) temp_s3 + 0x22)) | 0x800;
                goto block_17;
            }

loop_7:
            temp_s0 = (var_v1 * 0x21C) + D_80153F94;
            var_v0 = var_s1 - 1;
            if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1) {
                var_v0 = var_s1 - 1;
                if (M2C_FIELD(temp_s0, u16 *, 0x140) == 0) {
                    if ((func_8003B4A4((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x14), (s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18), temp_s0) << 0x10) != 0) {
                        func_8003BA80(0x58000, temp_s0);
                        M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
                        func_80015298(temp_s0);
                        M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x44) = &D_8009D23C;
                        M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) | 0x800);
                        goto block_17;
                    }
                    var_v0 = var_s1 - 1;
                    if (M2C_FIELD(D_801731C0.value, s32 *, 0xC) != 0) {
                        var_v0 = var_s1 - 1;
                        if (func_8003BA24((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x14), temp_s0) & 0xFFFF) {
                            M2C_FIELD(D_801731C0.value, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(D_801731C0.value, s32 *, 0xC) >> 1);
                            var_v0 = var_s1 - 1;
                        }
                    }
                    goto block_14;
                }
            }
block_14:
            var_s1 = var_v0;
            var_v1 = var_s1 & 0xFFFF;
            if (!(var_v0 & 0xFFFF)) {

            }
 else {
                goto loop_7;
            }
        }
 else {
            func_80015764();
block_17:
            if (!(M2C_FIELD(D_801731C0.value, u16 *, 0x6C) & 0x80)) {
                func_8004C86C(0x28, 0xE);
            }
        }
    }
    D_801731C0.value = temp_s3;
}
