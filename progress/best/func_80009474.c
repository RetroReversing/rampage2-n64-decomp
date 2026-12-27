/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80009720(void *, M2C_UNK **, void *, M2C_UNK); /* extern */
s32 func_80009A74(s16, s16, void *);                /* extern */
M2C_UNK func_80009B80(void *, void **);             /* extern */
M2C_UNK func_8002614C(void *);                      /* extern */
s32 func_800295C8(void *, void *, void *);          /* extern */
M2C_UNK func_8003BB8C(M2C_UNK, void *);             /* extern */
extern void *D_800DDFB8;
extern u16 D_80158B10;

void func_80009474(void *arg0) {
  s32 sentinel_const1 = 30;
    s32 temp_a1;
    s32 temp_a0;
    u16 temp_a0_2;
    s32 temp_v0;
    u16 var_s4;
    void **var_s1;
    void **var_s2;
    void *temp_a2;

    var_s4 = D_80158B10;
    var_s1 = &D_800DDFB8;
    if (var_s4 != 0) {
        var_s2 = &D_800DDFB8 + 2;
loop_2:
        temp_a0 = M2C_FIELD(var_s2, u16 *, -2);
        temp_a2 = *var_s1;
        temp_a1 = temp_a0 & 0xFFFF;
        if ((((temp_a1 == 0x31) | (temp_a1 == 0x13)) != 0) || ((u32) (temp_a0 - 0x14) < 2U)) {

            if (func_800295C8(temp_a2, arg0, temp_a2) != 0) {
                do {
 do {
 func_80009B80(arg0, var_s1);
 } while (0);
 } while (0);
                return;
            }
            goto block_21;
        }
        if (!(M2C_FIELD(temp_a2, u16 *, 0x6C) & 0x80) && ((temp_a0_2 = M2C_FIELD(var_s2, u16 *, 0), (((temp_a0_2 == 0x32) | (temp_a0_2 == 2)) != 0)) || (temp_a0_2 == sentinel_const1))) {
            switch (temp_a1) {
            case 0x3E:
            case 0x3F:
                if (M2C_FIELD(var_s2, u16 *, 0) != 30) {
                    if ((func_80009720(arg0, var_s1, temp_a2, 0x1E) & 0xFFFF) == 1) {
                        if (M2C_FIELD(var_s2, u16 *, 0) == 30) {
                            func_8002614C(arg0);
                            do {
 do {
 func_8003BB8C(8, arg0);
 } while (0);
 } while (0);
                            if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s16 *, 0x18) == 0xE1) {
                                M2C_FIELD(arg0, s16 *, 0x5A) = 8;
                                return;
                            }
                        }
                    }
 else {
                        goto block_20;
                    }
                }
 else {
                case 0x3:
                case 0xF:
                case 0x3B:
                case 0x3C:
                case 0x42:
                    var_s2 += 30;
                    if ((func_80009A74(M2C_FIELD(arg0, s16 *, 0x120), M2C_FIELD(arg0, s16 *, 0x122), temp_a2) & 0xFFFF) == 1) {
                        do {
 do {
 func_80009B80(arg0, var_s1);
 } while (0);
 } while (0);
                        return;
                    }
                    goto block_21;
                }
                break;
            case 0x11:
            case 0x12:
                if ((func_80009720(arg0, var_s1, temp_a2, 0x14) & 0xFFFF) != 1) {
                    goto block_20;
                }
                break;
            }
        }
 else {
block_20:
            var_s2 += 30;
block_21:
            temp_v0 = var_s4 - 1;
            var_s4 = temp_v0;
            do {
        var_s1 += 30;
    } while (0);
            if (!(temp_v0 & 0xFFFF)) {

            }
 else {
                goto loop_2;
            }
        }
    }
}
