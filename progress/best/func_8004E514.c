#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_80037DDC(s32, void *);
s32 func_8004E194(void *, s32);
void *func_8004E1E4(s32);
extern M2C_UNK D_8008C6BC;
extern void *D_801731C0;

void func_8004E514(void *arg0) {
    s32 temp_v0_3;
    s32 temp_v0_3_2;
    s32 temp_v0_3_3;
    s32 var_a1;
    s32 var_v1;
    u16 temp_v0;
    u16 temp_v1;
    
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x1C) - 1;
    M2C_FIELD(arg0, u16 *, 0x1C) = temp_v0;
    temp_v0_3 = 0;
    if (((s16) temp_v0 == -1) && (temp_v0_2 = func_8004E1E4(M2C_FIELD(D_801731C0, s32 *, 0x14)), (temp_v0_2 != NULL))) {
        temp_v0_3 = func_8004E194(temp_v0_2, M2C_FIELD(D_801731C0, s32 *, 0x14)) >> 0x10;
        if (temp_v0_3 == 0) {
            var_a1 = 0;
        } else {
            var_a1 = (s32) (M2C_FIELD(D_801731C0, s32 *, 0x18) - M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x68), s32 *, 0x18)) / temp_v0_3;
        }
        if (0x4000 > var_a1) {
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x24);
            switch (temp_v1) {
            case 1:
                var_v1 = 3;
                temp_v0_3 = 0;
                break;
            default:
                var_v1 = 6;
                temp_v0_3_2 = 0;
                break;
            case 0:
                var_v1 = 0;
                temp_v0_3_3 = 0;
                break;
            }
        } else {
            if (var_a1 <= 0x7FFF) {
                var_v1 = 1;
                temp_v0_3 = 1;
            } else {
                var_v1 = 2;
                temp_v0_3 = 2;
            }
        }
        if (temp_v0_3 == M2C_FIELD(arg0, u16 *, 0x24)) {
            M2C_FIELD(arg0, s16 *, 8) = 0x12;
            M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
            return;
        }
        func_80037DDC(*(&D_8008C6BC + var_v1), D_801731C0);
        M2C_FIELD(arg0, s16 *, 8) = 2;
        M2C_FIELD(arg0, u16 *, 0x1C) = 0x1EU;
        M2C_FIELD(arg0, u16 *, 0x24) = temp_v0_3;
    }
}
