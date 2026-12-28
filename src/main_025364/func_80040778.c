#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_8005F340(s32);
void func_80040CD8(s32, void *);
void func_80040EEC(s32, void *);
extern struct { void *value; } D_801731C0;

void func_80040778(void *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    u16 temp_v1;
    void *temp_s3;
    void *p;

    temp_s3 = D_801731C0.value;
    D_801731C0.value = *(void **)arg0;
    if (*(u16 *)((u8 *)arg0 + 0x30) == 0) {
        if (*(u16 *)((u8 *)arg0 + 0x28) != 0) {
            *(u16 *)((u8 *)arg0 + 0x30) = 0x3CU;
            temp_v1 = *(u16 *)((u8 *)arg0 + 0x32) + 1;
            *(u16 *)((u8 *)arg0 + 0x32) = temp_v1;
            func_80040CD8(temp_v1 & 0xFFFF, arg0);
            if (*(u16 *)((u8 *)arg0 + 0x32) >= 4U) {
                temp_s0 = *(u16 *)((u8 *)D_801731C0.value + 0x1E);
                temp_s1 = *(u16 *)((u8 *)D_801731C0.value + 0x1C);
                func_80040EEC(2, arg0);
                p = func_8005F340(**(s32 **)((u8 *)D_801731C0.value + 0x48));
                {
                    s32 a = *(u16 *)((u8 *)p + 0xA);
                    temp_s0 = a - temp_s0;
                    *(u16 *)((u8 *)D_801731C0.value + 0x14) += temp_s0;
                    a = *(u16 *)((u8 *)p + 8);
                    temp_s1 = a - temp_s1;
                    *(u16 *)((u8 *)D_801731C0.value + 0x18) += temp_s1;
                }
            }
        }
        if (*(u16 *)((u8 *)arg0 + 0x30) != 0) {
            goto block_5;
        }
    } else {
block_5:
        *(u16 *)((u8 *)arg0 + 0x30) = (u16)(*(u16 *)((u8 *)arg0 + 0x30) - 1);
    }
    *(u16 *)((u8 *)arg0 + 0x28) = 0U;
    D_801731C0.value = temp_s3;
}

