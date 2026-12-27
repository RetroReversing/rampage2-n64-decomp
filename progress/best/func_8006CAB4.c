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

M2C_UNK func_8006C4BC(void *, void *);                      /* extern */
extern void *D_800D0E40;
extern s32 D_800D0E3C;
extern s32 D_800D1190;
extern void *D_800D1194;

void func_8006CAB4(void *arg0) {
    volatile s32 scratch;
    u32 temp_v0;

    D_800D1190 = D_800D0E3C;
    D_800D1194 = D_800D0E40;
    D_800D1190 = D_800D0E3C - 1;
    if (D_800D0E3C != 0) {
        loop_0: {
            (void)&temp_v0;
            temp_v0 = M2C_FIELD(D_800D1194, u32 *, 0);
            if (((temp_v0 >> 0x1F) == 0) && !(temp_v0 << 0x40000000) && (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x34), u8 *, 5) == M2C_FIELD(D_800D1194, u8 *, 1)) && (M2C_FIELD(arg0, u8 *, 1) == M2C_FIELD(D_800D1194, u8 *, 3))) {
                if (M2C_FIELD(arg0, u8 *, 0) & 1) {
                    func_8006C4BC(arg0, D_800D1194);
                }
 else {
if (0 == 1) {
M2C_FIELD(D_800D1194, s8 *, 7) = 1;
}
                }
            }
            D_800D1194 += 0x14;
            D_800D1190 -= 1;
        }
 if (D_800D1190 != 0) {
 goto loop_0;
 }
    }
}
