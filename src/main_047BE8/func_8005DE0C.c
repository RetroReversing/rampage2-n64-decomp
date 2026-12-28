#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005DBD4(void *);
s32 *func_8005DC1C(void *);
s32 func_8005DC90(void *);
inline static int inline_fn(s32 *arg0, int arg1)
{
  return (*arg0) + arg1;
}

void func_8005DE0C(void *arg0)
{
  u8 *blk;
  u8 *prev;
  u8 *next;
  u8 *nxt;
  if (arg0 != NULL)
  {
    blk = ((u8 *) arg0) - 8;
    func_8005DBD4(((u8 *) arg0) - 8);
    prev = (u8 *) func_8005DC1C(blk);
    nxt = *((u8 **) (((u8 *) arg0) - 4));
    next = blk + (*((s32 *) (((u8 *) arg0) - 8)));
    if (nxt == (next + 8))
    {
      func_8005DC90(blk);
      func_8005DC90(nxt);
      *((s32 *) (((u8 *) arg0) - 8)) += 8 + (*((s32 *) (next + 8)));
      func_8005DC1C(blk);
    }
    if ((prev != NULL) && (((prev + (*((s32 *) prev))) + 8) == blk))
    {
      func_8005DC90(prev);
      func_8005DC90(blk);
      *((s32 *) prev) = inline_fn((s32 *) prev, 8) + (*((s32 *) (((u8 *) arg0) - 8)));
      func_8005DC1C(prev);
    }
  }
}


