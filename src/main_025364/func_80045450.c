#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct ObjSub {
    u8 pad_00[0x18];
    s16 m18;
    u8 pad_1A[0x08];
    u16 m22;
    u8 pad_24[0x48];
    u16 m6C;
} ObjSub;

typedef struct Obj {
    u16 m00;
    u8 pad_02[0x56];
    u16 m58;
    u16 m5A;
    u8 pad_5C[0x0C];
    ObjSub *m68;
    u8 pad_6C[0x60];
    u16 mCC;
    u8 pad_CE[0x0E];
    u16 mDC;
    u8 pad_DE[0x06];
    u16 mE4;
    u16 mE6;
    u8 pad_E8[0x06];
    s16 mEE;
    u8 pad_F0[0x42];
    u16 m132;
    u8 pad_134[0x0E];
    u16 m142;
    u8 pad_144[0x3C];
    struct Obj *m180;
    u8 pad_184[0x06];
    s16 m18A;
    u8 pad_18C[0x02];
    u16 m18E;
    u8 pad_190[0x20];
    u16 m1B0;
    u8 pad_1B2[0x6A];
} Obj; /* size 0x21C */

typedef struct Cur {
    u8 pad_00[0x22];
    u16 m22;
    u8 pad_24[0x6C];
    Obj *m90;
} Cur;

extern s16 D_800813E6;
extern Obj D_80153F94[];
extern Cur *D_801731C0;
extern s16 D_80173218;

s32 func_8003B5B4(Obj *a0, Obj *a1);
void func_8003BA80(s32 a0, Obj *a1);
void func_8003C0A0(Obj *a0);
void func_8003C154(Obj *a0);
void func_800425D8(s32 a0, Obj *a1);
void func_80044FB4(ObjSub *a0, Obj *a1, Obj *a2);
void func_800450E4(ObjSub *a0, Obj *a1, Obj *a2);
void func_80045108(Obj *a0, Obj *a1);
void func_80045160(ObjSub *a0, Obj *a1, Obj *a2);
void func_800451E0(Obj *a0, Obj *a1);
void func_8004523C(Obj *a0, Obj *a1);
void func_800452B4(Obj *a0, Obj *a1);
void func_80045338(ObjSub *a0, Obj *a1, Obj *a2);
void func_800453C0(ObjSub *a0, Obj *a1, Obj *a2);
void func_80060F30(Obj *a0, s32 a1);

void func_80045450(void) {
    Obj *s1 = D_801731C0->m90;
    u16 i = 7;
    u16 s6 = s1->m00;

    do {
        if (s6 != i) {
            Obj *s0 = &D_80153F94[i];
            if (s0->m58 & 1) {
                ObjSub *s2 = s0->m68;
                if (!(s2->m6C & 0x80)) {
                    if (s0->mDC != 0) {
                        u16 v0 = func_8003B5B4(s1, s0);
                        u16 s3;
                        if (v0 != 0) {
                            if (s0->m5A == 0x37 && D_800813E6 != 0) {
                                func_80044FB4(s2, s1, s0);
                                return;
                            }
                            s1->m18A = 1;
                            s3 = v0;
                            if (s0->m5A == 0x4D) {
                                if (s1->m18E != 0 || s0->m18E != 0 || (s2 = s0->m68, s1->m1B0 != 0) || s0->m1B0 != 0 ||
                                    s2->m18 < 0xE1 ||
                                    (s2->m22 & 0x10) != (D_801731C0->m22 & 0x10)) {
                                    s0->m5A = 0x4F;
                                    D_80173218 = 1;
                                    return;
                                }
                                goto do_450E4;
                            }
                            func_80060F30(s0, 5);
                            if (D_800813E6 != 0) {
                                func_8003BA80(0x20000, s0);
                            }
                            s0->mEE = 0x78;
                            s0->m180 = s1;
                            if (s0->m5A == 0x2C) {
                                func_80045108(s1, s0);
                                return;
                            }
                            {
                                u16 m1b0 = s0->m1B0;
                                if (m1b0 == 1 || m1b0 == 2) {
                                    func_80045160(s2, s1, s0);
                                    return;
                                }
                                s2 = s0->m68;
                                if (m1b0 != 3 && s2->m18 < 0xE1) {
                                    goto do_45108;
                                }
                                if ((D_801731C0->m22 & 0x10) != (s2->m22 & 0x10)) {
                                    goto diff_team;
                                }
                                if (m1b0 != 0) {
                                    func_800451E0(s1, s0);
                                    return;
                                }
                                if (s0->mCC == 5 && s1->m18E == 0 && s0->m18E == 0 && s1->m1B0 == 0) {
                                    goto do_450E4;
                                }
                                if (s0->m132 == 0) {
                                    s0->m132 = 0xB4;
                                    s0->mE4 = 0;
                                    s0->mE6 = 0;
                                }
                                if (s1->m142 == 0) {
                                    if (s0->mE4 == 0) {
                                        s3 = 0x3A;
                                        func_8003C0A0(s1);
                                    } else if (s0->mE6 == 0) {
                                        s0->mE6 = s0->mE4;
                                        s3 = 0x0B;
                                        func_8003C154(s1);
                                    }
                                    s0->m5A = s3;
                                    s0->mE4 = s1->m00;
                                    func_80060F30(s0, 5);
                                    func_800425D8(1, s1);
                                    D_80173218 = 1;
                                    return;
                                }
                                func_8004523C(s1, s0);
                                return;
do_450E4:
                                func_800450E4(s2, s1, s0);
                                return;
diff_team:
                                if (s0->m132 == 0) {
                                    s0->m132 = 0xB4;
                                    s0->mE4 = 0;
                                    s0->mE6 = 0;
                                }
                                if (s1->m142 == 0) {
                                    if (s0->mE4 == 0) {
                                        func_800452B4(s1, s0);
                                        return;
                                    }
                                    if (s0->mE6 == 0) {
                                        s0->mE6 = s0->mE4;
                                        func_800452B4(s1, s0);
                                        return;
                                    }
                                }
                                s0->m132 = 0;
                                s0->mE4 = 0;
                                s0->mE6 = 0;
                                if (s0->m1B0 == 3) {
                                    func_80045338(s2, s1, s0);
                                    return;
                                }
                                func_800453C0(s2, s1, s0);
                                return;
                            }
do_45108:
                            func_80045108(s1, s0);
                        }
                    }
                }
            }
        }
    } while (--i != 0);
    D_80173218 = 0;
}

