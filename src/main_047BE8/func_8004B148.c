#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Ent {
    void *obj;          /* 0x00 */
    u8 pad04[2];
    u16 type;           /* 0x06 */
    u16 status;         /* 0x08 */
    u8 pad0A[0x10];
    u16 f1A;            /* 0x1A */
    u8 pad1C[0x24];
    void *p40;          /* 0x40 */
    u16 f44;            /* 0x44 */
    u8 pad46[0x8];
    u16 f4E;            /* 0x4E */
    u16 f50;            /* 0x50 */
    void *p54;          /* 0x54 */
} Ent;

extern u16 D_8015923C;
extern void *D_801550F8;
extern void *D_801731C0[];
s32 func_8004AE5C(s16, s16, s32, s32, void *, s32);
s32 func_8003C34C(s32, void *);
s32 func_80016FA8(void **);

#define FLD(p, t, off) (*(t *)((char *)(p) + (off)))

s32 func_8004B148(void *arg0, void *arg1) {
    u16 n;
    Ent *e;
    s16 x;

    e = (Ent *)&D_801550F8;
    n = D_8015923C;
    if (n == 0) {
        return 0;
    }
    if (!(FLD(arg0, u16, 0x22) & 0x10)) {
        x = FLD(arg0, u16, 0x14) + FLD(arg0, u16, 0x2E);
    } else {
        x = FLD(arg0, u16, 0x14) - FLD(arg0, u16, 0x2E);
    }
    do {
        u32 type;

        if (FLD(e->obj, u16, 0x6C) & 0x80) {
            goto next;
        }
        if (e->status != 2) {
            goto next;
        }
        type = e->type;
        if (((type & 0xFFFF) != 0) & ((type & 0xFFFF) < 0x1D)) {
            if ((u32)(type - 0xD) < 5U) {
                if (e->p40 != NULL &&
                    func_8004AE5C(x, FLD(arg0, s16, 0x18), (s16)FLD(arg0, u16, 0x2E) >> 1,
                                  (s16)FLD(arg0, u16, 0x2C) >> 1, e->p40, 1) != 0) {
                    FLD(arg1, u16, 0x24) = FLD(arg1, u16, 0x24) + 1;
                    func_8003C34C(0x28, arg1);
                    e->p54 = arg1;
                    e->f44 = FLD(D_801731C0[0], u16, 0x22);
                    e->f4E = FLD(arg1, u16, 0x120);
                    e->f50 = FLD(arg1, u16, 0x122);
                    if (FLD(arg1, u16, 0x142) != 0) {
                        e->f1A = e->f1A + 0xA;
                    }
                    FLD(arg1, s16, 0x18A) = 1;
                    func_80016FA8((void **)e);
                    return 1;
                }
            }
            if (func_8004AE5C(x, FLD(arg0, s16, 0x18), (s16)FLD(arg0, u16, 0x2E) >> 1,
                              (s16)FLD(arg0, u16, 0x2C) >> 1, e->obj, 1) != 0) {
                FLD(arg1, u16, 0x24) = FLD(arg1, u16, 0x24) + 1;
                func_8003C34C(0x28, arg1);
                e->status = 3;
                e->p54 = arg1;
                e->f44 = FLD(D_801731C0[0], u16, 0x22);
                e->f4E = FLD(arg1, u16, 0x120);
                e->f50 = FLD(arg1, u16, 0x122);
                if (FLD(arg1, u16, 0x142) != 0) {
                    e->f1A = e->f1A + 0xA;
                }
                FLD(arg1, s16, 0x18A) = 1;
                return 1;
            }
        }
    next:
        e++;
    } while (--n != 0);
    return 0;
}

