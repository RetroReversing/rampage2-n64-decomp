#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003314C(s32 *);
extern u16 D_800DDFB4;
extern s32 D_8016A538;
void func_800330A8(void)
{
  s32 *var_s1;
  s32 var_s2;
  s32 var_v0;
  u16 temp_v0_2;
  u16 var_s0;
  u32 temp_v0;
  var_s2 = 0;
  temp_v0 = D_800DDFB4 & 0xFFFF;
  if (temp_v0 != 0)
  {
    var_s1 = &D_8016A538;
    var_s0 = D_800DDFB4;
    if (temp_v0 >= 5U)
    {
      var_s0 = 4;
    }
    loop_3:
    if ((*((u16 *) (((char *) var_s1) + 4))) != 0)
    {
      func_8003314C(var_s1);
      var_v0 = var_s2 + 1;
      var_s2 = var_v0;
    }
    else
    {
      var_s0 += 1;
      var_v0 = var_s2 + 1;
      var_s2 = var_v0;
    }

    var_s1 += 9;
    if (((u32) (var_v0 & 0xFFFF)) < 5U)
    {
 do { temp_v0_2 = var_s0 - 1; var_s0 = temp_v0_2; } while (0);
      if (temp_v0_2 & 0xFFFF)
      {
        goto loop_3;
      }
    }
  }
}

