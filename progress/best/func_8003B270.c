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

extern s8 D_800D46A8;
extern u16 D_800D4E66;
extern void *D_801731C0;
extern s32 D_80173294;

void func_8003B270(void *arg0) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a1_2;
    
    s32 var_v0;
    
    s32 var_v0_3;
    
    s32 var_v0_5;
    s32 var_v0_6;
    void *temp_a2;
    union {
 s8 * pointer;
 s32 value;
 }
 __repair_phase_storage;
    s32 temp;



    do {
 temp = M2C_FIELD(arg0, s32 *, 0x20C);
 } while (0);
    temp_v1 = temp;
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x1FC);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x214) + temp_v1;
    var_v0 = temp_a1;
    M2C_FIELD(arg0, s32 *, 0x20C) = temp_a1;
    if (temp_a1 < 0)
    {
        var_v0 = -temp_a1;
    }
    if (temp_v1 >= 0)
    {
      temp_a1 = temp_v1;
    }
    else
    {
        temp_a1 = -temp_v1;
    }
    if (temp_a1 >= var_v0)
    {
        M2C_FIELD(arg0, s32 *, 0x214) = 0;
    }
    M2C_FIELD(D_801731C0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x20C);
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x208);
    temp_a1_2 = M2C_FIELD(arg0, s32 *, 0x210) + temp_v1_2;
    var_v0_3 = temp_a1_2;
    M2C_FIELD(arg0, s32 *, 0x208) = temp_a1_2;
    if (temp_a1_2 < 0)
    {
        var_v0_3 = -temp_a1_2;
    }
    if (temp_v1_2 >= 0)
    {
      temp_a1_2 = temp_v1_2;
    }
    else
    {
        temp_a1_2 = -temp_v1_2;
    }
    if (temp_a1_2 >= var_v0_3)
    {
        M2C_FIELD(arg0, s32 *, 0x210) = 0;
    }
    M2C_FIELD(D_801731C0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x208);
    if ((M2C_FIELD(arg0, s32 *, 0x210) | M2C_FIELD(arg0, s32 *, 0x214)) == 0)
    {
        M2C_FIELD(arg0, s16 *, 0x5A) = 0x50;
    }
    if (D_800D4E66 == 0)
    {
        var_v0_5 = M2C_FIELD(D_801731C0, s32 *, 0xC);
    }
    else
    {
      var_v0_5 = 0x40000;
    }
    var_a1 = M2C_FIELD(D_801731C0, s32 *, 0xC) + var_v0_5;
    if ((*__repair_phase_storage.pointer) >= var_a1)
    {
        var_a1 += D_80173294;
    }
    if (D_800D4E66 == 0)
    {
        if (var_a1 < ((*__repair_phase_storage.pointer) + 0x500000))
        {
            var_a1_2 = 0x500000;
            goto block_23;
        }
        if (((*__repair_phase_storage.pointer) + 0x01400000) < var_a1)
        {
            var_a1_2 = 0x01400000;
block_23:
            var_a1 = (*__repair_phase_storage.pointer) + var_a1_2;
        }
    }
    temp_a1_3 = var_a1 & D_80173294;
    M2C_FIELD(D_801731C0, s32 *, 0x14) = temp_a1_3;
    {
 void *m = temp_a2;
    M2C_FIELD(m, s32 *, 0x14) = temp_a1_3;
    if (D_800D4E66 != 0)
    {
        var_v0_6 = 0x18000;
    }
    else
    {
        var_v0_6 = M2C_FIELD(D_801731C0, s32 *, 0x10);
    }
    __repair_phase_storage.value = M2C_FIELD(D_801731C0, s32 *, 0x18) + var_v0_6;
    if (D_800D4E66 == 0)
    {
        if (__repair_phase_storage.value >= 0xFFC90001)
        {
            __repair_phase_storage.value = -0x370000;
        }
        else if (__repair_phase_storage.value > 0x820000)
        {
            __repair_phase_storage.value = 0x820000;
        }
    }
    M2C_FIELD(D_801731C0, s32 *, 0x18) = __repair_phase_storage.value;
    M2C_FIELD(m, s32 *, 0x18) = __repair_phase_storage.value;
    }
    M2C_FIELD(temp_a2, s16 *, 0x80) = (s16) (M2C_FIELD(D_801731C0, u16 *, 0x80) - 1);
}
