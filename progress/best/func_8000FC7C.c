s32 func_8000FDAC(s16, s16, void *);
s32 func_8000FE04(u16, void *);
extern u8 D_80153F94[];
extern s32 D_801731A0[];

void func_8000FC7C(void *arg0, void *arg1) {
    s32 *held_D_801731A0 = D_801731A0;
    s32 var_s2;
    void *temp_s0;

    if (*(u16 *)((s8 *)arg1 + 0x80) != 0) {
        for (var_s2 = 7; var_s2 & 0xFFFF; var_s2--) {
            temp_s0 = (((var_s2 & 0xFFFF) * 0x21C)) + D_80153F94;
            if (!(*(u16 *)((s8 *)temp_s0 + 0x58) & 1)) continue;
            if (*(u16 *)((s8 *)temp_s0 + 0x1B0) != 0) continue;
            if (!((u16) *(u16 *)((s8 *)temp_s0 + 0x5A) < 2U)) continue;
            if (*(u16 *)((s8 *)temp_s0 + 0x13C) != 0) continue;
            if (*(s16 *)((s8 *)*(void **)((s8 *)temp_s0 + 0x68) + 0x18) != 0xE1) continue;
            do { {
                s16 temp_a0 = *(s16 *)((s8 *)arg0 + 0x14);
                held_D_801731A0[0] = (s32) temp_a0;
                if (*(u16 *)((s8 *)arg1 + 0x80) == 3) {
                    held_D_801731A0[0] = (s32) (temp_a0 + 5);
                    held_D_801731A0[2] = 0xA;
                } else {
                    held_D_801731A0[2] = 0x1E;
                }
                if (func_8000FDAC(*((s16 *)held_D_801731A0 + 1), *((s16 *)held_D_801731A0 + 5), temp_s0) & 0xFFFF) {
                    func_8000FE04(*(u16 *)((s8 *)arg1 + 0x80), temp_s0);
                }
            } } while (0);
        }
    }
}
