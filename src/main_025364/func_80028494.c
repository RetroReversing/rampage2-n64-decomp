#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80080F20[];
extern char D_800D4928[];
extern s32 D_800D492C;
extern s16 D_800D4930;
extern s16 D_800D4932;
extern s32 D_800D4934;
extern s32 D_800D4938;
extern s32 D_800D493C;
extern s16 D_800DE2F6;
void func_80000760(void *arg0);
void func_80000830(void);
char *strcpy(char *dst, const char *src);

void func_80028494(s32 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, char *arg5) {
    if (arg0 == (s32)D_80080F20) {
        D_800D492C = 2;
    } else {
        D_800D492C = 1;
    }
    *(s32 *)D_800D4928 = arg0;
    D_800D4930 = arg1;
    D_800DE2F6 = arg3;
    D_800D4932 = arg2;
    D_800D4934 = arg3;
    D_800D4938 = (s32)func_80000830;
    D_800D493C = arg4;
    strcpy(D_800D4928 + 0x18, arg5);
    func_80000760(D_800D4928);
}

