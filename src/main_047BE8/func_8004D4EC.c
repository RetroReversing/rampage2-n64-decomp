#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];
extern s32 D_801731B8;
u16 func_8004D758(u16 *arg0, void *arg1);

s32 func_8004D4EC(u16 *arg0, void *arg1) {
    u16 t0 = 0;
    u16 t1 = 0;
    u16 a2 = 0;
    u16 i;
    s32 v;
    u16 out;
    char *p;

    p = *(char **)((char *)arg1 + 0x64);
    if (p != 0) {
        switch (*(u16 *)(p + 0xCC)) {
        case 0:
            return func_8004D758(arg0, arg1);
        case 1:
        case 2:
        case 8:
            a2 = 1;
            if (*(u16 *)((char *)arg1 + 0x2C) == 3) {
                a2 = 0;
                t1 = 1;
            }
            break;
        default:
            t0 = 1;
            if (*(u16 *)((char *)arg1 + 0x2C) < 2) {
                t0 = 0;
                t1 = 1;
            }
            break;
        }
    } else {
        i = 7;
        do {
            char *ent = D_80153F94 + (i * 0x21C);
            if (*(u16 *)(ent + 0x58) & 1) {
                if (*(u16 *)(ent + 0x5A) != 0x1F) {
                    if (*(u16 *)(ent + 0x1B0) == 0) {
                        a2++;
                    } else {
                        s16 y = *(s16 *)(*(char **)(ent + 0x68) + 0x18);
                        if (y >= 0xD1) {
                            a2++;
                        } else if (y >= 0x71) {
                            t1++;
                        } else {
                            t0++;
                        }
                    }
                }
            }
        } while (--i != 0);
    }

    v = (t0 | (a2 | t1)) & 0xFFFF;
    D_801731B8 = v;
    *arg0 = v;
    if (v == 0) {
        return 0;
    }

    switch (*(u16 *)((char *)arg1 + 0x2C)) {
    case 1:
        if (t0 > t1) {
            goto ret_3;
        }
        if (t1 != 0 || *(u16 *)((char *)arg1 + 4) != 0) {
            goto ret_2;
        }
        return func_8004D758(arg0, arg1);
    case 2:
        if (a2 > t0) {
            goto ret_1;
        }
        if (t0 == 0 && *(u16 *)((char *)arg1 + 4) == 0) {
            return func_8004D758(arg0, arg1);
        }
ret_3:
        out = t0 ? 1 : 3;
        if (*(char **)((char *)arg1 + 0x64) != 0) {
            out = 3;
        }
        *(u16 *)((char *)arg1 + 4) = out;
        *arg0 = 3;
        return 1;
    default:
        if (a2 > t1) {
            goto ret_1;
        }
        if (t1 != 0) {
ret_2:
            out = t1 ? 1 : 3;
            if (*(char **)((char *)arg1 + 0x64) != 0) {
                out = 3;
            }
            *(u16 *)((char *)arg1 + 4) = out;
            *arg0 = 2;
            return 1;
        }
        if (*(u16 *)((char *)arg1 + 4) == 0) {
            return func_8004D758(arg0, arg1);
        }
ret_1:
        out = a2 ? 1 : 3;
        if (*(char **)((char *)arg1 + 0x64) != 0) {
            out = 3;
        }
        *(u16 *)((char *)arg1 + 4) = out;
        *arg0 = 1;
        return 1;
    }
}

