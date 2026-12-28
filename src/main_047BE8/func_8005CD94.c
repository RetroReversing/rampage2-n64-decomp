#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8004FBD0 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { s32 a; s32 b; } Unk84A08;
typedef struct { s32 a; s32 b; } Unk971AC;
void func_8005CFC4(void *);
void func_800720B0(void);
void func_8005CFFC(s32);
extern void *D_8008F8C8;
extern void *D_8008F8CC;
extern Unk84A08 D_8008F8D8;
extern volatile s16 D_800D4748;
extern volatile u16 D_800D5652;
extern volatile s32 D_8011FFCC;
extern volatile s32 D_80120094;
extern volatile Unk971AC D_8012052C[];
extern volatile s32 D_8016AB70;

void func_8005CD94(void) {
    s32 i;
    void *p;

    if (D_8008F8CC != NULL) {
        return;
    }
    p = D_8008F8C8;
    if (p != NULL) {
        D_8008F8CC = p;
        D_8008F8C8 = NULL;
        if (D_8011FFCC >= 0) {
            D_800D5652 = 1;
            D_800D4748 = 0;
            func_800720B0();
            return;
        }
        D_800D4748 = 1;
        func_8005CFC4(p);
        return;
    }
    if (D_800D5652 != 0) {
        D_800D5652 = 0;
        func_8005CFC4(&D_8008F8D8);
        return;
    }
    if (D_8016AB70 < 0 && D_8011FFCC < 0 && D_80120094 >= 0) {
        for (i = 0; i < 2; i++) {
            if (D_8012052C[i].a != 0) {
                D_8012052C[i].a = 0;
                D_8011FFCC = D_80120094;
                D_8016AB70 = i;
                D_80120094 = -1;
                D_8008F8D8.b = 0;
                func_8005CFFC(D_8011FFCC);
                func_8005CFC4(&D_8008F8D8);
                return;
            }
        }
    }
}

