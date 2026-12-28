#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
extern void *D_801731DC;

void func_8002A338(void *arg0, s16 arg1, s16 arg2) {
    u32 *ptr;
    u16 count;
    u32 flags;
    s32 x;
    s32 y;
    void *node;
    void *obj;
    s16 tmp;
    s32 cond;

    ptr = arg0;
    count = *(u16 *)((u8 *)ptr + 2);
    ptr++;
    if (count != 0) {
         
        do {
            flags = *ptr++;
            x = *ptr++;
            y = *ptr++;
            node = func_800306EC();
            *(s32 *)((u8 *)node + 0x1C) = 1;
            *(s32 *)((u8 *)node + 0x20) = arg2;
            *(s32 *)((u8 *)node + 0xC) = arg1;
            *(u32 *)node = flags & 0xFF7FFFFF;
            D_801731DC = node;
            obj = func_80023E44();
            *(s16 *)((u8 *)obj + 0x14) = x;
            *(s16 *)((u8 *)obj + 0xA) = x;
            *(s16 *)((u8 *)obj + 0x8) = *(s16 *)((u8 *)obj + 0x1C) + (y - *(u16 *)((u8 *)obj + 0x30));
            *(s16 *)((u8 *)obj + 0x18) = *(s16 *)((u8 *)obj + 0x8);
            cond = (arg2 != 0x300);
            if (cond) {
                *(u16 *)((u8 *)obj + 0x6C) |= 0x10;
            }
            if (flags & 0x800000) {
                tmp = *(s16 *)((u8 *)obj + 0x14) + *(u16 *)((u8 *)obj + 0x32);
                *(u16 *)((u8 *)obj + 0x22) |= 0x10;
                *(s16 *)((u8 *)obj + 0xA) = tmp;
                *(s16 *)((u8 *)obj + 0x14) = tmp;
            }
        } while (--count);
    }
}

