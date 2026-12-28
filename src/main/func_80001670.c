#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
char *func_80001670(char *arg0, s32 arg1, s32 arg2) {
    s32 tmp[8];
    s32 n;
    s32 i;
    char *ret;

    n = 0;
    do {
        tmp[n] = arg1;
        arg1 /= 10;
        tmp[n] -= arg1 * 10;
        n++;
        arg2--;
    } while (arg1 != 0 || arg2 > 0);
    ret = arg0 + n;
    arg0 = ret;
    *ret = 0;
    for (i = 0; i < n; i++) {
        arg0--;
        *arg0 = tmp[i] + '0';
    }
    return ret;
}

