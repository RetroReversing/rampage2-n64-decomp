/* Partial candidate from function #433791698781 in project #101; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 strlen();
s32 _Litob();
s32 _Ldtob();

void _Putfld(void *arg0, s32 *arg1, s8 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_21;
    s32 temp_v0_22;
    s32 temp_v0_23;
    s32 temp_v0_24;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_3;
    s8 *var_v0_2;
    s8 *var_v0_4;
    s8 var_v1_2;
    s8 var_v1_5;
    u16 var_v1_4;
    u8 temp_v1;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_7;
    void *temp_a0_3;

    temp_v0 = arg2 & 0xFF;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    switch (temp_v0) {                              /* switch 1 */
    case 0x63:                                      /* switch 1 */
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_a0 + 1);
        temp_v0_2 = (*arg1 + 3) & ~3;
        *arg1 = temp_v0_2 + 4;
        *(s32 *)(arg3 + temp_a0) = (s8) *(s8 *)temp_v0_2;
        return;
    case 0x64:                                      /* switch 1 */
    case 0x69:                                      /* switch 1 */
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x34);
        if ((temp_v1 != 0x6C) && (temp_v1 == 0x4C)) {
            temp_v0_3 = (*arg1 + 7) & ~7;
            *arg1 = temp_v0_3 + 8;
            var_v1 = M2C_FIELD(temp_v0_3, s32 *, 4);
            var_v0 = M2C_FIELD(temp_v0_3, s32 *, 0);
        } else {
            temp_v0_4 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_4 + 4;
            temp_v0_5 = *(s32 *)temp_v0_4;
            var_v1 = temp_v0_5;
            var_v0 = temp_v0_5 >> 0x1F;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_v0;
        M2C_FIELD(arg0, s32 *, 4) = var_v1;
        if (M2C_FIELD(arg0, u8 *, 0x34) == 0x68) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (temp_v1_2 << 0x10) >> 0x1F);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (s16) temp_v1_2;
        }
        if (M2C_FIELD(arg0, s32 *, 0) < 0) {
            temp_v0_6 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_6;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_6 + 1);
            var_v1_2 = 0x2D;
            goto block_15;
        }
        temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_v1_3 & 2) {
            temp_v0_7 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_7;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_7 + 1);
            var_v1_2 = 0x2B;
            goto block_15;
        }
        if (temp_v1_3 & 1) {
            temp_v0_8 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_8;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_8 + 1);
            var_v1_2 = 0x20;
block_15:
            *var_v0_2 = var_v1_2;
        }
block_28:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg3 + M2C_FIELD(arg0, s32 *, 0xC));
        _Litob(arg0, arg2 & 0xFF);
        return;
    case 0x58:                                      /* switch 1 */
    case 0x6F:                                      /* switch 1 */
    case 0x75:                                      /* switch 1 */
    case 0x78:                                      /* switch 1 */
        temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x34);
        if ((temp_v1_4 != 0x6C) && (temp_v1_4 == 0x4C)) {
            temp_v0_9 = (*arg1 + 7) & ~7;
            *arg1 = temp_v0_9 + 8;
            var_v1_3 = M2C_FIELD(temp_v0_9, s32 *, 4);
            var_v0_3 = M2C_FIELD(temp_v0_9, s32 *, 0);
        } else {
            temp_v0_10 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_10 + 4;
            temp_v0_11 = *(s32 *)temp_v0_10;
            var_v1_3 = temp_v0_11;
            var_v0_3 = temp_v0_11 >> 0x1F;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_v0_3;
        M2C_FIELD(arg0, s32 *, 4) = var_v1_3;
        temp_v1_5 = M2C_FIELD(arg0, u8 *, 0x34);
        if (temp_v1_5 == 0x68) {
            var_v1_4 = M2C_FIELD(arg0, u16 *, 6);
            goto block_24;
        }
        if (temp_v1_5 == 0) {
            var_v1_4 = (u16) M2C_FIELD(arg0, s32 *, 4);
block_24:
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = (s32) var_v1_4;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) & 8) {
            temp_v0_12 = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_12 + 1);
            *(s32 *)(arg3 + temp_v0_12) = 0x30;
            temp_v0_13 = arg2 & 0xFF;
            if (((temp_v0_13 == 0x78) | (temp_v0_13 == 0x58)) != 0) {
                temp_v0_14 = M2C_FIELD(arg0, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_14 + 1);
                *(s8 *)(arg3 + temp_v0_14) = arg2;
            }
        }
        goto block_28;
    case 0x45:                                      /* switch 1 */
    case 0x47:                                      /* switch 1 */
    case 0x65:                                      /* switch 1 */
    case 0x66:                                      /* switch 1 */
    case 0x67:                                      /* switch 1 */
        temp_v0_15 = (*arg1 + 7) & ~7;
        *arg1 = temp_v0_15 + 8;
        M2C_FIELD(arg0, s32 *, 0) = (f64) *(f64 *)temp_v0_15;
        if ((u16) M2C_FIELD(arg0, s32 *, 0) & 0x8000) {
            temp_v0_16 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_16;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_16 + 1);
            var_v1_5 = 0x2D;
            goto block_35;
        }
        temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_v1_6 & 2) {
            temp_v0_17 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_17;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_17 + 1);
            var_v1_5 = 0x2B;
            goto block_35;
        }
        if (temp_v1_6 & 1) {
            temp_v0_18 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_18;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_18 + 1);
            var_v1_5 = 0x20;
block_35:
            *var_v0_4 = var_v1_5;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg3 + M2C_FIELD(arg0, s32 *, 0xC));
        _Ldtob(arg0, arg2 & 0xFF);
        return;
    case 0x6E:                                      /* switch 1 */
        temp_v1_7 = M2C_FIELD(arg0, u8 *, 0x34);
        switch (temp_v1_7) {                        /* switch 2; irregular */
        case 0x68:                                  /* switch 2 */
            temp_v0_19 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_19 + 4;
            *(s32 *)*(s32 *)temp_v0_19 = (s16) M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        case 0x4C:                                  /* switch 2 */
            temp_a0_2 = (*arg1 + 3) & ~3;
            *arg1 = temp_a0_2 + 4;
            temp_a0_3 = *(s32 *)temp_a0_2;
            M2C_FIELD(temp_a0_3, s32 *, 0) = 0;
            M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        default:                                    /* switch 2 */
        case 0x6C:                                  /* switch 2 */
            temp_v0_20 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_20 + 4;
            *(s32 *)*(s32 *)temp_v0_20 = M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        }
        break;
    case 0x70:                                      /* switch 1 */
        temp_a0_4 = (*arg1 + 3) & ~3;
        *arg1 = temp_a0_4 + 4;
        temp_a3 = *(s32 *)temp_a0_4;
        temp_a2 = arg3 + M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_a3 >> 0x1F);
        M2C_FIELD(arg0, s32 *, 4) = temp_a3;
        M2C_FIELD(arg0, s32 *, 8) = temp_a2;
        _Litob(arg0, 0x78, temp_a2, temp_a3);
        return;
    case 0x73:                                      /* switch 1 */
        temp_v0_21 = (*arg1 + 3) & ~3;
        *arg1 = temp_v0_21 + 4;
        temp_a0_5 = *(s32 *)temp_v0_21;
        M2C_FIELD(arg0, s32 *, 8) = temp_a0_5;
        temp_v0_22 = strlen(temp_a0_5);
        temp_v1_8 = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_22;
        if (temp_v1_8 >= 0) {
            if (temp_v1_8 < temp_v0_22) {
                M2C_FIELD(arg0, s32 *, 0x14) = temp_v1_8;
                return;
            }
            return;
        }
        return;
    case 0x25:                                      /* switch 1 */
        temp_v0_23 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_23 + 1);
        *(s32 *)(arg3 + temp_v0_23) = 0x25;
        return;
    default:                                        /* switch 1 */
        temp_v0_24 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_24 + 1);
        *(s8 *)(arg3 + temp_v0_24) = arg2;
        break;
    }
}
