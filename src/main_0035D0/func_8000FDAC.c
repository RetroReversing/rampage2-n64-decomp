#include "common_local_source_1202590843298.h"

s32 func_8000FDAC(s16 arg0, s16 arg1, void *arg2) {
    s16 a;
    s16 b;

    if (*(u16 *)((s8 *)arg2 + 0xDC) == 0) {
        return 0;
    }
    a = *(s16 *)((s8 *)arg2 + 0xF4);
    b = (a - arg0) < 0 ? (arg0 - a) : (a - arg0);
    return b <= arg1;
}
