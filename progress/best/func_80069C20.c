/* Partial candidate from function #1284195223421 in project #299; rechecked locally. */
extern u8 D_80090CA3;
extern s32 D_80090E0C;
extern s8 D_800D0DB0;
extern s8 *D_800D0DB4;

void func_80069C20(u8 *arg0) {
    s8 *p;
    u8 n;
    u8 old;
    u8 idx;
    u8 fill;

    fill = 0xFF;
    idx = (*(u8 **)(arg0 + 0x34))[1];
    if (idx == 0xFF) {
        p = *(s8 **)(D_80090E0C + arg0[2] * 0x18 + 0x14);
        n = D_80090CA3;
        D_800D0DB0 = n - 1;
        D_800D0DB4 = p;
        if (D_80090CA3 != 0) {
            do {
                old = n;
                n = (u8)(n - 1);
                *p = fill;
                p++;
            } while (old != 0);
            D_800D0DB4 = p;
            D_800D0DB0 = n;
        }
    } else {
        p = *(s8 **)(D_80090E0C + arg0[2] * 0x18 + 0x14) + idx;
        *p = fill;
        D_800D0DB4 = p;
    }
}
