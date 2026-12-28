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

M2C_UNK func_80016BA0(M2C_UNK, u16, void *);
extern s16 D_8008D142;
extern u32 D_800DE2D0;
extern void *D_8018CFA0;

void func_8005146C(void *arg0) {
    u32 q;
    void *g;
    if (D_8008D142 == 0) {
        if (D_800DE2D0 > 0x12430U) {
            func_80016BA0(0x4F00097E, M2C_FIELD(arg0, u16 *, 0x22), arg0);
            M2C_FIELD(arg0, u16 *, 0x14) = (u16) ((u32) (D_800DE2D0 - 0x12430) / 58U + 0xF0);
            M2C_FIELD(arg0, u16 *, 0x18) = (u16) (0x82 - (u32) (D_800DE2D0 - 0x12430) / 78U);
            return;
        }
        if ((u32) (D_800DE2D0 - 0x2A31) < 0x7E8FU) {
            func_80016BA0(0x4F000980, M2C_FIELD(arg0, u16 *, 0x22), arg0);
            q = (s16) (((0xA8C0U - D_800DE2D0) / 54U) + 0x81);
            q = D_800DE2D0 / q;
            g = D_8018CFA0;
            M2C_FIELD(arg0, u16 *, 0x14) = 0x122;
            M2C_FIELD(arg0, u16 *, 0x22) = (u16) (M2C_FIELD(arg0, u16 *, 0x22) | 0x400);
            M2C_FIELD(arg0, u16 *, 0x18) = (u16) (0x82 - q);
            M2C_FIELD(g, u16 *, 0x14) = M2C_FIELD(arg0, u16 *, 0x14);
            M2C_FIELD(g, u16 *, 0x18) = M2C_FIELD(arg0, u16 *, 0x18);
        }
    }
}

