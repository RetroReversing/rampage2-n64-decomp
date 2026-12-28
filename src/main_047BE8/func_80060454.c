#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_8005DFF0(s32);
s32 func_8005D328(void *, void *, u16);
s32 func_80060D70(s32, u32, void *);
void *memcpy(void *, const void *, u32);
extern char D_111850[];
extern char D_800C67A0[];
extern void *D_800D6D58;
extern char D_8010F620[];

void *func_80060454(void **arg0, s32 arg1) {
    s32 temp_s3;
    s32 temp_s4;
    u32 temp_a3;
    u32 temp_v1;
    void *temp_s1;
    void *temp_s2;
    char *buf;

    temp_s2 = D_8010F620 + arg1 * 8;
    temp_s1 = *arg0;
    if (*(s32 *)temp_s2 == 0) {
        return D_800D6D58;
    }
    buf = D_800C67A0;
    temp_s4 = *(u16 *)((s8 *)temp_s2 + 4) - 0x10;
    temp_s3 = (s32)func_8005DFF0(temp_s4);
    if (temp_s3 == 0) {
        return NULL;
    }
    func_80060D70(*(s32 *)temp_s2 + (s32)D_111850, (*(u16 *)((s8 *)temp_s2 + 6) + 1) & ~1, buf);
    func_8005D328(buf, temp_s1, *(u16 *)((s8 *)temp_s2 + 6));
    *(u32 *)((s8 *)temp_s1 + 4) = (((temp_v1 = *(u32 *)((s8 *)temp_s1 + 4)) >> 0x10) | (temp_v1 << 0x10));
    *(u32 *)((s8 *)temp_s1 + 8) = (((temp_a3 = *(u32 *)((s8 *)temp_s1 + 8)) >> 0x10) | (temp_a3 << 0x10));
    memcpy((void *)temp_s3, (s8 *)temp_s1 + (*(s32 *)temp_s1 & 0xDFFFFFFF), temp_s4);
    *arg0 = (s8 *)temp_s1 + (*(s32 *)temp_s1 & 0xDFFFFFFF);
    *(s32 *)temp_s1 = temp_s3 | (*(s32 *)temp_s1 & 0x20000000);
    return temp_s1;
}

