#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

void func_8005E06C(s32);
typedef struct {
    s32 unk0;
    u8 pad4[4];
} Rec_D_8011FFE0;
typedef struct {
    u8 pad0[4];
    s32 unk4;
} Rec_item1;
extern s32 D_800D5A30[];
extern s32 D_80152590[];
extern s32 D_8016AB80[];
extern Rec_D_8011FFE0 D_8011FFE0[];
extern s32 D_800DDF00;
extern s32 D_800DE2D8;
extern s32 D_800DE2DC;
extern s32 D_8011FFC0;
extern s32 D_80120108;
extern s32 D_80154058;
extern u16 D_801553D2;
extern s32 D_80158B20;

void func_8005E844(void) {
    s32 v;
    s32 x;
    s32 x_1;
    s32 *p;
    s32 x_w2;
    s32 j;

    if (D_801553D2 == 0) {
        for (j = 0; j < 0x2134; j++) {
            D_8016AB80[j] = 0;
            v = D_800D5A30[j];
            if (!(v & 0x08000000)) {
                if (v != 0) {
                    p = (s32 *) (v & 0xF3FFFFFF);
                    if (v & 0x04000000) {
                        x = ((Rec_item1 *) *p)->unk4;
                        if (x != 0) {
                            func_8005E06C(x);
                        }
                    } else {
                        x_w2 = *p;
                        if (x_w2 & 0x80000000) {
                            func_8005E06C(x_w2 & 0xDFFFFFFF);
                        }
                    }
                    D_800D5A30[j] = 0;
                }
            }
        }
        for (j = 0; j < 0x14; j++) {
            if (D_8011FFE0[j].unk0 != 0) {
                func_8005E06C(D_8011FFE0[j].unk0);
            }
            D_8011FFE0[j].unk0 = 0;
        }
        x_1 = D_8011FFC0;
        D_80158B20 = 0;
        D_800DE2D8 = 0;
        D_800DE2DC = 0;
        D_80120108 = 0;
        D_80154058 = x_1;
        for (j = 0; j < 0x6AF; j++) {
            if (D_80152590[j] != 0) {
                func_8005E06C(D_80152590[j]);
                D_80152590[j] = 0;
            }
        }
    }
}

