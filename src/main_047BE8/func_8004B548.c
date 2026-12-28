#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

s32 func_8001F310(s32);
s32 func_8003BA80(s32, void *);
s32 func_8004AE5C(s32, s32, s32, s32, void *, s32);
s32 func_8004C79C(s32);
extern s16 D_800813E6;
extern char D_80120540[];
extern char D_80153F94[];
extern u16 D_80159210;

s32 func_8004B548(void *arg0, void *arg1) {
    s16 var_s2;
    s16 var_s3;
    void *temp_s0;

    if (!(M2C_FIELD(arg0, u16 *, 0x22) & 0x10)) {
        var_s3 = M2C_FIELD(arg0, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0x2E);
    } else {
        var_s3 = M2C_FIELD(arg0, u16 *, 0x14) - M2C_FIELD(arg0, u16 *, 0x2E);
    }
    for (var_s2 = 0; var_s2 < D_80159210; var_s2++)
    {
      temp_s0 = (void *)(func_8001F310(((s32 *)D_80120540)[var_s2]) * 0x21C + D_80153F94);
      if (arg1 != temp_s0 && (u16) M2C_FIELD(temp_s0, u16 *, 0x5A) < 7 &&
          func_8004AE5C(var_s3, M2C_FIELD(arg0, s16 *, 0x18),
                        (s32) (M2C_FIELD(arg0, u16 *, 0x2E) << 0x10) >> 0x11,
                        (s32) (M2C_FIELD(arg0, u16 *, 0x2C) << 0x10) >> 0x11,
                        M2C_FIELD(temp_s0, void **, 0x68), 4) != 0) {
          func_8004C79C(0x1E);
          if (D_800813E6 != 0) {
              func_8003BA80(0x28000, temp_s0);
          }
          if ((M2C_FIELD(arg0, u16 *, 0x22) & 0x10) & M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), u16 *, 0x22)) {
              M2C_FIELD(temp_s0, u16 *, 0x5A) = 0x22;
          } else {
              M2C_FIELD(temp_s0, u16 *, 0x5A) = 0xA;
          }
          return 1;
      }
    }
    return 0;
}
