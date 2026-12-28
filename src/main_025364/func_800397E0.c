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

M2C_UNK func_8000A7DC(void *);                      /* extern */
M2C_UNK func_8001D744();                            /* extern */
M2C_UNK func_80036104(void *);                      /* extern */
M2C_UNK func_8003965C(void *);                      /* extern */
M2C_UNK func_80039730(void *);                      /* extern */
M2C_UNK func_8003A398(void *);                      /* extern */
M2C_UNK func_8003AD80(void *);                      /* extern */
M2C_UNK func_8003E2E8(void *);                      /* extern */
M2C_UNK func_80044AB4(void *);                      /* extern */
extern u32 D_801203A0;
extern u16 D_80159210;
extern s32 D_801731B4[];
extern void *D_801731C0;

void func_800397E0(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(D_801731C0, s32 *, 0x10);
    if (temp_v0 > 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            if ((D_801731B4[0] == 0x4E) || (func_8001D744(), (D_801731B4[0] == 2))) {
                if (M2C_FIELD(D_801731C0, s16 *, 0x18) < 0xE1) {
                    func_8003965C(arg0);
                    return;
                }
                M2C_FIELD(D_801731C0, s16 *, 0x18) = 0xE1;
                func_8000A7DC(arg0);
                if (M2C_FIELD(arg0, u16 *, 0x5A) != 0x53) {
                    func_8003E2E8(arg0);
                    func_80036104(arg0);
                    func_80044AB4(arg0);
                    if (((u16) D_80159210 < 2U) || ((*(s32 *)&D_801203A0) == 0) || ((u32) (*(s32 *)&D_801203A0) > 0xFFE00000U)) {
                        func_80039730(arg0);
                        return;
                    }
                    func_8003A398(arg0);
                    return;
                }
                goto block_13;
            }
            if (D_801731B4[0] != 0x2C) {
block_13:
                func_8003AD80(arg0);
            }
        }
    } else if ((temp_v0 != 0) && (M2C_FIELD(arg0, s32 *, 0x104) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0xA000;
    }
}

