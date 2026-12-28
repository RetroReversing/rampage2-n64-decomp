#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001D9FC(void *);
s32 func_8001DCBC(void *);
s32 func_80024764(s32);
s32 func_8003AD80(void *);
s32 func_800397E0(void *);
extern s32 D_801731B4;

typedef struct {
    char pad0[0x5A];
    u16 m5A;
    char pad5C[0x70];
    u16 mCC;
    char padCE[0x9A];
    u16 m168;
    char pad16A[0x2];
    s32 m16C;
    char pad170[0x40];
    s16 m1B0;
    s16 m1B2;
} Rec_func_80039930_arg0;

void func_80039930(void *arg0) {
    s32 *__base_D_801731B4;
    s32 temp_a0;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_a0 = ((Rec_func_80039930_arg0 *) arg0)->m16C;
    if (temp_a0 != 0) {
        func_80024764(temp_a0);
        ((Rec_func_80039930_arg0 *) arg0)->m16C = 0;
    }
    ((Rec_func_80039930_arg0 *) arg0)->m1B0 = 0;
    ((Rec_func_80039930_arg0 *) arg0)->m1B2 = 0;
    __base_D_801731B4 = &D_801731B4;
    __base_D_801731B4[4] = (s32) ((Rec_func_80039930_arg0 *) arg0)->mCC;
    if ((u32) (((Rec_func_80039930_arg0 *) arg0)->mCC - 4) < 3U) {
        if (((Rec_func_80039930_arg0 *) arg0)->m168 == 7) {
            func_8001DCBC(arg0);
            *__base_D_801731B4 = (s32) ((Rec_func_80039930_arg0 *) arg0)->m5A;
            temp_v0 = ((Rec_func_80039930_arg0 *) arg0)->m5A;
            if (((temp_v0 == 2) | (temp_v0 == 0x4E)) != 0) {
                goto block_8;
            } else {
                goto block_7;
            }
        }
        func_8001D9FC(arg0);
        temp_v0_2 = ((Rec_func_80039930_arg0 *) arg0)->m5A;
        if (((temp_v0_2 == 2) | (temp_v0_2 == 0x4E)) == 0) {
            goto block_7;
        }
    }
block_8:
    func_800397E0(arg0);
    return;
block_7:
    func_8003AD80(arg0);
}

