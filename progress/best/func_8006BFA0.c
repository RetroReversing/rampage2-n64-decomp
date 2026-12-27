/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1430224110786 in project #333; rechecked locally. */
void func_8006C4BC(void *);
extern u8 *D_800D0E3C;
extern s32 D_800D0E40;
extern volatile u8 D_800D113F;
extern volatile u8 D_800D1140;
extern u8 *D_800D1144;

void func_8006BFA0(u8 *arg0) {
    volatile u64 scratch;
    u8 *p;
    u8 cnt;

    if (*(*(u8 **)(arg0 + 0x34) + 1) == 0) {
        arg0[0] |= 1;
        D_800D113F = arg0[0x11];
        if (D_800D113F != 0) {
            D_800D1140 = D_800D0E40;
            D_800D1144 = D_800D0E3C;
            D_800D1140 = D_800D0E40 - 1;
            if ((D_800D0E40 & 0xFF) != 0) {
                do {
                    if (((*(u32 *)D_800D1144) >> 31) != 0 && ((s32)(*(u32 *)D_800D1144 << 1) >= 0) && arg0[1] == D_800D1144[3] && D_800D1144[7] != 0) {
                        D_800D1144[7] = 0;
                        func_8006C4BC(D_800D1144);
                        D_800D113F = D_800D113F - 1;

                    }
                    D_800D1144 = D_800D1144 + 0x14;
                    cnt = D_800D1140;
                    D_800D1140 = cnt - 1;
                } while (cnt != 0);
            }
        }
    }
 else {
        arg0[0] &= 0xFE;
    }
}
