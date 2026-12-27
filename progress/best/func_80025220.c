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

s32 func_800306EC(void); /* matched callee */
void *func_80023E44();                  /* extern */
extern s32 D_800857E0;
extern M2C_UNK D_80085E9C;
extern s32 D_80085EB8;
extern M2C_UNK D_80085ED8;
extern s16 D_800DE2C4;
extern void *volatile D_801731C0;
extern s32 D_801731DC;
extern s32 D_8018CF84;
extern M2C_UNK D_8018EFCC;

void func_80025220(void *arg0) {
    void *sp14;
    s32 temp_a0;
    
    s16 temp_s1;
    
    s16 var_s4;
    int var_s7;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s6;
    s32 var_v0;
    u16 temp_v1;
    void *var_s2;

    var_s1 = 0;
    sp14 = D_801731C0;
    if (D_8018CF84 != 0) {
        var_s1 = -((D_800857E0 & 0x10) != 0) & ~0xE;
    }
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    temp_a0 = *((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))) - 2;
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) ((temp_a0 * 0x78) + 0x96);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0);
    if (temp_v1 == 7) {
        if (D_800DE2C4 == 0x688) {
          s32 var_v0_1;
            var_v0_1 = D_80085EB8;
            var_s7 = 0xFFFF;
          M2C_FIELD(temp_v0, s32 *, 0) = var_v0_1;
        }
 else {
            var_s7 = 0x685;
            if (D_800DE2C4 == 0x68B) {
              s32 var_v0_2;
                var_s7 = 0x684;
                var_v0_2 = 0x4F003EB2;
              M2C_FIELD(temp_v0, s32 *, 0) = var_v0_2;
            }
 else {
              s32 var_v0_3;
                var_v0_3 = 0x4F003EB0;
              M2C_FIELD(temp_v0, s32 *, 0) = var_v0_3;
            }
        }
    }
 else {
      s32 var_v0_4;
        var_v0_4 = *((M2C_UNK *)((s8 *)&D_80085E9C + (temp_v1 * 4)));
        var_s7 = 0xFFFF;
      M2C_FIELD(temp_v0, s32 *, 0) = var_v0_4;
    }
    
    temp_s1 = var_s1 + 0x30;
    M2C_FIELD(temp_v0, s16 *, 0x14) = temp_s1;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x4FF;
    M2C_FIELD(temp_v0, u16 *, 6) = (u16) (M2C_FIELD(temp_v0, u16 *, 6) | 0x20);
    D_801731C0 = func_80023E44(temp_a0);
    M2C_FIELD(D_801731C0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x798);
    M2C_FIELD(arg0, M2C_UNK **, 0x74) = (void *) D_801731C0;
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (((*((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))) - 2) * 0x78) + 0xE6);



    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (&D_80085EB8)[M2C_FIELD(arg0, u16 *, 0)];
*(s32 *) ((u8 *) temp_v0 + 0x20) = 0x4FF;
*(short *) ((char *) temp_v0 + 0x6) = (*(unsigned short *) ((char *) temp_v0 + 0x6)) | 32;
    D_801731C0 = func_80023E44();
    M2C_FIELD(D_801731C0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x7A8);
    /*__repair_loop_weight*/{
 var_s6 = 0;
 }
    M2C_FIELD(D_801731C0, s16 *, 0x74) = var_s7;
    var_s2 = arg0;
    var_s7 = M2C_FIELD(arg0, s16 *, 4);
    var_s4 = ((*((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))) - 2) * 0x78) + 0xF1;
    do {
        M2C_FIELD(temp_v0, s16 *, 0x10) = var_s4;
        M2C_FIELD(temp_v0, s16 *, 0x14) = temp_s1;


        M2C_FIELD(temp_v0, s32 *, 0) = (s32) *(s32 *)(((var_s7 % 10)) + &D_80085ED8);
        D_801731C0 = func_80023E44(var_s7, 0x4FF);
        {
 var_s4 -= 8;
 }
        M2C_FIELD(D_801731C0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x7A8);
        {
 var_s6 += 1;
 }
        var_s7 /= 0xA;
        M2C_FIELD(var_s2, M2C_UNK **, 0x78) = (void *) D_801731C0;
        do {
 {
 s32 old, add, sum;
 do {
 do {
 do {
 do {
 old = var_s2;
 } while (0);
 } while (0);
 } while (0);
 } while (0);
add = 4;
sum = old + add;
do {
 do {
 var_s2 = sum;
 } while (0);
 } while (0);
 }
 } while (0);
    } while (var_s6 < 2);
    D_801731C0 = sp14;
}
