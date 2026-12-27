#include "common.h"

extern u16 D_800DE29A;
extern u16 D_80120538;
extern u16 D_80152560;

s32 func_8003DBCC(s32 arg0) {
    return *(s32 *)((D_80120538 != 0 ? D_80152560 : D_800DE29A) * 4 + *(s32 *)(arg0 + D_80120538 * 4));
}
