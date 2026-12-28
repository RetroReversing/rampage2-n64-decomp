#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800313AC();
M2C_UNK func_800314AC(void *);
M2C_UNK func_80031500(void *, s32);
M2C_UNK func_8003154C();
M2C_UNK func_80031774(void *);
M2C_UNK func_8003179C(void *, u16);

void func_800315C8(void *arg0) {
  s16 temp_v0;
  s32 temp_a1;
  s32 temp_v0_2;
  u16 temp_a1_2;
  u16 temp_v0_3;
  u16 temp_v0_4;
  void *temp_v1;
  func_8003154C();
  temp_v0 = M2C_FIELD(arg0, s16 *, 0x54);
  if (temp_v0 != 0)
  {
    M2C_FIELD(arg0, s16 *, 0x54) = (s16) (temp_v0 - 1);
    if (M2C_FIELD(arg0, u16 *, 0xD0) == 0)
    {
      goto switch_part;
    }
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x48);
    if (M2C_FIELD(((temp_a1 * 2) + arg0), u16 *, 0x4C) == 0x1A)
    {
      func_80031500(arg0, temp_a1);
      return;
    }
    if (temp_a1 != 2)
    {
      goto not_two;
    }
  }
  func_8003179C(arg0, M2C_FIELD(arg0, u16 *, 0));
  M2C_FIELD(arg0, s16 *, 0x52) = 2;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  func_800314AC(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 1;
  func_800314AC(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 2;
  func_800314AC(arg0);
  return;
  not_two:
  temp_v0_2 = temp_a1 + 1;
  M2C_FIELD(arg0, s32 *, 0x48) = temp_v0_2;
  M2C_FIELD(((temp_v0_2 * 2) + arg0), s16 *, 0x4C) = 0;
  func_800313AC(arg0);
  return;
  switch_part:
  temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xCC);
  switch (temp_v0_3)
  {
    case 1:
    case 7:
    case 8:
    if (M2C_FIELD(arg0, s16 *, 0x1F4) == 0)
    {
      func_80031774(arg0);
      temp_v1 = (M2C_FIELD(arg0, s32 *, 0x48) * 2) + (s32)arg0;
      temp_v0_4 = M2C_FIELD(temp_v1, u16 *, 0x4C);
      if (temp_v0_4 == 0)
      {
        M2C_FIELD(temp_v1, u16 *, 0x4C) = (u16) (0x1B);
      }
      else
      {
        M2C_FIELD(temp_v1, u16 *, 0x4C) = (u16) (temp_v0_4 - 1);
      }
      func_800313AC(arg0);
      M2C_FIELD(arg0, s16 *, 0x1F4) = (s16) M2C_FIELD(arg0, u16 *, 0x1F6);
      return;
    }
    M2C_FIELD(arg0, s16 *, 0x1F4) = (s16) (M2C_FIELD(arg0, s16 *, 0x1F4) - 1);
    return;
    case 3:
    case 4:
    case 5:
    if (M2C_FIELD(arg0, s16 *, 0x1F4) != 0)
    {
      M2C_FIELD(arg0, s16 *, 0x1F4) = (s16) (M2C_FIELD(arg0, s16 *, 0x1F4) - 1);
      return;
    }
    func_80031774(arg0);
    temp_a1_2 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 2) + arg0), u16 *, 0x4C);
    if (temp_a1_2 != 0x1B)
    {
      M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 2) + arg0), u16 *, 0x4C) = (u16) (temp_a1_2 + 1);
    }
    else
    {
      M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 2) + arg0), u16 *, 0x4C) = 0U;
    }
    func_800313AC(arg0);
    M2C_FIELD(arg0, s16 *, 0x1F4) = (s16) M2C_FIELD(arg0, u16 *, 0x1F6);
    return;
    default:
    M2C_FIELD(arg0, u16 *, 0x1F6) = 0xCU;
    M2C_FIELD(arg0, s16 *, 0x1F4) = 0;
    return;
  }
}


