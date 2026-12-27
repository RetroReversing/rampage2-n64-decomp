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

M2C_UNK func_800010CC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32);
M2C_UNK func_80024E5C(M2C_UNK, M2C_UNK);
M2C_UNK func_80058DD8();
s32 func_8005935C();
s32 func_8005D558();
s32 func_8005D5A0(M2C_UNK *);
M2C_UNK func_8005DA28(M2C_UNK *);
extern M2C_UNK D_80080F20;
extern s16 D_800D4758;
extern s16 D_800D4AAA;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D5708;
extern s16 D_800D570A;
extern M2C_UNK D_800D5718;
extern s16 D_800D5A28;
extern s16 D_80155524;
extern s16 D_80169720;

void func_80058E6C(void) {
    s16 var_v0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    switch (D_800D4E22) {
    case 0:
        temp_s0 = func_8005D558();
        do { func_80024E5C(0x400, -0x100); } while (0);
        if (temp_s0 == 3) {
            D_800D570A = 1;
            D_800D4E22 = 0;
            var_v0 = 6;
        } else if (temp_s0 == 1) {
            D_80169720 = 0x96;
            D_800D4E22 = 1;
            func_80024E5C(0x400, -0x100);
            func_80058DD8();
            return;
        } else if (temp_s0 == 0) {
            D_80169720 = 0x1D;
            D_800D4E22 = 2;
            return;
        } else {
            if (D_80169720 <= 0) {
                shared_tail_1: func_80024E5C(0x400, -0x100);
                D_800D4E66 -= 2;
                return;
            }
            D_80169720 -= 1;
            return;
        }
        D_800D5A28 = var_v0;
        return;
    default:
        return;
    case 2:
        if (D_80169720 != 0x1E) {
            if (D_80169720 == 0x1D) {
                D_80169720 -= 1;
                temp_v0 = func_8005D5A0(&D_800D5718);
                if (temp_v0 == 0) {
                    if ((D_800D5708 == -1) && (func_8005935C() < 0)) {
                        D_800D570A = 1;
                        D_800D4E22 = 0xA;
                        return;
                    }
                    D_800D570A = 1;
                    D_800D4AAA = 0;
                    D_800D4E22 = 5;
                    return;
                }
                func_8005DA28(&D_800D5718);
                switch (temp_v0) {
case 0: break;

                case 1:
                    D_800D4E22 = 1;
                    D_80169720 = 0x96;
                    func_80024E5C(0x400, -0x100);
                    func_80058DD8();
                    return;
                case 4:
                    D_800D4E22 = 1;
                    func_80024E5C(0x400, -0x100);
                    D_80169720 = 0x96;
                    func_800010CC("CHECK THE CONNECTION OF THE", 0xC8, 0x5A, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
                    func_800010CC("CONTROLLER PAK IN", 0xC8, 0x78, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
                    func_800010CC("CONTROLLER 1", 0xC8, 0x96, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
                    return;
                case 6:
                    D_800D4E22 = 1;
                    func_80024E5C(0x400, -0x100);
                    D_80169720 = 0x96;
                    func_800010CC("THE DATA RETRIEVED", 0xC8, 0x5A, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
                    func_800010CC("HAS BEEN CORRUPTED", 0xC8, 0x78, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
                    D_800D570A = 1;
                    D_800D4E22 = 0;
                    D_800D5A28 = 6;
                    return;
                case 3:
                    D_800D570A = 1;
                    D_800D4E22 = 0;
                    D_800D5A28 = 6;
                    return;
                case 7:
                    D_80169720 = 0x78;
                    D_800D570A = 1;
                    D_800D4E22 = 0xF;
                    return;
                }
            }
        } else {
            D_80169720 -= 1;
            return;
        }
        break;
    case 1:
        if (D_80169720 <= 0) {
            goto shared_tail_1;
        }
        D_80169720 -= 1;
        return;
    case 5:
        if (D_80169720 > 0) {
            D_80169720 -= 1;
            return;
        }
        D_800D570A = 1;
        D_800D4AAA = 0;
        D_800D5A28 = 2;
        return;
    case 10:
        if (D_80169720 > 0) {
            D_80169720 -= 1;
        } else {
            D_800D5A28 = 1;
            D_800D4758 = 0;
        }
        /* fallthrough */
    case 15:
        if (D_80169720 == 0x78) {
            func_800010CC("A NEW CONTROLLER PAK", 0xC8, 0x5A, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
            func_800010CC("HAS BEEN DETECTED", 0xC8, 0x78, 1, (s32) D_80155524, &D_80080F20, 0, 0x400);
        }
        temp_v0_2 = (u16) D_80169720 << 0x10;
        D_80169720 = (u16) D_80169720 - 1;
        if (temp_v0_2 < 0) {
            D_800D5708 = -1;
            D_800D570A = 1;
            D_800D5A28 = 8;
        }
        break;
    }
}
