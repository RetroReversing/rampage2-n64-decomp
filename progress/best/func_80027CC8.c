/* its saved C fitted to the target by autopilot */
s32 func_8000B8E8();
s32 func_8001F310();
s32 func_80028034();
extern volatile s32 D_800857E0;
extern char D_800857E4[];
extern char D_800857F6[];
extern u16 D_800857F8;
extern char D_80085F38[];
extern s32 D_80085F4C;
extern u32 D_80085F60;
extern s32 D_80120540;
extern char D_80153F94[];
extern s16 D_80154054;
extern u16 D_80159210;
extern s32 D_8018CF84;

s32 func_80027CC8(void) {
    volatile u64 scratch[3];
    char *var_a0;
    char *var_s0;
    char *var_s2;
    s32 temp_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    char *var_a1;
    u32 temp_a2;
    void *temp_s0;

    {
 long long phantom_wide = temp_a0;
 }
    (*(volatile s32 *)((char *)D_800857E4 - 0x4)) |= 0x10000;
    if (D_8018CF84 != 0x80) {
        if (D_8018CF84 < 0x81) {
            if (D_8018CF84 != 8) {
                if (D_8018CF84 >= 9) {
                    if (D_8018CF84 != 0x4) {
                        if (D_8018CF84 < 0x21) {
                            if (D_8018CF84 != 0x10) {
                                return;
                            }
                            goto block_34;
                        }
                        if (D_8018CF84 != 0x40) {
                            return;
                        }
                        goto block_43;
                    }
                    goto block_34;
                }
                if (D_8018CF84 > 0) {
                    if ((D_8018CF84 >= 3)) {

                    }
                    if (D_800857E0 & 0x100000) {
                        if (D_80159210 == 1) {
                            if (D_800857F8 != D_80159210) {
                                return;
                            }
                            {
block_53:
                {
 func_80028034((s32) D_80154054, 0xD);
 return;
 }
                            }
                        }
                    }
 else {
                        goto block_53;
                    }
                }
            }
 else {
block_34:
                var_s1 = 0;
                if ((s32) D_80159210 > 0) {
                    var_s2 = (char *)&D_80120540;
                    do {
                        temp_s0 = (void *)((func_8001F310(*(s32 *)var_s2) * 0x21C) + (s32)D_80153F94);
                        var_v1 = 0;
                        if ((func_8000B8E8(temp_s0) & 0xFFFF) != 1) {
                            var_a0 = (char *)&D_80085F4C;
                            for (;;) {
                                if (*(s16 *)(*(s32 **)((char *)temp_s0 + 0x68) + 0x14 / 4) >= *(s32 *)var_a0) {
                                    var_v1 += 1;
                                    if (var_v1 < 5) {
                                        continue;
                                    }
                                    var_a0 += 4;
                                }
                                break;
                            }
                            do {
 func_80028034(*(s32 *)var_s2, *(s32 *)((var_v1 * 4) + D_80085F38));
 } while (0);
                        }
                        var_s1 += 1;
                        var_s2 += 4;
                    } while (var_s1 < (s32) D_80159210);
                }
            }
        }
 else {
            if (D_8018CF84 != 0x800) {
                if (D_8018CF84 < 0x801) {
                    if (D_8018CF84 != 0x200) {
                        if (D_8018CF84 < 0x201) {
                            if (D_8018CF84 != 0x100) {
                                return;
                            }
                            goto block_43;
                        }
                        if (D_8018CF84 != 0x400) {
                            return;
                        }
                        goto block_45;
                    }
                    goto block_45;
                }
                if (D_8018CF84 != 0x2000) {
                    if (D_8018CF84 < 0x2001) {
                        if (D_8018CF84 != 0x1000) {
                            return;
                        }
                        goto block_53;
                    }
                    if (D_8018CF84 != 0x4000) {
                        return;
                    }
                    goto block_53;
                }
goto block_53;
            }
block_45:
            var_s1_2 = 0;
            if ((s32) D_80159210 > 0) {
                var_s0 = (char *)&D_80120540;
                do {
                    func_8001F310(*(s32 *)var_s0);
                    temp_a0 = *(s32 *)var_s0;
                    var_v1_2 = 0;
                    var_a1 = (char *)&D_80085F60;
                    temp_a2 = *(u32 *)((char *)D_800857E4 + (temp_a0 * 4));
loop_48:
                    var_v0 = var_v1_2 * 4;
                    if (temp_a2 >= (u32) *(u32 *)var_a1) {
                        var_v1_2 += 1;
                        var_a1 += 4;
                        if (var_v1_2 >= 4) {
                            var_v0 = var_v1_2 * 4;
                        }
 else {
                            goto loop_48;
                        }
                    }
                    var_s0 += 4;
                    func_80028034(temp_a0, *(s32 *)(D_80085F38 + var_v0), temp_a2);
                    var_s1_2 += 1;
                } while (var_s1_2 < (s32) D_80159210);
            }
        }
    }
 else {
block_43:
        if (((*(u32 *)(D_800857E4 + (D_80154054 * 4)) << 0x10) | *(u16 *)(D_800857F6 + (D_80154054 * 2))) != 0) {
            func_80028034((s32) D_80154054, 0xD);
        }
    }
}
