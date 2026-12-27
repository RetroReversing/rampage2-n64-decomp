/* its saved C fitted to the target by autopilot */
#define F16(p, o) (*(u16 *)((u8 *)(p) + (o)))
#define F32(p, o) (*(s32 *)((u8 *)(p) + (o)))
s32 func_80015298(void *);
s32 func_8003B4A4(s16, s16, void *);
void func_8003BA80(s32, void *);
extern s32 D_8009D330;
extern s32 D_8009D398;
extern char D_80153F94[];
extern void *volatile D_801731C0;
extern s32 D_80173294;

void func_80013D98(void *arg0) {
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;

    if (F16(arg0, 0xA) == 1) {
        F32(D_801731C0, 0x14) = (F32(D_801731C0, 0x14) + F32(D_801731C0, 0xC)) & D_80173294;
        var_a0 = F32(D_801731C0, 0x10) + 0x4000;
        if (var_a0 <= -0x90000) {
            var_a0 = -0x90000;
        }

        F32(D_801731C0, 0x18) = F32(D_801731C0, 0x18) + var_a0;
        do {

 } while (0);
        if (F32(D_801731C0, 0x10) >= 0 && (s16)F32(D_801731C0, 0x18) >= 0xD9) {
            *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
            F32(D_801731C0, 0x44) = (s32)&D_8009D398;
*(u16 *)((u8 *)arg0 + 0xA) = 0x10;
*(int *) ((char *) (*(int *) ((char *) &D_801731C0 + 0x0)) + 0x44) = &D_8009D330;
            return;
        }
        var_v0_2 = 7 & 0xFFFF;
        for (;;) {
            temp_s0 = (void *)(D_80153F94 + var_v0_2 * 0x21C);
            var_v0_2 = var_s1 - 1;
            if (!(F16(temp_s0, 0x58) & 1) || (var_v0_2 = var_s1 - 1, F16(temp_s0, 0x140) != 0) ||
                (var_v0_2 = var_s1 - 1, (func_8003B4A4((s16)F32(D_801731C0, 0x14), (s16)F32(D_801731C0, 0x18), temp_s0) << 0x10) == 0)) {
                var_s1 = var_v0_2;
                do {
 var_v0 = var_s1 & 0xFFFF;
 } while (0);
                if (var_v0_2 & 0xFFFF) {
                    continue;
                }
            }
 else {
                func_8003BA80(0x58000, temp_s0);
                func_80015298(temp_s0);


            }
            break;
        }
    }
}
