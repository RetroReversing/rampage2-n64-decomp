#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
void func_8004C79C(s32);
extern u8 D_80098180[];
extern void *D_801731C0;
extern void *D_801731DC;

void func_8003BE90(void) {
    u8 *obj;
    u8 *obj2;
    u8 *sub;
    u16 t2;
    u16 t1;
    s16 flag;
    s32 sx;
    s32 f;

    obj = D_801731C0;
    t2 = *(u16 *)(obj + 0x18);
    sub = *(u8 **)(obj + 0x90);
    t1 = *(u16 *)(obj + 0x14);
    func_8004C79C(0x72);
    if ((u32)(*(u16 *)(sub + 0x1B0) - 1) < 2U) {
        s32 f_a1;
        s32 sx_a1;
        sx_a1 = (s16)t1;
        t2 -= 0x13;
        f_a1 = *(u16 *)(obj + 0x22) & 0x10;
        flag = f_a1;
        if (f_a1 == 0) {
            t1 = sx_a1 - 6;
        } else {
            t1 = sx_a1 + 6;
        }
        flag = (flag == 0) * 0x10;
    } else {
        sx = (s16)t1;
        t2 -= 0x20;
        f = *(u16 *)(obj + 0x22) & 0x10;
        flag = f;
        if (f != 0) {
            t1 = sx - 0x31;
        } else {
            t1 = sx + 0x31;
        }
    }
    obj2 = func_800306EC();
    D_801731DC = obj2;
    *(s32 *)(obj2 + 0xC) = 0x739;
    *(s32 *)(obj2 + 0x20) = 0x1100;
    *(u16 *)(obj2 + 0x14) = t2;
    *(u16 *)(obj2 + 0x10) = t1;
    *(u32 *)(obj2 + 0) = 0x4F0000B2;
    *(u8 **)(obj2 + 0x28) = D_80098180;
    obj = func_80023E44();
    *(u16 *)(obj + 0x22) = *(u16 *)(obj + 0x22) | flag;
    *(s32 *)(obj + 0x9C) = *(u16 *)sub;
    D_801731C0 = obj;
}

