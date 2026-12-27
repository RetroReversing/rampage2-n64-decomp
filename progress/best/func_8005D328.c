/* its saved C fitted to the target by autopilot */
extern u8 *D_80169834;

s32 func_8005D328(u8 *src, u8 *dst, s32 len) {
    u8 *in;
    u8 *out;
    s32 i;
    s32 r;
    u32 flags;
    s32 lo;
    s32 hi;
    s32 pos;
    s32 cnt;
    s32 k;
    u8 c;

    in = src;
    out = dst;
    for (i = 0; i < 0xFEE; i++) {
        D_80169834[i] = 0x20;
    }
    r = 0xFEE;
    while ((in - src) < len) {
        flags = *in++ | 0xFF00;
        do {
            if ((in - src) >= len) {
                goto done;
            }
            if (flags & 1) {
do {
                c = *in++;
                D_80169834[r] = *out++ = c;
                i = (r + 1);
 r = i & 0xFFF;
} while (0);
}
 else {
                lo = *in++;
                if ((in - src) >= len) {
                    goto done;
                }
                hi = *in++;
                i = ((hi & 0xF0) << 4);
 pos = lo | i;
                i = (hi & 0xF);
 cnt = i + 2;
                /*__repair_loop_weight*/do {
do {
do {
 k = 0;
 } while (0);
} while (0);
} while (0);
                if (cnt >= 0) {
                    
                    do {
                        c = D_80169834[(pos + k) & 0xFFF];
                        *out++ = c;
                        k++;
                        D_80169834[r] = c;
                        i = (r + 1);
 r = i & 0xFFF;
                    } while (cnt >= k);
                }
            }
            flags >>= 1;
        } while (flags & 0x100);
    }
done:
    return out - dst;
}
