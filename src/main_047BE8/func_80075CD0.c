#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Blk16 {
    s32 w[4];
} Blk16;

s32 func_80079BD0(s32, s32 *);
s32 osPiRawReadIo(s32, s32 *);
s32 siWriteWordChecked(s32, s32);
s32 __osGetSR(void);
void __osSetFpcCsr(s32);
void __osSetSR(s32);
void bzero(void *, s32);
u64 func_8007E4E0(u64, u64);
void osInvalICache(void *, s32);
void osMapTLBRdb(void);
void osUnmapTLBAll(void);
void osWritebackDCache(void *, s32);
void func_80075F20(void);

extern s32 D_80000300;
extern s32 D_8000030C;
extern s32 D_8000031C;
extern u64 D_80092270;
extern s32 D_80173224;
extern Blk16 func_80075360;
extern s32 osViClock;

void func_80075CD0(void) {
    s32 sp10;
    s32 sp14;

    sp14 = 0;
    D_80173224 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (func_80079BD0(0x1FC007FC, &sp10) != 0) {
    }
    while (siWriteWordChecked(0x1FC007FC, sp10 | 8) != 0) {
    }
    *(Blk16 *)0x80000000 = func_80075360;
    *(Blk16 *)0x80000080 = func_80075360;
    *(Blk16 *)0x80000100 = func_80075360;
    *(Blk16 *)0x80000180 = func_80075360;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    func_80075F20();
    osUnmapTLBAll();
    osMapTLBRdb();
    osPiRawReadIo(4, &sp14);
    sp14 &= ~0xF;
    if (sp14 != 0) {
        D_80092270 = (u64)(u32)sp14;
    }
    D_80092270 = func_8007E4E0(D_80092270 * 3, 4);
    if (D_8000030C == 0) {
        bzero(&D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        osViClock = 0x02F5B2D2;
    } else if (D_80000300 == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    *(volatile s32 *)0xA4500008 = 1;
    *(volatile s32 *)0xA4500010 = 0x3FFF;
    *(volatile s32 *)0xA4500014 = 0xF;
}

