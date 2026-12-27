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

void func_80017660(void *); /* matched callee */
M2C_UNK func_80016FA8(void **);                     /* extern */
s32 func_800295C8(void *, void *);                  /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern void *D_80154198;
extern void *D_801550F8;
extern u16 D_8015923C;
extern void *D_801731C0;

void func_800296B4(void *arg0) {
    void *arg0_2 = arg0;
char *__repair_addr;

    s32 var_s4;
    s32 temp_a0;
    u16 temp_v0_2;
    u16 var_s6;
    u32 temp_v0;
    void **var_s1;
    void **var_s5;
    void *temp_a0_2;
    void *temp_s0;
    void *var_s3;

    var_s6 = D_8015923C;
    var_s5 = &D_801550F8;
    if (var_s6 != 0) {
        var_s3 = (void *)(&D_801550F8);
 var_s3 = (void *)((char *)var_s3 + (s32)(0x1A));
__repair_addr = (char *)(*var_s5);

loop_2:
        if (!(M2C_FIELD(__repair_addr, u16 *, 0x6C) & 0x80) && (M2C_FIELD(var_s3, u16 *, -0x12) == 2)) {
            temp_a0 = M2C_FIELD(var_s3, u16 *, -0x14);
            temp_v0 = temp_a0 & 0xFFFF;
            var_s4 = 0;
            if ((temp_v0 != 0) & (temp_v0 < 0x1DU)) {
                if ((u32) (temp_a0 - 0xD) < 5U) {
                    temp_a0_2 = M2C_FIELD(var_s3, M2C_UNK **, 0x26);
                    if ((temp_a0_2 != NULL) && (func_800295C8(temp_a0_2, arg0_2) != 0)) {
                        M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, arg0);
                        M2C_FIELD(var_s3, M2C_UNK **, 0x3A) = arg0;
                        M2C_FIELD(var_s3, u16 *, 0x2A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                        M2C_FIELD(var_s3, u16 *, 0x34) = (u16) M2C_FIELD(arg0, u16 *, 0x120);
                        M2C_FIELD(var_s3, u16 *, 0x36) = (u16) M2C_FIELD(arg0, u16 *, 0x122);
                        if (M2C_FIELD(arg0, u16 *, 0x142) != 0) {
*(short *) ((char *) arg0 + 0x18a) = 1;
                            M2C_FIELD(var_s3, u16 *, 0) = (u16) (M2C_FIELD(var_s3, u16 *, 0) + 0xA);
                        }
                        M2C_FIELD(arg0, s16 *, 0x18A) = 1;
                        func_80016FA8(var_s5);
                        func_80060F30(arg0, 4);
                    }
                }
                
                if ((u32) (M2C_FIELD(var_s3, u16 *, -0x14) - 0x16) < 2U) {
                    
                    var_s1 = &D_80154198;
                    do {
                        temp_s0 = *var_s1;
                        if ((temp_s0 != NULL) && (func_800295C8(temp_s0, arg0) != 0)) {
                            func_8004C79C(0x71);
                            func_80017660(temp_s0);
                            *var_s1 = NULL;
                        }
                        var_s4 += 1;
                        var_s1 += 1;
                    } while (var_s4 < 3);
                }
                if (func_800295C8(*var_s5, arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + 1);
                    func_8003C34C(0x28, arg0);
                    M2C_FIELD(var_s3, u16 *, -0x12) = 3U;
                    M2C_FIELD(var_s3, M2C_UNK **, 0x3A) = arg0;
                    M2C_FIELD(var_s3, u16 *, 0x2A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                    M2C_FIELD(var_s3, u16 *, 0x34) = (u16) M2C_FIELD(arg0, u16 *, 0x120);
                    M2C_FIELD(var_s3, u16 *, 0x36) = (u16) M2C_FIELD(arg0, u16 *, 0x122);
                    if (M2C_FIELD(arg0, u16 *, 0x142) != 0) {
*(short *) ((char *) arg0 + 0x18a) = 1;
                        M2C_FIELD(var_s3, u16 *, 0) = (u16) (M2C_FIELD(var_s3, u16 *, 0) + 0xA);
                    }
                    M2C_FIELD(arg0, s16 *, 0x18A) = 1;
                    func_80060F30(arg0, 4);
                    return;
                }
                goto block_21;
            }
        }
block_21:
        var_s3 += 0x58;
        do {
 temp_v0_2 = var_s6 - 1;
        var_s6 = temp_v0_2;
 } while (0);
        var_s5 += 22;
        if (!(temp_v0_2 & 0xFFFF)) {

        }
 else {
            goto loop_2;
        }
    }
}
