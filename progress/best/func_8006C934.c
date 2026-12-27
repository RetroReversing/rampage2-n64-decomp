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

extern unsigned char D_800D1180;
extern unsigned char D_800D1181;
extern unsigned char D_800D1182;
s32 func_8006C6F8();
extern s32 D_800D0E4C;
extern s32 D_800D117C;
extern s32 D_800D0E54;
extern s32 D_800D117C;
extern u8 *D_800D1184;
extern void *D_800D1188;

extern int D_800D118C;
void func_8006C934(void *arg0) {
    volatile u64 scratch;
    s32 temp_t3;
    u8 *temp_t1;
    u8 temp_t2;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 **, 0x34);
    D_800D1180 = (u8) M2C_FIELD(temp_v1, u8 *, 1);
    D_800D1181 = (u8) M2C_FIELD(temp_v1, u8 *, 2);
    temp_t1 = (M2C_FIELD(arg0, s16 *, 4) * 4) + D_800D0E4C;
    D_800D1184 = temp_t1;
/*__repair_loop_weight*/do {
    temp_t2 = *temp_t1;
} while (0);
    D_800D1182 = temp_t2;
    D_800D117C = 0;
    D_800D1182 = (u8) (temp_t2 - 1);
    if (temp_t2 != 0)
    {
        loop_1: {
 do {
            temp_a1 = ((M2C_FIELD(D_800D1184, s16 *, 2) + D_800D117C) * 0x14) + D_800D117C;
            {
 void *__fence_temp_a1;
 do {
 __fence_temp_a1 = temp_a1;
 } while (0);
 (void)&temp_t3;

 }
D_800D118C = temp_t3;
            (*(s32 *) &D_800D1188) = temp_t3;
            if ((s32) D_800D1180 >= (s32) M2C_FIELD(temp_a1, u8 *, 6))
            {
                D_800D1188 = temp_a1;
                if ((s32) M2C_FIELD(temp_a1, u8 *, 7) >= (s32) D_800D1180)
                {
                    func_8006C6F8(arg0, temp_a1, temp_t3, D_800D1180, (s32) D_800D1181);
                    D_800D1188 = temp_a1;
                }
            }
            else
            {
              D_800D1188 = temp_a1;
            }
            D_800D117C += 1;
            D_800D1182 = (u8) (D_800D1182 - 1);
        } while (0);
 }
 if (D_800D1182 != 0) goto loop_1;
    }
}
