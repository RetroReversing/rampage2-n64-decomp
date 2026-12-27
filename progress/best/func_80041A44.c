/* its saved C fitted to the target by autopilot */
static __inline__ s16 __repair_inline(s16 a) { return a; }
extern s16 D_800D46A8;
extern u16 D_80173294;

s32 func_80041A44(void *arg0, void *arg1, void ***arg2) {
    s16 a3;
    s16 n;
    s16 t0;
    void **t1;
    void *t2;
    u16 v;
    u16 w;
    s32 y;

    if (*(s32 *)((u8 *)arg0 + 0x120) != 0) {
        do {
 a3 = __repair_inline(*(s16 *)((u8 *)arg0 + 0x122));
        if (*(s16 *)((u8 *)arg1 + 0x74) < a3) {
            t1 = (void **)((u8 *)arg1 + 0x98);
            n = *(s16 *)arg1;
            /*__repair_loop_weight*/{
 t0 = 1;
 }
            t2 = *(void **)((u8 *)arg1 + 0x98);
            if (n != 1) {
                if (a3 < *(s16 *)((u8 *)t2 + 0x18)) {
                    do {
 t0++;
 } while (0);
                    for (;;) {
                        do {
 n--;
 } while (0);
                        if (n <= 0) {
                            break;
                        }
                        do {
 t1 += 21;
 } while (0);
                        t2 = *t1;
                        if (!(a3 < *(s16 *)((u8 *)t2 + 0x18))) {
                            break;
                        }
                        do {
 t0++;
 } while (0);
                    }
                }
                if (n == 0) {
                    *arg2 = t1;
                    goto decomp_shared_return;
                }
            }
            do {
 if (*(u16 *)((u8 *)arg1 + 0x58) == 0) {
                v = *(u16 *)((u8 *)t1 + 6);
                if (v != 0) {
                    if (!((v < 2) & (t0 == 1))) {
                        *arg2 = t1;
                        return 0;
                    }
                }
                w = *(u16 *)((u8 *)arg1 + 4);
                y = (s32)(*(u16 *)((u8 *)t2 + 0x32) << 16) >> 17;
                if (D_800D46A8 >= *(s16 *)((u8 *)arg1 + 4)) {
                    do {
 w += D_80173294;
 } while (0);
                }
                if (*(s16 *)((u8 *)arg0 + 0x120) < (s16)(y + w)) {
                    *arg2 = t1;

                    return 1;
                }
                *arg2 = t1;
                if (t0 < *(u16 *)((u8 *)arg1 + 0x28)) {
                    return 0;
                }
                return 1;
            }
 } while (0);
            *arg2 = t1;
            return 1;
        }
 } while (0);
    }
    *arg2 = NULL;
    decomp_shared_return:
return 0;
}
