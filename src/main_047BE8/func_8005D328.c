#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_80169834;

s32 func_8005D328(u8 *src, u8 *dst, s32 len) {
    u8 *in;
    u8 *out;
    s32 i;
    s32 r;
    u32 flags;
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
        c = *in++;
        flags = c | 0xFF00;
        loop_1: {
            if (flags & 1) {
                if ((in - src) >= len) {
                    goto done;
                }
                c = *in++;
                *out++ = c;
                D_80169834[r++] = c;
                r &= 0xFFF;
            } else {
                if ((in - src) >= len) {
                    goto done;
                }
                i = *in++;
                if ((in - src) >= len) {
                    goto done;
                }
                cnt = *in++;
                i |= (cnt & 0xF0) << 4;
                cnt = (cnt & 0xF) + 2;
                for (k = 0; k <= cnt; k++) {
                    c = D_80169834[(i + k) & 0xFFF];
                    *out++ = c;
                    D_80169834[r++] = c;
                    r &= 0xFFF;
                }
            }
            flags >>= 1;
        } if (flags & 0x100) goto loop_1;
    }
done:
    return out - dst;
}

