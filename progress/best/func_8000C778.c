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

M2C_UNK func_8000C604(void *);                      /* extern */
M2C_UNK func_8000C6DC(void *);                      /* extern */
M2C_UNK func_8000C69C(void *);                      /* extern */
M2C_UNK func_8000C628(void *);                      /* extern */
M2C_UNK func_8000C724(void *);                      /* extern */
M2C_UNK func_8000ECB4(void *);                      /* extern */
typedef struct { u16 f0; u8 pad[538]; } Slot_801540D6;
extern Slot_801540D6 D_801540D6[];
extern s32 D_801731C0[];

void func_8000C778(void *arg0) {
  s32 __repair_temp_v1_wide;
    void *__repair_hdr_arg0 = arg0;
    s32 temp_s1;
    u16 temp_a0;
    u16 temp_v1;

    temp_s1 = D_801731C0[0];
    if (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x90) != 0) {
        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x14) = 4U;
    }
    if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x14) != 0x10) {
        temp_a0 = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32);
        if (((temp_a0 != 0) & (temp_a0 < 8U)) && (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x58) == 1) && (D_801540D6[temp_a0].f0 != 0)) {
            func_8000C69C(arg0);
            D_801731C0[0] = temp_s1;
            return;
        }
        if ((u16) M2C_FIELD(__repair_hdr_arg0, u16 *, 0x10) >= (u16) M2C_FIELD(__repair_hdr_arg0, u16 *, 0x12)) {
            if ((u16) M2C_FIELD(__repair_hdr_arg0, u16 *, 0x14) < 2U) {
                func_8000C69C(arg0);
            }
 else {
                goto block_11;
            }
        }
 else if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x14) != 0) {
block_11:
            temp_v1 = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x14);
            if (temp_v1 != 5) {
__repair_temp_v1_wide = temp_v1;
                if ((s32) __repair_temp_v1_wide < 6) {
                    if (__repair_temp_v1_wide != 4) {
                        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32) = 0U;
                    }
 else {
                        func_8000C724(arg0);
                        goto block_26;
                    }
                }
 else if (__repair_temp_v1_wide != 7) {
                    if (__repair_temp_v1_wide != 8) {
                        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32) = 0U;
                    }
 else {
                        func_8000C604(arg0);
                        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32) = 0U;
                    }
                }
 else if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x58) != 3) {
                    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32) = 0U;
                    func_8000C628(arg0);
                }
 else {
                    func_8000ECB4(arg0);
                    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32) = 0U;
                }
            }
 else if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x58) != 3) {
                func_8000C6DC(arg0);
            }
 else {
                func_8000ECB4(arg0);
            }
        }
 else {
            goto block_26;
        }
        {
 D_801731C0[0] = temp_s1;
 return;
 }
    }
block_26:
    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x32) = 0U;
    D_801731C0[0] = temp_s1;
}
