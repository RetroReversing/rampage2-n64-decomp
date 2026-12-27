#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *func_800311B0(u16);
void func_80026000(void *);
void func_800313AC(void *);
void func_800315C8(void *);
extern char D_80153F94[];

void func_800311D4(void) {
    s32 k;
    s32 var_s1;
    s32 var_a0;
    s32 var_v0;
    s32 temp_v1;
    u16 temp_a0;
    s32 temp_v1_2;
    s32 *temp_v0;
    void *temp_s0;

    var_s1 = 7;
    k = 7;
    var_a0 = 7;
    do {
        temp_s0 = (void *) (var_a0 * 0x21C + (s32) D_80153F94);
        temp_v1 = M2C_FIELD(temp_s0, u16 *, 0x52);
        if (temp_v1 != 1) {
            if (temp_v1 < 2) {
                if (temp_v1 != 0) {
                    var_v0 = k - 1;
                } else {
                    var_v0 = k - 1;
                    var_v0 = var_s1 - 1; if (M2C_FIELD(temp_s0, u16 *, 0x1E0) != 2) {
                        if (M2C_FIELD(temp_s0, u16 *, 0) != 0) {
                            temp_a0 = M2C_FIELD(temp_s0, u16 *, 0x5A);
                            if (temp_a0 == 0x60 || temp_a0 == 0x37) {
                                M2C_FIELD(temp_s0, u16 *, 0x52) = 4;
                                var_v0 = var_s1 - 1;
                            } else {
                                var_v0 = var_s1 - 1;
                                if (temp_a0 == 0x26) {
                                    M2C_FIELD(temp_s0, u16 *, 0x52) = 4;
                                }
                            }
                        }
                    }
                }
            } else {
                var_v0 = var_s1 - 1;
                if (temp_v1 == 4) {
                    var_v0 = var_s1 - 1;
                    if (M2C_FIELD(temp_s0, u16 *, 0x46) != 0) {
                        temp_v0 = func_800311B0(var_a0);
                        temp_v1_2 = M2C_FIELD(temp_s0, s32 *, 0x38);
                        if (temp_v1_2 == 0 || *temp_v0 >= temp_v1_2) {
                            M2C_FIELD(temp_s0, u16 *, 0x52) = 3;
                        } else {
                            func_80026000(temp_s0);
                            M2C_FIELD(temp_s0, s16 *, 0x54) = 0xA8C;
                            M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
                            M2C_FIELD(temp_s0, s16 *, 0x4C) = 0;
                            M2C_FIELD(temp_s0, s16 *, 0x4E) = 0x1B;
                            M2C_FIELD(temp_s0, s16 *, 0x50) = 0x1B;
                            func_800313AC(temp_s0);
                            M2C_FIELD(temp_s0, u16 *, 0x52) = 1;
                        }
                        var_v0 = var_s1 - 1;
                    }
                }
            }
        } else {
            func_800315C8(temp_s0);
            var_v0 = var_s1 - 1;
        }
        var_a0 = (u16) (var_v0);
    } while (var_v0 & 0xFFFF);
}
