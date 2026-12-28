#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define F(p, t, o) (*(t)((u8 *)(p) + (o)))

void func_800425D8(s32, void *);
void func_80048420(void *);
s32 func_80009474(void *);
s32 func_800296B4(void *);
s32 func_800361CC(void *);
s32 func_80039A1C(void *, void *);
s32 func_8003B5B4(void *, void *);
void func_8003BA80(s32, void *);
void func_8003C154();
s32 func_8003E4C0(void *);
s32 func_800449C0(void *);
s32 func_80060F30(void *, s32);

extern s16 D_800813E6;
extern u8 D_80153F94[];
extern s32 D_801731A8;
extern void *D_801731C0;

void func_80039B00(void *arg0) {
    u16 i;
    u8 *s0;
    u16 temp;
    void *p;

    if (F(arg0, s16 *, 0x120) != 0) {
        i = 7;
        do {
            s0 = D_80153F94 + i * 0x21C;
            if (s0 != arg0 && (F(s0, u16 *, 0x58) & 1) && F(s0, u16 *, 0xDC) != 0 && F(s0, u16 *, 0x5A) != 0x37) {
                temp = (u16)func_8003B5B4(arg0, s0);
                D_801731A8 = temp;
                if (temp != 0) {
                    if (F(s0, u16 *, 0x5A) == 0x4D) {
                        func_80039A1C(arg0, s0);
                    } else {
                        if (D_800813E6 != 0) {
                            func_8003BA80(0x30000, s0);
                        }
                        func_80060F30(s0, 5);
                        func_800425D8(1, arg0);
                        if (F(s0, u16 *, 0x1B0) != 0 || F(F(s0, void **, 0x68), s16 *, 0x18) != 0xE1) {
                            F(s0, u16 *, 0x5A) = 0xF;
                            p = F(s0, void **, 0x68);
                            F(p, s32 *, 0xC) = (F(p, u16 *, 0x22) & 0x10) ? 0x20000 : -0x20000;
                            func_8003C154(arg0, p);
                        } else if ((F(D_801731C0, u16 *, 0x22) & 0x10) == (F(F(s0, void **, 0x68), u16 *, 0x22) & 0x10)) {
                            F(s0, u16 *, 0x5A) = 0x22;
                            func_8003C154(arg0);
                        } else {
                            F(s0, u16 *, 0x5A) = 0xA;
                            p = F(s0, void **, 0x68);
                            F(p, s32 *, 0xC) = (F(p, u16 *, 0x22) & 0x10) ? 0x40000 : -0x40000;
                            func_8003C154(arg0, p);
                        }
                    }
                    break;
                }
            }
        } while (--i != 0);
    }
    if (F(arg0, u16 *, 0x18A) == 0) {
        func_80009474(arg0);
        if (F(arg0, u16 *, 0x18A) == 0) {
            func_800296B4(arg0);
            if (F(arg0, u16 *, 0x18A) == 0) {
                func_800449C0(arg0);
                if (F(arg0, u16 *, 0x18A) == 0) {
                    func_8003E4C0(arg0);
                    func_800361CC(arg0);
                }
            }
        }
    }
    if (F(D_801731C0, s16 *, 0x18) >= 0xD1 && F(D_801731C0, s32 *, 0x10) >= 0) {
        F(arg0, s16 *, 0x5A) = 2;
        func_80048420(arg0);
    }
}

