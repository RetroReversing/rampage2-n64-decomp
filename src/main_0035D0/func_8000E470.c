#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

void func_800105C4(s32, void **);
void func_800107A8(void *);
void func_8003D700(void **);
void func_8003DB44(u32);

void func_8000E470(u8 *arg0) {
    void **base;
    void *saved;
    u8 *temp_a0;
    void **temp_s0;
    s32 temp_v0;
    s16 temp_v1;
    s32 count;
    s32 val;

    base = &D_801731C0;
    saved = *base;
    temp_a0 = **(u8 ***)(arg0 + 0x70);
    *base = temp_a0;
    temp_s0 = (void **)(arg0 + 0x98);
    if (*(s32 *)(temp_a0 + 0x10) == 0) {
        val = 0x20000;
        func_800107A8(*(void **)(arg0 + 0x18));
        *(u16 *)(arg0 + 0x16) = 1;
        count = *(u16 *)arg0 - 1;
        if (*(u16 *)(arg0 + 0x14) == 4) {
            val = 0x40000;
        }
        temp_s0 = (void **)(arg0 + 0xEC);
        loop_1: { do {
            func_800105C4(val, temp_s0);
            temp_v0 = count - 1;
            count = temp_v0;
            temp_s0 = (void **)((u8 *)temp_s0 + 0x54);
        } while (0); } if (temp_v0 & 0xFFFF) goto loop_1;
    } else {
        temp_s0 = (void **)((u8 *)temp_s0 + *(u16 *)(arg0 + 0x16) * 0x54);
        temp_a0 = *(u8 **)temp_s0;
        *base = temp_a0;
        temp_v1 = *(s16 *)(temp_a0 + 0x18);
        val = temp_v1 - *(s16 *)(temp_a0 + 0x1C) + *(s16 *)(temp_a0 + 0x30);
        if (temp_v1 >= 0x12D || val >= *(s16 *)(arg0 + 6) - 8) {
            func_8003D700(temp_s0);
            func_8003DB44((u32)temp_s0);
            *(u16 *)(arg0 + 0x16) = *(u16 *)(arg0 + 0x16) + 1;
        }
    }
    D_801731C0 = saved;
}

