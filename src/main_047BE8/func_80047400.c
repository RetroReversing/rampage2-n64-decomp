#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80153F94[];
extern u16 D_80158AFE;
extern u8 *D_801731C0;

s32 func_80047400(s32 arg0, u16 *arg1) {
    u16 i;
    u8 *ent;
    u8 *o;
    u16 d;

    if (((u16)arg0 == 3) | ((u16)arg0 == 7)) {
        if (D_80158AFE < 2) {
            return 0;
        }
        if (*(s16 *)(D_801731C0 + 0x18) >= 0xE0) {
            i = 7;
            do {
                if (i != *arg1) {
                    ent = D_80153F94 + i * 0x21C;
                    if ((*(u16 *)(ent + 0x58) & 1) && *(u16 *)(ent + 0xDC) != 0 && *(u16 *)(ent + 0x1B0) == 0) {
                        o = *(u8 **)(ent + 0x68);
                        if (*(s16 *)(o + 0x18) >= 0xE0 && ((*(u16 *)(o + 0x22) & 0x10) != (*(u16 *)(D_801731C0 + 0x22) & 0x10))) {
                            if (*(u16 *)(D_801731C0 + 0x22) & 0x10) {
                                d = (*(u16 *)(o + 0x14) - *(u16 *)(D_801731C0 + 0x14)) + 0x38;
                            } else {
                                d = (*(u16 *)(o + 0x14) - *(u16 *)(D_801731C0 + 0x14)) + 0x8;
                            }
                            if (d < 0x41 && *(u16 *)(ent + 0x5A) != 4) {
                                return 1;
                            }
                        }
                    }
                }
            } while (--i != 0);
        }
    }
    return 0;
}

