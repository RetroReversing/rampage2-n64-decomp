/* its saved C fitted to the target by autopilot */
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

void *func_80023E44();
void *func_800306EC();
extern char D_8008D570[];
extern struct { u8 pad[0x4]; s32 value; } D_800A1FEC;
extern s32 D_800A2008;
extern s32 D_800A2020;
extern s32 D_800A2038;
extern s32 D_801731C0;

typedef struct { int field_0; unsigned char pad_4[12]; short field_10; unsigned char pad_12[2]; short field_14; unsigned char pad_16[6]; int field_1C; int field_20; unsigned char pad_24[4]; void * field_28; } __repair_record_temp_v0;
void func_80052028(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    s32 *__base_D_800A2038;
    s32 *__base_D_800A2020;
    s32 *__base_D_800A2008;
    char *__base_D_8008D570;
    s32 temp_s7;
    u16 *temp_s0;
    void *temp_v0;
void *__repair_phase_temp_v0;
    
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s7 = D_801731C0;
    temp_v0 = func_800306EC();
    ((__repair_record_temp_v0*)temp_v0)->field_1C = 2;

    ((__repair_record_temp_v0*)temp_v0)->field_10 = arg0;
    ((__repair_record_temp_v0*)temp_v0)->field_14 = arg1;
    ((__repair_record_temp_v0*)temp_v0)->field_20 = 0x1005;

    do {
 __base_D_8008D570 = D_8008D570;
 temp_s0 = ((s32) (arg4 << 0x10) >> 0xF) + __base_D_8008D570;
 } while (0);
    M2C_FIELD(func_80023E44(), u16 *, 0x74) = (u16) *temp_s0;
    __repair_phase_temp_v0 = func_800306EC();
    __base_D_800A2008 = &D_800A2008;
    ((__repair_record_temp_v0*)__repair_phase_temp_v0)->field_28 = __base_D_800A2008;
    ((__repair_record_temp_v0*)__repair_phase_temp_v0)->field_1C = 2;
    ((__repair_record_temp_v0*)__repair_phase_temp_v0)->field_10 = arg2;
    ((__repair_record_temp_v0*)__repair_phase_temp_v0)->field_14 = arg1;
    ((__repair_record_temp_v0*)__repair_phase_temp_v0)->field_20 = 0x1005;
    ((__repair_record_temp_v0*)__repair_phase_temp_v0)->field_0 = (s32) (*__base_D_800A2008);
    M2C_FIELD(func_80023E44(), u16 *, 0x74) = (u16) *temp_s0;
    temp_v0_3 = func_800306EC();
    __base_D_800A2020 = &D_800A2020;
    M2C_FIELD(temp_v0_3, s32 **, 0x28) = __base_D_800A2020;
    M2C_FIELD(temp_v0_3, s32 *, 0x1C) = 2;
    M2C_FIELD(temp_v0_3, s16 *, 0x10) = arg0;
    M2C_FIELD(temp_v0_3, s16 *, 0x14) = arg3;
    M2C_FIELD(temp_v0_3, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0_3, s32 *, 0) = (s32) (*__base_D_800A2020);
    M2C_FIELD(func_80023E44(), u16 *, 0x74) = (u16) *temp_s0;
    temp_v0_4 = func_800306EC();
    __base_D_800A2038 = &D_800A2038;
    M2C_FIELD(temp_v0_4, s32 **, 0x28) = __base_D_800A2038;
    M2C_FIELD(temp_v0_4, s32 *, 0x1C) = 2;
    M2C_FIELD(temp_v0_4, s16 *, 0x10) = arg2;
    M2C_FIELD(temp_v0_4, s16 *, 0x14) = arg3;
    M2C_FIELD(temp_v0_4, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0_4, s32 *, 0) = (s32) (*__base_D_800A2038);
    M2C_FIELD(func_80023E44(), u16 *, 0x74) = (u16) *temp_s0;
    D_801731C0 = temp_s7;
}
