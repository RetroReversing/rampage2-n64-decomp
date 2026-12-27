/* its saved C fitted to the target by autopilot */
s16 func_80027338(void);
extern s16 D_800D4E66;
extern s16 D_800DE29A;
extern u16 D_80120538;
extern s16 D_80152560;
extern u16 D_80159210;
extern s32 D_8018CF84;

s32 func_8003DC34(void) {
    s16 temp_v1;
    s32 var_a0;
    s32 var_v0_2;

    var_a0 = D_800DE29A / 25;
    temp_v1 = (D_800DE29A % 25) - 4;
    switch (temp_v1) {
    case 5:
    {
        s32 var_v0_2;
        var_v0_2 = D_80159210 + 2;
        var_a0 = D_8018CF84 | (1 << var_v0_2);
        D_8018CF84 = var_a0;
        break;
    }

    case 10:
    {
        s32 var_v0_2;
        var_v0_2 = D_80159210 + 8;
        var_a0 = D_8018CF84 | (1 << var_v0_2);
        D_8018CF84 = var_a0;
        break;
    }

    case 15:
        if ((u16) D_80159210 < 2U) {
            var_a0 = D_80159210 - 1;
        }
 else {
            var_a0 = D_80159210 + 5;
        }
        D_8018CF84 |= 8 << var_a0;
        break;

    case 19:
        if ((u16) D_80159210 < 2U) {
            var_a0 = D_80159210 + 8;
        }
 else {
            var_a0 = D_80159210 + 0xB;
        }

        break;

    case 0:
    {
        s32 var_v0_2;
        var_v0_2 = D_80159210 - 1;
        var_a0 = D_8018CF84 | (1 << var_v0_2);
        D_8018CF84 = var_a0;
        break;
    }

}
    if (D_8018CF84 != 0) {
        D_80120538 = D_80159210;
        D_80152560 = func_80027338();
        D_800D4E66 = 0x63;
        return 1;
    }
    return 0;
}
