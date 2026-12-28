#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_800306EC(void);
s32 func_80023E44(u16, s32);
extern s32 D_80085F28[];
extern void *volatile D_801731C0;
extern void *D_801731DC;
extern s32 D_8018EFCC[];

void func_80025C60(void *arg0) {
    int named_sum;
    void *s5;
    s32 a1;
    void *a0;
    s32 s2;
    void **s3;
    void *v;
    s32 t;
    s32 h;
    void *cur;

    s5 = D_801731C0;
    a1 = 0;
    s2 = ((D_8018EFCC[*(u16 *)arg0] - 2) * 0x78) + 0x96;
    for (; a1 < 3; a1++) {
        a0 = *(void **)((arg0 + a1 * 4) + 0x98);
        if (a0 != NULL) {
            if (FLD(arg0, u16, 0x56) == FLD(a0, s32, 0x64)) {
                return;
            }
            s2 = FLD(a0, u16, 0x32) + (named_sum = s2 + 4);
        }
    }

    a1 = 0;
    s3 = (void **)&D_801731DC;
    for (; a1 < 3; a1++) {
        if (FLD((arg0 + a1 * 4), void *, 0x98) == NULL) {
            v = func_800306EC();
            *s3 = v;
            t = D_80085F28[FLD(arg0, u16, 0x56)];
            h = FLD(v, u16, 6) | 0x20;
            FLD(v, s16, 0x14) = 0x40;
            FLD(v, u16, 6) = h;
            FLD(v, s32, 0x20) = 0x4FF;
            FLD(v, s32, 0) = t;
            s3[-7] = (void *)func_80023E44(h, t);
            FLD(D_801731C0, s16, 0x70) = (s16)(FLD(arg0, u16, 0) + 0x790);
            FLD((arg0 + a1 * 4), void *, 0x98) = s3[-7];
            FLD(D_801731C0, s32, 0x64) = FLD(arg0, u16, 0x56);
            cur = D_801731C0;
            FLD(cur, s16, 0x14) = s2 + ((s16)FLD(cur, u16, 0x32) / 2);
            switch (FLD(arg0, u16, 0x56)) {
                case 1:
                    FLD(*(void **)&D_801731C0, void *, 0x68) = (u8 *)arg0 + 0x140;
                    break;
                case 2:
                    FLD(*(void **)&D_801731C0, void *, 0x68) = (u8 *)arg0 + 0x142;
                    break;
                default:
                    FLD(*(void **)&D_801731C0, void *, 0x68) = (u8 *)arg0 + 0x144;
                    break;
            }
            break;
        }
    }
    D_801731C0 = s5;
}


