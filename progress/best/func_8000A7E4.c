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
extern void *D_801731C0;

void func_8000A7E4(void *arg0) {
    s16 temp_a0;
    s16 temp_v0;
    s16 var_v1;
    s16 var_v1_2;
    s32 var_t2;
    u16 var_v0;
    s32 var_v0_2;
    u16 temp_a1;
    u16 temp_a2;
    void *temp_t1;
    void *temp_v1;


    var_v0 = 7;
    while (1) {
        temp_v1 = (var_v0 * 0x21C) + D_80153F94;
        if (!(M2C_FIELD(temp_v1, u16 *, 0x58) & 1) || (var_v0_2 = var_t2 - 1, (M2C_FIELD(temp_v1, u16 *, 0x1DE) != 0)))
        {
            temp_t1 = M2C_FIELD(temp_v1, s32 **, 0x68);
            temp_v0 = M2C_FIELD(temp_t1, s16 *, 0x18);
            temp_a1 = M2C_FIELD(temp_t1, u16 *, 0x14);
            if (temp_v0 >= 0)
            {
                temp_a0 = M2C_FIELD(D_801731C0, s16 *, 0x14);
                temp_a2 = M2C_FIELD(D_801731C0, u16 *, 0x32);
                do {
 if ((temp_a0 - (s16) temp_a1) >= 0)
                {
                    var_v1 = temp_a0 - temp_a1;
                    do {
 var_v0_2 = var_t2 - 1;
 } while (0);
                }
                else
                {
                    var_v1 = temp_a1 - temp_a0;
                    do {
 var_v0_2 = var_t2 - 1;
 } while (0);
                }
 } while (0);
                if ((s16) ((s32) (M2C_FIELD(D_801731C0, u16 *, 0x32) << 0x10) >> 0x12) >= var_v1)
                {
                    if (((s16) temp_a2 - temp_v0) < 0)
                    {
                        var_v1_2 = temp_v0 - temp_a2;
                    }
                    else
                    {
                      var_v1_2 = temp_a2 - temp_v0;
                    }
                    do {
 var_v0_2 = var_t2 - 1;
 } while (0);
                    if ((s16) ((s32) (M2C_FIELD(temp_t1, u16 *, 0x30) << 0x10) >> 0x12) >= var_v1_2)
                    {
                        M2C_FIELD(arg0, s16 *, 8) = 7;
                        return;
                    }
                    goto block_14;
                }
                goto block_14;
            }
            do {
 var_v0_2 = var_t2 - 1;
 } while (0);
            goto block_14;
        }
block_14:
        var_t2 = var_v0_2;
        var_v0 = var_t2;
        if (!(var_v0_2 & 0xFFFF))
        {
            return;
        }
    }
}
