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

typedef struct { void * field_0; void * field_4; unsigned char pad_8[120]; unsigned short field_80; unsigned short field_82; } __repair_record_arg0;
extern s16 D_800DE2F6;
extern s32 D_80169754;
extern s32 D_80169764;
extern s32 D_8016975C;
extern s32 D_80169764;
extern u16 D_80169778;
extern u16 D_8016977C;
extern struct { void * value; } D_801731C0;
void func_80000E84();
void func_80000EDC();
void func_80000F64();
void * func_80024430();
void func_80024564();
void func_80024900();
void func_8005E178();
void func_8005F360();
s32 func_80000F5C();
extern char D_8008139C[];
extern void *D_800DE314;
extern u8 D_80169782;

void func_800008BC(void) {
    s32 unset_v0;
    u16 sp10;
    s32 sp1C;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s32 *temp_s0;
    s32 *temp_s2;
    s32 *temp_s4;
    s32 temp_fp;
    s32 temp_s1;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    u8 temp_a0;
    u8 temp_v0;
    u8 temp_v0_2;
    void *temp_s1_2;
    void *temp_v0_3;

    D_800DE314 = NULL;
    func_80000E84();
    func_80000F5C();
    func_80000F64();
    if (*(s16 *)(D_80169764 + 0) != 0) {
        D_80169778 = (u16) *(s16 *)(D_80169764 + 0);
        *(s16 *)(D_80169764 + 0) = 0;
    }
    D_8016977C = D_80169754;
    func_80000EDC();
    temp_v0 = *(u8 *)D_80169764;
    D_80169782 = temp_v0;
    temp_s0 = (s8 *)D_80169764 + 0xC;
    if (temp_v0 != 0) {
        temp_s2 = (s8 *)D_80169764 + 0x28;
        temp_s4 = (s8 *)&D_80169764 - 4;
        do {
            temp_a0 = M2C_FIELD(temp_s0, u8 *, 0x1E);
            M2C_FIELD(temp_s0, s16 *, 0x1C) = 0;
            *(s32 *)(D_80169764 + 0x0) = (s32) (*(s32 *)(D_80169764 + 0xC) + 1);
            if (temp_a0 >= 0x21U) {
                temp_s6 = M2C_FIELD(temp_s0, s32 *, -0x1C);
                temp_s7 = M2C_FIELD(temp_s0, s32 *, 0x18);
                temp_fp = M2C_FIELD(temp_s0, s32 *, -0x14);
                temp_s1 = M2C_FIELD(((temp_a0 * 4) + D_8016975C), s32 *, -0x84);
                sp1C = M2C_FIELD(temp_s0, s32 *, 0x14);
                temp_s5 = M2C_FIELD(temp_s0, s32 *, -0xC);
                func_8005F360(temp_s1);
                temp_s1_2 = unset_v0;
                func_80024900(temp_s1_2, (s32) M2C_FIELD(temp_s0, u16 *, 4), temp_s0 + (5));
                if (M2C_FIELD(temp_s0, s32 *, 8) & 0x10000) {
                    temp_v0_3 = func_80024430();
                    D_801731C0.value = temp_v0_3;
                    if (temp_v0_3 != NULL) {
                        M2C_FIELD(D_801731C0.value, s32 **, 0x34) = temp_s1_2;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x38) = temp_s1;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x2C) = (s32) M2C_FIELD(temp_s1_2, s32 *, 4);
                        M2C_FIELD(D_801731C0.value, s32 *, 0x24) = (s32) M2C_FIELD(temp_s1_2, s32 *, 0);
                        M2C_FIELD(D_801731C0.value, u16 *, 0x74) = (u16) D_800DE2F6;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x78) = -1;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x72) = 0xF;
                        temp_v0_4 = M2C_FIELD(temp_s0, u16 *, -0xE) - (u16) M2C_FIELD(temp_s0, s32 *, 0xFFFFFFF2);
                        M2C_FIELD(D_801731C0.value, s16 *, 0x14) = temp_v0_4;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x2A) = temp_v0_4;
                        temp_v0_5 = M2C_FIELD(temp_s0, u16 *, -0x10) - sp10;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x28) = temp_v0_5;

                        M2C_FIELD(D_801731C0.value, u16 *, 0x20) = (u16) M2C_FIELD(temp_s0, u16 *, 4);
                        M2C_FIELD(D_801731C0.value, u16 *, 0x20) = 0U;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x70) = (s16) M2C_FIELD(temp_s0, s32 *, -4);
                        M2C_FIELD(D_801731C0.value, s16 *, 0x6C) = (s16) (M2C_FIELD(temp_s0, u16 *, 0xC) | 8);
                        M2C_FIELD(D_801731C0.value, s32 *, 0x30) = (s32) M2C_FIELD(D_801731C0.value, s32 *, 0x2C);
                        M2C_FIELD(D_801731C0.value, s16 *, 0x80) = 0x7000;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x82) = 0;
                        if (D_800DE314 == NULL) {
                            D_800DE314 = D_801731C0.value;
                        }
                        if (M2C_FIELD(temp_s0, s16 *, 0x1C) == 0) {
                            if (!(M2C_FIELD(temp_s0, s32 *, 8) & 0x20000)) {
                                func_80024564(D_801731C0.value);
                            }
                            goto block_12;
                        }
                        goto block_13;
                    }
block_12:
                    if (*(s16 *)(D_80169764 + 0x0) != 0) {
block_13:
                        M2C_FIELD(temp_s4, s32 *, -0xC) = temp_s6;
                        M2C_FIELD(temp_s4, s32 *, 0x28) = temp_s7;
                        M2C_FIELD(temp_s4, s32 *, -4) = temp_fp;
                        M2C_FIELD(temp_s4, s32 *, 0x24) = sp1C;
                        M2C_FIELD(temp_s4, s32 *, 4) = temp_s5;
                        M2C_FIELD(temp_s4, s32 *, 0) = M2C_FIELD(temp_s4, s32 *, 0x30);
                    }
 else {
                        if (!(M2C_FIELD(temp_s2, s32 *, -0x14) & 0x2000)) {
                            M2C_FIELD(temp_s2, u16 *, -0x2A) += M2C_FIELD(temp_s1_2, u16 *, 4294967254);
                            M2C_FIELD(temp_s2, u16 *, -0x2C) = (u16) M2C_FIELD(temp_s2, u16 *, -0x2C);
                        }
                        M2C_FIELD(temp_s2, s32 *, -0x28) = temp_s5;
                        M2C_FIELD(temp_s2, s32 *, -0x38) = temp_s6;
                        M2C_FIELD(temp_s2, s32 *, -4) = temp_s7;
                        M2C_FIELD(temp_s2, s32 *, -0x30) = temp_fp;
                        M2C_FIELD(temp_s2, s32 *, -8) = sp1C;
                        M2C_FIELD(temp_s2, u16 *, -0x2A) += M2C_FIELD(temp_s2, u16 *, -0x26);
                        M2C_FIELD(temp_s2, u16 *, -0x28) += (u16) M2C_FIELD(temp_s2, s32 *, -0x28);
                    }
                }
 else {
                    func_8005E178();
                }
            }
 else if (temp_a0 < 0x20U) {
                ((void (*)()) *(s32 *)((s8 *)D_8008139C + (temp_a0 * 4)))(temp_a0);
            }
 else {
                M2C_FIELD(temp_s0, u8 *, 0x1E) = 0U;
                M2C_FIELD(temp_s0, s32 *, 0x20) = (s32) M2C_FIELD(temp_s0, u16 *, -0x10);
                if (!(M2C_FIELD(temp_s0, s32 *, 8) & 0x2000)) {
                    M2C_FIELD(temp_s0, u16 *, -0xE) += M2C_FIELD(temp_s0, u16 *, 0x16);
                }
                M2C_FIELD(temp_s0, u16 *, -0xE) += M2C_FIELD(temp_s0, u16 *, -0xA);
                M2C_FIELD(temp_s0, u16 *, -0xC) += (u16) M2C_FIELD(temp_s0, s32 *, -0x10);
            }
            temp_v0_2 = *(u8 *)D_80169764;
            D_80169782 = temp_v0_2;
        } while (temp_v0_2 != 0);
    }
}
