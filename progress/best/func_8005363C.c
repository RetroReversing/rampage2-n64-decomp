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
    s16 *p44;
    s32 i;
    s32 j;
    s32 k;
    u16 *p4C;
    s32 off = 0;
    u16 *p34;
    s32 *s5;
    u16 *s3;
    u16 *s2;
    ActorObj **s0;
    s16 *s7;
    s32 s1;
    SpriteData *ret;
    void *arg;
    s32 limit;
    s32 jj;

    p44 = D_8008D64C;
    p4C = D_8008D63C;
    for (i = 0; i < 3; i++) {
      s32 i_x4 = i * 4;
        s16 *a1 = (s16 *)((u8 *)D_80158AF8 + off);
        if (*a1 != D_800D4DF8[i]) {
            *a1 = D_800D4DF8[i];
            *(u16 **)((u8 *)table + i_x4) = D_8008FB04[D_800D4DF8[i]];
            jj = *p44;
            limit = jj + 4;
            k = 0;
            for (; jj < limit; jj++) {
                func_800246DC((u16)jj);
            }
            do { p34 = p4C; } while (0);
            j = 0;
            {
                s16 *pf = p44;
            {
                __typeof__(D_8008D61C[0]) *s7_base = D_8008D61C;
                s7 = (s16 *)((u8 *)s7_base + off); do { } while (0);
            }
            s5 = D_8008D5DC;
            {
                __typeof__(D_8008D644[0]) *s3_base = D_8008D644;
                s3 = &s3_base[k];
            }
            {
                u16 *tbl = D_8008D624;
                s2 = &tbl[i_x4];
            }
            s0 = &D_80169790[i_x4];
            do { for (; j < 16; j++) {
                do { do { switch ((*(u16 **)((u8 *)table + i_x4))[j]) {
                    case 0x10:
                        ret = func_8005F340(*s5);
                        {
                            u16 *p = &D_800A9844;
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A9844) m; } *) &D_800A9844)->m = *p4C;
                            D_800A9846 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A9850 = *pf + k;
                            arg = (u8 *)p - 8;
                        }
                        s3++;
                        func_80000760(arg);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                    case 0x20:
                        ret = func_8005F340(*s5);
                        {
                            u16 *p = &D_800A9864;
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A9864) m; } *) &D_800A9864)->m = *p4C;
                            D_800A9866 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A9870 = *pf + k;
                            arg = (u8 *)p - 8;
                        }
                        s3++;
                        func_80000760(arg);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                    case 0x40:
                        ret = func_8005F340(*s5);
                        {
                            u16 *p = &D_800A9884;
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A9884) m; } *) &D_800A9884)->m = *p4C;
                            D_800A9886 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A9890 = *pf + k;
                            arg = (u8 *)p - 8;
                        }
                        s3++;
                        func_80000760(arg);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                    case 0x80:
                        ret = func_8005F340(*s5);
                        {
                            u16 *p = &D_800A98A4;
                            s16 h = ret->unk6;
                            ((struct { __typeof__(D_800A98A4) m; } *) &D_800A98A4)->m = *p4C;
                            D_800A98A6 = *s3;
                            s1 = (h / 2) - 2;
                            D_800A98B0 = *pf + k;
                            arg = (u8 *)p - 8;
                        }
                        s3++;
                        func_80000760(arg);
                        k++;
                        func_80016BA0(*s5, (*s0)->unk22, *s0);
                        (*s0)->unk14 = *s7 - s1;
                        (*s0)->unk18 = *s2++;
                        s0++;
                        break;
                } } while (0); } while (0);
                s5++;
            } } while (0);
            }
        }
        p44++;
        p4C++;
        off += 2;
    }
}
