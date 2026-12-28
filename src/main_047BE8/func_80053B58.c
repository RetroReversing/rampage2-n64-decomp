#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern void *volatile D_800D46D4;
extern struct { void * value; } D_800D46D8;
extern s16 D_8015416A;
extern s16 D_8016A9CC;

typedef struct {
    char pad0[0x40];
    s32 m40;
} Rec_func_80053B58_D_800D46D4;
typedef struct {
    char pad0[0x40];
    s32 m40;
} Rec_func_80053B58_D_800D46D8;

void func_80053B58(void) {
    if (D_800D46D4 != NULL) {
        (((Rec_func_80053B58_D_800D46D4 *) D_800D46D4)->m40) = (s32) ((s32) (D_8016A9CC * 0x9A) >> 7);
        (((Rec_func_80053B58_D_800D46D8 *) D_800D46D8.value)->m40) = (s32) ((s32) (D_8015416A * 0x9A) >> 7);
    }
}

