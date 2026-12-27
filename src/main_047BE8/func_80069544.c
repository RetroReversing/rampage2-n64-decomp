#include "common_local_source_1202590845435.h"

u8 func_80069544(u32 v) {
    u8 buf[12];
    u8 *p;
    u8 out[12];
    u8 *o;
    o = out;
    buf[0] = v & 0x7F;
    p = buf + 1;
    while ((v >>= 7) != 0) {
        *p++ = (v & 0x7F) | 0x80;
    }
    p--;
    while (1) {
        *o++ = *p;
        if (!(*p & 0x80)) break;
        p--;
    }
    return o - out;
}
