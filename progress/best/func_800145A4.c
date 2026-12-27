/* its saved C fitted to the target by autopilot */
typedef s32 M2C_UNK;
extern M2C_UNK func_80014760();
extern M2C_UNK func_80015298(void *);
extern s32 func_8003B71C(s16, s16, M2C_UNK, M2C_UNK, void *);
extern M2C_UNK func_8003BA80(M2C_UNK, void *);
extern M2C_UNK func_8004C79C(M2C_UNK);
extern M2C_UNK D_8009D55C;
extern s32 D_800D46A8;
extern M2C_UNK D_80153F94;
extern void *D_801731C0[];
extern s32 D_80173294;

void func_800145A4(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    char *temp_s0;

    if (((u16 *)arg0)[5] == 1) {
        func_80014760();
        var_s1 = 7;
        if (*(s16 *)((char *)D_801731C0[0] + 0x18) >= 0xD9) {
            *(s32 *)((char *)D_801731C0[0] + 8) += 1;
            if (*(s32 *)((char *)D_801731C0[0] + 8) != 4) {
                temp_v0 = *(s32 *)((char *)D_801731C0[0] + 0x10);
                temp_v1 = (temp_v0 >> 2);
 *(s32 *)((char *)D_801731C0[0] + 0x10) = temp_v1 - temp_v0;
                do {
 if (*(s32 *)((char *)D_801731C0[0] + 0xC) == 0) {
                    temp_v1 = *(s32 *)((char *)D_801731C0[0] + 0x14);
                    if (D_800D46A8 < temp_v1) {
                        var_v1 = temp_v1 - D_800D46A8;
                    }
 else {
                        temp_v0 = (D_80173294 + 1);
 var_v1 = temp_v0 - D_800D46A8;
                    }
                    if (var_v1 <= 0xC80000) {
                        *(s32 *)((char *)D_801731C0[0] + 0xC) = 0x20000;
                    }
 else {
                        *(s32 *)((char *)D_801731C0[0] + 0xC) = 0xFFFE0000;
                    }
                    var_s1 = 7;
                }
 } while (0);
                goto block_11;
            }
            goto block_9;
        }
block_11:
        var_v0_2 = 7 & 0xFFFF;
loop_12:
        temp_s0 = (char *)&D_80153F94 + var_v0_2 * 0x21C;
        var_v0_3 = var_s1 - 1;
        if (!(*(u16 *)(temp_s0 + 0x58) & 1) || (var_v0_3 = var_s1 - 1, *(u16 *)(temp_s0 + 0x140) != 0) || (var_v0_3 = var_s1 - 1, (func_8003B71C(*(s16 *)((char *)D_801731C0[0] + 0x14), *(s16 *)((char *)D_801731C0[0] + 0x18), 3, 3, temp_s0) & 0xFFFF) == 0)) {
            var_s1 = var_v0_3;
            temp_v0 = (u16)var_s1;
    var_v0_2 = temp_v0;
            if (var_v0_3 & 0xFFFF) {
                goto loop_12;
            }
        }
 else {

            func_80015298(temp_s0);
block_9:
            ((u16 *)arg0)[5] = 0x10;

            func_8004C79C(0xE);
        }
    }
}
