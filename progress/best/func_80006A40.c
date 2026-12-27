s32 func_8005F360(s32);
extern u8 D_8008119C[];

s16 func_80006A40(u8 *arg0) {
    u8 *var_s0;
    int var_s1;
    u8 c;

    var_s0 = arg0;
    var_s1 = 0;
    for (;;) {
        do { c = *var_s0; } while (0);
        if (c == 0 || c == 3) {
            { long long phantom_wide = var_s1; }
            break;
        }
        switch (c) {
        case 4:
        case 5:
        case 11:
            var_s0++;
        case 1:
        case 2:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
            var_s0++;
            break;
        default:
            if (c != 0x20) {
                var_s0++;
                var_s1 += *(u16 *)((s8 *)func_8005F360(*(s32 *)(D_8008119C + c * 4)) + 6);
            } else {
                var_s1 += 4;
                var_s0++;
            }
            break;
        }
    }
    return (s16) (0xC8 - ((s32) (var_s1 + ((u32) (var_s1 << 0x10) >> 0x1F)) >> 1));
}
