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

void func_8005F530(void); /* matched callee */
s32 func_8005C838();                                /* extern */
extern s32 D_800D4DF0;
extern u8 D_800DE320;
extern s32 D_80155578;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80173EF0;
extern void *D_8018EFC8;
extern M2C_UNK D_8F7F0;
extern M2C_UNK D_8F838;

void func_8005E398(void) {
    void *temp_a0;
    void *temp_v1;

    do {

    } while (func_8005C838() != 0);
    D_800D4DF0 = 6;
    temp_a0 = (D_80155578 * 0xC240) + &D_800DE320;
    D_8018EFC8 = temp_a0;
    gRawWords(D_80173EF0++, 0xBC000806, 0);
    gRawWords(D_80173EF0++, 0xBC000006, 0);
    gRawWords(D_80173EF0++, 0x06000000, &D_8F838);
    gRawWords(D_80173EF0++, 0x06000000, &D_8F7F0);
    gRawWords(D_80173EF0++, 0x01030040, temp_a0 - 0x80000000);
    gRawWords(D_80173EF0++, 0x01020040, (void *) (temp_a0 + 0x80000040));
    func_8005F530();
}

