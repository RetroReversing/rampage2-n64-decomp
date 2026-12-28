#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800246DC(u16);
void func_80024764(void *);
void func_80024FB0(void *, u16);
void func_80028FF4(void);
void func_8004C718(void *);
void func_8004C79C(s32);

extern u16 D_80086AF0;
extern s32 D_801203A0;
extern s32 D_8018EFCC[];

typedef struct {
    u16 m0;
    char pad_2[0x2];
    s16 m4;
    char pad_6[0x2];
    s32 m8;
    char pad_C[0xC];
    s16 m18;
    char pad_1A[0x26];
    s32 m40;
    char pad_44[0x2];
    u16 m46;
    char pad_48[0x10];
    u16 m58;
    u16 m5A;
    char pad_5C[0x2];
    u16 m5E;
    char pad_60[0x8];
    void *m68;
    char pad_6C[0x70];
    s16 mDC;
    char pad_DE[0x6];
    s16 mE4;
    s16 mE6;
    char pad_E8[0x64];
    s32 m14C;
    char pad_150[0x28];
    s16 m178;
    char pad_17A[0x14];
    u16 m18E;
    char pad_190[0x20];
    u16 m1B0;
    char pad_1B2[0x6A];
} Obj;

typedef struct {
    char pad0[0x18];
    u16 m18;
} Arg1;

extern Obj D_80153F94[];

s32 func_80022960(Obj *arg0, Arg1 *arg1, s32 arg2) {
    u16 i;

    if (!(arg0->m58 & 1)) {
        return 0;
    }
    if (arg0->m46 != 0) {
        return 0;
    }
    if (arg0->m5A == 0x37 || arg0->m5A == 0x26) {
        if (arg0->m4 == 0) {
            if (arg0->m5E == 0) {
                return 0;
            }
            func_80024FB0(arg0, arg0->m0);
            arg0->m58 &= ~1;
            D_8018EFCC[arg0->m0] = 0;
            arg0->m0 = 0;
            D_80086AF0 |= 1;
            func_8004C718(arg0);
            arg0->m46 = 1;
            D_80086AF0 &= ~1;
            if (arg0->m68 != 0) {
                func_80024764(arg0->m68);
                arg0->m68 = 0;
            }
            func_800246DC(arg0->m0 + 0x790);
            arg0->m178 = 0;
            func_80028FF4();
            return 1;
        }
        goto block_29;
    }
    if (arg0->m5A == 0x60) {
        arg0->m8 = 0;
        return 0;
    }
    if (arg0->m8 > 0xFFFF) {
        return 0;
    }
    arg0->m8 = 0;
    if (arg0->m4 == 0) {
        if (arg0->m18E == 0) {
            if (arg0->m1B0 != 0) {
                arg0->m5A = 0xF;
                return 0;
            }
            if ((u32)(arg1->m18 - 0xE1) >= 0x18U) {
                arg0->m5A = 0xF;
                func_8004C79C(0x83);
                return 0;
            }
            if (arg0->m5A == 0x34 || arg0->m5A == 0x35) {
                arg0->m5A = 0x26;
            } else if (arg0->m5A >= 9 && arg0->m5A < 0xF) {
                return 0;
            } else {
                arg0->m5A = 0x37;
            }
            do {
                arg0->mDC = 0;
                arg0->mE4 = 0;
                arg0->mE6 = 0;
            } while (0);
            func_8004C79C(0x83);
            if (D_801203A0 != 0) {
                u16 id = arg0->m0;
                i = 7;
                do {
                    if (id != i) {
                        Obj *o = &D_80153F94[i];
                        if ((o->m58 & 1) && o->m1B0 != 0) {
                            o->m5A = 0xF;
                        }
                    }
                } while (--i != 0);
            }
            return 0;
        }
        arg0->m8 = 0x50000;
        return 0;
    }
block_29:
    arg0->m8 = 0x440000;
    arg0->m18 = 1;
    arg0->m14C = 0;
    arg0->m40 = 0;
    arg0->m4--;
    func_8004C79C(0x1E);
    func_8004C79C(0x83);
    if (arg0->m5A == 0x26) {
        arg0->m5A = 0x34;
    } else if (arg0->m5A == 0x37) {
        arg0->m5A = 0xE;
    } else if (arg0->m1B0 != 0) {
        arg0->m5A = 0xF;
    } else if ((u32)(arg1->m18 - 0xE1) >= 0x18U) {
        arg0->m5A = 0xF;
    } else if (arg0->m5A != 0x34 && arg0->m5A != 0x35) {
        arg0->m5A = 0xA;
    }
    return 0;
}

