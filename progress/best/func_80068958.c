void func_80069338(void);
void func_8006A8AC(void);
extern s32 D_80090CB8;
extern s32 D_80090CBC;
extern s32 D_80090CC0;
extern u32 D_80090CC4;

s32 func_80068958(void) {
    D_80090CB8 += 1;
    D_80090CC4 += 0x85555;
    D_80090CBC += D_80090CC4 >> 0x10;
    D_80090CC4 &= 0xFFFF;
    if (D_80090CC0 != 0) {
        func_80069338();
        func_8006A8AC();
    }
    return 0;
}
