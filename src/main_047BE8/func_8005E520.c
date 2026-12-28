#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8005C158(void);
void func_8005C95C(s32);
void func_8005E370(s32);
void func_8005E4CC(void);
u64 osGetTime(void);

extern u64 D_80120100;
extern s32 D_80158B20;
extern volatile u16 D_801732A0;
extern u64 D_8018CF08;
extern u64 D_8018CF78;

void func_8005E520(void) {
    D_8018CF78 = ((osGetTime() - D_8018CF08) * 64) / 3000;
    func_8005E370(D_8018CF78);
    func_8005C158();
    D_8018CF78 = ((osGetTime() - D_8018CF08) * 64) / 3000;
    func_8005C95C(0);
    while (D_801732A0 == 0) {
    }
    D_80158B20++;
    func_8005E4CC();
    D_80120100 = ((osGetTime() - D_8018CF08) * 64) / 3000;
}

