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

typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;
typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x4];
    s16 m28;
    s16 m2A;
    char pad2C[0x4];
    s16 m30;
    s16 m32;
} Rec_func_80015B68_arg0;
extern s32 D_800D46A8;
extern s32 D_800D4DF0;
extern char D_800F67A0[];
extern char D_8010F610[];
extern s32 D_801203A0;
extern Gfx *D_80173EF0;
extern u8 *D_8018EFC8;
void func_80015B68(void *arg0);
void func_8005F530(void);
void func_8005F6A4(s32 arg0);
void func_8005F950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4);
s32 func_80060B70(s32 arg0);
s32 func_80060C18(s32 arg0, s32 arg1);
s32 func_80060D18(s32 arg0);
M2C_UNK func_80024FA8(u32);                         /* extern */
M2C_UNK func_8005F320(s32, u32);                    /* extern */
extern s16 D_8012010C;

void func_80015CCC(void *arg0, s32 arg1) {
    int pad[4];
    s32 sp1C;
    s32 sp24;
    u32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    Gfx *temp_a0_4;
    Gfx *temp_a0_5;
    Gfx *temp_v1;
    s32 temp_fp;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_t3_5;
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_a1;
    u32 temp_a1_2;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_s3;
    u32 temp_s3_2;
    u32 temp_t3;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_s5;
    u8 temp_t3_2;
    u8 temp_t3_3;
    u8 temp_t3_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_4;

    sp1C = arg1;
    var_s5 = M2C_FIELD(arg0, u32 *, 4);
    if (var_s5 != arg1) {
loop_1:
        if ((var_s5 < (u32) D_800F67A0) || ((u32) D_8010F610 < var_s5)) {
            func_80024FA8(var_s5);
            return;
        }
        if (!(M2C_FIELD(var_s5, u16 *, 0x6C) & 0x80)) {
            D_80173EF0->words.w0 = 0xE7000000;
            M2C_FIELD(D_80173EF0, s32 *, 8) = 0xEE000000;
            D_80173EF0->words.w1 = 0;
            M2C_FIELD(D_80173EF0, s32 *, 0xC) = (s32) (D_8012010C << 0x10);
            temp_a1 = M2C_FIELD(var_s5, u16 *, 0x22);
            temp_v1 = D_80173EF0 + (2);
            D_80173EF0 += 1;
            D_80173EF0 = temp_v1;
            D_8012010C += 1;
            if (temp_a1 & 0xC) {
                sp34 = 0xFF000000;
                temp_t3 = (-((temp_a1 & 0x400) == 0) & 0xFF000000) | 0x80000000;
                sp34 = temp_t3;
                temp_t3_2 = M2C_FIELD(var_s5, u8 *, 0x79);
                sp3C = (s32) temp_t3_2;
                temp_t3_3 = M2C_FIELD(var_s5, u8 *, 0x7A);
                sp44 = (s32) temp_t3_3;
                temp_t3_4 = M2C_FIELD(var_s5, u8 *, 0x7B);
                sp4C = (s32) temp_t3_4;
                sp34 = temp_t3 | ((temp_t3_2 << 0x10) | (temp_t3_3 << 8) | temp_t3_4);
                if (M2C_FIELD(var_s5, u16 *, 0x6C) & 0x1000) {
                    temp_s1 = M2C_FIELD(var_s5, u32 *, 0x50);
                    temp_a1_2 = M2C_FIELD(var_s5, u32 *, 0x54);
                    temp_s3 = M2C_FIELD(var_s5, u32 *, 0x5C);
                    temp_s2 = temp_s1 & 0xFFFF;
                    temp_s1_2 = temp_s1 >> 0x10;
                    temp_s4 = temp_s3 & 0xFFFF;
                    temp_s3_2 = temp_s3 >> 0x10;
                    temp_v0 = func_80060C18((temp_a1_2 & 0xFFFF) - temp_s2, temp_s1_2 - (temp_a1_2 >> 0x10));
                    temp_s7 = temp_s2 + ((s32) -(func_80060D18(temp_v0) * 3) >> 0xC);
                    temp_s6 = temp_s1_2 + ((s32) -(func_80060B70(temp_v0) * 3) >> 0xC);
                    temp_s2_2 = temp_s2 + ((s32) (func_80060D18(temp_v0) * 3) >> 0xC);
                    temp_s1_3 = temp_s1_2 + ((s32) (func_80060B70(temp_v0) * 3) >> 0xC);
                    sp24 = temp_s4 + ((s32) -(func_80060D18(temp_v0) * 3) >> 0xC);
                    temp_fp = temp_s3_2 + ((s32) -(func_80060B70(temp_v0) * 3) >> 0xC);
                    temp_s4_2 = temp_s4 + ((s32) (func_80060D18(temp_v0) * 3) >> 0xC);
                    temp_v0_2 = func_80060B70(temp_v0);
                    temp_a0 = D_8018EFC8 + (D_800D4DF0 * 0x10);
                    M2C_FIELD(temp_a0, s16 *, 0xBC00) = (s16) ((temp_s7 - D_800D46A8) - 0xC8);
                    M2C_FIELD(temp_a0, s16 *, 0xBC04) = -0x102;
                    M2C_FIELD(temp_a0, s16 *, 0xBC02) = (s16) (0x80 - (temp_s6 - D_801203A0));
                    temp_a0_2 = D_8018EFC8 + ((D_800D4DF0 + 1) * 0x10);
                    M2C_FIELD(temp_a0_2, s16 *, 0xBC00) = (s16) ((temp_s2_2 - D_800D46A8) - 0xC8);
                    M2C_FIELD(temp_a0_2, s16 *, 0xBC04) = -0x102;
                    M2C_FIELD(temp_a0_2, s16 *, 0xBC02) = (s16) (0x80 - (temp_s1_3 - D_801203A0));
                    temp_a0_3 = D_8018EFC8 + ((D_800D4DF0 + 2) * 0x10);
                    M2C_FIELD(temp_a0_3, s16 *, 0xBC00) = (s16) ((temp_s4_2 - D_800D46A8) - 0xC8);
                    M2C_FIELD(temp_a0_3, s16 *, 0xBC04) = -0x102;
                    M2C_FIELD(temp_a0_3, s16 *, 0xBC02) = (s16) (0x80 - ((temp_s3_2 + ((s32) (temp_v0_2 * 3) >> 0xC)) - D_801203A0));
                    temp_a2 = D_8018EFC8 + ((D_800D4DF0 + 3) * 0x10);
                    M2C_FIELD(temp_a2, s16 *, 0xBC00) = (s16) ((sp24 - D_800D46A8) - 0xC8);
                    M2C_FIELD(temp_a2, s16 *, 0xBC04) = -0x102;
                    M2C_FIELD(temp_a2, s16 *, 0xBC02) = (s16) (0x80 - (temp_fp - D_801203A0));
                    func_8005F530();
                    func_8005F6A4(0);
                    temp_a0_4 = D_80173EF0;
                    D_80173EF0 = temp_a0_4 + (1);
                    D_80173EF0 = temp_a0_4 + (2);
                    M2C_FIELD(temp_a0_4, s32 *, 8) = 0xBB000000;
                    D_80173EF0 = temp_a0_4 + (3);
                    D_80173EF0 = temp_a0_4 + (4);
                    temp_a0_4->words.w0 = 0xB900031D;
                    temp_a0_4->words.w1 = 0x504240;
                    M2C_FIELD(temp_a0_4, s32 *, 0xC) = 0x80008000;
                    M2C_FIELD(temp_a0_4, s32 *, 0x10) = 0xFCFFFFFF;
                    M2C_FIELD(temp_a0_4, s32 *, 0x14) = 0xFFFDF6FB;
                    M2C_FIELD(temp_a0_4, s32 *, 0x18) = 0xFA000000;
                    M2C_FIELD(temp_a0_4, s32 *, 0x20) = 0x0400103F;
                    M2C_FIELD(temp_a0_4, s32 *, 0x28) = 0xB1000204;
                    M2C_FIELD(temp_a0_4, s32 *, 0x1C) = (s32) ((sp3C << 0x18) | (sp44 << 0x10) | (sp4C << 8) | (sp34 >> 0x18));
*(int *) ((char *) &D_80173EF0 + 0x0) = (char *) temp_a0_4 + 40;
                    D_80173EF0 = temp_a0_4 + (5);
                    D_80173EF0 = temp_a0_4 + (6);
                    M2C_FIELD(temp_a0_4, s32 *, 0x2C) = 0x406;
                    M2C_FIELD(temp_a0_4, s32 *, 0x24) = (s32) ((D_8018EFC8 + ((D_800D4DF0 * 0x10) + 0xBC00)) - 0x80000000);
                    func_8005F530();
                    D_800D4DF0 += 4;
                }
                if (M2C_FIELD(var_s5, u16 *, 0x6C) & 0x2000) {
                    temp_v0_3 = M2C_FIELD(var_s5, u32 *, 0x50);
                    temp_v1_2 = M2C_FIELD(var_s5, u32 *, 0x54);
                    temp_v0_4 = M2C_FIELD(var_s5, u32 *, 0x5C);
                    temp_v1_3 = M2C_FIELD(var_s5, u32 *, 0x60);
                    temp_t3_5 = temp_v0_4 & 0xFFFF;
                    temp_v1_4 = D_8018EFC8 + (D_800D4DF0 * 0x10);
                    sp24 = temp_t3_5;
                    M2C_FIELD(temp_v1_4, s16 *, 0xBC00) = (s16) ((temp_v0_3 & 0xFFFF) - 0xC8);
                    M2C_FIELD(temp_v1_4, s16 *, 0xBC02) = (s16) (0x80 - (temp_v0_3 >> 0x10));
                    temp_v0_5 = D_8018EFC8 + ((D_800D4DF0 + 1) * 0x10);
                    M2C_FIELD(temp_v1_4, s16 *, 0xBC04) = -0x102;
                    M2C_FIELD(temp_v0_5, s16 *, 0xBC00) = (s16) ((temp_v1_2 & 0xFFFF) - 0xC8);
                    M2C_FIELD(temp_v0_5, s16 *, 0xBC02) = (s16) (0x80 - (temp_v1_2 >> 0x10));
                    M2C_FIELD(temp_v0_5, s16 *, 0xBC04) = -0x102;
                    temp_v0_6 = D_8018EFC8 + ((D_800D4DF0 + 2) * 0x10);
                    M2C_FIELD(temp_v0_6, s16 *, 0xBC00) = (s16) ((temp_v1_3 & 0xFFFF) - 0xC8);
                    M2C_FIELD(temp_v0_6, s16 *, 0xBC02) = (s16) (0x80 - (temp_v1_3 >> 0x10));
                    M2C_FIELD(temp_v0_6, s16 *, 0xBC04) = -0x102;
                    temp_a1_3 = D_8018EFC8 + ((D_800D4DF0 + 3) * 0x10);
                    M2C_FIELD(temp_a1_3, s16 *, 0xBC00) = (s16) (temp_t3_5 - 0xC8);
                    M2C_FIELD(temp_a1_3, s16 *, 0xBC02) = (s16) (0x80 - (temp_v0_4 >> 0x10));
                    M2C_FIELD(temp_a1_3, s16 *, 0xBC04) = -0x102;
                    func_8005F530();
                    func_8005F6A4(0);
                    temp_a0_5 = D_80173EF0;
                    D_80173EF0 = temp_a0_5 + (1);
                    D_80173EF0 = temp_a0_5 + (2);
                    M2C_FIELD(temp_a0_5, s32 *, 8) = 0xBB000000;
                    D_80173EF0 = temp_a0_5 + (3);
                    D_80173EF0 = temp_a0_5 + (4);
                    temp_a0_5->words.w0 = 0xB900031D;
                    temp_a0_5->words.w1 = 0x504240;
                    M2C_FIELD(temp_a0_5, s32 *, 0xC) = 0x80008000;
                    M2C_FIELD(temp_a0_5, s32 *, 0x10) = 0xFCFFFFFF;
                    M2C_FIELD(temp_a0_5, s32 *, 0x14) = 0xFFFDF6FB;
                    M2C_FIELD(temp_a0_5, s32 *, 0x18) = 0xFA000000;
                    M2C_FIELD(temp_a0_5, s32 *, 0x1C) = (s32) ((sp3C << 0x18) | (sp44 << 0x10) | (sp4C << 8) | (sp34 >> 0x18));
                    D_80173EF0 = temp_a0_5 + (5);
                    D_80173EF0 = temp_a0_5 + (6);
                    M2C_FIELD(temp_a0_5, s32 *, 0x20) = 0x0400103F;
                    M2C_FIELD(temp_a0_5, s32 *, 0x28) = 0xB1000204;
                    M2C_FIELD(temp_a0_5, s32 *, 0x2C) = 0x406;
                    M2C_FIELD(temp_a0_5, s32 *, 0x24) = (s32) ((D_8018EFC8 + ((D_800D4DF0 * 0x10) + 0xBC00)) - 0x80000000);
                    func_8005F530();
                    D_800D4DF0 += 4;
                }
 else {
                    func_8005F950((s32) M2C_FIELD(var_s5, s16 *, 0x14), (s32) M2C_FIELD(var_s5, s16 *, 0x18), M2C_FIELD(var_s5, s32 *, 0x40), M2C_FIELD(var_s5, s32 *, 0x44), sp34);
                }
            }
 else if (M2C_FIELD(var_s5, s16 *, 0x20) <= 0) {
                if (!(M2C_FIELD(var_s5, u16 *, 0x6C) & 0x408)) {
                    func_8005F320(M2C_FIELD(var_s5, s32 *, 0x38), var_s5);
                }
                func_80015B68((void *) var_s5);
            }
        }
        var_s5 = M2C_FIELD(var_s5, u32 *, 4);
        if (var_s5 == sp1C) {

        }
 else {
            goto loop_1;
        }
    }
}
