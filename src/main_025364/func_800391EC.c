#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define F(p, t, o) (*(t)((u8 *)(p) + (o)))

void func_800425D8();
s32 func_80009474();
s32 func_800296B4();
s32 func_800361CC();
s32 func_80038DF8();
s32 func_80038E58();
s32 func_80038EC8();
s32 func_80038F10();
s32 func_80038F64();
s32 func_80038FF0();
s32 func_8003913C();
s32 func_8003B5B4();
s32 func_8003BA80();
s32 func_8003C0A0();
s32 func_8003E4C0();
s32 func_800449C0();
s32 func_80060F30();
extern s16 D_800813E6;
extern u8 D_80153F94[];
extern s32 D_801731A8[];
extern void *D_801731C0;

void func_800391EC(void *arg0) {
    u16 i;
    u8 *s0;
    u16 temp;
    u16 t;
    void *a;

    if (arg0 != 0) i = *(u16 *)arg0;
    if (F(arg0, s16 *, 0x120) == 0) {
        func_80038DF8(arg0);
        return;
    }
    t = F(arg0, u16 *, 0x1B0);
    if ((t != 0) & (t != 3)) {
        func_80038DF8(arg0);
        return;
    }
    i = 7;
    do {
        s0 = D_80153F94 + i * 0x21C;
        if (s0 != arg0 && (F(s0, u16 *, 0x58) & 1) && F(s0, u16 *, 0xDC) != 0 && F(s0, u16 *, 0x5A) != 0x37) {
            temp = (u16)func_8003B5B4(arg0, s0);
            D_801731A8[0] = temp;
            if (temp != 0) {
                F(s0, void **, 0x180) = arg0;
                if (F(s0, u16 *, 0x5A) == 0x4D) {
                    func_8003913C(arg0, s0);
                    return;
                }
                func_80060F30(s0, 5);
                if (D_800813E6 != 0) {
                    func_8003BA80(0x30000, s0);
                }
                if (F(s0, u16 *, 0x18E) != 0) {
                    func_80038EC8(arg0, s0);
                    return;
                }
                if (F(arg0, u16 *, 0x164) != 0) {
                    func_80038F64(arg0, s0);
                    return;
                }
                if (F(s0, u16 *, 0x1B0) != 0 || (a = F(s0, void **, 0x68), F(a, s16 *, 0x18) != 0xE1)) {
                    func_80038E58(arg0, s0);
                    return;
                }
                if ((F(D_801731C0, u16 *, 0x22) & 0x10) == (F(a, u16 *, 0x22) & 0x10)) {
                    func_80038F10(arg0, s0);
                    return;
                }
                if (D_801731A8[0] != 1 || F(arg0, u16 *, 0x5A) != 4 || F(arg0, s32 *, 0x104) != 0) {
                    func_80038FF0(arg0, s0);
                    return;
                }
                F(s0, u16 *, 0x5A) = 0x28;
                func_800425D8(2, arg0);
                func_8003C0A0(arg0);
                func_80038DF8(arg0);
                return;
            }
        }
    } while (--i != 0);

    if (F(arg0, u16 *, 0x18A) != 0 || (func_80009474(arg0), F(arg0, u16 *, 0x18A) != 0) || (func_800296B4(arg0), F(arg0, u16 *, 0x18A) != 0) || (func_800449C0(arg0), F(arg0, u16 *, 0x18A) != 0) || (func_8003E4C0(arg0), F(arg0, u16 *, 0x18A) != 0) || (func_800361CC(arg0), F(arg0, u16 *, 0x18A) != 0)) {
        func_80060F30(arg0, 3);
    }
    func_80038DF8(arg0);
}

