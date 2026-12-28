#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800010CC(char *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, char *arg5, s32 arg6, s32 arg7);
s32 sprintf(char *buf, char *fmt, ...);
extern s32 D_800D571C[];
extern s16 D_800D5758[];
extern s16 D_800D575A[];
extern s16 D_8011FFD2[];
extern s16 D_801553C4[];
extern s16 D_80155526[];
extern s16 D_80155524;
extern char *D_8008CEC4[];
extern char D_800810A0[];
extern char D_800946F8[];

s32 func_80058724(void) {
    char buf[0x18];
    s32 thr;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 s5;
    s32 a0;
    s32 off;
    s32 *p;
    s32 cnt;
    u8 *v1;
    u8 *end;
    char *str;
    s32 tmp;
    s32 *s6;
    char *s7;

    thr = 0x989680;
    s4 = 0;
    s2 = 0;
    s6 = D_800D571C;
    s7 = (char *) s6 + 0x83;
    s5 = 0x3C;
loop_1:
    s3 = -1;
    a0 = 0;
    off = 0;
    p = s6;
    do {
        if (*p == 0) {
            s32 v = *(s16 *) ((char *) D_800D5758 + off);
            if (s3 < v) {
                if (v < thr) {
                    s2 = a0;
                    s3 = v;
                }
            }
        }
        off += 0x70;
        a0 += 1;
        p += 1;
    } while (a0 < 6);
    if (s3 == -1) {
        return s4;
    }
    cnt = 0;
    v1 = (void *) ((s2 * 0x70) + (s32) s7);
    end = (void *) ((7) + (s32) v1);
    do {
        cnt += (*v1 != 0);
        v1 += 1;
    } while ((s32) v1 < (s32) end);
    str = D_8008CEC4[*(s16 *) ((char *) D_800D575A + s2 * 0x70)];
    D_8011FFD2[s4] = s2;
    D_80155526[s4] = 0x20;
    D_801553C4[s4] = s5;
    sprintf(buf, D_800946F8, str, cnt);
    func_800010CC(buf, D_80155526[s4], D_801553C4[s4], 1, D_80155524, D_800810A0, 1, s4 + 0x450);
    thr = s3;
    s5 += 0x17;
    s4 += 1;
    goto loop_1;
}

