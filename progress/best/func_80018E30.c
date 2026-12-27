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

M2C_UNK func_8001903C(s32, void *);                 /* extern */
M2C_UNK func_80019094(s32, void *);                 /* extern */
M2C_UNK func_800190D0(s32, void *);                 /* extern */
M2C_UNK func_8001910C(s32, void *);                 /* extern */
M2C_UNK func_80019148(s32, s32, void *);                 /* extern */
M2C_UNK func_8001917C(s16, s32, void *);            /* extern */
M2C_UNK func_800191D8(s32, void *);                 /* extern */
M2C_UNK func_80019298(s32, void *);                 /* extern */
M2C_UNK func_800193F8(s32, void *);                 /* extern */
M2C_UNK func_80019434(s32, void *);                 /* extern */
M2C_UNK func_80019494(s32, void *);                 /* extern */
M2C_UNK func_80019648(s32, void *);                 /* extern */
M2C_UNK func_800197A8(s32, void *);                 /* extern */
M2C_UNK func_80036DAC(void *);                      /* extern */
s16 func_80036E70(s32);                          /* extern */
extern M2C_UNK D_80085598;

void func_80018E30(s32 arg0_in, void *arg1) {
  s32 arg0;
    u16 temp_v0;
    s32 temp_v1;
    u16 temp_v1_2;
  arg0 = arg0_in;
  arg0_in = 0;

    temp_v1 = M2C_FIELD(arg1, u16 *, 8);
    if ((s32) temp_v1 < 0x38) {
  s32 temp;
        temp = (s32) temp_v1;
        if (temp < 0x36) {
            if (temp_v1 != 0x1E) {
                if ((s32) temp_v1 < 0x1F) {
                    if (temp_v1 != 0xA) {
                        if (temp_v1 == 0xB) {
                            goto block_28;
                        }
                        func_80019148(arg0_in, arg0, arg1);
                        return;
                    }
                    func_8001903C(arg0, arg1);
                    return;
                }
                if (temp_v1 != 0x32) {
                    if (temp_v1 != 0x33) {
                        goto block_28;
                    }
                    goto block_20;
                }
block_20:
                func_800191D8(arg0, arg1);
                return;
            }
            if (arg0 == &D_80085598) {
                func_800197A8(arg0, arg1);
                return;
            }
            func_80019434(arg0, arg1);
            return;
        }
        func_800193F8(arg0, arg1);
        return;
    }
    if (temp_v1 != 0x46) {
        if ((s32) temp_v1 < 0x47) {
            if (((s32) temp_v1 < 0x3D)) {
                if (((s32) temp_v1 >= 0x3B)) {
                    func_80019298(arg0, arg1);
                    return;
                }
            }
            goto block_28;
        }
        if (temp_v1 != 0xF2) {
block_28:
            temp_v0 = func_80036E70(arg0);
            if (temp_v0 & 0xFFFF) {
                func_8001917C(temp_v0, arg0, arg1);
                return;
            }
            temp_v1_2 = M2C_FIELD(arg1, u16 *, 8);
            if (temp_v1_2 == 0x15) {
                func_80019094(arg0, arg1);
                return;
            }
            if (temp_v1_2 == 0x16) {
                func_800190D0(arg0, arg1);
                return;
            }
            if (temp_v1_2 == 0x17) {
                func_8001910C(arg0, arg1);
                return;
            }
            func_80036DAC(arg1);
            return;
        }
        func_80019648(arg0, arg1);
        return;
    }
    func_80019494(arg0, arg1);
}
