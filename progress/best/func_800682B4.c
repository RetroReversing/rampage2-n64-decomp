s32 func_800629A8(void);
void func_8006885C(void);
s32 func_800688DC(void);
s32 func_800688E4(s16, s16, s16);
s32 func_8006882C(s32);
void func_8006889C(void);
s32 func_80069480(void *, void *, void *, s32);
extern s32 D_80090C30;
extern s32 D_80090C34;
extern s32 D_80090C38;
extern s32 D_80090C3C;
extern s32 D_80090C40;
extern s32 D_80090C44;
extern s32 D_80090C48;
extern u8 D_80090C9B;
extern void *D_800CE90C;

s32 func_800682B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp40[2];
    s32 sp4C;
    s32 sp54;
    u8 sp6A;
    u8 sp6B;
    s32 *var_v1;
    s32 temp_lo;
    s32 temp_t6;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s8 temp_t1;
    s8 temp_t1_2;
    s8 temp_t3;
    s8 temp_t4;
    s8 temp_t6_2;
    s8 temp_t6_3;
    s8 temp_t6_4;
    s8 temp_t8;
    s8 var_s4;
    u8 temp_t5;
    u8 temp_t7;
    u8 temp_t7_2;
    void *temp_a2;
    void *temp_fp;
    void *temp_v1;

    var_s7 = 0;
    if (func_800629A8() == 0) {
        return 0;
    }
    sp6B = 0;
    sp6A = 0;
    sp4C = 0;
    if (arg0 == 0) {
        D_80090C40 = 1;
        D_80090C44 = func_8006882C(arg2);
        if (D_80090C44 == 0) {
            return 0;
        }
        goto block_6;
    }
    D_80090C40 = 0;
    D_80090C44 = arg0;
block_6:
    D_80090C48 = arg2;
    func_8006885C();
    var_s6 = 0;
    sp40[1] = (s32) D_80090C9B;
    if ((s32) D_80090C9B > 0) {
loop_8:
        if (((u32) *(s32 *)(*(s8 **)((s8 *)D_800CE90C + 0x18) + (var_s6 * 0x18)) >> 0x1F) != 0) {
            temp_t6 = (var_s6 + 1) & 0xFF;
            var_s6 = temp_t6;
            if (temp_t6 >= sp40[1]) {
            } else {
                goto loop_8;
            }
        }
    }
    sp40[0] = var_s6;
    if (sp40[1] == var_s6) {
        func_8006889C();
        return 0;
    }
    var_s4 = 0;
    temp_fp = *(s8 **)((s8 *)D_800CE90C + 0x18) + (var_s6 * 0x18);
    sp54 = *(s32 *)((s8 *)temp_fp + 0xC);
    if (sp40[1] > 0) {
loop_14:
        temp_v1 = *(s8 **)((s8 *)D_800CE90C + 0x1C) + (var_s4 * 0x50);
        if (((u32) *(u32 *)temp_v1 >> 0x1F) == 0) {
            temp_t7 = sp6B;
            if (var_s7 < D_80090C34) {
                *((s8 *)temp_v1 + 3) = 0;
                *((s8 *)temp_v1 + 0x10) = 1;
                var_s2 = var_s7 & 0xFF;
                *(s32 *)((s8 *)temp_v1 + 0x4C) = (s32) (arg1 - (D_80090C30 * 4));
                var_s7 = (var_s7 + 1) & 0xFF;
                sp4C = 1;
                var_s1 = 0;
                goto block_21;
            }
            temp_t5 = sp6A;
            if ((s32) temp_t7 < D_80090C38) {
                sp6B = temp_t7 + 1;
                *((s8 *)temp_v1 + 3) = 1;
                *((s8 *)temp_v1 + 0x10) = 1;
                *(s32 *)((s8 *)temp_v1 + 0x4C) = (s32) (arg1 - (D_80090C30 * 4));
                var_s2 = (temp_t7 + D_80090C34) & 0xFF;
                sp4C = 1;
                var_s1 = 0;
                goto block_21;
            }
            if ((s32) temp_t5 < D_80090C3C) {
                sp6A = temp_t5 + 1;
                *((s8 *)temp_v1 + 3) = 2;
                *((s8 *)temp_v1 + 0x10) = 1;
                var_s2 = (temp_t5 + D_80090C34 + D_80090C38) & 0xFF;
                var_s1 = 0;
                *(s32 *)((s8 *)temp_v1 + 0x4C) = (s32) ((arg2 - ((D_80090C34 + D_80090C38) * arg1)) - (D_80090C30 * 4));
                sp4C = 1;
block_21:
                *(s32 *)(sp54 + var_s2) = var_s4;
                *((s8 *)temp_v1 + 2) = (s8) var_s6;
                *(s16 *)((s8 *)temp_v1 + 4) = 0;
                *((s8 *)temp_v1 + 0xD) = 0x7F;
                *(s16 *)((s8 *)temp_v1 + 6) = 0;
                *((s8 *)temp_v1 + 0xE) = 0x40;
                *((s8 *)temp_v1 + 0x11) = 0;
                *(s16 *)((s8 *)temp_v1 + 0x14) = 0x78;
                *(s16 *)((s8 *)temp_v1 + 0x16) = 0x78;
                temp_lo = var_s2 * arg1;
                *(s32 *)((s8 *)temp_v1 + 0x1C) = func_800688E4(func_800688DC(), *(s16 *)((s8 *)temp_v1 + 0x14), *(s16 *)((s8 *)temp_v1 + 0x16));
                *(s32 *)((s8 *)temp_v1 + 0x20) = 0;
                *(s32 *)((s8 *)temp_v1 + 0x28) = 0;
                *(s16 *)((s8 *)temp_v1 + 0x18) = 0;
                *(s32 *)((s8 *)temp_v1 + 0x48) = 2;
                *(s32 *)((s8 *)temp_v1 + 0x40) = *(s32 *)((s8 *)temp_v1 + 0x3C);
                *(s16 *)((s8 *)temp_v1 + 0x1A) = (s16) D_80090C30;
                var_v1 = (s32 *)(temp_lo + D_80090C44);
                *(s32 **)((s8 *)temp_v1 + 0x38) = var_v1;
                if (*(s16 *)((s8 *)temp_v1 + 0x1A) > 0) {
                    do {
                        *var_v1 = 0;
                        var_s1 += 1;
                        var_v1 += 1;
                    } while (var_s1 < *(s16 *)((s8 *)temp_v1 + 0x1A));
                }
                temp_a2 = (s8 *)(temp_lo + D_80090C44 + (D_80090C30 * 4));
                *(void **)((s8 *)temp_v1 + 0x30) = temp_a2;
                *((s8 *)temp_a2 + 0) = 0;
                *((s8 *)temp_a2 + 1) = 0x22;
                temp_v0 = func_80069480(*(void **)((s8 *)temp_v1 + 0x30), (s8 *)temp_v1 + 8, temp_a2, temp_lo);
                *(s32 *)((s8 *)temp_v1 + 0x34) = temp_v0;
                *((s8 *)temp_v1 + 0xF) = 0;
                *(u32 *)temp_v1 = (*(u32 *)temp_v1 & 0xFFBF) | 0x20 | 0x10 | 0x80;
                *(u32 *)temp_v1 = (*(u32 *)temp_v1 & ~0x08) & ~0x04 & ~0x02;
                *(u32 *)temp_v1 |= 1;
                *((u8 *)temp_fp + 4) += 1;
                *((u8 *)D_800CE90C + 5) += 1;
                goto block_24;
            }
        } else {
block_24:
            temp_t6_4 = (var_s4 + 1) & 0xFF;
            var_s4 = temp_t6_4;
            if (temp_t6_4 < sp40[1]) {
                goto loop_14;
            }
        }
    }
    if (sp4C != 0) {
        temp_t7_2 = *((u8 *)temp_fp + 0) | 0x40;
        *((u8 *)temp_fp + 0) = temp_t7_2;
        *(s16 *)((s8 *)temp_fp + 2) = -1;
        *(s32 *)((s8 *)temp_fp + 8) = 0;
        *((s8 *)temp_fp + 1) = 0;
        *((s8 *)temp_fp + 6) = 0x80;
        *((s8 *)temp_fp + 7) = 0x40;
        *((u8 *)temp_fp + 0) = temp_t7_2 | 0x80;
        *((u8 *)D_800CE90C + 4) += 1;
    }
    func_8006889C();
    var_v0 = 0;
    if (sp4C != 0) {
        var_v0 = sp40[0] + 1;
    }
    return var_v0;
}
