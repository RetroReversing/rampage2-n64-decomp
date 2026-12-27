/* its saved C fitted to the target by autopilot */
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8002F70C(void);
M2C_UNK func_80006F90(s32);
s32 func_80007490();
M2C_UNK func_80007A4C();
M2C_UNK func_80007EC0(s32, s32);
s32 func_80008558(s32 *);
M2C_UNK func_8000894C();
M2C_UNK func_800246DC(M2C_UNK);
M2C_UNK func_80030764();
s32 func_80030F98();
M2C_UNK func_8005EE58(M2C_UNK);
extern s16 D_800813EE;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern u16 D_800D4E10;
extern s16 D_800D4E18;
extern u16 D_800D4E66;
extern u16 D_800DE29A;
extern s16 D_8012039E;
extern s16 D_80169720;
extern s32 D_8018EFF0;

static inline int repair_nonzero(int value) { return value != 0; }
void func_8002F3C0(void) {
    s16 var_v0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_hi;
    s32 temp_v0;
    u16 var_v0_2;
    s32 temp;

    if (0x63 == D_800D4E66) {
        temp_a0_2 = (D_800DE29A % 25) << 0x10;
        if ((temp_a0_2 == 0) && (D_800D4716 == 0) && (D_800D4718 == 0) && (D_800D471A == 0)) {
            D_800813EE = 0;
            func_80006F90(temp_a0_2);
            return;
        }
        D_800D4E66 = 0x65;
    }
 else {
        temp = (s32) D_800D4E66;
        if (temp >= 0x64) {
            if (D_800D4E66 != 0x64) {
                if (D_800D4E66 != 0x65) {
                    goto block_27;
                }

                func_80030764();
                func_8000894C();
                return;
            }
            if (func_80007490() == 0) {
                D_800D4E66 = 0;
                D_800D4E10 &= 0xFFFD;
            }
        }
 else if (repair_nonzero(D_800D4E66)) {
            if (D_800D4E66 != 0x1) {
block_27:
                if ((u16) D_800D4E66 >= 3U) {
                    temp_v0 = D_8018EFF0 - 1;
                    D_8018EFF0 = temp_v0;
                    if (temp_v0 == 0) {
                        D_800D4E66 = 1;
                        func_800246DC(0x4FF);
                    }
                }
 else {
                    if (D_800D4E66 == 2) {
                        func_8005EE58(2);
                        return;
                    }
                    if (repair_nonzero(D_80169720)) {
                        var_v0 = D_80169720 - 1;
                        if (D_80169720 < 0) {
                            if (func_80030F98() != 0) {
                                var_v0 = -(s16) (u16) D_80169720;
                                goto block_37;
                            }
                        }
 else {
                            goto block_37;
                        }
                    }
 else {
                        func_8005EE58(2);
                        func_8002F70C();
                        var_v0 = -1;
block_37:
                        D_80169720 = var_v0;
                    }
                }
            }
 else if (func_80008558(&D_8018EFF0) == 0) {
                func_80030764();
                D_800D4E66 = 0x63;
                D_8012039E = 1;
                var_v0_2 = D_800D4E10 & 0xFFFE;
                goto block_17;
            }
        }
 else {
            func_80030764();
            if (D_800D4E10 & 2) {
                func_80007A4C();
                D_800D4E66 = 0x64;
                return;
            }
            temp_hi = D_800DE29A / 100;
            temp_a0 = (D_800DE29A % 25) << 0x10;
            if (repair_nonzero(temp_a0)) {
                func_80007EC0(temp_a0, temp_hi);
                D_8018EFF0 = 0;
                D_800D4E66 = 0x62;
                return;
            }
            func_80030764(temp_a0, temp_hi);
            D_8012039E = 1;
            D_800D4E66 = 0x63;
            var_v0_2 = D_800D4E10 & 0xFFFE;
block_17:
            D_800D4E10 = var_v0_2;
        }
    }
}
