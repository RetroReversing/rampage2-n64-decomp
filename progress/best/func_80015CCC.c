#define Gfx_T unsigned int
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

void func_8005F320(void);
void func_8005F530(void);
void func_8005F6A4(s32);
s32 func_80060B70(s32);
s32 func_80060D18(s32);
void func_80015B68(void *);
void func_80024FA8(void *);
void func_8005F950(s16, s16, s32, s32, u32);
s32 func_80060C18(s32, s32);
extern s16 D_800D46A8;
extern s32 D_800D4DF0;
extern u8 D_800F67A0[];
extern u8 D_8010F610[];
extern s16 D_8012010C;
extern s16 D_801203A0;
extern Gfx *D_80173EF0;
extern s32 D_8018EFC8;

void func_80015CCC(void *arg0, s32 arg1) {
    Gfx *cur;
    u32 sp34;
    u32 sp3C;
    u32 sp44;
    u32 sp4C;
    s32 s7, s6, s2, s1, s4, s3, fp, v0, a;
    u32 obj;
    u32 *p;


    obj = *(u32 *)((s8 *)arg0 + 4);
    if (obj == arg1) {
        return;
    }
    loop_1: { do {
        if ((u32)obj < (u32)D_800F67A0 || (u32)D_8010F610 < obj) {
            func_80024FA8((void *)obj);
            return;
        }
        if (!(*(u16 *)((s8 *)obj + 0x6C) & 0x80)) {
            cur = D_80173EF0;
            { Gfx *__fence_cur; do { __fence_cur = cur; } while (0); gRawWords(__fence_cur, 0xE7000000, 0); }
            cur->words.w1 = 0;
            gRawWords(cur + 1, 0xEE000000, 0);
            ((s32 *)cur)[3] = D_8012010C << 0x10;
            D_80173EF0 = cur + 1;
            D_8012010C += 1;
            {
                u16 flags = *(u16 *)((s8 *)obj + 0x22);
                if (flags & 0xC) {
                     sp34 = ((-((flags & 0x400) == 0) & 0xFF000000)) | 0x80000000;
                    sp3C = *(u8 *)((s8 *)obj + 0x79);
                    sp44 = *(u8 *)((s8 *)obj + 0x7A);
                    sp4C = *(u8 *)((s8 *)obj + 0x7B);
                    sp34 = sp34 | ((sp3C << 0x10) | (sp44 << 8) | sp4C);
                    if (*(u16 *)((s8 *)obj + 0x6C) & 0x1000) {
                        u32 *p_a1;
                        Gfx *cur_a1;
                        s32 sp24_a1;
                        u32 t1 = *(u32 *)((s8 *)obj + 0x50);
                        u32 t2 = *(u32 *)((s8 *)obj + 0x54);
                        u32 t3 = *(u32 *)((s8 *)obj + 0x5C);
                        s2 = t1 & 0xFFFF;
                        s1 = t1 >> 0x10;
                        s4 = t3 & 0xFFFF;
                        s3 = t3 >> 0x10;
                        v0 = func_80060C18((t2 & 0xFFFF) - s2, s1 - (t2 >> 0x10));
                        s7 = s2 + ((s32) -(func_80060D18(v0) * 3) >> 0xC);
                        s6 = s1 + ((s32) -(func_80060B70(v0) * 3) >> 0xC);
                        {
                            s32 s2_2 = s2 + ((s32) (func_80060D18(v0) * 3) >> 0xC);
                            s32 s1_3 = s1 + ((s32) (func_80060B70(v0) * 3) >> 0xC);
                            s32 s4_2;
                            sp24_a1 = s4 + ((s32) -(func_80060D18(v0) * 3) >> 0xC);
                            fp = s3 + ((s32) -(func_80060B70(v0) * 3) >> 0xC);
                            s4_2 = s4 + ((s32) (func_80060D18(v0) * 3) >> 0xC);
                            a = func_80060B70(v0);
                            p_a1 = (u32 *)((s8 *)D_8018EFC8 + (D_800D4DF0 * 0x10));
                            *(s16 *)((s8 *)p_a1 + 0xBC00) = (s16)((s7 - D_800D46A8) - 0xC8);
                            *(s16 *)((s8 *)p_a1 + 0xBC02) = (s16)(0x80 - (s6 - D_801203A0));
                            *(s16 *)((s8 *)p_a1 + 0xBC04) = -0x102;
                            p_a1 = (u32 *)((s8 *)D_8018EFC8 + ((D_800D4DF0 + 1) * 0x10));
                            *(s16 *)((s8 *)p_a1 + 0xBC00) = (s16)((s2_2 - D_800D46A8) - 0xC8);
                            *(s16 *)((s8 *)p_a1 + 0xBC02) = (s16)(0x80 - (s1_3 - D_801203A0));
                            *(s16 *)((s8 *)p_a1 + 0xBC04) = -0x102;
                            p_a1 = (u32 *)((s8 *)D_8018EFC8 + ((D_800D4DF0 + 2) * 0x10));
                            *(s16 *)((s8 *)p_a1 + 0xBC00) = (s16)((s4_2 - D_800D46A8) - 0xC8);
                            *(s16 *)((s8 *)p_a1 + 0xBC02) = (s16)(0x80 - ((s3 + ((s32) (a * 3) >> 0xC)) - D_801203A0));
                            *(s16 *)((s8 *)p_a1 + 0xBC04) = -0x102;
                            p_a1 = (u32 *)((s8 *)D_8018EFC8 + ((D_800D4DF0 + 3) * 0x10));
                            *(s16 *)((s8 *)p_a1 + 0xBC00) = (s16)((sp24_a1 - D_800D46A8) - 0xC8);
                            *(s16 *)((s8 *)p_a1 + 0xBC02) = (s16)(0x80 - (fp - D_801203A0));
                            *(s16 *)((s8 *)p_a1 + 0xBC04) = -0x102;
                        }
                        func_8005F530();
                        func_8005F6A4(0);
                        cur_a1 = D_80173EF0;
                        gRawWords(cur_a1, 0xB900031D, 0x504240);
                        gRawWords(cur_a1 + 1, 0xBB000000, 0x80008000);
                        gDPSetCombine(cur_a1 + 2, 0xffffff, 0xFFFDF6FB);
                        gRawWords(cur_a1 + 3, 0xFA000000, (sp3C << 0x18) | (sp44 << 0x10) | (sp4C << 8) | (sp34 >> 0x18));
                        gRawWords(cur_a1 + 4, 0x0400103F, (D_8018EFC8 + ((D_800D4DF0 * 0x10) + 0xBC00)) - 0x80000000);
                        gRawWords(cur_a1 + 5, 0xB1000204, 0x406);
                        D_80173EF0 = cur_a1 + 6;
                        func_8005F530();
                        D_800D4DF0 += 4;
                    }
                    if (*(u16 *)((s8 *)obj + 0x6C) & 0x2000) {
                        Gfx *cur_a2;
                        u32 t1 = *(u32 *)((s8 *)obj + 0x50);
                        u32 t2 = *(u32 *)((s8 *)obj + 0x54);
                        u32 t3 = *(u32 *)((s8 *)obj + 0x5C);
                        u32 t4 = *(u32 *)((s8 *)obj + 0x60);
                        p = (u32 *)((s8 *)D_8018EFC8 + (D_800D4DF0 * 0x10));
                        *(s16 *)((s8 *)p + 0xBC00) = (s16)((t1 & 0xFFFF) - 0xC8);
                        *(s16 *)((s8 *)p + 0xBC02) = (s16)(0x80 - (t1 >> 0x10));
                        *(s16 *)((s8 *)p + 0xBC04) = -0x102;
                        p = (u32 *)((s8 *)D_8018EFC8 + ((D_800D4DF0 + 1) * 0x10));
                        *(s16 *)((s8 *)p + 0xBC00) = (s16)((t2 & 0xFFFF) - 0xC8);
                        *(s16 *)((s8 *)p + 0xBC02) = (s16)(0x80 - (t2 >> 0x10));
                        *(s16 *)((s8 *)p + 0xBC04) = -0x102;
                        p = (u32 *)((s8 *)D_8018EFC8 + ((D_800D4DF0 + 2) * 0x10));
                        *(s16 *)((s8 *)p + 0xBC00) = (s16)((t4 & 0xFFFF) - 0xC8);
                        *(s16 *)((s8 *)p + 0xBC02) = (s16)(0x80 - (t4 >> 0x10));
                        *(s16 *)((s8 *)p + 0xBC04) = -0x102;
                        p = (u32 *)((s8 *)D_8018EFC8 + ((D_800D4DF0 + 3) * 0x10));
                        *(s16 *)((s8 *)p + 0xBC00) = (s16)((t3 & 0xFFFF) - 0xC8);
                        *(s16 *)((s8 *)p + 0xBC02) = (s16)(0x80 - (t3 >> 0x10));
                        *(s16 *)((s8 *)p + 0xBC04) = -0x102;
                        func_8005F530();
                        func_8005F6A4(0);
                        cur_a2 = D_80173EF0;
                        gRawWords(cur_a2, 0xB900031D, 0x504240);
                        gRawWords(cur_a2 + 1, 0xBB000000, 0x80008000);
                        gDPSetCombine(cur_a2 + 2, 0xffffff, 0xFFFDF6FB);
                        gRawWords(cur_a2 + 3, 0xFA000000, (sp3C << 0x18) | (sp44 << 0x10) | (sp4C << 8) | (sp34 >> 0x18));
                        gRawWords(cur_a2 + 4, 0x0400103F, (D_8018EFC8 + ((D_800D4DF0 * 0x10) + 0xBC00)) - 0x80000000);
                        gRawWords(cur_a2 + 5, 0xB1000204, 0x406);
                        D_80173EF0 = cur_a2 + 6;
                        func_8005F530();
                        D_800D4DF0 += 4;
                    } else {
                        func_8005F950(*(s16 *)((s8 *)obj + 0x14), *(s16 *)((s8 *)obj + 0x18), *(s32 *)((s8 *)obj + 0x40), *(s32 *)((s8 *)obj + 0x44), sp34);
                    }
                } else if (*(s16 *)((s8 *)obj + 0x20) <= 0) {
                    if (!(*(u16 *)((s8 *)obj + 0x6C) & 0x408)) {
                        func_8005F320();
                    }
                    func_80015B68((void *)obj);
                }
            }
        }
        obj = *(u32 *)((s8 *)obj + 4);
    } while (0); } if (obj != arg1) goto loop_1;
}
