#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8000E93C(s32, s32);
M2C_UNK func_8000D8CC(s32, M2C_UNK, void *, void *);
M2C_UNK func_8000DAB8(s32, M2C_UNK, void *, void *);
M2C_UNK func_8000F5D8(void *, void *);
M2C_UNK func_800103D8(M2C_UNK, void *);
M2C_UNK func_80010890(void *, void *);

void func_8000CBEC(s32 arg0, void *arg1_in, void *arg2) {
    void *arg1;
    s32 ret;
    s32 temp_s0;
    void *temp_v0;

    arg1 = arg1_in;
    if (M2C_FIELD(arg1, u16 *, 0x142) != 0)
    {
        func_80010890(arg1, arg2);
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 8), s32 *, 0x70) != (s32) arg2) && (M2C_FIELD(arg2, u16 *, 6) == 0))
    {
        temp_s0 = arg0 & 0xFFFF;
        temp_v0 = (void *) func_8000E93C(temp_s0, (s32) arg2);
        ret = 0;
        if (M2C_FIELD(temp_v0, s32 *, 0x10) == 0)
        {
            func_8000D8CC(temp_s0, 0, arg1, arg2);
        }
        else if (M2C_FIELD(temp_v0, u16 *, 0x16) == 0)
        {
            ret = 1;
            func_8000DAB8(temp_s0, 1, arg1, arg2);
        }
        else
        {
            ret = 5;
            if (M2C_FIELD(temp_v0, u16 *, 6) == 0)
            {
                func_8000D8CC(temp_s0, 5, arg1, arg2);
            }
            else if (M2C_FIELD(temp_v0, u16 *, 6) < 5)
            {
                func_8000DAB8(temp_s0, 5, arg1, arg2);
            }
            else
            {
                ret = 0xFFFF;
            }
        }
    }
    else
    {
      ret = 0xFFFF;
    }
    func_800103D8(ret, arg1);
    func_8000F5D8(arg1, arg2);
}

