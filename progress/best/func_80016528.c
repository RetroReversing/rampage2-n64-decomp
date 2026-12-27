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

void func_800166D8(void); /* matched callee */
void func_8005E178(s32); /* matched callee */
extern s32 D_800D4708;
extern s16 D_800D4E54;
extern s32 D_800D4E70;
extern s16 D_800DE2CC;
extern u16 D_80158B0C;
extern s16 D_801698F0;
extern M2C_UNK D_80173050;
extern s32 D_801731A0;
extern s32 D_801731B0;
extern s32 D_801731C4;
extern s32 *D_801731C8;
extern s32 D_801731CC;
extern M2C_UNK *D_801731D4;
extern s32 D_801731D8;
typedef struct { s32 value; } __repair_deref_s32;

void func_80016528(void) {
    s32 *__base_D_800D4E70;
    s32 *temp_a1;
    s32 *temp_s0;
    s32 *temp_s1;
    s32 *var_a1;
    s32 temp_a0;
    s32 temp_a0_2;
    
    s32 temp_v0;
    u16 upd1;

    D_801731D8 = 0x10;
    temp_a0 = ((struct { s32 a; } *)&D_801731D8)->a;
    D_80158B0C = 0;
    D_801731CC = 0x877F;
    __base_D_800D4E70 = D_800D4E70;
    D_801731C8 = 0x8000800;
    D_801731C4 = 0x08000800;
    D_800DE2CC = (s16) temp_a0;
    D_801731B0 = (s32) D_800D4E54;
    if (D_800D4708 != 0) {
        func_800166D8();
    }
    do {
(((__repair_deref_s32 *) D_801731C8)->value) = 0;
}while(0);
    D_801731D4 = &D_80173050;
    D_801731C8 += 1;
    D_801698F0 = 1;
    D_801731A0 = (*__base_D_800D4E70);
    if ((((*__base_D_800D4E70) == 0) | (~(*__base_D_800D4E70) == 0)) == 0) {
        temp_s0 = &D_801731D8 - 0x38;
        var_a1 = (void *) ((4) + (s32) __base_D_800D4E70);
        temp_s1 = &D_801731D8 - 8;
        do {
            temp_a0_2 = M2C_FIELD(temp_s0, s32 *, 0) & 0x8FFFFFFC;
            upd1 = D_80158B0C;
            upd1 += 1;
            D_80158B0C = upd1;
            M2C_FIELD(temp_s0, s32 *, 0) = temp_a0_2;
            temp_a1 = (void *) ((4) + (s32) var_a1);

            M2C_FIELD(temp_s0, s32 *, 0x20) = (s32) *var_a1;
            if ((temp_a0_2 & 0x80000000) != (temp_a0_2 & 0xFF000000)) {
M2C_FIELD(temp_s0, s32 **, 0x30) = temp_a1;
                func_8005E178(0x13);
            }
 else {
                ((M2C_UNK (*)(void)) temp_a0_2)();
            }
            temp_a0_2 = M2C_FIELD(temp_s1, s32 *, 0);
            temp_v0 = *(s32 *)temp_a0_2;
            M2C_FIELD(temp_s1, s32 *, -0x30) = temp_v0;
            var_a1 = temp_a0_2 + 4;
        } while (((temp_v0 == 0) | (~temp_v0 == 0)) == 0);
    }
    D_801698F0 = 0;
}
