/* its saved C fitted to the target by autopilot */
void func_8002E56C(s16 *, s16 *, void *);
extern u8 D_80086A50[];
extern u8 D_80086A54[];
extern void *volatile D_801731C0;

s32 func_8002D484(void *arg0) {
    s16 sp10;
    s16 sp12;
    s16 d;
    u16 flags;

    sp10 = *(u16 *)((u8 *)arg0 + 0x28) - *(u16 *)((u8 *)D_801731C0 + 0x18);
    d = sp10;
    sp10 = d;
    if ((d >= 0 ? d : -d) >= 11) {
        flags = 0;
        if (sp10 >= 0) {
            flags |= 8;
        }
 else {
            flags |= 4;
        }
        func_8002E56C(&sp10, &sp12, arg0);
        if (!(*(u16 *)((u8 *)arg0 + 0x3C) & 0x10)) {
            if (sp12 <= sp10) {
                sp12 = sp10 - sp12;
                if (sp12 < 0x60) {
                    flags |= 1;
                }
 else if (sp12 >= 0x71) {
                    flags |= 1;
                }
            }
 else {
                flags |= 2;
            }
        }
 else {
            if (sp12 < sp10) {
                flags |= 1;
            }
 else {
                sp12 = sp12 - sp10;
                if ((sp12 - sp10) < 0x60 || sp12 >= 0x71) {
                    flags |= 2;
                }
            }
        }
        if (flags != 0) {
            goto repair_exit;
        }
    }
    *(s32 *)((u8 *)D_801731C0 + 0x10) = *(s32 *)((u8 *)D_801731C0 + 0xC) = 0;
    return 1;
repair_exit:
    *(s32 *)((u8 *)D_801731C0 + 0xC) = *(s32 *)(D_80086A50 + flags * 8);
            *(s32 *)((u8 *)D_801731C0 + 0x10) = *(s32 *)((D_80086A50 + 0x4) + flags * 8);
            return 0;
}
