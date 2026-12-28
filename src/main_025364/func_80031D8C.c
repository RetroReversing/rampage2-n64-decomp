#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
s32 func_80031F58(void *, void *, s32);
extern u16 D_8012039C;
extern u16 D_801553D6;
extern u16 D_80155570;
extern s32 D_80158CC8;

void *func_80031D8C(void *arg0, s32 arg1) {
    u32 cnt;
    u32 v;
    s32 i;
    u16 t;
    u8 *base;
    u8 *cur;
    u32 raw;

    raw = *(u16 *)arg0; D_8012039C = *(u16 *)((u8 *)arg0 + 0x1E); do { cnt = raw - 1; } while (0);
    do { v = 2; i = 0; } while (0);
    do { if (v < cnt) {
        do { v = func_80001414(cnt, 2) + (D_80158CC8 & 3); } while (0);
        if (cnt < v) {
            do { v -= cnt; } while (0);
            if (v == 0) {
                v = 2;
            }
        }
    }
    D_80155570 = v;
    base = (u8 *)arg0 + 0x98;
    if (v == 1) {
        base = (u8 *)arg0 + 0xEC;
    } else {
        base += v * 0x54 - 0x54;
    }
    t = D_801553D6 ^ 1;
    D_801553D6 = t;
    cur = base + 0xC;
    if (t != 0) {
        cur = base + 0x24;
    }
    if ((u16)func_80031F58(cur, base, arg1) != 1) {
        do {
            i++;
            do { if ((u16)i >= 4) {
                D_801553D6 = *(u16 *)(cur + 4) - 1;
                return NULL;
            } } while (0);
            do { if ((raw = *(u16 *)(cur + 4)) < 2) {
                cur += 0x18;
            } else {
                cur += 0x30;
                if (*(u16 *)(cur + 4) <= cnt) {
                    cur += 0xC;
                } else {
                    base = (u8 *)arg0 + 0xEC;
                    cur = (u8 *)arg0 + 0xF8;
                    do { D_801553D6 = 1; } while (0);
                    do { D_80155570 = 2; } while (0);
                }
            } } while (0);
        } while ((u16)func_80031F58(cur, base, arg1) != 1);
    } } while (0);
    D_801553D6 = *(u16 *)(cur + 4) - 1;
    return cur;
}

