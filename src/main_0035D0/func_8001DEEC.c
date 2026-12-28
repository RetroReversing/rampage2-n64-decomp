#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001DB78(void *, void *);
s32 func_8001DE38(void *, void *);
extern s32 D_801203A0;
extern s16 D_801203E4;
extern char D_80159390[];
extern s32 D_801731A4;
extern s32 D_801731AC;
extern s32 D_801731B0;
extern void *D_801731C0;
extern s32 D_801731E0;

s32 func_8001DEEC(void *arg0) {
    char *s0;
    char *s1;
    s32 *a1;
    s32 *s3;
    s32 *s5;
    s32 t;
    s32 a0;
    s32 v1;
    s32 d;
    s32 one;

    a1 = &D_801731AC;
    *a1 = *(s16 *)((char *)arg0 + 0xF4);
    t = *(s32 *)((char *)D_801731C0 + 0x18);
    D_801731B0 = t;
    t = t - D_801203A0;
    D_801731B0 = t;
    if ((u32)(t + 0xFFA80000) > 0xB00000) {
        return 0;
    }
    D_801731B0 = *(s16 *)((char *)D_801731C0 + 0x18);
    D_801731E0 = D_801203E4;
    s5 = (s32 *)((char *)a1 - 8);
    if (D_801203E4 == 0) {
        return 0;
    }
    D_801731A4 = 0;
    s0 = D_80159390;
    one = 1;
    s3 = (s32 *)((char *)a1 + 0x34);
    s1 = D_80159390 + 4;
    do {
        *s5 += 1;
        a0 = *(s16 *)(s1 + 0xA);
        v1 = *(s16 *)((char *)arg0 + 0xF4);
        d = a0 - v1;
        if ((d >= 0 ? d : v1 - a0) < 0x15) {
            if ((func_8001DE38(arg0, s0) & 0xFFFF) == one) {
                return 1;
            }
        }
        a0 = *(s16 *)s1;
        v1 = *(s16 *)((char *)arg0 + 0xF4);
        d = a0 - v1;
        if ((d >= 0 ? d : v1 - a0) < 0x15) {
            if ((func_8001DB78(arg0, s0) & 0xFFFF) == one) {
                return 1;
            }
        }
        s1 += 0x584;
        s0 += 0x584;
    } while (--(*s3) != 0);
    return 0;
}
