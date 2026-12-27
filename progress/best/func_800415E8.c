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

M2C_UNK func_8000CD10(void *, void *);              /* extern */
M2C_UNK func_8000F16C(void *, void *);              /* extern */
M2C_UNK func_80010890(void *, s32);                 /* extern */
M2C_UNK func_8003C014(void *);                      /* extern */
s32 func_8004175C(void *, void **);                 /* extern */
s32 func_80041894(void *, M2C_UNK **, s32 *);          /* extern */
s32 func_80041A44(void *, void *, s32 *);           /* extern */
extern void *D_801731C0;

typedef struct {
    char pad0[0x90];
    void *m90;
} Rec_func_800415E8_D_801731C0;
typedef struct {
    char pad0[0xFA];
    u16 mFA;
    u16 mFC;
    char padFE[0x22];
    u16 m120;
    u16 m122;
    char pad124[0x66];
    u16 m18A;
    char pad18C[0x2];
    u16 m18E;
    char pad190[0x20];
    u16 m1B0;
} Rec_func_800415E8_temp_s0;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0x16];
    s32 m70;
} Rec_func_800415E8_sp10;

void func_800415E8(void) {
    void *sp10;
    s32 sp14;
    u16 temp_v0;
    void *temp_s0;
    void *temp_s1;
    void **__base_D_801731C0;

    do {
 __base_D_801731C0 = &D_801731C0;
 } while (0);

    do {
 temp_s0 = (((Rec_func_800415E8_D_801731C0 *) (*__base_D_801731C0))->m90);
 temp_s1 = (*__base_D_801731C0);
 } while (0);
    if ((((Rec_func_800415E8_temp_s0 *) temp_s0)->m18A) == 0) {
        if ((((Rec_func_800415E8_temp_s0 *) temp_s0)->m18E) != 0) {
            if ((func_80041894(temp_s0, &sp10, &sp14) & 0xFFFF) == 1) {
                if ((((Rec_func_800415E8_sp10 *) sp10)->m58) != 0) {
                    func_8000CD10(temp_s0, sp10);
                    (((Rec_func_800415E8_temp_s0 *) temp_s0)->mFA) = (u16) (((Rec_func_800415E8_temp_s0 *) temp_s0)->m120);
                    (((Rec_func_800415E8_temp_s0 *) temp_s0)->mFC) = (u16) (((Rec_func_800415E8_temp_s0 *) temp_s0)->m122);
                    func_8003C014(temp_s0);
                    (((Rec_func_800415E8_temp_s0 *) temp_s0)->m18A) = 1U;
                    {
(*__base_D_801731C0) = temp_s1;
return;
}
                }
                if ((((Rec_func_800415E8_sp10 *) sp10)->m70) == sp14) {
                    func_8000F16C(temp_s0, sp10);
                    (((Rec_func_800415E8_temp_s0 *) temp_s0)->mFA) = (u16) (((Rec_func_800415E8_temp_s0 *) temp_s0)->m120);
                    (((Rec_func_800415E8_temp_s0 *) temp_s0)->mFC) = (u16) (((Rec_func_800415E8_temp_s0 *) temp_s0)->m122);
                    func_8003C014(temp_s0);
                    (*__base_D_801731C0) = temp_s1;
                    return;
                }
                goto block_15;
            }
            (*__base_D_801731C0) = temp_s1;
            return;
        }
        temp_v0 = (((Rec_func_800415E8_temp_s0 *) temp_s0)->m1B0);
        if (((temp_v0 == 0) | (temp_v0 == 3)) != 0) {
            goto repair_exit;
        }
        if (func_8004175C(temp_s0, &sp10) & 0xFFFF) {
            if (!(func_80041A44(temp_s0, sp10, &sp14) & 0xFFFF)) {
                (*__base_D_801731C0) = temp_s1;
                return;
            }
block_15:
            (((Rec_func_800415E8_temp_s0 *) temp_s0)->mFA) = (u16) (((Rec_func_800415E8_temp_s0 *) temp_s0)->m120);
            (((Rec_func_800415E8_temp_s0 *) temp_s0)->mFC) = (u16) (((Rec_func_800415E8_temp_s0 *) temp_s0)->m122);
            func_80010890(temp_s0, sp14);
            func_8003C014(temp_s0);

            (((Rec_func_800415E8_temp_s0 *) temp_s0)->m18A) = 1U;
            return;
        }

        (*__base_D_801731C0) = temp_s1;
        return;
    }
    (*__base_D_801731C0) = temp_s1;
    return;
repair_exit:
    (*__base_D_801731C0) = temp_s1;
            return;
}
