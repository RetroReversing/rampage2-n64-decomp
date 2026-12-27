#include "common.h"

extern s32 D_8018CF84;

s32 func_8002664C(void) {
    s32 x;

    x = D_8018CF84;
    if (x > 0) {
        if (x < 3) {
            return 1;
        }
        if (x == 4) {
            return 1;
        }
    }
    return 0;
}
