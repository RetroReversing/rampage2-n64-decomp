#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80016BA0(s32, u16, void *);
void *func_80023E44(void);
void *func_800306EC(s32, void *);
extern u16 D_8008B4FE[];
extern u16 D_8008B50E[];
extern u16 D_800DE2C4;
extern void *volatile D_801731C0;
extern void *D_801731DC;

void func_8004114C(void) {
    void **gp;
    s32 *temp_s2;
    s32 temp_a0;
    u16 temp_v1;
    void *temp_a1;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_a1 = D_801731C0;
    temp_a0 = *(s32 *)((s8 *)temp_a1 + 0x38);
    temp_s3 = D_801731C0;
    temp_s1 = *(void **)((s8 *)temp_a1 + 0x90);
    if (temp_a0 == 0x02003E9E || temp_a0 == 0x02003E9A || temp_a0 == 0x02003E98 || temp_a0 == 0x02003E9C ||
        temp_a0 == 0x03003DFE || temp_a0 == 0x03003DFA || temp_a0 == 0x03003DF8 || temp_a0 == 0x03003DFC ||
        temp_a0 == 0x04003DF6 || temp_a0 == 0x04003DF2 || temp_a0 == 0x04003DF0 || temp_a0 == 0x04003DF4 ||
        temp_a0 == 0x0E003E8E || temp_a0 == 0x0E003E8A || temp_a0 == 0x0E003E88 || temp_a0 == 0x0E003E8C ||
        temp_a0 == 0x09003E94 || temp_a0 == 0x09003E92 || temp_a0 == 0x09003E90 || temp_a0 == 0x09003E96 ||
        temp_a0 == 0x0C003E68 || temp_a0 == 0x0C003E66 || temp_a0 == 0x0C003E64 || temp_a0 == 0x0C003E6A ||
        temp_a0 == 0x0D003D94 || temp_a0 == 0x0D003D92 || temp_a0 == 0x0D003D90 || temp_a0 == 0x0D003D96) {
        *(u16 *)((s8 *)D_801731C0 + 0x74) = D_8008B50E[*(u16 *)temp_s1];
    } else {
        temp_v1 = *(u16 *)temp_s1;
        if (temp_v1 == 7) {
            *(u16 *)((s8 *)temp_a1 + 0x74) = D_800DE2C4;
        } else {
            *(u16 *)((s8 *)temp_a1 + 0x74) = D_8008B4FE[temp_v1];
        }
    }
    temp_s2 = *(s32 **)((s8 *)D_801731C0 + 0x5C);
    temp_v0 = *(void **)((s8 *)temp_s1 + 0x16C);
    gp = (void **)&D_801731C0;
    *gp = temp_v0;
    if (temp_v0 == NULL) {
        s32 k;
        s32 t;
        temp_v0_2 = func_800306EC(temp_a0, temp_a1);
        D_801731DC = temp_v0_2;
        *(u16 *)((s8 *)temp_v0_2 + 0x10) = *(u16 *)((s8 *)temp_s1 + 0x120);
        *(u16 *)((s8 *)temp_v0_2 + 0x14) = *(u16 *)((s8 *)temp_s1 + 0x122);
        k = 0x4F00000C;
        t = *(u16 *)((s8 *)temp_s3 + 0x80) + 1;
        *(s32 *)temp_v0_2 = k;
        *(s32 *)((s8 *)temp_v0_2 + 0x20) = t;
        temp_v0_3 = func_80023E44();
        *gp = temp_v0_3;
        *(void **)((s8 *)temp_s1 + 0x16C) = temp_v0_3;
    }
    *(s16 *)((s8 *)D_801731C0 + 0x80) = (s16)(*(u16 *)((s8 *)temp_s3 + 0x80) + 1);
    func_80016BA0(*temp_s2, *(u16 *)((s8 *)D_801731C0 + 0x22), *gp);
    *gp = temp_s3;
}


