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

M2C_UNK func_8000BB1C(void *, s32, M2C_UNK *);      /* extern */
void *func_8003DBCC(M2C_UNK *);                     /* extern */
extern M2C_UNK D_80084BB4;
extern M2C_UNK D_800D474C;
extern u16 D_8012011C;
extern s32 D_801203C4;
extern u16 D_801203D4;

typedef struct {
    u16 m0;
    u16 m2;
    s32 m4;
    s32 m8;
} Rec_func_8000B860_temp_v0;

void func_8000B860(void) {
    s8 *symBase;
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = func_8003DBCC(&D_80084BB4);
    D_8012011C = (((Rec_func_8000B860_temp_v0 *) temp_v0)->m0);
    D_801203D4 = (((Rec_func_8000B860_temp_v0 *) temp_v0)->m2);
    temp_v1 = (((Rec_func_8000B860_temp_v0 *) temp_v0)->m4);
    D_801203C4 = temp_v1;
    symBase = (s8 *)&D_800D474C;
    do { if (temp_v1 != 0) {
        func_8000BB1C(temp_v0 + 0xC, (((Rec_func_8000B860_temp_v0 *) temp_v0)->m4), &D_800D474C);
        func_8000BB1C(temp_v0 + 0x18, (((Rec_func_8000B860_temp_v0 *) temp_v0)->m8), (symBase + 4));
    } } while (0);
}

