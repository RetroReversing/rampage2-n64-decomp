#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000CD10(void *arg0, void *arg1);
void func_80024764(void *arg0);
void func_80046EF8(void);
void func_8004AD44(void *arg0, s32 arg1, s32 arg2, void *arg3);
void *func_8005F504(void *arg0);
void func_80016BA0(s32 arg0, u16 arg1, void *arg2);
u16 func_8004AB24(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4);
s16 func_8004B148(void *arg0, void *arg1);
s16 func_8004B390(void *arg0, void *arg1);
s16 func_8004B548(void *arg0, void *arg1);
void func_8004C094(s16 arg0, s16 arg1, u16 arg2);

typedef struct SubObj {
    u8 pad0[0x0C];
    s32 mC;
    u8 pad10[0x04];
    union {
        s32 w;
        struct {
            s16 s;
            u16 lo;
        } hi;
    } m14;
    s16 m18;
    u8 pad1A[0x08];
    u16 m22;
    u8 pad24[0x08];
    u16 m2C;
    u16 m2E;
    u8 pad30[0x18];
    s32 *m48;
    u8 pad4C;
    u8 m4D;
    u8 pad4E[0x12];
    s32 m60;
} SubObj;

typedef struct Child68 {
    u8 pad0[0x0C];
    union {
        s32 w;
        struct {
            s16 s;
            u16 lo;
        } hi;
    } mC;
    u8 pad10[0x12];
    u16 m22;
    u8 pad24[0x24];
    void *m48;
} Child68;

typedef struct MainObj {
    u8 pad0[0x68];
    Child68 *m68;
    u8 pad6C[0x48];
    SubObj *mB4[1];
    u8 padB8[0xD0];
    u16 m188;
} MainObj;

typedef struct TargetObj {
    u8 pad0[0x14];
    u16 m14;
    u8 pad16[0x42];
    u16 m58;
    u8 pad5A[0x584 - 0x5A];
} TargetObj;

extern u16 D_8008B730;
extern char D_800B42D0[];
extern char D_800B4398[];
extern TargetObj *D_800C26F0;
extern TargetObj D_80159390[];
extern void *D_801731C0;

void func_80049730(MainObj *arg0, s32 arg1) {
    MainObj *slot;
    SubObj *s0;
    void *saved_s4;
    void **p_saved;
    s16 x;
    u16 hits;
    s16 i;
    s32 limit;
    s32 speed;
    s32 abs_c;

    slot = (MainObj *)((arg1 << 2) + (s32)arg0);
    s0 = slot->mB4[0];
    p_saved = &D_801731C0;
    saved_s4 = *p_saved;
    if (s0 != NULL) {
        if (D_8008B730 & 1) {
            s0->m14.w += s0->mC;
            if (func_8004B548(s0, arg0) == 1) {
                slot->mB4[0] = NULL;
                func_8004C094(s0->m14.hi.s, s0->m18, s0->m22);
                func_80024764(s0);
                D_8008B730 = 0;
                func_80046EF8();
                *p_saved = saved_s4;
                return;
            } else if (func_8004B148(s0, arg0) == 1) {
                slot->mB4[0] = NULL;
                func_8004C094(s0->m14.hi.s, s0->m18, s0->m22);
                func_80024764(s0);
                D_8008B730 = 0;
                func_80046EF8();
                *p_saved = saved_s4;
                return;
            } else if (func_8004B390(s0, arg0) == 1) {
                slot->mB4[0] = NULL;
                func_8004C094(s0->m14.hi.s, s0->m18, s0->m22);
                func_80024764(s0);
                D_8008B730 = 0;
                func_80046EF8();
                *p_saved = saved_s4;
                return;
            }
            if (s0->mC > 0) {
                x = (u16)s0->m14.hi.s + s0->m2E;
            } else {
                x = (u16)s0->m14.hi.s - s0->m2E;
            }
            hits = func_8004AB24(x, s0->m18, 1, (s16)s0->m2E >> 1, (s16)s0->m2C >> 1);
            s0->m60--;
            if (hits != 0) {
                s0->m60 = 0;
                func_8004C094(s0->m14.hi.s, s0->m18, s0->m22);
                func_80046EF8();
                func_80024764(s0);
                for (i = 0; i < 13; i++) {
                    if ((hits >> i) & 1) {
                        break;
                    }
                }
                D_800C26F0 = &D_80159390[i];
                if (D_800C26F0->m58 == 0) {
                    arg0->m188 = 0;
                    D_8008B730 = 2;
                    func_8004AD44(arg0, 1, 0x78, D_800C26F0);
                } else {
                    arg0->m188 = 0;
                    D_8008B730 = 2;
                    func_8000CD10(arg0, D_800C26F0);
                }
            } else if (s0->m60 == 0) {
                func_80024764(s0);
                arg0->mB4[arg1] = NULL;
                D_8008B730 = 0;
                D_800C26F0 = NULL;
                D_801731C0 = saved_s4;
                return;
            } else if (D_8008B730 & 4) {
                s0->m48 = func_8005F504(D_800B4398);
                func_80016BA0(*s0->m48, s0->m22, s0);
                s0->m4D = 4;
                D_8008B730 &= ~4;
            }
            D_801731C0 = saved_s4;
        } else if (D_8008B730 & 2) {
            limit = (D_800C26F0->m58 < 2) ? 8 : 3;
            if (arg0->m188 < limit) {
                if (D_800C26F0->m58 == 0) {
                    func_8004AD44(arg0, 1, 0x78, D_800C26F0);
                } else {
                    if (D_800C26F0->m14 == 0) {
                        func_8000CD10(arg0, D_800C26F0);
                    }
                    arg0->m188++;
                }
            } else {
                slot->mB4[0] = NULL;
                arg0->m188 = 0;
                D_8008B730 = 0;
            }
            D_801731C0 = saved_s4;
        } else {
            s0->m4D--;
            if (s0->m4D == 0) {
                s0->m48 += 2;
                if (*s0->m48 != 0) {
                    func_80016BA0(*s0->m48, s0->m22, s0);
                    s0->m4D = 2;
                } else {
                    abs_c = arg0->m68->mC.hi.s;
                    if (abs_c < 0) {
                        abs_c = -abs_c;
                    }
                    if (arg0->m68->m48 == D_800B42D0) {
                        if (arg0->m68->mC.w != 0) {
                            speed = -0x70000 - (abs_c << 16);
                        } else {
                            speed = -0x70000;
                        }
                    } else {
                        if (arg0->m68->mC.w != 0) {
                            speed = 0x70000 + (abs_c << 16);
                        } else {
                            speed = 0x70000;
                        }
                    }
                    if (arg0->m68->m22 & 0x10) {
                        speed = -speed;
                    }
                    s0->m60 = 0x1E;
                    s0->mC = speed;
                    D_8008B730 = 5;
                    D_800C26F0 = NULL;
                }
            }
            D_801731C0 = saved_s4;
        }
    }
}

