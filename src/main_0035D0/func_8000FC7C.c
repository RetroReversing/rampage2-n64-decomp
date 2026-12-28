#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000FDAC(s16, s16, void *);
s32 func_8000FE04(u16, void *);
extern u8 D_80153F94[];
extern s32 D_801731A0[];

void func_8000FC7C(void *arg0, void *arg1) {
    u16 i;
    void *obj;
    s32 *ptr;

    if (*(u16 *)((s8 *)arg1 + 0x80) != 0) {
        i = 7;
        ptr = D_801731A0;
        do {
            obj = (i * 0x21C) + D_80153F94;
            if ((*(u16 *)((s8 *)obj + 0x58) & 1) &&
                (*(u16 *)((s8 *)obj + 0x1B0) == 0) &&
                (*(u16 *)((s8 *)obj + 0x5A) < 2U) &&
                (*(u16 *)((s8 *)obj + 0x13C) == 0) &&
                (*(s16 *)((s8 *)*(void **)((s8 *)obj + 0x68) + 0x18) == 0xE1)) {
                s16 x = *(s16 *)((s8 *)arg0 + 0x14);
                ptr[0] = x;
                if (*(u16 *)((s8 *)arg1 + 0x80) == 3) {
                    ptr[0] = x + 5;
                    ptr[2] = 0xA;
                } else {
                    ptr[2] = 0x1E;
                }
                if (func_8000FDAC(*((s16 *)ptr + 1), *((s16 *)ptr + 5), obj) & 0xFFFF) {
                    func_8000FE04(*(u16 *)((s8 *)arg1 + 0x80), obj);
                }
            }
        } while (--i != 0);
    }
}

