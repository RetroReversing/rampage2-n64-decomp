u32 func_800012DC();
extern s16 D_80173218;

void func_80001488(s32 arg0) {
    u32 r;
    u32 v;

    r = func_800012DC();
    v = r >> 7;
    D_80173218 = (v % 1023) < (u32)(arg0 & 0xFFFF);
}
