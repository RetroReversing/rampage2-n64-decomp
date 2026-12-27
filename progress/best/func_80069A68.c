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

extern s32 D_80090E0C;
extern s16 D_800D0D9C;
extern void *D_800D0DA0;
extern u8 *D_800D0DA4;

typedef struct {
    u8 m0;
    char pad1[0x1];
    u8 m2;
    char pad3[0x5];
    s32 m8;
    char padC[0xC];
    s16 m18;
    char pad1A[0x16];
    s32 m30;
    void *m34;
    s32 m38;
} Rec_func_80069A68_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
} Rec_func_80069A68_temp_v1;
typedef struct {
    char pad0[0x3];
    u8 m3;
    u8 m4;
} Rec_func_80069A68_temp_v1_2;

void func_80069A68(void *arg0) {
  s16 *__base_D_800D0D9C;
  s16 temp_v0_2;
  u8 *temp_v0;
  void *temp_v1_2;
  void *temp_v1_3;
  {
    long long phantom_wide = temp_v0_2;
  }
  temp_v0 = M2C_FIELD((((((Rec_func_80069A68_arg0 *) arg0)->m2) * 0x18) + D_80090E0C), s32 *, 0x14) + (((Rec_func_80069A68_temp_v1 *) ((((Rec_func_80069A68_arg0 *) arg0)->m34)))->m1);
  if ((*temp_v0) != 0)
  {
    if ((*temp_v0) == 0xFF)
    {
      *temp_v0 = (((Rec_func_80069A68_temp_v1 *) ((((Rec_func_80069A68_arg0 *) arg0)->m34)))->m2);
      D_800D0DA4 = temp_v0;
    }
    else
    {
      *temp_v0 = (*temp_v0) - 1;
      D_800D0DA4 = temp_v0;
    }
    do
    {
      do
      {
        temp_v1_2 = (((Rec_func_80069A68_arg0 *) arg0)->m34);
      }
      while (0);
    }
    while (0);
    temp_v0_2 = (((Rec_func_80069A68_temp_v1_2 *) temp_v1_2)->m3) | ((((Rec_func_80069A68_temp_v1_2 *) temp_v1_2)->m4) << 8);
    __base_D_800D0D9C = &D_800D0D9C;
    (*__base_D_800D0D9C) = temp_v0_2;
    if (temp_v0_2 >= 0)
    {
      (*__base_D_800D0D9C) = temp_v0_2;
      if (temp_v0_2 < (((Rec_func_80069A68_arg0 *) arg0)->m18))
      {
        temp_v1_3 = (u32) ((void *) *(s32 *)((((Rec_func_80069A68_arg0 *) arg0)->m38) + (temp_v0_2 * 4))) + (((Rec_func_80069A68_arg0 *) arg0)->m30);
        (((Rec_func_80069A68_arg0 *) arg0)->m34) = temp_v1_3;
        (((Rec_func_80069A68_arg0 *) arg0)->m8) = 0;
        (((Rec_func_80069A68_arg0 *) arg0)->m0) = (u8) ((((Rec_func_80069A68_arg0 *) arg0)->m0) | 2);
        (*__base_D_800D0D9C) = temp_v0_2;
        D_800D0DA0 = temp_v1_3;
      }
    }
  }
  else
  {
    D_800D0DA4 = temp_v0;
  }
}

