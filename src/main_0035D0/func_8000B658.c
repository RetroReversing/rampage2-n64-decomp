#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
void *func_8003DBCC(void *);
s32 func_8005E750(void *);
extern char D_80084DF4[];
extern void *D_801731DC;

void func_8000B658(void) {
    u32 *ptr;
    u16 count;
    u32 val;
    s32 tmp;
    void *node;
    void *obj;

    ptr = func_8003DBCC(D_80084DF4);
    count = *(u16 *)((u8 *)ptr + 2);
    ptr++;
    do {
        node = func_800306EC();
        D_801731DC = node;
        *(u32 *)node = *ptr & 0xFF7FFFFF;
        if (*ptr != 0) {
            tmp = *++ptr;
            val = *++ptr;
            if ((s32)val >= 0xE2) {
                *(s32 *)((u8 *)node + 0x1C) = 2;
                *(s32 *)((u8 *)node + 0x20) = val + 0xF23;
            } else {
                *(s32 *)((u8 *)node + 0x1C) = 1;
                *(s32 *)((u8 *)node + 0x20) = val + 0x51F;
            }
            obj = func_80023E44();
            *(s16 *)((u8 *)obj + 0x70) = 0x74B;
            *(s16 *)((u8 *)obj + 0xA) = tmp;
            *(s16 *)((u8 *)obj + 0x14) = *(s16 *)((u8 *)obj + 0xA);
            *(s16 *)((u8 *)obj + 0x8) = val - *(u16 *)((u8 *)obj + 0x30);
            *(s16 *)((u8 *)obj + 0x18) = *(s16 *)((u8 *)obj + 0x8);
            func_8005E750(obj);
            if (*ptr & 0x800000) {
                *(u16 *)((u8 *)obj + 0x22) |= 0x10;
            }
        }
        ptr++;
    } while (--count);
}

