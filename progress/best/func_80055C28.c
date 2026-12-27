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

M2C_UNK func_80016BA0(s32, u16);            /* extern */
void *func_80023E44(s32);                           /* extern */
void *func_800306EC();                              /* extern */
extern M2C_UNK D_8008F4E8;
extern M2C_UNK D_8008F504;
extern M2C_UNK D_8008F574;
extern M2C_UNK D_8008F5AC;
typedef struct { u16 f0; u8 pad[8]; } Slot_8008F5DC;
extern Slot_8008F5DC D_8008F5DC[];
typedef struct { u16 f0; u8 pad[8]; } Slot_8008F5DE;
extern Slot_8008F5DE D_8008F5DE[];
typedef struct { u16 f0; u8 pad[8]; } Slot_8008F5E0;
extern Slot_8008F5E0 D_8008F5E0[];
extern M2C_UNK D_8008F5F8;
extern s32 D_8008F610;
extern s16 D_800DE2C4;
extern M2C_UNK D_8010F612;
extern M2C_UNK D_80158BEC;
extern M2C_UNK D_80158CB0;
extern M2C_UNK D_801697C4;
extern M2C_UNK D_801697DC;
extern void *volatile D_801731C0;
extern void *D_801731DC;

void func_80055C28(s16 arg0, s32 arg1) {
    s32 temp;
    volatile u64 scratch[2];
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    temp_s3 = arg0 * 4;
    temp_s0 = arg0 * 0xA;
    D_8008F5E0[arg0].f0 = 0xB;
    D_8008F5DC[arg0].f0 = arg0;
    D_8008F5DE[arg0].f0 = 0;
    *((s8 *)((s8 *)&D_8010F612 + arg0)) = 0;
    *((s16 *)((s8 *)&D_80158CB0 + (arg0 * 2))) = 0;
    temp_v0 = func_800306EC();
    {
 void *__fence_temp_v0;
 do {
 __fence_temp_v0 = temp_v0;
 D_801731DC = __fence_temp_v0;
 } while (0);
 }
    temp_a0 = *((M2C_UNK *)((s8 *)&D_8008F4E8 + (D_8008F5DC[arg0].f0 * 4)));
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((((arg0 - 1) * 0x78) + 0xCD) << 0x10);
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0xBE0000;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1F4;
    M2C_FIELD(temp_v0, u16 *, 6) = (u16) (M2C_FIELD(temp_v0, u16 *, 6) | 0x20);
    M2C_FIELD(temp_v0, s32 *, 0) = temp_a0;
    temp_v0_2 = func_80023E44(temp_a0);
    D_801731C0 = temp_v0_2;
    *((M2C_UNK *)((s8 *)&D_801697C4 + temp_s3)) = temp_v0_2;
    M2C_FIELD(D_801731C0, s32 *, 0x48) = (s32) *((M2C_UNK *)((s8 *)&D_8008F504 + temp_s3));
    M2C_FIELD(D_801731C0, s8 *, 0x4D) = 0;
    if (arg0 == 6) {
        if (D_800DE2C4 == 0x688) {
            M2C_FIELD(D_801731C0, s16 *, 0x74) = (s16) D_8008F610;
        }
 else if (D_800DE2C4 == 0x68B) {
            M2C_FIELD(D_801731C0, s16 *, 0x74) = 0x69B;
        }
 else {
            var_v0 = 0x69C;
            M2C_FIELD(D_801731C0, s16 *, 0x74) = (s16) var_v0;
        }
    }
 else {
        var_v0 = *((M2C_UNK *)((s8 *)&D_801731C0 + temp_s3));
        M2C_FIELD(D_8008F5F8, s16 *, 0x74) = (s16) var_v0;
    }
    temp_s3_2 = arg0 * 4;
    temp_s0_2 = arg0 * 0xA;
    temp_a0_2 = *((M2C_UNK *)((s8 *)&D_8008F5AC + (D_8008F5DC[arg0].f0 * 4)));
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x258;
    M2C_FIELD(temp_v0, u16 *, 6) = (u16) (M2C_FIELD(temp_v0, u16 *, 6) | 0x20);
    M2C_FIELD(temp_v0, s32 *, 0) = temp_a0_2;
    temp_v0_3 = func_80023E44(temp_a0_2);

    *((M2C_UNK *)((s8 *)&D_801697DC + temp_s3_2)) = temp_v0_3;
    func_80016BA0(*((M2C_UNK *)((s8 *)&D_8008F5AC + (D_8008F5DC[arg0].f0 * 4))), M2C_FIELD(D_801731C0, u16 *, 0x22));
    M2C_FIELD(D_801731C0, s32 *, 0x14) = (s32) (((((arg0 - 1) * 0x78) - (((s16) M2C_FIELD(M2C_FIELD(D_801731C0, M2C_UNK **, 0x34), u16 *, 6) / 2) - 0xC8))) << 0x10);
    M2C_FIELD(D_801731C0, s32 *, 0x18) = 0xC80000;
    *((s16 *)((s8 *)&D_80158BEC + (arg0 * 2))) = 1;
    if ((arg1 << 0x10) != 0) {
        temp = ((M2C_UNK *)((s8 *)&D_801697DC + temp_s3_2));
        temp = M2C_FIELD(temp, M2C_UNK **, -0x18);
        temp_v1 = temp;
        M2C_FIELD(temp_v1, s32 *, 0x48) = (s32) *((M2C_UNK *)((s8 *)&D_8008F574 + temp_s3_2));
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xFFEC0000;
    }
}
