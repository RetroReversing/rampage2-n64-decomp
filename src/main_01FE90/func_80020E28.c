#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 func_80020DA4(void *arg0);
extern s8 D_80120174[];
typedef struct { void *value; } PtrBox;
extern PtrBox D_801731C0;
extern s32 D_80173294;
extern s32 D_8018EFCC[];

void func_80020E28(void *arg0) {
    s32 *p;
    s32 V;
    s32 cur;
    s32 temp;
    s32 idx;
    s32 *q;
    s16 sgn;
    s32 flag;
    s32 t2;
    s32 v;

    D_801731C0.value = *(s32 **)((u8 *)arg0 + 0x68);
    p = D_801731C0.value;
    V = p[3];
    cur = V;
    if (V != 0) {
        cur >>= 2;
        cur = -cur;
        if (cur <= 0xA000) {
            if (cur <= -0xA000) {
                cur = -0xA000;
            }
        } else {
            cur = 0xA000;
        }
    }
    temp = *(s32 *)((u8 *)arg0 + 0x100);
    cur = cur + V;
    if (temp == 0) {
        if ((u32)(V + 0x800) < 0x1001U) {
            *(s32 *)((u8 *)arg0 + 0x100) = 0;
            p[3] = 0;
            goto L_F60;
        }
    } else {
        cur += temp;
    }
    idx = *(u16 *)arg0;
    q = (s32 *)(D_80120174 + D_8018EFCC[idx] * 4);
    if (cur >= 0) {
        sgn = 1;
        flag = (*q <= 0x016C0000);
    } else {
        sgn = -1;
        flag = (*q > 0x1FFFFF);
    }
    cur = cur & -flag;
    *q = sgn;
    t2 = p[5];
    if (cur > 0x50000) {
        cur = 0x50000;
        p[3] = cur;
    } else {
        if (cur < -0x50000) {
            cur = -0x50000;
        }
        p[3] = cur;
    }
    t2 += cur;
    p[5] = t2 & D_80173294;
L_F60:
    if ((func_80020DA4(arg0) & 0xFFFF) == 1) {
        *(u16 *)((u8 *)arg0 + 0x5A) = 0;
        return;
    }
    v = p[4];
    V = v;
    cur = v;
    if (v != 0) {
        if (*(u16 *)((u8 *)arg0 + 0x5A) == 2) {
            cur = 0;
        } else {
            cur >>= 2;
            cur = -cur;
            if (cur > 0xA000) {
                cur = 0xA000;
            } else if (cur < -0xA000) {
                cur = -0xA000;
            }
        }
    }
    temp = *(s32 *)((u8 *)arg0 + 0x104);
    cur = cur + V;
    if (temp == 0) {
        if (V < 0x801 || V >= -0x800) {
            *(s32 *)((u8 *)arg0 + 0x104) = 0;
            goto block_39;
        }
    } else {
        cur += temp;
    }
    t2 = p[6];
    if (cur > 0x30000) {
        cur = 0x30000;
    } else if (cur < -0x30000) {
        cur = -0x30000;
    }
    t2 += cur;
    p[4] = cur;
    p[6] = t2;
    if (t2 > 0xE50000) {
        p[6] = 0xE50000;
        if (p[4] > 0) {
block_39:
            p[4] = 0;
        }
    }
}

