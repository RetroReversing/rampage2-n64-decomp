#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8006D510(s32);
extern s32 D_800D11E0;
s32 func_8006D6B4(s32 var_s1)
{
  s16 *var_s0;
  s32 sp28;
  s16 *arg0;
  arg0 = (s16 *) ((s32) var_s1);
  sp28 = 0;
  if (D_800D11E0 != 0)
  {
    if ((*arg0) != (-1))
    {
      var_s0 = arg0;
      var_s1 = *arg0;
      sp28 = 1;
      loop_0:
      {
        func_8006D510(var_s1);
        var_s1 = var_s0[1];
        var_s0 += 1;
      }

      if ((var_s1 ^ 0) != (-1))
      {
        goto loop_0;
      }
    }
  }
  return sp28;
}


