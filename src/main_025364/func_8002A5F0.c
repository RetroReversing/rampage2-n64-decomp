#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0[];
extern s32 D_80173294;
inline static s32 *inline_fn(s32 *arg0)
{
  return arg0;
}

inline static u16 inline_fn2(void *arg0, int arg1)
{
  return *((u16 *) (((s8 *) arg0) + arg1));
}

inline static s32 inline_fn23(s32 arg0)
{
  return arg0;
}

s32 func_8002A5F0(void *arg0)
{
  s32 temp_a1;
  int temp;
  temp_a1 = (*((s32 *) (((s8 *) D_801731C0[0]) + 0x10))) + (temp_a1 = *((s32 *) (((s8 *) arg0) + 0x30)));
  *((s32 *) (((s8 *) D_801731C0[0]) + 0x10)) = temp_a1;
  *((s32 *) (((s8 *) D_801731C0[0]) + 0x18)) = (*inline_fn((s32 *) (((s8 *) D_801731C0[0]) + 0x18))) + temp_a1;
  temp_a1 = (*((s32 *) (((s8 *) D_801731C0[0]) + 0xC))) + (temp_a1 = *((s32 *) (((s8 *) arg0) + 0x34)));
  *((s32 *) (((s8 *) D_801731C0[0]) + 0xC)) = temp_a1;
  temp_a1 = (*((s32 *) (((s8 *) D_801731C0[0]) + 0x14))) + inline_fn23(temp_a1);
  temp_a1 = temp_a1 & D_80173294;
  *((s32 *) (((s8 *) D_801731C0[0]) + 0x14)) = temp_a1;
  if (inline_fn2(arg0, 0x4E) != 0)
  {
    temp = (*((u16 *) (((s8 *) D_801731C0[0]) + 0x6C))) & 0x80;
    return temp != 0;
  }
  if (!((*((u16 *) (((s8 *) D_801731C0[0]) + 0x6C))) & 0x80))
  {
    *((u16 *) (((s8 *) arg0) + 0x4E)) = 1;
  }
  return 1;
}


