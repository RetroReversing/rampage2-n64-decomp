/* its saved C fitted to the target by autopilot */
s32 func_80009C20(s16, s32, s32);
void func_80040F44(void);
void func_8004C86C(s32, s32);
extern void *volatile D_801731C0;
extern s32 D_80173294;

void func_80040DD0(void *arg0) {
    s32 var_s0;

    if (*(u16 *)((u8 *)arg0 + 4) == 0x8E) {
        D_801731C0 = *(void **)arg0;
        if (!(*(u16 *)((u8 *)D_801731C0 + 0x6C) & 0x80)) {
            *(s32 *)((u8 *)D_801731C0 + 0x14) = (*(s32 *)((u8 *)D_801731C0 + 0xC) + *(s32 *)((u8 *)D_801731C0 + 0x14)) & D_80173294;
            var_s0 = *(s32 *)((u8 *)D_801731C0 + 0x10);
 var_s0 += 0x4000;
            ((struct { char pad[0x18]; s32 v; } *)D_801731C0)->v += var_s0;
            if ((var_s0 >= 0) && ((s16)*(s32 *)((u8 *)D_801731C0 + 0x18) >= 0xDC)) {
                func_8004C86C(0xBE, 0x80);
                var_s0 = var_s0 - (var_s0 >> 4);
                if (var_s0 <= 0x1FFFF) {
                    var_s0 = 0x20000;
                }
                var_s0 = -var_s0;
            }
            *(s32 *)((u8 *)D_801731C0 + 0x10) = var_s0;
            if ((func_80009C20((s16)*(s32 *)((u8 *)D_801731C0 + 0x14), *(s16 *)((u8 *)D_801731C0 + 0x18), *(s32 *)((u8 *)arg0 + 0x2C)) & 0xFFFF) == 1) {
                goto block_8;
            }
        }
 else {
block_8:
            func_80040F44();
        }
    }
}
