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

M2C_UNK func_8003B458(s32, void *);                 /* extern */
extern s32 D_800D46A8;
extern u16 D_800D4E66;
extern void *D_801731C0;
extern s32 D_80173294;

typedef struct { unsigned char pad_0[20]; int field_14; int field_18; unsigned char pad_1C[100]; short field_80; } __repair_record_temp_a2;
void func_8003ADBC(void *arg0) {
  u32 guard_value;
    s16 var_v0_5;
    s32 temp_a0;
  u16 __cmp_global_0;
    
    s32 temp_a3;
    s32 temp_t0;
    
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_7;
    u16 temp_v0_2;
    union {
 void * pointer;
 s32 value;
 }
 __repair_phase_storage;
    void *temp_a2;
    void *temp_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x218);
    if (temp_a0 != 0)
    {
        func_8003B458(temp_a0, arg0);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x200);
    if (temp_v0 != NULL)
    {
        __repair_phase_storage.pointer = M2C_FIELD(temp_v0, M2C_UNK **, 0x68);
        temp_t0 = M2C_FIELD(D_801731C0, s32 *, 0x14);
        temp_a3 = M2C_FIELD(__repair_phase_storage.pointer, s32 *, 0x14);
        if (temp_t0 == temp_a3)
        {
            if (M2C_FIELD(D_801731C0, s32 *, 0x18) <= M2C_FIELD(__repair_phase_storage.pointer, s32 *, 0x18))
            {
                goto block_6;
            }
            goto block_8;
        }
block_6:
        if ((temp_t0 < temp_a3) == 0)
        {
            if (M2C_FIELD(D_801731C0, s32 *, 0x18) > M2C_FIELD(__repair_phase_storage.pointer, s32 *, 0x18))
            {
block_8:
                M2C_FIELD(arg0, s32 *, 0x208) = 0x40000;
                var_v0_2 = -0x8000;
            }
            else
            {
                M2C_FIELD(arg0, u8 *, 0x208) = 0xFFFC0000;
                var_v0_2 = 0x8000;
            }
            M2C_FIELD(arg0, s32 *, 0x210) = var_v0_2;
            M2C_FIELD(arg0, s32 *, 0x20C) = 0xFFF80000;
            M2C_FIELD(arg0, s32 *, 0x214) = 0x8000;
            M2C_FIELD(arg0, s16 *, 0x5A) = 0x58;
            M2C_FIELD(arg0, M2C_UNK **, 0x200) = NULL;
            return;
        }
        goto block_11;
    }
block_11:
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xCC);
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x1FC);
    M2C_FIELD(arg0, M2C_UNK **, 0x200) = NULL;
    switch (temp_v0_2)
    {
    case 3:
        var_v0_3 = 0x80000;
*(int *) ((char *) (*(int *) ((char *) &D_801731C0 + 0x0)) + 0xc) = 0x77000;
        M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;

        var_v0_4 = var_v0_3 | 0x7000;
        M2C_FIELD(D_801731C0, s32 *, 0xC) = var_v0_4;
        break;
    case 2:
        M2C_FIELD(D_801731C0, u8 *, 0xC) = 0x77000;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0x1A000;
        var_v0_5 = 0x7000;
        break;
    case 4:
        M2C_FIELD(D_801731C0, u8 *, 0xC) = 0x77000;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0xFFFE6000;
        var_v0_5 = 0x52;
        break;
    case 7:
        var_v0_4 = 0x7000;
        M2C_FIELD(D_801731C0, u8 *, 0xC) = var_v0_4;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0;
        var_v0_5 = 0x51;
        break;
    case 8:
        M2C_FIELD(D_801731C0, u8 *, 0xC) = 0x17000;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0x1A000;
        var_v0_5 = 0x51;
        break;
    case 6:
        M2C_FIELD(D_801731C0, u8 *, 0xC) = 0x17000;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0xFFFE6000;
        var_v0_5 = 0x52;
        break;
    case 5:
        M2C_FIELD(D_801731C0, u8 *, 0xC) = 0x47000;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0xFFFCC000;
        var_v0_5 = 0x50;
        break;
    case 1:
        M2C_FIELD(D_801731C0, u8 *, 0xC) = 0x47000;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0x34000;
        var_v0_5 = 0x50;
        break;
    default:
        var_v0_3 = 0x40000;
        var_v0_4 = var_v0_3 | 0x7000;
        M2C_FIELD(D_801731C0, u8 *, 0xC) = var_v0_4;
        M2C_FIELD(D_801731C0, u8 *, 0x10) = 0;
        var_v0_5 = 0x50;
        break;
    }
    M2C_FIELD(arg0, s16 *, 0x5A) = var_v0_5;
    {
 s32 __add_a = M2C_FIELD(D_801731C0, s32 *, 0x14);
 s32 __add_b = ((__cmp_global_0 = D_800D4E66) == 0) ? (s32) (M2C_FIELD(D_801731C0, s32 *, 0xC)) : (s32) (0x40000);
 temp_a0 = (__add_a) + (__add_b);
 }
    if (D_800D46A8 >= temp_a0)
    {
        temp_a0 += D_80173294;
    }
    if ((__cmp_global_0 = D_800D4E66) == 0)
    {
        guard_value = (temp_a0 < (D_800D46A8 + 0x500000));
        var_a0_2 = 0x500000;
        if (guard_value)
        {
            goto block_35;
        }
        if ((D_800D46A8 + 0x01400000) < temp_a0)
        {
            var_a0_2 = 0x01400000;
block_35:
            temp_a0 = D_800D46A8 + var_a0_2;
        }
    }
    __repair_phase_storage.value = temp_a0 & D_80173294;
    M2C_FIELD(D_801731C0, s32 *, 0x14) = __repair_phase_storage.value;
    ((__repair_record_temp_a2*)temp_a2)->field_14 = __repair_phase_storage.value;
    if ((__cmp_global_0 = D_800D4E66) != 0)
    {
        var_v0_7 = 0x18000;
    }
    else
    {
        var_v0_7 = M2C_FIELD(D_801731C0, s32 *, 0x10);
    }
    var_a0_3 = M2C_FIELD(D_801731C0, s32 *, 0x18) + var_v0_7;
    if ((__cmp_global_0 = D_800D4E66) == 0)
    {
        if (var_a0_3 < 0xFFC90001)
        {
            var_a0_3 = -0x370000;
        }
        else if (var_a0_3 > 0x820000)
        {
            var_a0_3 = 0x820000;
        }
    }
    M2C_FIELD(D_801731C0, s32 *, 0x18) = var_a0_3;
    ((__repair_record_temp_a2*)temp_a2)->field_18 = var_a0_3;
    ((__repair_record_temp_a2*)temp_a2)->field_80 = (s16) (M2C_FIELD(D_801731C0, u16 *, 0x80) - 1);
}
