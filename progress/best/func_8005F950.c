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

extern s32 D_8008F974;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80173EF0;

typedef struct { int field_0; int field_4; int field_8; int field_C; int field_10; int field_14; int field_18; int field_1C; } __repair_record_temp_t0;
void func_8005F950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4) {
    void *temp_a1;
    void *temp_t0;

    temp_t0 = D_80173EF0;
    ((__repair_record_temp_t0*)temp_t0)->field_4 = 0;
    D_80173EF0 = temp_t0 + 8;
    ((__repair_record_temp_t0*)temp_t0)->field_0 = 0xE7000000;
    if (D_8008F974 != 3) {
do {
        D_80173EF0 = temp_t0 + 0x10;
        ((__repair_record_temp_t0*)temp_t0)->field_8 = 0xBA001402;
        ((__repair_record_temp_t0*)temp_t0)->field_C = 0;
        D_80173EF0 = temp_t0 + 0x18;
        ((__repair_record_temp_t0*)temp_t0)->field_10 = 0xFCFFFFFF;
        ((__repair_record_temp_t0*)temp_t0)->field_14 = 0xFFFDF6FB;
        D_80173EF0 = temp_t0 + 0x20;
        ((__repair_record_temp_t0*)temp_t0)->field_18 = 0xB900031D;
        ((__repair_record_temp_t0*)temp_t0)->field_1C = 0x504240;
        D_8008F974 = 3;
} while (0);
}
    gRawWords(D_80173EF0++, 0xFA000000, (((((u32) (arg4 & 0xFF00) >> 24) << 0x8) | ((arg4 & 0xFF) << 24)) | (((arg4 >> 0x8) << 0xFF) << 0x8)) | (arg4 >> 0x10));
    gDPFillRectangle(D_80173EF0++, arg0, arg1, arg0 + arg2, arg1 + arg3);
}
