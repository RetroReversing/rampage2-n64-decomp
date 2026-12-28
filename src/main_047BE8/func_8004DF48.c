#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK func_80047540(void *);
extern void *volatile D_801731C0;

void func_8004DF48(void *arg0) {
    u16 temp_v1_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_a3;
    void *temp_t1;
    void **pg;

    temp_t1 = *(void **) ((u8 *) arg0 + 0x64);
    temp_a2 = *(void **) ((u8 *) temp_t1 + 0x68);
    *(u16 *) ((u8 *) temp_a2 + 0x22) = (u16) ((*(u16 *) ((u8 *) D_801731C0 + 0x22) & 0x10) | (*(u16 *) ((u8 *) temp_a2 + 0x22) & 0xFFEF));
    if ((u32) (*(u16 *) ((u8 *) temp_t1 + 0x5A) - 0x53) >= 2U) {
        *(u16 *) ((u8 *) temp_t1 + 0x5A) = 0x53U;
    }
    *(s32 *) ((u8 *) temp_a2 + 0xC) = *(s32 *) ((u8 *) D_801731C0 + 0xC);
    *(s32 *) ((u8 *) temp_a2 + 0x10) = *(s32 *) ((u8 *) D_801731C0 + 0x10);
    *(s16 *) ((u8 *) D_801731C0 + 0x80) = (s16) (*(u16 *) ((u8 *) temp_a2 + 0x80) - 1);
    temp_a1 = D_801731C0;
    temp_a3 = *(void **) ((u8 *) temp_a1 + 0x34);
    if (*(u16 *) ((u8 *) arg0 + 6) == 0xF) {
        *(u16 *) ((u8 *) temp_a2 + 0x14) = *(u16 *) ((u8 *) temp_a1 + 0x14);
        *(u16 *) ((u8 *) temp_a2 + 0x18) = *(u16 *) ((u8 *) D_801731C0 + 0x18);
    } else {
        u16 b = *(u16 *) ((u8 *) temp_a3 + 0x24);
        u16 a = *(u16 *) ((u8 *) temp_a3 + 0xA);
        s16 dx = a - b;
        if (*(u16 *) ((u8 *) temp_a1 + 0x22) & 0x10) {
            dx = -dx;
        }
        *(u16 *) ((u8 *) temp_a2 + 0x14) = (u16) (*(u16 *) ((u8 *) temp_a1 + 0x14) + dx);
        *(u16 *) ((u8 *) temp_a2 + 0x18) = (u16) (*(u16 *) ((u8 *) D_801731C0 + 0x18) + (*(u16 *) ((u8 *) temp_a3 + 8) - *(u16 *) ((u8 *) temp_a3 + 0x26)));
    }
    temp_v1_2 = *(u16 *) ((u8 *) arg0 + 0x68);
    if (temp_v1_2 != 0) {
        s32 var_a0;
        var_a0 = temp_v1_2;
        *(u16 *) ((u8 *) arg0 + 0x68) = (u16) (var_a0 - 1);
        if ((u16) *(u16 *) ((u8 *) arg0 + 0x6A) >= 3U) {
            s32 saved;
            pg = &D_801731C0;
            saved = (s32) *pg;
            *(s16 *) ((u8 *) arg0 + 8) = 3;
            *(u16 *) ((u8 *) arg0 + 0x1A) = (u16) (*(u16 *) ((u8 *) arg0 + 0x1A) + 0xA);
            *(u16 *) ((u8 *) temp_t1 + 0x5A) = 2U;
            *(void **) ((u8 *) arg0 + 0x64) = NULL;
            *(s32 *) ((u8 *) temp_t1 + 0x1D4) = 0;
            *pg = *(void **) ((u8 *) temp_t1 + 0x68);
            func_80047540(temp_t1);
            *pg = (void *) saved;
        }
    } else {
        *(s16 *) ((u8 *) arg0 + 8) = 3;
        *(u16 *) ((u8 *) arg0 + 0x1A) = (u16) (*(u16 *) ((u8 *) arg0 + 0x1A) + 0xA);
    }
}

