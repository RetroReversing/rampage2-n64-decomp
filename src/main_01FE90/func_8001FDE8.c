#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
extern u8 D_80153F94[];

void func_8001FDE8(void) {
    s16 var_a0;
    s16 var_a1;
    s16 var_v0_2;
    u16 var_s1;
    u16 var_s4;
    u16 var_s5;
    u8 *temp_s2;
    u8 *temp_s3;
    u8 *temp_v0;
    u8 *temp_v1;

    var_s1 = 0;
    var_s5 = 0;
    var_s4 = 0;
    temp_s3 = D_80153F94 + func_8001F310(1) * 0x21C;
    temp_s2 = D_80153F94 + func_8001F310(2) * 0x21C;
    temp_v1 = D_80153F94 + func_8001F310(3) * 0x21C;
    if (*(u16 *)(temp_s3 + 0) != 0 && *(u8 **)(temp_v1 + 0x68) != NULL) {
        var_s4 = *(u16 *)(*(u8 **)(temp_s3 + 0x68) + 0x18);
    }
    if (*(u16 *)(temp_s2 + 0) != 0 && *(u8 **)(temp_v1 + 0x68) != NULL) {
        var_s5 = *(u16 *)(*(u8 **)(temp_s2 + 0x68) + 0x18);
    }
    if (*(u16 *)(temp_v1 + 0) != 0) {
        temp_v0 = *(u8 **)(temp_v1 + 0x68);
        if (temp_v0 != NULL) {
            var_s1 = *(u16 *)(temp_v0 + 0x18);
        }
    }
    if ((s16)var_s4 <= (s16)var_s5) {
        if ((s16)var_s4 < (s16)var_s1) {
            if ((s16)var_s1 >= (s16)var_s5) {
                var_a1 = 8;
                var_v0_2 = 4;
                var_a0 = 1;
            } else {
                var_v0_2 = 8;
                goto b1;
            }
        } else {
            var_v0_2 = 8;
b1:
            var_a0 = 4;
            var_a1 = 1;
        }
    } else if ((s16)var_s1 >= (s16)var_s4) {
        var_a1 = 8;
        var_a0 = 4;
        var_v0_2 = 1;
    } else if ((s16)var_s1 < (s16)var_s5) {
        var_a0 = 8;
        var_v0_2 = 4;
        var_a1 = 1;
    } else {
        var_a0 = 8;
        var_a1 = 4;
        var_v0_2 = 1;
    }
    *(s16 *)(temp_s3 + 0x128) = var_a0;
    *(s16 *)(temp_s2 + 0x128) = var_v0_2;
    *(s16 *)(temp_v1 + 0x128) = var_a1;
}

