#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_80046F70(void *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_8004704C(u16, void *, M2C_UNK *);
M2C_UNK func_80047E0C(void *, M2C_UNK *);
extern M2C_UNK D_8008BC2C;
extern M2C_UNK D_8008BC64;
extern M2C_UNK D_8008BE5C;
extern void *D_801731C0;

void func_80047B90(void *arg0) {
    M2C_UNK *var_a1;
    M2C_UNK *a2;
    u16 temp_a0;
    u16 temp_v1;

    a2 = &D_8008BC2C;
    M2C_FIELD(D_801731C0, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0xFFEF);
    M2C_FIELD(arg0, s16 *, 0x5A) = 6;
    if (M2C_FIELD(arg0, u16 *, 0xCC) != 0) {
        M2C_FIELD(arg0, u16 *, 0x13E) = 0x1A4U;
        func_80047E0C(arg0, a2);
        return;
    }
    (void)&temp_v1;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x13E);
    if (temp_v1 < 0xF1U) {
        if (temp_v1 >= 0x94U) {
            goto repair_exit;
        }
        if (temp_v1 == 0) {
            M2C_FIELD(arg0, u16 *, 0x13E) = 0x1A4U;
        }
    }
    temp_a0 = M2C_FIELD(arg0, u16 *, 0xCC);
    if (temp_a0 != 0) {
        func_8004704C(temp_a0, arg0, a2);
    } else {
        var_a1 = &D_8008BE5C;
        func_80046F70(arg0, var_a1, a2);
    }
    return;
repair_exit:
    if (temp_v1 == 0xF0) {
                M2C_FIELD(arg0, u16 *, 0x17A) = (u16) (M2C_FIELD(arg0, u16 *, 0x17A) ^ 1);
            }
            if (M2C_FIELD(arg0, u16 *, 0x17A) == 0) {
                func_8004704C(0U, arg0, a2);
                return;
            }
            var_a1 = &D_8008BC64;
            func_80046F70(arg0, var_a1, a2);
            return;
}
