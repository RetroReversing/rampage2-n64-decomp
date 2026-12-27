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

M2C_UNK func_800010CC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32); /* extern */
void *func_80023E44(u16);                           /* extern */
void *func_800306EC();                              /* extern */
extern M2C_UNK D_800810A0;
extern void *D_80120120;
extern struct { void * value; } D_80158B14;
extern struct { void * value; } D_80158B18;
extern struct { void * value; } D_801731DC;

void func_80056BAC(void) {
    s32 *__g_D_80120120 = &D_80120120;
void *__repair_cached_pointer = D_80158B14.value;

    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_v1;

    temp_v0 = func_800306EC();
    D_801731DC.value = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F003E78;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x320000;
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0xD70000;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1FE;
    temp_a0 = M2C_FIELD(temp_v0, u16 *, 6) | 0x20;
    M2C_FIELD(temp_v0, u16 *, 6) = temp_a0;
    D_80158B14.value = func_80023E44(temp_a0);
    M2C_FIELD(__repair_cached_pointer, s16 *, 0x70) = 0x550;
    M2C_FIELD(D_80158B14.value, s32 *, 0x78) = 0x808080;
    temp_v0_2 = func_800306EC();
    D_801731DC.value = temp_v0_2;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0x4F003E7A;
    M2C_FIELD(temp_v0_2, s32 *, 0x14) = 0xD70000;
    M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0x010E0000;
    M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0x1FE;
    temp_a0_2 = M2C_FIELD(temp_v0_2, u16 *, 6) | 0x20;
    M2C_FIELD(temp_v0_2, u16 *, 6) = temp_a0_2;
    temp_v0_3 = func_80023E44(temp_a0_2);
    D_80158B18.value = temp_v0_3;
    M2C_FIELD(temp_v0_3, s16 *, 0x70) = 0x550;
    M2C_FIELD(D_80158B18.value, s32 *, 0x78) = 0x808080;
    func_800010CC("SELECT", 0x4B, 0xD6, 1, 0x678, &D_800810A0, 1, 0x550);
    func_800010CC("BACK", 0x127, 0xD6, 1, 0x678, &D_800810A0, 1, 0x550);
    var_v1 = (*__g_D_80120120);
    if (var_v1 != __g_D_80120120) {
        do {
            if (M2C_FIELD(var_v1, u16 *, 0x70) == 0x550) {
                M2C_FIELD(var_v1, s32 *, 0x78) = 0x808080;
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0);
        } while (var_v1 != __g_D_80120120);
    }
}
