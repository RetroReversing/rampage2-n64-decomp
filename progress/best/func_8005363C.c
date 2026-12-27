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

void func_80000760();
void func_8005F340();
s32 func_80016BA0();
s32 func_800246DC();
extern s32 D_8008D5DC;
extern char D_8008D61C[];
extern char D_8008D644[];
extern u16 D_8008D63C;
extern char D_8008D624[];
extern char D_8008FB04[];
extern u16 D_800A9844;
extern u16 D_800A9846;
extern s32 D_800A9850;
extern u16 D_800A9864;
extern u16 D_800A9884;
extern s32 D_800A98B0;
extern u16 D_800A9884;
extern u16 D_800A9864;
extern s32 D_800A9870;
extern u16 D_800A98A4;
extern u16 D_800A98A6;
extern s32 D_800A9850;
extern char D_800D4DF8[];
extern char D_80158AF8[];
extern char D_80169790[];

typedef struct {
  u16 m6;
  char pad_2[0x6];
} Rec_func_8005363C_unset_v0;
typedef struct {
    char pad0[0x22];
    u16 m22;
} Rec_func_8005363C_temp_a2;
typedef struct {
    char pad0[0x18];
    u16 m18;
} Rec_func_8005363C_temp_v1_7;

void func_8005363C(void) {
char *__repair_addr;

    char *__base_D_8008D61C;
    s32 sp10[16];
    u8 sp[256];
    s32 unset_v0;
    s32 sp24;
    s32 sp2C;
    u16 *sp34;
    
    s16 *sp44;
    u16 *sp4C;
    s32 sp54;
    s16 *temp_a1;
    
    s32 *temp_v0;
    char *var_s5;
    s32 temp_a0;
    s32 temp_s6;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s4;
    char *var_s2;
    char *var_s3;
    u16 temp_v0_2;
    int temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    void **var_s0_2;
    void *temp_a2;
    void *temp_v1_7;

    sp44 = &(*(s16 *) &D_8008D63C);
    sp24 = 0;
    sp4C = &D_8008D63C;
    sp54 = 0;
    loop_0: {
        temp_s6 = sp24 * 4;
        temp_a1 = sp54 + D_80158AF8;
        temp_v0 = temp_s6 + D_800D4DF8;
        temp_a0 = *temp_v0;
        if (*temp_a1 != temp_a0) {
            *temp_a1 = (s16) temp_a0;
            (&sp10[0])[sp24] = *(s32 *)(D_8008FB04 + (*temp_v0 * 4));
            sp2C = *sp44;
            temp_v1 = sp2C + 4;
            var_s4 = 0;
            if (sp2C < temp_v1) {
                do {
                    func_800246DC(sp2C & 0xFFFF);
                    sp2C += 1;
                } while (sp2C < temp_v1);
            }
            temp_v1 = sp24 * 4;
            sp34 = sp4C;
            var_s5 = &D_8008D5DC;
            var_s3 = (0 * 2) + D_8008D624;
            var_s2 = (temp_s6 * 2) + D_8008D644;
            var_s0_2 = (temp_s6 * 4) + D_80169790;
            for (sp2C = 0; sp2C < 0x10; sp2C++) {
__repair_addr = (char *)((sp + temp_v1));

                if ((*(u16 *)((sp2C * 2) + M2C_FIELD(__repair_addr, s32 *, 0x10))) != 0x20) {
                    if ((s32) (*(s32 *)((sp2C * 2) + M2C_FIELD(__repair_addr, s32 *, 0x10))) < 0x21) {
                        if ((*(s32 *)((sp2C * 2) + M2C_FIELD(__repair_addr, s32 *, 0x10))) != 0x10) {
                            var_s5 += 4;
                        }
 else {
                            func_8005F340(*(s32 *)var_s5);
                            temp_v1_3 = (((Rec_func_8005363C_unset_v0 *) unset_v0)->m6);
                            D_800A9844 = *sp34;
                            D_800A9846 = *(u16 *)var_s3;

                            var_s1 = ((s32) ((s16) temp_v1_3 + ((u32) (temp_v1_3 << 0x10) >> 0x1F)) >> 1) - 2;
                            goto block_17;
                        }
                    }
 else {
                        if ((*(s32 *)((sp2C * 2) + M2C_FIELD(__repair_addr, s32 *, 0x10))) != 0x40) {
                            if ((*(s32 *)((sp2C * 2) + M2C_FIELD(__repair_addr, s32 *, 0x10))) != 0x80) {

                            }
 else {

                                temp_v1_4 = (((Rec_func_8005363C_unset_v0 *) unset_v0)->m6);

                                D_800A98A6 = *(u16 *)var_s3;
                                var_s1 = ((s32) ((s16) temp_v1_4 + ((u32) (temp_v1_4 << 0x10) >> 0x1F)) >> 1) - 2;
                                D_800A9850 = *sp44 + var_s4;
                                goto block_17;
                            }
                        }
 else {
                            func_8005F340(*(s32 *)var_s5);
                            temp_v1_5 = (((Rec_func_8005363C_unset_v0 *) unset_v0)->m6);
                            D_800A9884 = *sp34;
                            D_800A9864 = *(u16 *)var_s3;
                            D_800A9870 = *sp44 + var_s4;
                            var_s1 = ((s32) ((s16) temp_v1_5 + ((u32) (temp_v1_5 << 0x10) >> 0x1F)) >> 1) - 2;
                            goto block_17;
                        }
                        var_s5 += 4;
                    }
                }
 else {
                    func_8005F340(*(s32 *)var_s5);
                    temp_v1_6 = (((Rec_func_8005363C_unset_v0 *) unset_v0)->m6);
                    D_800A9864 = *sp34;
                    D_800A9884 = *(u16 *)var_s3;
                    D_800A98B0 = *sp44 + var_s4;
                    var_s1 = ((s32) ((s16) temp_v1_6 + ((u32) (temp_v1_6 << 0x10) >> 0x1F)) >> 1) - 2;
block_17:
                    var_s3 += 2;
                    func_80000760();
                    temp_a2 = *var_s0_2;
                    var_s4 += 1;
                    func_80016BA0(*(s32 *)var_s5, (((Rec_func_8005363C_temp_a2 *) temp_a2)->m22), temp_a2);
                    __base_D_8008D61C = D_8008D61C;
                    do {
 M2C_FIELD(*var_s0_2, s16 *, 0x14) = (s16) (*(s32 *)(sp54 + __base_D_8008D61C) - var_s1);
 } while (0);
                    temp_v1_7 = *var_s0_2;
                    temp_v0_2 = *(u16 *)var_s2;

                    var_s0_2 += 1;
                    (((Rec_func_8005363C_temp_v1_7 *) temp_v1_7)->m18) = temp_v0_2;
                    var_s5 += 2;
                }
            }
        }
        sp44 += 1;
        sp4C += 1;
        sp54 += 2;
        sp24 = sp24 + 1;
    }
 if (sp24 < 3) {
 goto loop_0;
 }
}
