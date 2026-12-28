#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800217B4();
s32 func_80021864();
extern u16 D_80085B8C[];
extern u16 D_80085BAA[];
extern u16 D_80120090;
extern u16 D_80159380;
extern u32 D_80169710;
extern s16 D_8016A78E;

typedef struct {
    s16 timer;
    u16 b;
    u16 a;
} Entry;

void func_8002096C(u8 *arg0, u16 arg1) {
    u16 a;
    u16 b;
    Entry *p;
    Entry *next;
    u16 v;

    if (D_80120090 == 0x120 && (D_80159380 == 2 || D_80159380 == 8 || D_80159380 == 0xD)) {
        p = *(Entry **)(arg0 + 0x1E4);
        if (p == NULL) {
            return;
        }
        if (D_8016A78E > p->timer && p->timer != 0x7FFF) {
            next = p + 1;
            *(Entry **)(arg0 + 0x1E4) = next;
            p = next;
        }
        a = p->a;
        if (a != 0) {
            *(s16 *)(arg0 + 0x13E) = 0x1A4;
        }
        func_800217B4(a, *(u16 *)(arg0 + 0xC8), (*(u16 *)(arg0 + 0xC8) = a, arg0));
        b = p->b;
        if (b != 0) {
            *(s16 *)(arg0 + 0x13E) = 0x1A4;
        }
        a = *(u16 *)(arg0 + 0xCC);
        *(u16 *)(arg0 + 0xCC) = b;
        func_80021864(a, arg0, b);
        func_80021864(a, arg0, b);
        if (b != 0) {
            do { do { *(u16 *)(arg0 + 0xD4) = b; } while (0); } while (0);
        }
        if (a == b) {
            *(s32 *)(arg0 + 0xD8) += 1;
        } else {
            *(s32 *)(arg0 + 0xD8) = 0;
        }
    } else {
        u16 a2;
        u16 b2;
        if (arg1 != 0) {
            v = D_80169710 >> D_80085BAA[arg1];
        } else {
            v = 0;
        }
        v &= 0x3FF;
        a2 = v >> 4;
        if (a2 != 0) {
            *(s16 *)(arg0 + 0x13E) = 0x1A4;
        }
        func_800217B4(a2, *(u16 *)(arg0 + 0xC8), (*(u16 *)(arg0 + 0xC8) = a2, arg0));
        b2 = D_80085B8C[v & 0xF];
        if (b2 != 0) {
            *(s16 *)(arg0 + 0x13E) = 0x1A4;
        }
        a2 = *(u16 *)(arg0 + 0xCC);
        *(u16 *)(arg0 + 0xCC) = b2;
        func_80021864(a2, arg0, b2);
        if (b2 != 0) {
            *(u16 *)(arg0 + 0xD4) = b2;
        }
        if (a2 == b2) {
            *(s32 *)(arg0 + 0xD8) += 1;
        } else {
            *(s32 *)(arg0 + 0xD8) = 0;
        }
    }
}

