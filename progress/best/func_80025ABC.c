/* its saved C fitted to the target by autopilot */
extern u16 D_8012015C;
extern u8 *volatile D_801731C0;

void func_80025ABC(s32 arg0, void *arg1) {
    int cmp;
    int flag;
    u8 *o;
    u8 *d;
    s32 cur;
    s32 tgt;
    s32 nw;
    s32 var;

    o = arg1;
    if (*(u16 *)o == 0) {
        return;
    }
    if (*(u8 **)(o + 0x6C) != 0) {
        u8 *d_a1;
        s32 tgt_a1;
        s32 cur_a1;
        D_801731C0 = *(u8 **)(o + 0x6C);
        d_a1 = D_801731C0;
        *(s32 *)(d_a1 + 0x40) = *(s16 *)(o + 0x14);
        d_a1 = D_801731C0;
        if ((u32)*(s32 *)(d_a1 + 0x40) >= 0x45) {
            *(s32 *)(d_a1 + 0x40) = 0x44;
        }
        d_a1 = D_801731C0;
        if (*(s32 *)(d_a1 + 0x40) == 0x44) {
            *(s32 *)(d_a1 + 0x78) &= 0xFF00FF;
            var = *(s32 *)(d_a1 + 0x78) | ((D_8012015C << 10) & 0xE000);
        }
 else {
            var = 0xFF00FF;
        }

        *(s32 *)(d_a1 + 0x78) = var;
        cur_a1 = *(s32 *)(o + 0x14);
        tgt_a1 = *(s32 *)(o + 0x10);
        if (cur_a1 != tgt_a1) {
            nw = cur_a1;
 nw += ((tgt_a1 - cur_a1) >> 4);
            *(s32 *)(o + 0x14) = nw;
            if (nw - *(s32 *)(o + 0x10) >= 0) {
                flag = nw - *(s32 *)(o + 0x10) <= 0xFFFF;
                if (flag) {
                    *(s32 *)(o + 0x14) = *(s32 *)(o + 0x10);
                }
            }
 else if (*(s32 *)(o + 0x10) - nw <= 0xFFFF) {
                flag = *(s32 *)(o + 0x10);
                *(s32 *)(o + 0x14) = flag;
            }
        }
    }
    if (*(u8 **)(o + 0x70) != 0) {
        D_801731C0 = *(u8 **)(o + 0x70);
        d = D_801731C0;
        *(s32 *)(d + 0x40) = *(s16 *)(o + 0xC);
        d = D_801731C0;
        if ((u32)*(s32 *)(d + 0x40) >= 0x45) {
            *(s32 *)(d + 0x40) = 0x44;
        }
        cur = *(s32 *)(o + 0xC);
        tgt = *(s32 *)(o + 0x8);
        if (cur != tgt) {
            nw = cur + ((tgt - cur) >> 4);
            *(s32 *)(o + 0xC) = nw;
            if (nw - *(s32 *)(o + 0x8) >= 0) {
                cmp = nw - *(s32 *)(o + 0x8) <= 0xFFFF;
                if (cmp) {
                    *(s32 *)(o + 0xC) = *(s32 *)(o + 0x8);
                }
            }
 else if (*(s32 *)(o + 0x8) - nw <= 0xFFFF) {
                cmp = *(s32 *)(o + 0x8);
                *(s32 *)(o + 0xC) = cmp;
            }
        }
    }
}
