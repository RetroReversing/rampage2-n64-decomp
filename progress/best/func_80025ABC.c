extern u16 D_8012015C;
extern u8 *volatile D_801731C0;

#define ABS(x) ((x) >= 0 ? (x) : -(x))

void func_80025ABC(s32 arg0, void *arg1) {
    u8 *o;
    s32 cur;
    s32 tgt;
    s32 nw;

    o = arg1;
    if (*(u16 *)o == 0) {
        return;
    }
    if (*(u8 **)(o + 0x6C) != 0) {
        u8 *d;
        s32 var;
        D_801731C0 = *(u8 **)(o + 0x6C);
        *(s32 *)(D_801731C0 + 0x40) = *(s16 *)(o + 0x14);
        {
            u8 *t = D_801731C0;
            if ((u32)*(s32 *)(t + 0x40) >= 0x45) {
                *(s32 *)(t + 0x40) = 0x44;
            }
        }
        d = D_801731C0;
        if (*(s32 *)(d + 0x40) == 0x44) {
            *(s32 *)(d + 0x78) &= 0xFF00FF;
            d = D_801731C0;
            var = ((D_8012015C << 10) & 0xE000) | *(s32 *)(d + 0x78);
        } else {
            var = 0xFF00FF;
        }
        *(s32 *)(d + 0x78) = var;
        cur = *(s32 *)(o + 0x14);
        tgt = *(s32 *)(o + 0x10);
        if (cur != tgt) {
            nw = cur + ((tgt - cur) >> 4);
            *(s32 *)(o + 0x14) = nw;
            if (ABS(nw - *(s32 *)(o + 0x10)) <= 0xFFFF) {
                *(s32 *)(o + 0x14) = *(s32 *)(o + 0x10);
            }
        }
    }
    if (*(u8 **)(o + 0x70) != 0) {
        D_801731C0 = *(u8 **)(o + 0x70);
        *(s32 *)(D_801731C0 + 0x40) = *(s16 *)(o + 0xC);
        {
            u8 *t = D_801731C0;
            if ((u32)*(s32 *)(t + 0x40) >= 0x45) {
                *(s32 *)(t + 0x40) = 0x44;
            }
        }
        cur = *(s32 *)(o + 0xC);
        tgt = *(s32 *)(o + 0x8);
        if (cur != tgt) {
            nw = cur + ((tgt - cur) >> 4);
            *(s32 *)(o + 0xC) = nw;
            if (ABS(nw - *(s32 *)(o + 0x8)) <= 0xFFFF) {
                *(s32 *)(o + 0xC) = *(s32 *)(o + 0x8);
            }
        }
    }
}
