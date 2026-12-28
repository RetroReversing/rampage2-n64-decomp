#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

M2C_UNK func_8000BD20(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000BDFC(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_8000BEB4(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_8000BF84(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_8000BFCC(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_8000C074(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000C0BC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000C0F4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000C12C(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_8000C184(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_8000C204(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000C290(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000C2F8(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000C778(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000FC0C(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80010808();                            /* extern */
extern u16 D_80120090;
extern u16 D_801203E4;
extern M2C_UNK D_80159390;
extern s32 D_801731C0[];

void func_8000C380(void) {
    M2C_UNK *var_a1;
    M2C_UNK *var_s0;
    s32 temp_a0;
    s32 temp_s3;
    u16 temp_v1;
    u16 var_s1;

    temp_s3 = D_801731C0[0];
    if (D_80120090 == 0x150) {
        func_80010808();
        var_s1 = D_801203E4;
        var_s0 = &D_80159390;
        var_a1 = &D_80159390;
        if (var_s1 == 0) {
            D_801731C0[0] = temp_s3;
            return;
        }
        do {
            if (M2C_FIELD(var_a1, u16 *, 0x58) == 0) {
                temp_v1 = M2C_FIELD(var_a1, u16 *, 0x14);
                switch (temp_v1) {
                case 17:
                    temp_a0 = M2C_FIELD(var_a1, s32 *, 0x7C);
                    if (temp_a0 != 0) {
                        func_8000FC0C(temp_a0, var_a1);
                    }
                    break;
                case 0:
                    func_8000BD20(var_a1, var_a1);
                    break;
                case 9:
                    func_8000BDFC(0, var_a1);
                    break;
                case 10:
                    func_8000BEB4(0, var_a1);
                    break;
                case 12:
                    func_8000BF84(0, var_a1);
                    break;
                case 15:
                    func_8000BFCC(0, var_a1);
                    break;
                case 2:
                    func_8000C074(var_a1, var_a1);
                    break;
                case 3:
                    func_8000C0BC(var_a1, var_a1);
                    break;
                case 14:
                    func_8000C0F4(var_a1, var_a1);
                    break;
                case 11:
                    func_8000C12C(var_a1, var_a1);
                    break;
                case 16:
                    if ((func_8000C184(var_a1, var_a1) & 0xFFFF) == 1) {
                        var_s1 = 1;
                    }
                    break;
                case 13:
                    func_8000C204(var_a1, var_a1);
                    break;
                case 4:
                    func_8000C290(var_a1, var_a1);
                    break;
                case 1:
                    func_8000C2F8(var_a1, var_a1);
                    break;
                }
            } else {
                func_8000C778(var_a1, var_a1);
block_27:
                
            }
            var_s0 += 353;
            var_a1 = var_s0;
        } while (--var_s1 != 0);
        D_801731C0[0] = temp_s3;
    }
}

