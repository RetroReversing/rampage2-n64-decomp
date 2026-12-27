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

void func_8001F098(s32); /* matched callee */
void func_8001F0B8(s32); /* matched callee */
s32 func_8005D558();                                /* extern */
s32 func_8005D5A0(M2C_UNK *);                       /* extern */
M2C_UNK func_8005DA28(M2C_UNK *);                   /* extern */
extern u16 D_800813E2;
extern u16 D_800813E4;
extern u16 D_800813E6;
extern u16 D_800813E8;
extern u16 D_800813EA;
extern s32 D_800D4DF8;
extern M2C_UNK D_800D5718;
extern u8 D_800D5758[];
extern M2C_UNK D_800D5796;
extern M2C_UNK D_800D5798;
extern M2C_UNK D_800D579A;
extern M2C_UNK D_800D579C;
extern M2C_UNK D_800D57AE;
extern M2C_UNK D_800D57BE;
extern M2C_UNK D_800D57C0;
extern M2C_UNK D_800D57C2;
extern M2C_UNK D_800D57C4;
extern M2C_UNK D_800D57C6;
extern u16 D_800DE2C4;
extern u16 D_8015416A;
extern u16 D_8016A9CC;
extern u8 D_8016A9CD;
extern u16 D_8018CF8C;

void func_8005A9CC(void) {
    s16 temp_v1;
    s16 var_a3;
    s32 *var_a0;
    s32 *var_a1_3;
    s32 temp_v0_3;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    u16 *var_a1_2;
    u16 *var_v1;
    u16 temp_v0;
    u16 temp_v1_2;
    u8 *var_v1_2;
    u8 temp_v0_2;

    var_s0 = 0;
    if (func_8005D558() == 0)
    {
        if (func_8005D5A0(&D_800D5718) != 0)
        {
            func_8005DA28(&D_800D5718);
            return;
        }
        var_a3 = -1;
        var_a0 = (void *)(&D_800D5718);
 var_a0 = (void *)((char *)var_a0 + (s32)(4));
        /*__repair_loop_weight*/do {
 var_a1 = 0;
 } while (0);
        do {
 var_a2 = 0;
 } while (0);
        loop_0: {
            if (*var_a0 == 0)
            {
                temp_v1 = *(u16 *)(D_800D5758 + var_a2);
                if ((var_a3 < temp_v1) && (temp_v1 < 0x989680))
                {
                    var_s0 = var_a1;
                    var_a3 = temp_v1;
                }
            }
            do {
 var_a2 += 0x70;
 } while (0);
            do {
 var_a1 += 1;
 } while (0);
            do {
 var_a0 += 1;
 } while (0);
        }
 if (var_a1 < 6) {
 goto loop_0;
 }
        do {
 var_a0_2 = 0;
 } while (0);
        if (var_a3 != -1)
        {
            do {
 var_a1_2 = &D_8018CF8C;
            var_v1 = (void *)((var_s0 * 0x70));
 var_v1 = (void *)((char *)var_v1 + (s32)(&D_800D57AE));
            do
            {
                temp_v0 = *var_v1;
                do {
 var_v1 += 1;
 } while (0);
                do {
 var_a0_2 += 1;
 } while (0);
                *var_a1_2 = temp_v0;
                do {
 var_a1_2 += 1;
 } while (0);
            } while (var_a0_2 < 7);
            do {
 var_a0_2 = 0;
 } while (0);
            var_a1_3 = &D_800D4DF8;
            var_v1_2 = (void *)((var_s0 * 0x70));
 var_v1_2 = (void *)((char *)var_v1_2 + (s32)(&D_800D579C));
            do
            {
                temp_v0_2 = *var_v1_2;
                do {
 var_v1_2 += 1;
 } while (0);
                do {
 var_a0_2 += 1;
 } while (0);
                *var_a1_3 = (s32) temp_v0_2;
                do {
 var_a1_3 += 1;
 } while (0);
            } while (var_a0_2 < 3);
            temp_v0_3 = var_s0 * 0x1c;
            temp_v1_2 = *(&D_800D5798 + temp_v0_3);
            D_8016A9CC = *(&D_800D5796 + temp_v0_3);
            D_8015416A = temp_v1_2;
            D_800813E6 = *(&D_800D579A + temp_v0_3);
            D_800813E8 = *(&D_800D57BE + temp_v0_3);
            D_800DE2C4 = *(&D_800D57C0 + temp_v0_3);
            D_800813E2 = *(&D_800D57C2 + temp_v0_3);
            D_800813E4 = *(&D_800D57C4 + temp_v0_3);
            D_800813EA = *(&D_800D57C6 + temp_v0_3);
            func_8001F0B8(temp_v1_2 & 0xFF);
 } while (0);
            func_8001F098((s32) D_8016A9CD);
        }
    }
}
