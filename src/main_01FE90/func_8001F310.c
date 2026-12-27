#include "common.h"

extern s32 D_8018EFD0[7];

s32 func_8001F310(s32 arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (D_8018EFD0[i] == arg0) {
            return i + 1;
        }
    }
    for (i = 0; i < 7; i++) {
        if (D_8018EFD0[i] == 0) {
            return i + 1;
        }
    }
    return 1;
}
