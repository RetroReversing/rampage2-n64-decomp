#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8004F7F0 in OFFROAD (100% similar) by autopilot */
s32 osSpTaskYielded(void *);
void requestGfxPump();
void func_8005CFC4(s32);
extern s32 D_8008F8CC;
extern s32 D_8008F8D8;
extern s16 D_800D4748;
extern volatile s16 D_800D5652;
extern volatile s32 D_8011FFCC;
extern s32 D_8016A518;

void func_8005CA90(void) {
    if (D_8008F8CC != 0) {
        if (D_800D4748 != 0) {
            D_8008F8CC = 0;
            goto block_7;
        }
        if (osSpTaskYielded(&D_8008F8D8) == 0) {
            D_800D5652 = 0;
*(int *) ((char *) ((D_8011FFCC * 12) + (char *) (&D_8016A518)) + 0x0) = 1;
            D_8011FFCC = -1;
        }
        func_8005CFC4(D_8008F8CC);
        D_800D4748 = 1;
        return;
    }
*(int *) ((char *) ((D_8011FFCC * 12) + (char *) (&D_8016A518)) + 0x0) = 1;
    D_8011FFCC = -1;
block_7:
    requestGfxPump();
}
