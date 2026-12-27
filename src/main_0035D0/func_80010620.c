#include "common_local_source_1202590843313.h"

void func_80010718(void *);

void func_80010620(u16 *arg0) {
    u16 count = *arg0 - 1;
    u8 *p = (u8 *)arg0 + 0x98;

    do {
        p += 0x54;
        func_80010718(p);
    } while (--count != 0);
}
