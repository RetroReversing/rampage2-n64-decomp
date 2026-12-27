/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u8 func_8006F704(void); /* matched callee */
extern u8 *D_800D11F0;
extern u8 *D_800D11F4;
extern u32 D_800D1200;
extern u32 D_800D120C;
extern s32 D_800D1210;
extern s32 D_800D1214;
extern u32 D_800D1228;
extern u32 D_800D122C;

s32 func_8006E8D0(void) {
    s32 temp_s6;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_t9;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_v1;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s6;
    u8 var_v1_2;
    u8 var_v1_3;
    u8 var_v1_4;

    temp_s6 = D_800D122C & 7;
    var_s0 = D_800D122C - temp_s6;
    var_s7 = D_800D122C;
    var_s1 = (u32) D_800D122C >> temp_s6;
    if (var_s0 < 0x10U) {
        do {
            if (((*(s32 *) &D_800D1228) != 0) || (D_800D1200 -= 1, ((D_800D1200 >= 0) != 0))) {
                var_v1_2 = *D_800D11F0;
                D_800D11F0 += 1;
            }
 else {
                var_v1_2 = func_8006F704();
            }
            temp_t9 = var_v1_2 << var_s0;
            var_s0 += 8;
            var_s1 |= temp_t9;
        } while (var_s0 < 0x10U);
    }
    var_s0_2 = var_s0 - 0x10;
    var_s6 = var_s1 & 0xFFFF;
    var_s1_2 = var_s1 >> 0x10;
    if (var_s0_2 < 0x10U) {
        do {
            if (((*(s32 *) &D_800D1228) != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_v1_3 = *D_800D11F0;
                D_800D11F0 += 1;
            }
 else {
                var_v1_3 = func_8006F704();
            }
            temp_t4 = var_v1_3 << var_s0_2;
            var_s0_2 += 8;
            var_s1_2 |= temp_t4;
        } while (var_s0_2 < 0x10U);
    }
    if (var_s6 != (~var_s1_2 & 0xFFFF)) {
        return 3;
    }
    var_s1_3 = var_s1_2 >> 0x10;
    var_s0_3 = var_s0_2 - 0x10;
    if ((u32) D_800D120C < var_s6) {

    }
    D_800D120C -= var_s6;
    var_s6_2 = var_s6 - 1;
    if (var_s6 != 0) {
        do {
            if (var_s0_3 < 8U) {
                do {
                    if (((*(s32 *) &D_800D1228) != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                        var_v1_4 = *D_800D11F0;
                        D_800D11F0 += 1;
                    }
 else {
                        var_v1_4 = func_8006F704();
                    }
                    temp_t2 = var_v1_4 << var_s0_3;
                    var_s0_3 += 8;
                    var_s1_3 |= temp_t2;
                } while (var_s0_3 < 8U);
            }
            var_s7 += 1;



            var_s1_3 = var_s1_3 >> 8;
            var_s0_3 -= 8;
            var_s6_2 -= 1;
        } while (var_s6_2 != 0);
    }
    D_800D1214 = var_s7;
    D_800D1228 = var_s1_3;
    D_800D122C = var_s0_3;
    if (D_800D120C == 0) {
        var_v1 = 9;
    }
 else {
        var_v1 = 0;
    }
    return var_v1;
}
