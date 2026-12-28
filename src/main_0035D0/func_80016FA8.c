#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80022888(s32, s32);
void func_80023E44(void *);
void func_80024764(void *);
void *func_800306EC(void);
void func_8004C79C(s32);
extern s32 D_80096000;
extern struct { void *value; } D_801731C0;
extern void *D_801731DC;

void func_80016FA8(void *arg0) {
    void *temp_s3;
    void *temp_s0;
    void *temp_v0;
    s32 *p = &D_80096000;

    temp_s3 = D_801731C0.value;
    func_8004C79C(0xE);
    func_80022888(8, 8);
    temp_s0 = *(void **)((s8 *)arg0 + 0x40);
    temp_v0 = D_801731DC = func_800306EC();
    if (*(u16 *)((s8 *)temp_s0 + 0x22) & 0x10) {
        *(s16 *)((s8 *)temp_v0 + 0x10) = *(u16 *)((s8 *)temp_s0 + 0x14) + 0x28;
    } else {
        *(s16 *)((s8 *)temp_v0 + 0x10) = *(u16 *)((s8 *)temp_s0 + 0x14) - 0x28;
    }
    *(s16 *)((s8 *)temp_v0 + 0x14) = *(u16 *)((s8 *)temp_s0 + 0x18) - 0x19;
    *(s32 **)((s8 *)temp_v0 + 0x28) = p;
    *(s32 *)((s8 *)temp_v0 + 0x20) = *(u16 *)((s8 *)temp_s0 + 0x80) + 1;
    *(s32 *)temp_v0 = *p;
    func_80023E44(temp_v0);
    func_80024764(*(void **)((s8 *)arg0 + 0x40));
    *(void **)((s8 *)arg0 + 0x40) = 0;
    D_801731C0.value = temp_s3;
}

