#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_801203E4;
extern u16 D_80159390;
extern u16 D_80159398;

void func_8003D7D4(void) {
    s16 temp_a0;
    s16 temp_a1;
    s16 temp_a2;
    s16 temp_t0;
    int var_a0_2;
    u16 var_v0;
    u16 *var_a3;
    u16 *var_t4;
    u16 var_a1;
    u16 var_t7;
    u32 tmp;
    u32 tmp_v1;

    var_a3 = &D_80159390;
    var_v0 = D_801203E4;
    if (var_v0 != 0) {
        var_a1 = D_80159398;
        if (var_a1 != 0x200) {
            for (;;) {
                u16 c = var_v0 - 1;
                var_a3 += 706;
                do { do { var_v0 = c; } while (0); } while (0);
                if (c) {
                    var_a1 = *(u16 *)((s8 *)var_a3 + 8);
                    if (var_a1 != 0x200) {
                        continue;
                    }
                }
                break;
            }
            if (var_a1 == 0x200) {
                goto block_6;
            }
        } else {
block_6:
            var_t7 = D_801203E4;
loop_7:
            var_t4 = &D_80159390;
            do {
                if (var_a1 < *(u16 *)((s8 *)var_t4 + 8)) {
                    temp_t0 = *(s16 *)((s8 *)var_t4 + 4);
                    temp_a2 = *(s16 *)((s8 *)var_a3 + 4);
                    temp_a1 = *(s16 *)((s8 *)var_t4 + 0xE);
                    temp_a0 = *(s16 *)((s8 *)var_a3 + 0xE);
                    if (((temp_t0 > temp_a2) | (temp_a1 <= temp_a0)) != 0) {
                        if (temp_t0 < temp_a2) {
                            if (temp_a2 < temp_a1) {
                                tmp = *var_t4;
                                tmp_v1 = tmp & 0xFFFF;
                                if (tmp_v1 >= *(u16 *)var_a3) {
                                    var_a0_2 = 0xFFFF;
                                } else {
                                    var_a0_2 = tmp + 1;
                                    if (tmp_v1 == 1) {
                                        var_a0_2 = 4;
                                    }
                                }
                                *(s16 *)((s8 *)var_a3 + 0x24) = var_a0_2;
                                if (temp_a1 - temp_a2 >= 0x29) {
                                    *(s16 *)((s8 *)var_a3 + 0x26) = var_a0_2;
                                }
                            }
                        } else if (temp_t0 < temp_a0 && (temp_a1 >= temp_a0 || temp_a0 - temp_a1 < 0x14)) {
                            tmp = *var_t4;
                            tmp_v1 = tmp & 0xFFFF;
                            if (tmp_v1 >= *(u16 *)var_a3) {
                                var_a0_2 = 0xFFFF;
                            } else {
                                var_a0_2 = tmp + 1;
                                if (tmp_v1 == 1) {
                                    var_a0_2 = 4;
                                }
                            }
                            *(s16 *)((s8 *)var_a3 + 0x28) = var_a0_2;
                            if (temp_a0 - temp_t0 >= 0x29) {
                                *(s16 *)((s8 *)var_a3 + 0x26) = var_a0_2;
                            }
                        }
                    } else {
                        tmp = *var_t4;
                        tmp_v1 = tmp & 0xFFFF;
                        if (tmp_v1 >= *(u16 *)var_a3) {
                            var_a0_2 = 0xFFFF;
                        } else {
                            var_a0_2 = tmp + 1;
                            if (tmp_v1 == 1) {
                                var_a0_2 = 4;
                            }
                        }
                        *(s16 *)((s8 *)var_a3 + 0x24) = var_a0_2;
                        *(s16 *)((s8 *)var_a3 + 0x28) = var_a0_2;
                        *(s16 *)((s8 *)var_a3 + 0x26) = var_a0_2;
                    }
                }
                var_t4 += 706;
            } while (--var_t7 != 0);
            var_t7 = D_801203E4;
            while (*(u16 *)((s8 *)var_a3 + 0x1E) != var_t7) {
                var_a3 += 706;
                var_a1 = *(u16 *)((s8 *)var_a3 + 8);
                if (var_a1 == 0x200) {
                    goto loop_7;
                }
            }
        }
    }
}

