#include "common.h"

void func_8002412C(s16 *arg0, s16 *arg1, s16 *arg2) {
    s16 d;
    s32 n;
    n = arg1[1] << 8;
    d = arg0[1];
    arg2[1] = (s16) (n / d);
    n = arg1[0] << 8;
    d = arg0[0];
    arg2[0] = (s16) (n / d);
}
