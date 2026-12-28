#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80159390[];
extern char D_80159E98[];
extern s32 D_8018CF84;

s32 func_8001EFF8(s32 arg0, char *arg1, u8 arg2) {
    if (!(D_8018CF84 & 4)) {
        return 0;
    }
    if (arg1 == D_80159390 && (arg2 & 1)) {
        return 1;
    }
    if (arg1 == D_80159E98 && (arg2 & 2)) {
        return 1;
    }
    return 0;
}

