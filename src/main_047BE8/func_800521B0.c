#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#endif

extern void *D_80120120;
extern s16 D_801203E2;

void func_800521B0(void) {
    void *p;
    void *head;
    s32 v;
    s32 v_c;

    head = &D_80120120;
    switch (D_801203E2) {
    case 1:
        p = M2C_FIELD(head, void **, 0);
        if (p != head) {
            do {
                if (M2C_FIELD(p, u16 *, 0x22) & 0x100) {
                    v = M2C_FIELD(p, s32 *, 0x78);
                    if (v != -1) {
                        if (v != 0) {
                            M2C_FIELD(p, s32 *, 0x78) = v + 0xFFFBFBFC;
                        } else {
                            M2C_FIELD(p, s32 *, 0x78) = 0;
                            D_801203E2 = 0;
                        }
                    }
                }
                p = M2C_FIELD(p, void **, 0);
            } while (p != head);
        }
        break;
    case 2:
        p = M2C_FIELD(head, void **, 0);
        if (p != head) {
            do {
                if (M2C_FIELD(p, u16 *, 0x22) & 0x100) {
                    v_c = M2C_FIELD(p, u32 *, 0x78);
                    if (v_c != -1U) {
                        if (v_c <= 0x80807FU) {
                            M2C_FIELD(p, u32 *, 0x78) = v_c + 0x40404;
                        } else {
                            M2C_FIELD(p, u32 *, 0x78) = 0x808080U;
                            D_801203E2 = 0;
                            M2C_FIELD(p, u16 *, 0x22) = M2C_FIELD(p, u16 *, 0x22) & 0xFAFF;
                        }
                    }
                }
                p = M2C_FIELD(p, void **, 0);
            } while (p != head);
        }
    }
}

