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

M2C_UNK func_8006C2E4(void);                      /* extern */
M2C_UNK func_8006C584(void *);                      /* extern */
extern void *D_800D0E30;
extern void *D_800D0E3C;
extern s32 D_800D0E40;
extern u32 *D_800D0E48;
extern s32 D_800D10E0;
extern s32 D_800D10E4;
extern void *D_800D10E8;

void func_8006B574(s32 arg0) {
    volatile u64 scratch;
    s32 temp_t5;
    s32 temp_t6;
    u32 temp_v0;
    u8 temp_t7;
    void *var_a0;

    temp_t7 = M2C_FIELD(D_800D0E30, u8 *, 6);
    D_800D10E0 = (s32) temp_t7;
    if (temp_t7 != 0)
    {
        D_800D10E4 = ((struct { s32 a; } *)&D_800D0E40)->a;
        var_a0 = D_800D0E3C;
        D_800D10E4 = D_800D0E40 - 1;
        D_800D10E8 = var_a0;
        if (D_800D0E40 != 0)
        {
loop_3:
            temp_v0 = M2C_FIELD(var_a0, u32 *, 0);
            if ((temp_v0 >> 0x1F) != 0)
            {
                if ((temp_v0 & 0x40000000) && ((u32) M2C_FIELD(var_a0, u32 *, 0x10) < (u32) *D_800D0E48))
                {
                    func_8006C2E4();
                    D_800D10E8 = var_a0;
                    var_a0 = D_800D10E8;
                }
                else
                {
                    if (temp_v0 & 0x20000000)
                    {
                        D_800D10E8 = var_a0;
                        if ((u32) (M2C_FIELD(M2C_FIELD(var_a0, M2C_UNK **, 8), u16 *, 0xC) + M2C_FIELD(var_a0, u32 *, 0x10)) < (u32) *D_800D0E48)
                        {

                            D_800D10E8 = var_a0;
                        }
                    }
                    else
                    {
                      D_800D10E8 = var_a0;
                    }
                    var_a0 = D_800D10E0;
                }
                temp_t5 = D_800D10E8 - 1;
                D_800D10E0 = temp_t5;
                if (temp_t5 != 0)
                {
                    goto block_11;
                }
            }
            else
            {
block_11:
                temp_t6 = D_800D10E4;
                D_800D10E4 = temp_t6 - 1;
                var_a0 += 0x14;
                if (temp_t6 == 0)
                {
                    D_800D10E8 = var_a0;
                }
                else
                {
                    goto loop_3;
                }
            }
        }
    }
}
