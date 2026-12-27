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

extern u16 D_800DDFB4;
extern void *D_8016A538;
extern s32 D_801731C0;

typedef struct { unsigned char pad_0[20]; short field_14; unsigned char pad_16[28]; unsigned short field_32; unsigned char pad_34[56]; unsigned short field_6C; } __repair_record_temp_a0;
void func_80036104(void *arg0) {
    int temp_a0_2 ;
    int temp_a0_2_b1;
    int temp_a3 ;
    s32 temp_v0;
    
    s32 temp_v1;
    s32 var_t0;
    void **var_a1;
    void **var_a2;
    void *temp_a0;

    var_a2 = &D_8016A538;
    var_t0 = 4; if (D_800DDFB4 != 0) {
        var_a1 = &D_8016A538 + 0x20;
        temp_a3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s16 *, 0x14);
        for (;;) {
            temp_a0 = *var_a2;
            if (temp_a0 == NULL) {
                do { /*__repair_loop_weight*/do { var_a1 += 9; } while (0); } while (0);
                goto block_20;
            }
            if (M2C_FIELD(var_a1, u16 *, -0x1C) == 0) {
                do { do { var_a1 += 9; } while (0); } while (0);
                goto block_20;
            }
            if (((__repair_record_temp_a0*)temp_a0)->field_6C & 0x80) {
                do { do { var_a1 += 9; } while (0); } while (0);
                goto block_20;
            }
            temp_v1 = ((s32) (((__repair_record_temp_a0*)temp_a0)->field_32 << 0x10) >> 0x11) - 1;
            temp_a0_2 = ((__repair_record_temp_a0*)temp_a0)->field_14;
            temp_v0 = temp_a0_2 - temp_a3;
            if (temp_v0 >= 0) {
                if (temp_v1 >= temp_v0) {
                    M2C_FIELD(var_a1, s16 *, 0) = 1;
                } else {
                    do { do { var_a1 += 9; } while (0); } while (0);
                    goto block_20;
                }
            } else if (temp_v1 >= (temp_a3 - temp_a0_2)) {
                M2C_FIELD(var_a1, s16 *, 0) = 1;
            } else {
                do { do { var_a1 += 9; } while (0); } while (0);
block_20:
                temp_a0_2_b1 = var_t0 - 1;
                var_t0 = temp_a0_2_b1;
                do {
        do { do { do { var_a2 += 9; } while (0); } while (0); } while (0);
    } while (0);
                if (temp_a0_2_b1 & 0xFFFF) {
                    continue;
                }
            }
            break;
        }
    }
    D_801731C0 = D_801731C0;
}
