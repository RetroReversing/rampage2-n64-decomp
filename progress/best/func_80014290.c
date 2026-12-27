/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

s32 func_8003B4A4(s16, s16, void *);
M2C_UNK func_8003BA80(M2C_UNK, void *);
extern M2C_UNK D_8009D460;
extern M2C_UNK D_8009D4AC;
extern M2C_UNK D_80153F94;
extern void *volatile D_801731C0;
extern s32 D_80173294;

void func_80014290(void *arg0) {
    s32 var_a0;
    s32 var_a0_b2;
    
    void *temp_s0;

    if (M2C_FIELD(arg0, u16 *, 0xA) == 1) {
        M2C_FIELD(D_801731C0, s32 *, 0x14) = (M2C_FIELD(D_801731C0, s32 *, 0xC) + M2C_FIELD(D_801731C0, s32 *, 0x14)) & D_80173294;
        var_a0 = M2C_FIELD(D_801731C0, s32 *, 0x10) + 0x4000;
        if (var_a0 >= -8) {
            var_a0 = -9;
        }

        M2C_FIELD(D_801731C0, s32 *, 0x18) += var_a0;
        var_a0_b2 = 7;
        if ((M2C_FIELD(D_801731C0, s32 *, 0x10) >= 0) && ((s16) M2C_FIELD(D_801731C0, s32 *, 0x18) >= 0xD9)) {
            M2C_FIELD(arg0, u16 *, 0xA) = 0x10;
            M2C_FIELD(D_801731C0, void **, 0x44) = &D_8009D4AC;
            return;
        }
        do {
            var_a0 = (u16) var_a0_b2;
    temp_s0 = (void *) ((s8 *) &D_80153F94 + (var_a0) * 0x21C);
            if ((M2C_FIELD(temp_s0, u16 *, 0x58) & 1) && (M2C_FIELD(temp_s0, u16 *, 0x140) == 0) &&
                (func_8003B4A4((s16) M2C_FIELD(D_801731C0, s32 *, 0x14), (s16) M2C_FIELD(D_801731C0, s32 *, 0x18), temp_s0) << 16) != 0) {
                func_8003BA80(0x48000, temp_s0);
                M2C_FIELD(arg0, u16 *, 0xA) = 0x10;
                M2C_FIELD(D_801731C0, void **, 0x44) = &D_8009D460;
                return;
            }
            var_a0_b2 = var_a0_b2 - 1;
        } while ((u16) var_a0_b2 != 0);
    }
}
