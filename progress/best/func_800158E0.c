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

void func_8005F530(void); /* matched callee */
void func_8005F6A4(s32); /* matched callee */
M2C_UNK func_80015AF4(M2C_UNK *, M2C_UNK *);        /* extern */
extern s16 D_800DE29A;
extern u16 D_80120090;
extern M2C_UNK D_80120120;
extern s16 D_801203A0;
extern M2C_UNK D_80158B9C;
extern u16 D_80159380;
extern s16 D_8016A5C8;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80173EF0;
extern void *D_8018EFC8;

void func_800158E0(void) {
  s32 wide_sum_2;
  s32 wide_sum;
    void *_cur1;
    void *_cur2;
    s32 var_a2;
    void *temp_v0;

    var_a2 = 0x91;
    if (D_800DE29A >= 0x64) {
        var_a2 = 0xF0;
    }
    if (((D_80120090 == 0x150) || ((D_80120090 == 0x120) && (D_80159380 == 2))) && (D_8016A5C8 != 0)) {
        _cur1 = D_8018EFC8;
        wide_sum = D_801203A0 + 0x78;
        M2C_FIELD(_cur1, s16 *, 0xBC02) = (s16) wide_sum;
        wide_sum_2 = D_801203A0 + 0x78;
        do {
 M2C_FIELD(_cur1, s16 *, 0xBC12) = (s16) wide_sum_2;
        M2C_FIELD(_cur1, s16 *, 0xBC22) = (s16) (0x78 - (var_a2 - D_801203A0));
 } while (0);
        M2C_FIELD(_cur1, s16 *, 0xBC32) = (s16) (0x78 - (var_a2 - D_801203A0));
        M2C_FIELD(_cur1, s16 *, 0xBC42) = (s16) (D_801203A0 + 0x118);
        M2C_FIELD(_cur1, s16 *, 0xBC52) = (s16) (D_801203A0 + 0x118);
/*__repair_call_balance*/if(var_a2){
        func_8005F530();
}
else{

}
        func_8005F6A4(0);
        _cur2 = D_8018EFC8;
        gRawWords(D_80173EF0++, 0xB900031D, 0x0F0A4000);
        gRawWords(D_80173EF0++, 0xBB000000, 0x80008000);
        gDPSetCombine(D_80173EF0++, 0xffffff, 0xFFFE793C);
        gRawWords(D_80173EF0++, 0x0400185F, (void *) (_cur2 + 0x8000BC00));
        gRawWords(D_80173EF0++, 0xB1000204, 0x406);
        gRawWords(D_80173EF0++, 0xB102080A, 0x802);
    }
    func_8005F530();
    func_80015AF4(&D_80158B9C, &D_80158B9C);
    func_80015AF4(&D_80120120, &D_80120120);
}
