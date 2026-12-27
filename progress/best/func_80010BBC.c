/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003C34C();
s32 func_80060F30();
extern char D_801541B0[];

void func_80010BBC(s32 arg0, u32 arg1) {
    s32 var_a1;
    s32 var_s1;
    u32 temp_a0;

    if ((arg1 >= (u32) &D_801541B0) && (temp_a0 = arg0 & 0xFFFF, (((u32) (D_801541B0 + 0xCA8) < arg1) == 0))) {
        var_s1 = 0xA;
        if (temp_a0 < 4U) {
            var_a1 = 0;
            goto block_13;
        }
        if (temp_a0 != 6) {
            if ((s32) temp_a0 < 7) {
                var_s1 = 0x14;
                if (temp_a0 == 5) {
                    return;
                }
                var_a1 = 10;
                goto block_13;
            }
            var_s1 = 0x1;
            if (temp_a0 != 0x14) {
                return;
            }
            var_a1 = 2;
            goto block_13;
        }
        var_s1 = 0xA;
        var_a1 = 10;
block_13:
        do {
 func_80060F30(arg1, var_a1);
 } while (0);
        func_8003C34C(var_s1, arg1);
    }
}
