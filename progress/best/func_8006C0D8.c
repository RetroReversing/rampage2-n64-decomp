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

void alSynSetPan(void *, void *, s32); /* matched callee */
extern s8 D_800CE820;
extern void *D_800D0E3C;
extern s32 D_800D0E40;
extern s32 D_800D1148;
extern s32 D_800D114C;
extern void *D_800D1150;
extern u8 D_800D1154;
extern void *alGlobals;

void func_8006C0D8(void *arg0) {
    s32 temp_v0_2;
    u8 temp_v0;

    D_800D1154 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x34), u8 *, 1);
    if (D_800D1154 != M2C_FIELD(arg0, u8 *, 0xC)) {

        temp_v0 = M2C_FIELD(arg0, u8 *, 0x11);
        do {
 D_800D1148 = (s32) temp_v0;
 } while (0);
        if (temp_v0 != 0) {
            D_800D1150 = D_800D0E3C;
            D_800D114C = D_800D0E40;
            do {
        D_800D114C = D_800D114C;
    } while (0);
            if (D_800D0E40 != 0) {
void *__repair_cached_pointer;
__repair_cached_pointer = D_800D1150;

loop_4:
                if ((((u32) M2C_FIELD(D_800D1150, u32 *, 0) >> 0x1F) == 0) || (M2C_FIELD(arg0, u8 *, 1) != M2C_FIELD(__repair_cached_pointer, u8 *, 3)) || (alSynSetPan(alGlobals, (M2C_FIELD(D_800D1150, u8 *, 2) * 0x1C) + D_800CE820, (s32) D_800D1154), temp_v0_2 = D_800D1148 - 1, D_800D1148 = temp_v0_2, (temp_v0_2 != 0))) {
                    D_800D1150 += 0x14;
                    D_800D114C -= 1;
                    if (D_800D114C != 0) {
                        goto loop_4;
                    }
                }
            }
        }
    }
}
