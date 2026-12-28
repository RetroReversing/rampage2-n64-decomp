#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x06];
    s16 unk6;
} SpriteData;

typedef struct {
    u8 pad0[0x14];
    s16 unk14;
    u8 pad16[0x02];
    u16 unk18;
    u8 pad1A[0x08];
    u16 unk22;
} ActorObj;

SpriteData *func_8005F340(s32);
void func_800246DC(u16);
void func_80000760(void *);
void func_80016BA0(s32, u16, ActorObj *);

extern s16 D_80158AF8[];
extern s32 D_800D4DF8[];
extern u16 *D_8008FB04[];
extern s16 D_8008D64C[];
extern u16 D_8008D63C[];
extern s16 D_8008D61C[];
extern s32 D_8008D5DC[];
extern u16 D_8008D644[];
extern u16 D_8008D624[];
extern ActorObj *D_80169790[];

extern u16 D_800A9844;
extern u16 D_800A9846;
extern s32 D_800A9850;
extern u16 D_800A9864;
extern u16 D_800A9866;
extern s32 D_800A9870;
extern u16 D_800A9884;
extern u16 D_800A9886;
extern s32 D_800A9890;
extern u16 D_800A98A4;
extern u16 D_800A98A6;
extern s32 D_800A98B0;

void func_8005363C(void) {
    u16 *table[4];
    s32 i;
    s32 j;
    u16 *p34;
    s32 sp3C;
    s16 *p44;
    u16 *p4C;
    s32 off;
    s32 k;
    s32 *s5;
    u16 *s3;
    u16 *s2;
    ActorObj **s0;
    s16 *s7;
    s32 s1;
    SpriteData *ret;
    s32 limit;
    s32 jj;
    u8 *tbl_base;
    u16 *s3_base;
    u16 *tbl;
    ActorObj **s0_base;

    p44 = D_8008D64C;
    i = 0;
    p4C = D_8008D63C;
    off = 0;
    for (; i < 3; i++) {
      s32 i_x4 = i * 4;
        s16 *a1 = (s16 *)((u8 *)D_80158AF8 + off);
        if (*a1 != D_800D4DF8[i]) {
            *a1 = D_800D4DF8[i];
            table[i] = D_8008FB04[D_800D4DF8[i]];
            jj = *p44;
            limit = jj + 4;
            k = 0;
            if (jj < limit) {
                s32 lim = limit;
                do {
                    func_800246DC((u16)jj);
                    jj++;
                } while (jj < lim);
            }
            sp3C = i * 4;
            p34 = p4C;
            j = 0;
            s3_base = D_8008D644;
            {
                s16 *pf = p44;
            s7 = (s16 *)((u8 *)D_8008D61C + off);
            s5 = D_8008D5DC;
            s0_base = D_80169790;
            tbl = D_8008D624;
            s3 = &s3_base[k];
            s2 = &tbl[i_x4];
            s0 = &s0_base[i_x4];
            do { for (; j < 16; j++) { tbl_base = (u8 *)table;
                do { do { switch ((*(u16 **)(tbl_base + sp3C))[j]) {
                    case 0x10:
                        ret = func_8005F340(*s5);
                        {
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A9844) m; } *) &D_800A9844)->m = *p34;
                            D_800A9846 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A9850 = *pf + k;
                        }
                        s3++;
                        func_80000760((u8 *)&D_800A9844 - 8);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                    case 0x20:
                        ret = func_8005F340(*s5);
                        {
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A9864) m; } *) &D_800A9864)->m = *p34;
                            D_800A9866 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A9870 = *pf + k;
                        }
                        s3++;
                        func_80000760((u8 *)&D_800A9864 - 8);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                    case 0x40:
                        ret = func_8005F340(*s5);
                        {
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A9884) m; } *) &D_800A9884)->m = *p34;
                            D_800A9886 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A9890 = *pf + k;
                        }
                        s3++;
                        func_80000760((u8 *)&D_800A9884 - 8);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                    case 0x80:
                        ret = func_8005F340(*s5);
                        {
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A98A4) m; } *) &D_800A98A4)->m = *p34;
                            D_800A98A6 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A98B0 = *pf + k;
                        }
                        s3++;
                        func_80000760((u8 *)&D_800A98A4 - 8);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                } } while (0); } while (0);
                tbl_base = 0;
                s5++;
            } } while (0);
            }
        }
        p44++;
        p4C++;
        off += 2;
    }
}

