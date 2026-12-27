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

void func_8001D678(s32, void *); /* matched callee */
void func_8001D6C4(s32, void *); /* matched callee */
M2C_UNK func_8001D128(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8001D22C(void *, M2C_UNK *);           /* extern */
s32 func_8001D370(s32, M2C_UNK *, s32);             /* extern */
s32 func_8001D400(s32, M2C_UNK *);                  /* extern */
s32 func_8001E62C(M2C_UNK, void *, M2C_UNK *, u16); /* extern */
s32 func_8001E9A4(M2C_UNK, void *, M2C_UNK *, u16); /* extern */
s32 func_8001EFF8(void *, M2C_UNK *, M2C_UNK);      /* extern */
extern s16 D_801203E4;
extern u8 D_80159390[];
extern s32 D_801731A4;
extern u16 D_801731A6;
extern struct { u8 pad[0x4]; s32 value; } D_801731DC;
extern s32 D_80173294;

int abs(int);
void func_8001B8A0(void *arg0) {
    M2C_UNK *var_s0;
    int temp_fp ;
    s32 temp_v1;
    s16 var_a1;
    s16 var_v1;
    s32 *temp_s7;
    s32 temp_a2;
    s16 temp_s3;
    s32 temp_s3_own;
    
    int temp_s4;
    u16 var_a0;
    void *var_s2;

    if ((M2C_FIELD(arg0, u16 *, 0x18E) == 0) && (temp_s4 = M2C_FIELD(arg0, u16 *, 0xF4), var_s0 = D_80159390, D_801731DC.value = (s32) D_801203E4, (D_801203E4 != 0))) {
        D_801731A4 = 0;
        temp_s7 = &D_801731DC.value - 0x3C;
        temp_s3 = temp_s4;
        temp_fp = (s16) temp_s4;
        var_s2 = D_80159390 + 4;
        for (;;) {
            *temp_s7 += 1;
            if ((u16) M2C_FIELD(var_s2, u16 *, 0x10) < 9U) {
                var_a0 = M2C_FIELD(var_s2, u16 *, 0);
                temp_v1 = temp_s4 - var_a0;
                var_a1 = temp_v1;
                var_v1 = abs(temp_v1);
                temp_a2 = (s32) D_80173294 >> 0x10;
                if (((s32) (temp_a2 + ((u32) D_80173294 >> 0x1F)) >> 1) < var_v1) {
                    if ((s16) var_a0 < temp_fp) {
                        var_a0 = var_a0 + 1 + temp_a2;
                    }
                    var_a1 = temp_s4 - var_a0;
                }
                if ((u32) ((unsigned short)(var_a1 + 0x32)) < 0xFAU) {
                    if (var_a1 < 0x32) {
                        if ((func_8001D370(temp_s3, var_s0, temp_a2) & 0xFFFF) == 1) {
                            if (!(func_8001EFF8(arg0, var_s0, 1) & 0xFFFF)) {
                                var_s2 += 0x584;
                                if (!(func_8001E9A4(0, arg0, var_s0, D_801731A6) & 0xFFFF)) {
                                    do { do { func_8001D678((s32) arg0, var_s0); } while (0);
                                    func_8001D128(arg0, var_s0); } while (0);
                                    return;
                                }
                                goto block_22;
                            }
                            goto block_23;
                        }
                        goto block_17;
                    }
block_17:
                    if (!(func_8001EFF8(arg0, var_s0, 2) & 0xFFFF)) {
                        if ((func_8001D400(temp_s3, var_s0) & 0xFFFF) == 1) {
                            var_s2 += 0x584;
                            if (!(func_8001E62C(0, arg0, var_s0, D_801731A6) & 0xFFFF)) {
                                func_8001D6C4((s32) arg0, var_s0);
                                func_8001D22C(arg0, var_s0);
                                return;
                            }
                            goto block_22;
                        }
                        goto block_21;
                    }
                    goto block_23;
                }
                goto block_21;
            }
block_21:
            var_s2 += 0x584;
block_22:
            var_s0 += 353;
block_23:
            temp_s3_own = D_801731DC.value - 1;
            D_801731DC.value = temp_s3_own;
            if (temp_s3_own == 0) {

            } else {
                continue;
            }
            break;
        }
    }
}
