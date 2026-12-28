#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u32 w[20];
} ViMode;

void osStartThread(void *);
void osViBlack(s32);
void osViSetMode(void *);
s32 osAiSetFrequency(s32);
s32 osCreatePiManager(s32, void *, void *, s32);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osCreateViManager(s32);

extern s32 D_80000300;
extern ViMode D_800910C0;
extern ViMode D_80091520;
extern ViMode D_80091980;
extern ViMode D_800C6700;
extern u8 D_800C2CD0;
extern u8 D_800C4E80;
extern u8 data_800C4E80;
extern u8 D_800C4F80;
extern s16 D_800D475C;
extern u8 func_8005E710;

void func_8005C44C(void) {
    osAiSetFrequency(0x5622);
    osCreateViManager(0xFE);
    if (D_80000300 == 1) {
        osViSetMode(&D_800910C0);
        D_800C6700 = D_800910C0;
    } else if (D_80000300 == 2) {
        osViSetMode(&D_80091980);
        D_800C6700 = D_80091980;
    } else {
        osViSetMode(&D_80091520);
        D_800C6700 = D_80091520;
    }
    D_800D475C = 0;
    osViBlack(1);
    osCreatePiManager(0x96, &D_800C4F80, &data_800C4E80, 0x40);
    osCreateThread(&D_800C2CD0, 2, &func_8005E710, 0, &D_800C4E80, 0xA);
    osStartThread(&D_800C2CD0);
    for (;;) {
    }
}

