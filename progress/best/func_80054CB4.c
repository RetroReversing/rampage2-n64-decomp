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

void func_80000760(void); /* matched callee */
M2C_UNK func_80055180(s16, M2C_UNK);                /* extern */
extern M2C_UNK D_8008D65C;
extern u16 D_800DE2F6;
extern void *D_80120120;
extern s16 D_8016A78A;
extern u16 D_80173EE0;

s16 func_80054CB4(void *arg0_in, s32 arg1, s32 arg2, u16 arg3) {
  void * arg0;
    s16 temp_s0_2;
    
    s32 var_s1;
    s32 var_v0;
    void *var_a0;
  do {
 arg0 = arg0_in;
 } while (0);

    var_s1 = 2;
    if ((M2C_FIELD(arg0, s32 *, 0) + 1) >= 2) {
        var_v0 = 0;
        do {
            if (arg1 == var_v0) {
                D_800DE2F6 = arg2;
            }
 else {
                D_800DE2F6 = arg3;
            }
            func_80000760();
            var_s1 += 12;
            var_v0 = var_s1 - 2;
        } while ((M2C_FIELD(arg0, s32 *, 0) + 1) >= var_s1);
    }
    if ((D_8016A78A == 1) && (arg0 != &D_8008D65C)) {
        var_s1 = (M2C_FIELD(arg0, s16 *, 8) + 2);
 var_v0 = var_s1 * 0xC;
        func_80000760();
        D_800DE2F6 = D_80173EE0;
        do {
 func_80055180((temp_s0_2 = M2C_FIELD((var_v0 + M2C_FIELD(arg0, s32 *, 4)), s16 *, 8)), 0);
 } while (0);
        var_a0 = D_80120120;
        if (var_a0 != &D_80120120) {
            do {
                if (M2C_FIELD(var_a0, u16 *, 0x70) == temp_s0_2) {
                    M2C_FIELD(var_a0, s32 *, 0x18) = 0x200000;
                    do {
 M2C_FIELD(var_a0, s32 *, 0x28) = ((s32) (M2C_FIELD(var_a0, u16 *, 0x2A) | ((s16) M2C_FIELD(var_a0, s32 *, 0x18) << 0x10))) | ((*(short *) ((char *) var_a0 + 0x18)) * 0x10000);
 } while (0);
                }
                var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0);
            } while (var_a0 != &D_80120120);
        }
    }
    return M2C_FIELD(arg0, s16 *, 2);
}
