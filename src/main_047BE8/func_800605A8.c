#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 *func_8005DFF0(u16);
void func_80060D70(s32, s32, char *);
s32 func_8005D328(char *, s32 *, u16);
extern char D_111850[];
extern char D_800C67A0[];
extern char D_8010F620[];

s32 func_800605A8(s32 arg0) {
    s32 unset_v0;
    s32 flag;
    s32 *temp_s1;
    s32 temp_v0;
    u8 *temp_s2;
    char *buf;

    temp_s2 = D_8010F620 + arg0 * 8;
    buf = D_800C67A0;
    temp_s1 = func_8005DFF0(*(u16 *)(temp_s2 + 4));
    if (temp_s1 == NULL) {
        return 0;
    }
    func_80060D70(*(s32 *)temp_s2 + (s32) D_111850, (*(u16 *)(temp_s2 + 6) + 1) & ~1, buf);
    func_8005D328(buf, temp_s1, *(u16 *)(temp_s2 + 6));
    unset_v0 = *temp_s1;
    temp_v0 = unset_v0 & 0xDFFFFFFF;
    flag = unset_v0 & 0x20000000;
    memmove(temp_s1, (u8 *) temp_s1 + temp_v0, *(u16 *)(temp_s2 + 4) - temp_v0);
    return (s32) temp_s1 | flag;
}
