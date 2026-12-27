/* its saved C fitted to the target by autopilot */
s32 func_80001414(s32, s32);
s32 func_80031F58(void *, void *, s32);
extern u16 D_8012039C;
extern u16 D_801553D6;
extern u16 D_80155570;
extern s32 D_80158CC8;

void *func_80031D8C(void *arg0, s32 arg1) {
    s32 sum;
    u32 cnt;
    u32 v;
    s32 i;
    u16 t;
    u8 *cur;
    u8 *base;
    u8 *ret;
    u8 *ret_w1;

    D_8012039C = *(u16 *)((u8 *)arg0 + 0x1E);
    v = *(u16 *)arg0;
 cnt = v - 1;
    v = 2;
    /*__repair_loop_weight*/do {
do {
do {
 i = 0;
 } while (0);
} while (0);
} while (0);
    if ((2 < cnt) || ((unsigned int) 2) < ((unsigned int) cnt)) {
        v = func_80001414(cnt, 2) + (D_80158CC8 & 3);
        if (cnt < v) {
            v -= cnt;
            if (v == 0) {
                v = 2;
            }
        }
    }
    D_80155570 = v;
    if (v == 1) {
        base = (u8 *)arg0 + 0xEC;
    }
 else {
        base = (u8 *)arg0 + 0x98 + (v * 0x54 - 0x54);
    }
    t = D_801553D6 ^ 1;
    D_801553D6 = t;
    cur = base + 0xC;
    if (t != 0) {
        cur = base + 0x24;
    }
    if ((u16)func_80031F58(cur, base, arg1) != 1) {
        i++;
        for (;;) {
            if ((u16)i < 4) {
                ret = NULL;

                return ret;
            }
            if (*(u16 *)(cur + 4) < 2) {
                cur += 0x30;
                if (cnt < *(u16 *)(cur + 4)) {
                    do {
 sum = arg0;
 cur = (u8 *)arg0 + 0xF8;
 } while (0);
                    base = (u8 *) (sum + 0xEC);
                    D_801553D6 = 1;
                    D_80155570 = 2;
                }
 else {
                    cur += 0xC;
                }
            }
 else {
                cur += 0x18;
            }
            if ((u16)func_80031F58(cur, base, arg1) == 1) {
                break;
            }
            i++;
        }
    }
    ret_w1 = cur;
    D_801553D6 = *(u16 *)(cur + 4) - 1;
    return ret_w1;
}
