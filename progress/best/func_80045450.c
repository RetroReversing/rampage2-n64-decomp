/* its saved C fitted to the target by autopilot */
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

void func_800425D8(s32 arg0, void *arg1);
void func_800450E4(s32 arg0, s32 arg1, s32 arg2);
u16 func_8003B5B4();
s32 func_8003BA80();
s32 func_8003C0A0();
s32 func_8003C154();
s32 func_80044FB4();
s32 func_80045108();
s32 func_80045160();
s32 func_800451E0();
s32 func_8004523C();
s32 func_800452B4();
s32 func_80045338();
s32 func_800453C0();
s32 func_80060F30();
extern s16 D_800813E6;
extern char D_80153F94[];
extern void *D_801731C0;
extern s16 D_80173218;

typedef struct { unsigned char pad[104]; void * value; } __repair_field_68;
void func_80045450(void) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s4;
    s32 var_v0_2;
    u16 *temp_s1;
    u16 temp_s6;
    u16 temp_v0;
    u16 temp_v1_2;
    u16 temp_v1_3;
    
    u16 var_s3;
    void *temp_s0;
    void *temp_s2;
    void *temp_s2_2;
    

    temp_s1 = M2C_FIELD(D_801731C0, u16 **, 0x90);
    var_s4 = 7;
    temp_s6 = M2C_FIELD(temp_s1, u16 *, 0);
    while (1) {
        temp_v1 = var_s4 & 0xFFFF;
        if ((temp_s6 & 0xFFFF) != temp_v1) {
            temp_s0 = (temp_v1 * 0x21C) + D_80153F94;
            if (!(M2C_FIELD(temp_s0, u16 *, 0x58) & 1)) {
                goto block_58;
            }
            temp_s2 = ((__repair_field_68 *)temp_s0)->value;
            if (M2C_FIELD(temp_s2, u16 *, 0x6C) & 0x80) {
                goto block_57;
            }
            if (M2C_FIELD(temp_s0, u16 *, 0xDC) == 0) {
                goto block_57;
            }
            temp_v0 = func_8003B5B4(temp_s1, temp_s0);
            if (!(temp_v0 & 0xFFFF)) {
                goto block_57;
            }
            if ((M2C_FIELD(temp_s0, u16 *, 0x5A) == 0x37) && (D_800813E6 != 0)) {
                func_80044FB4(temp_s2, temp_s1, temp_s0);
                return;
            }
            M2C_FIELD(temp_s1, s16 *, 0x18A) = 1;
            var_s3 = temp_v0;
            if (M2C_FIELD(temp_s0, u16 *, 0x5A) == 0x4D) {
                if ((M2C_FIELD(temp_s1, u16 *, 0x18E) != 0) || (M2C_FIELD(temp_s0, u16 *, 0x18E) != 0) || (temp_s2_2 = ((__repair_field_68 *)temp_s0)->value, (M2C_FIELD(temp_s1, u16 *, 0x1B0) != 0)) || (M2C_FIELD(temp_s0, u16 *, 0x1B0) != 0) || (M2C_FIELD(temp_s2_2, s16 *, 0x18) < 0xE1) || ((M2C_FIELD(temp_s2_2, u16 *, 0x22) & 0x10) != (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10))) {
                    M2C_FIELD(temp_s0, u16 *, 0x5A) = 0x4FU;
                    D_80173218 = 1;
                    return;
                }
                goto block_45;
            }
            func_80060F30(temp_s0, 5);
            if (D_800813E6 != 0) {
                func_8003BA80(0x20000, temp_s0);
            }
            M2C_FIELD(temp_s0, s16 *, 0xEE) = 0x78;
            M2C_FIELD(temp_s0, u16 **, 0x180) = temp_s1;
            if (M2C_FIELD(temp_s0, u16 *, 0x5A) == 0x2C) {
                func_80045108(temp_s1, temp_s0);
                return;
            }
            temp_s6 = M2C_FIELD(temp_s0, u16 *, 0x1B0);
            if ((u32) (temp_s6 - 1) < 2U) {
                func_80045160(temp_s2, temp_s1, temp_s0);
                return;
            }
            temp_s2 = ((__repair_field_68 *)temp_s0)->value;
            temp_a0 = temp_s6 & 0xFFFF;
            if (temp_a0 != 3) {
                if (M2C_FIELD(temp_s2, s16 *, 0x18) < 0xE1) {

                    goto block_57;
                }
            }
            if ((M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) == (M2C_FIELD(temp_s2, u16 *, 0x22) & 0x10)) {
                if (temp_a0 != 0) {
                    func_800451E0(temp_s1, temp_s0);
                    return;
                }
                if ((M2C_FIELD(temp_s0, u16 *, 0xCC) != 5) || (M2C_FIELD(temp_s1, u16 *, 0x18E) != 0) || (M2C_FIELD(temp_s0, u16 *, 0x18E) != 0) || (M2C_FIELD(temp_s1, u16 *, 0x1B0) != 0)) {
                    if (M2C_FIELD(temp_s0, u16 *, 0x132) == 0) {
                        M2C_FIELD(temp_s0, u16 *, 0x132) = 0xB4U;
                        M2C_FIELD(temp_s0, u16 *, 0xE4) = 0U;
                        M2C_FIELD(temp_s0, u16 *, 0xE6) = 0U;
                    }
                    if (M2C_FIELD(temp_s1, u16 *, 0x142) == 0) {
                        temp_v1_3 = M2C_FIELD(temp_s0, u16 *, 0xE4);
                        if (temp_v1_3 == 0) {
                            func_8003C0A0(temp_s1);
                            M2C_FIELD(temp_s0, u16 *, 0x5A) = 0x3AU;
                        }
 else {
                            if (M2C_FIELD(temp_s0, u16 *, 0xE6) == 0) {
                                M2C_FIELD(temp_s0, u16 *, 0xE6) = temp_v1_3;
                                var_s3 = 0xB;
                                func_8003C154(temp_s1);
                            }
                            M2C_FIELD(temp_s0, u16 *, 0x5A) = var_s3;
                        }
                        M2C_FIELD(temp_s0, u16 *, 0xE4) = (u16) M2C_FIELD(temp_s1, u16 *, 0);
                        func_80060F30(temp_s0, 5);
                        func_800425D8(1, temp_s1);
                        D_80173218 = 1;
                        return;
                    }
                    func_8004523C(temp_s1, temp_s0);
                    return;
                }
block_45:
                func_800450E4((s32) ((__repair_field_68 *)temp_s0)->value, (s32) temp_s1, (s32) temp_s0);
                return;
            }
            if (M2C_FIELD(temp_s0, u16 *, 0x132) == 0) {
                M2C_FIELD(temp_s0, u16 *, 0x132) = 0xB4U;
                M2C_FIELD(temp_s0, u16 *, 0xE4) = 0U;
                M2C_FIELD(temp_s0, u16 *, 0xE6) = 0U;
            }
            if (M2C_FIELD(temp_s1, u16 *, 0x142) == 0) {
                var_s3 = M2C_FIELD(temp_s0, u16 *, 0xE4);
                if (var_s3 != 0) {
                    if (M2C_FIELD(temp_s0, u16 *, 0xE6) == 0) {
                        M2C_FIELD(temp_s0, u16 *, 0xE6) = var_s3;
                        func_800452B4(temp_s1, temp_s0);
                        return;
                    }
                }
 else {
                    func_800452B4(temp_s1, temp_s0);
                    return;
                }
            }
            M2C_FIELD(temp_s0, u16 *, 0x132) = 0U;
            M2C_FIELD(temp_s0, u16 *, 0xE4) = 0U;
            M2C_FIELD(temp_s0, u16 *, 0xE6) = 0U;
            if (M2C_FIELD(temp_s0, u16 *, 0x1B0) == 3) {
                func_80045338(temp_s2, temp_s1, temp_s0);
                return;
            }
            func_800453C0(temp_s2, temp_s1, temp_s0);
            return;
        }
block_57:
        func_80045108(temp_s1, temp_s0);
        var_v0_2 = var_s4 - 1;
block_58:
        var_s4 = var_v0_2;
        if (!(var_v0_2 & 0xFFFF)) {
            D_80173218 = 0;
            return;
        }
    }
}
