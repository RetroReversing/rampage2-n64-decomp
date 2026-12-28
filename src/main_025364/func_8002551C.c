#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
extern s32 D_80085ED8[];

extern void *D_801731DC;
extern s32 D_8018EFCC[];

typedef struct {
    void *m0;
    u8 pad4[0x18];
    void *m1C;
} OffsetRecord0;
extern OffsetRecord0 D_801731C0;
void func_8002551C(void *arg0) {
    void *saved;
    void *p;
    s32 i;
    s32 val;
    s16 x;
    s32 base;

    saved = D_801731C0.m0;
    D_801731C0.m1C = func_800306EC();
    p = D_801731C0.m1C;
    base = (D_8018EFCC[*(u16 *) arg0] - 2) * 0x78;
    *(s32 *) p = 0x4F0021DE;
    *(s16 *) ((u8 *) p + 0x14) = 0x30;
    *(s32 *) ((u8 *) p + 0x20) = 0x4FF;
    *(u16 *) ((u8 *) p + 6) |= 0x20;
    x = base + 0x96;
    *(s16 *) ((u8 *) p + 0x10) = x;
    D_801731C0.m0 = func_80023E44();
    *(s16 *) ((u8 *) D_801731C0.m0 + 0x70) = *(u16 *) arg0 + 0x7A0;
    x = base + 0xF1;
    val = *(s32 *) ((u8 *) arg0 + 0x38);
    for (i = 0; i < 6; i++) {
        *(s16 *) ((u8 *) p + 0x10) = x;
        *(s32 *) p = D_80085ED8[val % 10];
        *(s16 *) ((u8 *) p + 0x14) = 0x30;
        *(s32 *) ((u8 *) p + 0x20) = 0x4FF;
        *(u16 *) ((u8 *) p + 6) |= 0x20;
        D_801731C0.m0 = func_80023E44();
        *(s16 *) ((u8 *) D_801731C0.m0 + 0x70) = *(u16 *) arg0 + 0x7A0;
        ((void **) ((u8 *) arg0 + 0x80))[i] = D_801731C0.m0;
        x -= 8;
        val /= 10;
    }
    D_801731C0.m0 = saved;
}

