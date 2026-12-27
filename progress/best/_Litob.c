/* Partial candidate from function #863288427091 in project #201; rechecked locally. */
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

M2C_UNK memcpy(s32, void *, s32);            /* extern */
M2C_UNK lldiv(s32 *, s32, s32);             /* extern */
s32 func_8007E4E0(s32, s32, M2C_UNK, s32);          /* extern */
u64 func_8007E500(s32, s32, M2C_UNK, s32);          /* extern */
extern M2C_UNK D_80092730;
extern M2C_UNK D_80092744;

void _Litob(void *arg0, s32 arg1) {
    union {
        unsigned char bytes[44];
        struct { M2C_UNK value; } view_sp18;
        struct { unsigned char pad[24]; s32 value; } view_sp30;
        struct { unsigned char pad[28]; s32 value; } view_sp34;
        struct { unsigned char pad[36]; s32 value; } view_sp3C;
    } m2c_initial_frame;

                 
             
    M2C_UNK *var_s6;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_ret;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    u8 *var_s0;

    var_s6 = &D_80092730;
    temp_a0 = arg1 & 0xFF;
    if (temp_a0 == 0x58) {
        var_s6 = &D_80092744;
    }
    if (temp_a0 != 0x6F) {
        var_s3 = 0x10;
        if ((temp_a0 != 0x78) & (temp_a0 != 0x58)) {
            var_s3 = 0xA;
        }
    } else {
        var_s3 = 8;
    }
    var_s4 = M2C_FIELD(arg0, s32 *, 0);
    var_s5 = M2C_FIELD(arg0, s32 *, 4);
    temp_v0 = arg1 & 0xFF;
    var_s2 = 0x18;
    if ((((temp_v0 == 0x64) | (temp_v0 == 0x69)) != 0) && (M2C_FIELD(arg0, s32 *, 0) < 0)) {
        var_s5 = -var_s5;
        var_s4 = -var_s4 - (var_s5 != 0);
    }
    if ((var_s4 != 0) || (var_s5 != 0) || (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        var_s2 = 0x17;
        M2C_FIELD(&m2c_initial_frame.view_sp18.value, u8 *, 0x17) = (u8) *(var_s6 + (u32) func_8007E500(var_s4, var_s5, 0, var_s3));
    }
    temp_ret = func_8007E4E0(var_s4, var_s5, 0, var_s3);
    M2C_FIELD(arg0, s32 *, 0) = temp_ret;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (u32) (u64) temp_ret;
    var_s0 = var_s2 + &m2c_initial_frame.view_sp18.value;
loop_14:
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0);
    var_v1 = 0;
    if ((temp_v0_2 > 0) || ((var_v0 = var_s2 > 0, (temp_v0_2 == 0)) && (var_v0 = var_s2 > 0, (M2C_FIELD(arg0, s32 *, 4) != 0)))) {
        var_v1 = 1;
        var_v0 = var_s2 > 0;
    }
    if (var_v1 & var_v0) {
        lldiv(&m2c_initial_frame.view_sp30.value, var_s3 >> 0x1F, var_s3);
        M2C_FIELD(arg0, s32 *, 0) = m2c_initial_frame.view_sp30.value;
        M2C_FIELD(arg0, s32 *, 4) = m2c_initial_frame.view_sp34.value;
        var_s0 -= 1;
        var_s2 -= 1;
        *var_s0 = *(var_s6 + m2c_initial_frame.view_sp3C.value);
        goto loop_14;
    }
    temp_a2 = 0x18 - var_s2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_a2;
    memcpy(M2C_FIELD(arg0, s32 *, 8), &m2c_initial_frame.view_sp18.value + var_s2, temp_a2);
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_a0_2 < temp_v1) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_v1 - temp_a0_2);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x24) < 0) && ((M2C_FIELD(arg0, s32 *, 0x30) & 0x14) == 0x10)) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_s2 = ((M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0xC)) - temp_a1) - M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_s2 > 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_a1 + temp_s2);
        }
    }
}
