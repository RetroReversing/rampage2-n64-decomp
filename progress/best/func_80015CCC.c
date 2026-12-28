/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr) 0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8005F320(s32, u32); /* matched callee */
void func_8005F530(void); /* matched callee */
void func_8005F6A4(s32); /* matched callee */
s32 func_80060B70(s32); /* matched callee */
s32 func_80060D18(s32); /* matched callee */
M2C_UNK func_80015B68(u32);                         /* extern */
M2C_UNK func_80024FA8(u32);                         /* extern */
M2C_UNK func_8005F950(s16, s16, s32, s32, u32);     /* extern */
s32 func_80060C18(s32, s32);                        /* extern */
extern s16 D_800D46A8;
extern s32 D_800D4DF0;
extern M2C_UNK D_800F67A0;
extern M2C_UNK D_8010F610;
extern s16 D_8012010C;
extern s16 D_801203A0;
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
extern s32 D_8018EFC8;

typedef struct { int field_0; int field_4; int field_8; int field_C; } __repair_record__cur1;
void func_80015CCC(void *arg0, s32 arg1) {
    s32 k;
    s32 _i;
    s32 _b;
    s32 _j_1;
    s32 _j_2;
    s32 _j_3;
    s32 gx_1;
    s32 gx_2;
    s32 gx_3;
  s32 gx_web;
    s32 gy_1;
    s32 gy_2;
    s32 gy_3;
  s32 gy_web;
    s32 k2;
    void *_cur1;
    s32 x3;
    s32 y3;
    s32 y1;
    s32 x0;
    s32 x1;
    s32 x2;
    
    s32 y0;
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_a1;
    u32 temp_a1_2;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_s3;
    u32 temp_s3_2;
    u32 temp_t3;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_s5;
    u8 temp_t3_2;
    u8 temp_t3_3;
    u8 temp_t3_4;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;
    s32 sp44;
    s32 sp4C;
    u32 sp34;
    s32 sp3C;
    s32 px0;
    s32 py0;
    s32 px2;
    s32 py2;
    s16 upd1;
    s32 sp1C;

    k = 0x80;
    k2 = k2;
    sp1C = arg1;
    do { var_s5 = M2C_FIELD(arg0, u32 *, 4);
    if (var_s5 != arg1) {
loop_1:
        if ((var_s5 < (u32) &D_800F67A0) || ((u32) &D_8010F610 < var_s5)) {
            func_80024FA8(var_s5);
            return;
        }
        if (!(M2C_FIELD(var_s5, u16 *, 0x6C) & 0x80)) {
            _cur1 = D_80173EF0;
            ((__repair_record__cur1*)_cur1)->field_0 = 0xE7000000;
            ((__repair_record__cur1*)_cur1)->field_8 = 0xEE000000;
            ((__repair_record__cur1*)_cur1)->field_4 = 0;
            ((__repair_record__cur1*)_cur1)->field_C = (s32) (D_8012010C << 0x10);
            temp_a1 = M2C_FIELD(var_s5, u16 *, 0x22);
            temp_v1 = _cur1 + 0x10;
            D_80173EF0 = _cur1 + 8;
            temp_a1 = M2C_FIELD(var_s5, u16 *, 0x22);
            D_80173EF0 = temp_v1;
            upd1 = D_8012010C;
            upd1 += 1;
            D_8012010C = upd1;
            if (temp_a1 & 0xC) { s32 _z = -0x102; k2 = _z;
                sp34 = 0xFF000000;
                temp_t3 = (-((temp_a1 & 0x400) == 0) & 0xFF000000) | 0x80000000;
                sp34 = temp_t3;
                temp_t3_2 = M2C_FIELD(var_s5, u8 *, 0x79);
                sp3C = (s32) temp_t3_2;
                temp_t3_3 = M2C_FIELD(var_s5, u8 *, 0x7A);
                sp44 = (s32) temp_t3_3;
                temp_t3_4 = M2C_FIELD(var_s5, u8 *, 0x7B);
                sp4C = (s32) temp_t3_4;
                sp34 = temp_t3 | ((temp_t3_2 << 0x10) | (temp_t3_3 << 8) | temp_t3_4);
                if (M2C_FIELD(var_s5, u16 *, 0x6C) & 0x1000) {
 temp_s1 = M2C_FIELD(var_s5, u32 *, 0x50);
                    temp_a1_2 = M2C_FIELD(var_s5, u32 *, 0x54);
                    temp_s3 = M2C_FIELD(var_s5, u32 *, 0x5C);
                    px0 = temp_s1 & 0xFFFF;
                    py0 = temp_s1 >> 0x10;
                    px2 = temp_s3 & 0xFFFF;
                    py2 = temp_s3 >> 0x10;
                    temp_v0 = func_80060C18((temp_a1_2 & 0xFFFF) - px0, py0 - (temp_a1_2 >> 0x10));
                    x0 = px0 + ((s32) -(func_80060D18(temp_v0) * 3) >> 0xC);
                    y0 = py0 + ((s32) -(func_80060B70(temp_v0) * 3) >> 0xC);
                    x1 = px0 + ((s32) (func_80060D18(temp_v0) * 3) >> 0xC);
                    y1 = py0 + ((s32) (func_80060B70(temp_v0) * 3) >> 0xC);
                    x3 = px2 + ((s32) -(func_80060D18(temp_v0) * 3) >> 0xC);
                    y3 = py2 + ((s32) -(func_80060B70(temp_v0) * 3) >> 0xC);
                    x2 = px2 + ((s32) (func_80060D18(temp_v0) * 3) >> 0xC);
                    temp_v0_2 = func_80060B70(temp_v0);
                    _i = D_800D4DF0; _b = D_8018EFC8;
                    gx_1 = D_800D46A8; (*(s16 *)(_b + (_i << 4) + 0xBC00)) = (s16) ((x0 - gx_1) - 0xC8);
                    gy_1 = D_801203A0; (*(s16 *)(_b + (_i << 4) + 0xBC02)) = (s16) (k - (y0 - gy_1));
                    (*(s16 *)(_b + (_i << 4) + 0xBC04)) = k2;
                    _j_1 = _i + 1;
                    gx_2 = D_800D46A8; (*(s16 *)(_b + (_j_1 << 4) + 0xBC00)) = (s16) ((x1 - gx_2) - 0xC8);
                    gy_2 = D_801203A0; (*(s16 *)(_b + (_j_1 << 4) + 0xBC02)) = (s16) (k - (y1 - gy_2));
                    (*(s16 *)(_b + (_j_1 << 4) + 0xBC04)) = k2;
                    _j_2 = _i + 2;
                    gx_3 = D_800D46A8; (*(s16 *)(_b + (_j_2 << 4) + 0xBC00)) = (s16) ((x2 - gx_3) - 0xC8);
                    gy_3 = D_801203A0; (*(s16 *)(_b + (_j_2 << 4) + 0xBC02)) = (s16) (k - ((py2 + ((s32) (temp_v0_2 * 3) >> 0xC)) - gy_3));
                    (*(s16 *)(_b + (_j_2 << 4) + 0xBC04)) = k2;
                    _j_3 = _i + 3;
                    gx_web = D_800D46A8; (*(s16 *)(_b + (_j_3 << 4) + 0xBC00)) = (s16) ((x3 - gx_web) - 0xC8);
                    gy_web = D_801203A0; (*(s16 *)(_b + (_j_3 << 4) + 0xBC02)) = (s16) (k - (y3 - gy_web));
                    (*(s16 *)(_b + (_j_3 << 4) + 0xBC04)) = k2;
                    func_8005F530();
                    func_8005F6A4(0);
                    gRawWords(D_80173EF0++, 0xB900031D, 0x504240);
                    gRawWords(D_80173EF0++, 0xBB000000, 0x80008000);
                    gDPSetCombine(D_80173EF0++, 0xffffff, 0xFFFDF6FB);
                    gRawWords(D_80173EF0++, 0xFA000000, (sp3C << 0x18) | (sp44 << 0x10) | (sp4C << 8) | (sp34 >> 0x18));
                    gRawWords(D_80173EF0++, 0x0400103F, (D_8018EFC8 + ((D_800D4DF0 * 0x10) + 0xBC00)) - 0x80000000);
                    gRawWords(D_80173EF0++, 0xB1000204, 0x406);
                    func_8005F530();
                    D_800D4DF0 += 4;
                }
                if (M2C_FIELD(var_s5, u16 *, 0x6C) & 0x2000) {
                    temp_v0_3 = M2C_FIELD(var_s5, u32 *, 0x50);
                    temp_v1_2 = M2C_FIELD(var_s5, u32 *, 0x54);
                    temp_v0_4 = M2C_FIELD(var_s5, u32 *, 0x5C);
                    temp_v1_3 = M2C_FIELD(var_s5, u32 *, 0x60);
                    x0 = temp_v0_3 & 0xFFFF;
                    y0 = temp_v0_3 >> 0x10;
                    x1 = temp_v1_2 & 0xFFFF;
                    y1 = temp_v1_2 >> 0x10;
                    x3 = temp_v0_4 & 0xFFFF;
                    y3 = temp_v0_4 >> 0x10;
                    x2 = temp_v1_3 & 0xFFFF;
                    temp_v0 = temp_v1_3 >> 0x10;
                    M2C_FIELD(((u8 (*)[0x10]) D_8018EFC8)[D_800D4DF0], s16 *, 0xBC00) = (s16) (x0 - 0xC8);
                    M2C_FIELD(((u8 (*)[0x10]) D_8018EFC8)[D_800D4DF0], s16 *, 0xBC02) = (s16) (k - y0);
                    M2C_FIELD(((u8 (*)[0x10]) D_8018EFC8)[D_800D4DF0], s16 *, 0xBC04) = k2;
                    temp_v0_5 = D_8018EFC8 + ((D_800D4DF0 + 1) * 0x10);
                    M2C_FIELD(temp_v0_5, s16 *, 0xBC00) = (s16) (x1 - 0xC8);
                    M2C_FIELD(temp_v0_5, s16 *, 0xBC02) = (s16) (k - y1);
                    M2C_FIELD(temp_v0_5, s16 *, 0xBC04) = k2;
                    temp_v0_6 = D_8018EFC8 + ((D_800D4DF0 + 2) * 0x10);
                    M2C_FIELD(temp_v0_6, s16 *, 0xBC00) = (s16) (x2 - 0xC8);
                    M2C_FIELD(temp_v0_6, s16 *, 0xBC02) = (s16) (k - temp_v0);
                    M2C_FIELD(temp_v0_6, s16 *, 0xBC04) = k2;
                    temp_a1_3 = D_8018EFC8 + ((D_800D4DF0 + 3) * 0x10);
                    M2C_FIELD(temp_a1_3, s16 *, 0xBC00) = (s16) (x3 - 0xC8);
                    M2C_FIELD(temp_a1_3, s16 *, 0xBC02) = (s16) (k - y3);
                    M2C_FIELD(temp_a1_3, s16 *, 0xBC04) = k2;
                    func_8005F530();
                    func_8005F6A4(0);
                    gRawWords(D_80173EF0++, 0xB900031D, 0x504240);
                    gRawWords(D_80173EF0++, 0xBB000000, 0x80008000);
                    gDPSetCombine(D_80173EF0++, 0xffffff, 0xFFFDF6FB);
                    gRawWords(D_80173EF0++, 0xFA000000, (sp3C << 0x18) | (sp44 << 0x10) | (sp4C << 8) | (sp34 >> 0x18));
                    gRawWords(D_80173EF0++, 0x0400103F, (D_8018EFC8 + ((D_800D4DF0 * 0x10) + 0xBC00)) - 0x80000000);
                    gRawWords(D_80173EF0++, 0xB1000204, 0x406);
                    func_8005F530();
                    D_800D4DF0 += 4;
                } else {
                    func_8005F950(M2C_FIELD(var_s5, s16 *, 0x14), M2C_FIELD(var_s5, s16 *, 0x18), M2C_FIELD(var_s5, s32 *, 0x40), M2C_FIELD(var_s5, s32 *, 0x44), sp34);
                }
            } else if (M2C_FIELD(var_s5, s16 *, 0x20) <= 0) {
                if (!(M2C_FIELD(var_s5, u16 *, 0x6C) & 0x408)) {
                    func_8005F320(M2C_FIELD(var_s5, s32 *, 0x38), var_s5);
                }
                func_80015B68(var_s5);
            }
        }
        var_s5 = M2C_FIELD(var_s5, u32 *, 4);
        if (var_s5 == sp1C) {

        } else {
            goto loop_1;
        }
    }
 } while (0);
}
