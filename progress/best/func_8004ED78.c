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

s32 func_80015764();
s32 func_800249B4();
s32 func_8003B4A4();
s32 func_8003BA80();
extern char D_80098204[];
extern s16 D_80120166;
extern char D_80153F94[];
extern void *D_801731C0;
extern s32 D_80173294;

void func_8004ED78(void *arg0) {
    union {
 char * pointer;
 s32 value;
 }
 __repair_phase_storage;
    s32 var_a1_1;
    s32 var_a1_2;
    
    u16 var_v0;
    
    void *temp_s0;
    void *temp_s4;

    temp_s4 = D_801731C0;
    if (M2C_FIELD(arg0, u16 *, 0xA) == 1) {
        if (M2C_FIELD(D_801731C0, u16 *, 0x6C) & 0x80) {
            func_80015764();
        }
 else {
            var_a1_1 = M2C_FIELD(D_801731C0, s32 *, 0xC);
            if (var_a1_1 <= 0) {
                if (D_80120166 < 0) {
                    var_a1_1 += D_80120166;
                }
            }
 else if (D_80120166 > 0) {
                var_a1_1 += D_80120166;
            }
            do {
 M2C_FIELD(D_801731C0, s32 *, 0x14) = (s32) ((var_a1_1 + M2C_FIELD(D_801731C0, s32 *, 0x14)) & D_80173294);
 } while (0);

            M2C_FIELD(D_801731C0, s32 *, 0x18) += M2C_FIELD(D_801731C0, s32 *, 0x10);
            var_v0 = 7;
            for (;;) {

                temp_s0 = (var_v0 * 0x21C) + __repair_phase_storage.pointer;
                        __repair_phase_storage.value = var_a1_2 - 1;
                        if (!(M2C_FIELD(temp_s0, u16 *, 0x58) & 1) || (__repair_phase_storage.value = var_a1_2 - 1, ((M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x68), u16 *, 0x6C) & 0x80) != 0)) || (__repair_phase_storage.value = var_a1_2 - 1, (M2C_FIELD(temp_s0, u16 *, 0x140) != 0)) || (__repair_phase_storage.value = var_a1_2 - 1, ((func_8003B4A4((s16) M2C_FIELD(D_801731C0, s32 *, 0x14), (s16) M2C_FIELD(D_801731C0, s32 *, 0x18), temp_s0) & 0xFFFF) == 0))) {
                            var_a1_2 = __repair_phase_storage.value;
                            var_v0 = var_a1_2;
                            var_a1_2 = var_v0;
                            if (__repair_phase_storage.value & 0xFFFF) {
                                continue;
                            }
                        }
 else {
                            do {
 func_8003BA80(0xA000, temp_s0);
 } while (0);
                            M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
                            func_800249B4(D_801731C0, D_80098204);
                        }
                break;
            }
        }
    }
    D_801731C0 = temp_s4;
}
