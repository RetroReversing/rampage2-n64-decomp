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

s32 func_8000A234(s16, s16, void *, void *); /* matched callee */
s32 func_80009ED8(s16, s16, void *, M2C_UNK **, void *); /* extern */
s32 func_8000A0FC(s32, s16, M2C_UNK **, void *);       /* extern */
s32 func_8000A168(s16, s16, void *, void *);        /* extern */
extern void *D_800DDFB8;
extern u16 D_80158B10;

s32 func_80009C20(s16 arg0, s16 arg1, void *arg2) {
    int pad[2];
    u16 sp1E;
    s32 sp24;
    s16 var_a0;
    s16 var_a1;
    s32 var_s1;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1;
    void **var_s2;
    void *temp_a3;
    void *var_s4;

    var_s2 = &D_800DDFB8;
    sp1E = D_80158B10;
    if (D_80158B10 == 0) {
        return 0;
    }
    sp24 = arg0 << 0x10;
    var_s4 = &D_800DDFB8 + 6;
loop_4:
    temp_a3 = *var_s2;
    if (!(M2C_FIELD(temp_a3, u16 *, 0x6C) & 0x80) && (temp_v0 = M2C_FIELD(var_s4, u16 *, 2), (((temp_v0 == 0x32) | (temp_v0 == 2)) != 0))) {
        temp_v1 = M2C_FIELD(var_s4, u16 *, 0);
        switch (temp_v1) {                          /* irregular */
        case 0x42:
            if (M2C_FIELD(arg2, u16 *, 0x18E) == 1) {
                var_a0 = arg0;
func_8000A168(arg0, arg1, temp_a3, temp_a3);
func_8000A0FC(arg0, arg1, temp_a3, temp_a3);
                if ((func_8000A168(arg0, arg1, temp_a3, temp_a3) & 0xFFFF) == 1) {
func_8000A0FC(arg0, arg1, var_s2, temp_a3);
                    var_a1 = arg1;
                    goto block_19;
                }
                goto block_21;
            }
            var_s1 = sp24 >> 0x10;

block_17:
            var_a0 = (s16) var_s1;

                var_a1 = arg1;
block_19:
            
            goto block_21;
        case 0x3E:
        case 0xF:
            var_s1 = sp24 >> 0x10;

            goto block_17;
        case 0x12:
            var_a0 = arg0;
            if ((func_80009ED8(arg0, arg1, arg2, var_s2, temp_a3) & 0xFFFF) != 1) {
                goto block_21;
            }
            var_a1 = arg1;
            goto block_19;
        }
    }
 else {
block_21:
        var_s4 += 0x78;
        temp_v0_2 = sp1E - 1;

        var_s2 += 0x78;
        if (!(temp_v0_2 & 0xFFFF)) {
            return 0;
        }
        goto loop_4;
    }
}
