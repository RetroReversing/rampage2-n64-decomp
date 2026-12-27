/* its saved C fitted to the target by autopilot */
extern s32 D_8018CF84;

s32 func_80027338(void) {
    s32 var_v0;

    if (D_8018CF84 != 0x80) {
        if (D_8018CF84 < 0x81) {
            if (D_8018CF84 != 8) {
                if (D_8018CF84 < 9) {
                    if (D_8018CF84 > 0) {
                        var_v0 = 0;
                        if (D_8018CF84 >= 3) {
                            var_v0 = 0;
                            if (D_8018CF84 != 4) {
                                var_v0 = -1;
                                goto end;
                            }
                        }
                        goto end;
                    }
                    var_v0 = -1;
                    goto end;
                }
 else {
                    if (D_8018CF84 != 0x20) {
                        if (D_8018CF84 >= 0x21) {
                            var_v0 = 1;

                            goto end;
                        }
                        var_v0 = 2;
                        if (D_8018CF84 != 0x40) {
                            var_v0 = -1;
                        }
                        goto end;
                    }
                    goto block_30;
                }
            }
block_30:
            var_v0 = 4294967295;
            goto end;
        }
        if (D_8018CF84 != 0x800) {
            if (D_8018CF84 < 0x801) {
                if (D_8018CF84 != 0x200) {
                    if (D_8018CF84 < 0x201) {
                        var_v0 = 2;
                        if (D_8018CF84 != 0x100) {
                            var_v0 = -1;
                        }
                        goto end;
                    }
                    var_v0 = 3;

                    goto end;
                }
                goto block_32;
            }
            if (D_8018CF84 != 0x2000) {
                if (D_8018CF84 < 0x2001) {
                    var_v0 = 4;
                    if (D_8018CF84 != 0x1000) {
                        var_v0 = -1;
                    }
                    goto end;
                }
                var_v0 = 4;

                goto end;
            }
            var_v0 = 4;
            goto end;
        }
block_32:
        var_v0 = 4294967295;
        goto end;
    }
    var_v0 = 2;
end:
    return var_v0;
}
