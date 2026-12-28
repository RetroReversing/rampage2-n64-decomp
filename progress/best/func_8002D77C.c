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

void func_8002D230(s32); /* matched callee */
u16 func_80037DDC(s32); /* matched callee */
M2C_UNK func_8000AA30(void);                      /* extern */
extern M2C_UNK D_80096EC4;
extern M2C_UNK D_800A3434;
extern void *D_801731C0;
extern s16 D_80173294;

s32 func_8002D77C(void *arg0) {
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    s16 var_a2;
    s16 var_v0_2;
    s32 temp_a1_2;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_3;
    u16 var_a3;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (temp_v0 != NULL) {
        temp_a1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x68);
        if (temp_a1 == NULL) {
            func_8000AA30();
            return 0;
        }
        if (M2C_FIELD(temp_a1, u16 *, 0x22) & 0x10) {
            var_a2 = (M2C_FIELD(temp_a1, u16 *, 0x14) + M2C_FIELD(temp_a1, u16 *, 0x32)) - 0xA;
        }
 else {
            var_a2 = M2C_FIELD(temp_a1, u16 *, 0x14) + M2C_FIELD(temp_a1, u16 *, 0x32);
        }
        var_a3 = M2C_FIELD(D_801731C0, u16 *, 0x14);
        var_v0 = var_a2 << 0x10;
        if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
            var_a3 += M2C_FIELD(D_801731C0, u16 *, 0x32);
            var_v0 = var_a2 << 0x10;
        }
        temp_a1_2 = var_v0 >> 0x10;
        temp_v0_2 = temp_a1_2 - (s16) var_a3;
        if (temp_v0_2 >= 0) {
            var_v0_2 = var_a2 - var_a3;
            if (temp_v0_2 < 0x2BC) {

            }
 else {
                goto block_12;
            }
        }
 else {
            var_v0_2 = var_a2 - var_a3;
            if (((s16) var_a3 - temp_a1_2) >= 0x2BC) {
block_12:
                if (var_a2 >= D_80173294) {
                    var_a3 += D_80173294;
                }
 else {
/*__repair_loop_weight*/do {
                    var_a2 += D_80173294;
} while (0);
                }
                var_v0_2 = var_a2 - var_a3;
            }
        }
        if (var_v0_2 < 0) {
            var_v0_3 = var_v0_2 << 0x10;
            if (-var_v0_2 >= 0x61) {
                goto block_22;
            }
            goto block_32;
        }
        var_v0_3 = var_v0_2 << 0x10;
        if ((var_v0_2 >= 0x61) || (*(unsigned short *) ((char *) arg0 + 0x6)) == 2) {
*(short *) ((char *) arg0 + 0xc) = 2;
block_32:
            if (var_v0_3 <= 0) {
                if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
                    M2C_FIELD(arg0, s16 *, 0xC) = 2;
                    if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                        var_a0 = D_801731C0;
                    }
 else {
                        goto block_39;
                    }
                    goto block_40;
                }
            }
 else if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                M2C_FIELD(arg0, s16 *, 0xC) = 2;
                if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                    var_a0 = &D_800A3434;
                }
 else {
block_39:
                    var_a0 = &D_80096EC4;
                }
block_40:
                func_80037DDC((s32) var_a0);
            }
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
            func_8002D230(0x28000);
            goto block_42;
        }
block_22:
        if (var_v0_3 <= 0) {
            if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                M2C_FIELD(arg0, s16 *, 0xC) = 2;
                if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                    var_a0_2 = &D_800A3434;
                }
 else {
                    goto block_29;
                }
                goto block_30;
            }
        }
 else if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
            M2C_FIELD(arg0, s16 *, 0xC) = 2;
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                var_a0_2 = &D_800A3434;
            }
 else {
block_29:
                var_a0_2 = &D_80096EC4;
            }
block_30:
            func_80037DDC((s32) var_a0_2);
        }
        M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
        return 32;
    }
block_42:
    return 0;
}
