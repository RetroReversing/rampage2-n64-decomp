#include "common.h"

s16 func_8002220C(s16 arg0, s16 arg1) {
    s16 lo = arg0;
    s16 hi = arg1;
    s16 t;

    if (arg1 <= arg0) {
        t = lo;
        lo = hi;
        hi = t;
    }
    t = hi;
    return (s16) (t - ((s16) (t - lo) >> 1));
}
