#include "common.h"

void func_800656A8(s32, s32, s32);
void func_8001F118(s32 arg0, u32 arg1) {
    struct {
        s32 f10;
        s8 f14;
    } frame;
    volatile u64 scratch[2];

    frame.f10 = 1;
    frame.f14 = (s8) ((s32) ((arg1 >> 0x1F) + arg1) >> 1);
    func_800656A8(arg0, 0x29A, (s32) &frame);
}
