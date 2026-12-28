#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D5A2A;
extern u16 D_8012011C;
extern u16 D_80158CBC;
extern s16 D_80169832;
extern u16 D_801698E4;
extern void *D_801731C0;

typedef struct {
    char pad0[0x8];
    u16 m8;
    s16 mA;
} Rec_func_8000A90C_arg0;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0xC];
    u16 m22;
} Rec_func_8000A90C_D_801731C0;

void func_8000A90C(void *arg0) {
    s32 pad[3];
    u16 d;
    u16 m14;
    u16 x;

    if ((((Rec_func_8000A90C_arg0 *) arg0)->m8) == 2) {
        x = *(u16 *) &D_80169832;
        if (D_80169832 != 0) {
            m14 = (((Rec_func_8000A90C_D_801731C0 *) D_801731C0)->m14);
            if (!((((Rec_func_8000A90C_D_801731C0 *) D_801731C0)->m22) & 0x10)) {
                d = x - m14;
                goto block_9;
            }
            d = D_80158CBC - m14;
            goto block_8;
        }
        if (D_8012011C == 0) {
            x = *(u16 *) &D_800D5A2A;
            if (D_800D5A2A != 0) {
                m14 = (((Rec_func_8000A90C_D_801731C0 *) D_801731C0)->m14);
                if (!((((Rec_func_8000A90C_D_801731C0 *) D_801731C0)->m22) & 0x10)) {
                    d = x - m14;
                } else {
                    d = D_801698E4 - m14;
block_8:
                    d = d + 0x31;
                }
block_9:
                if ((u32) (d & 0xFFFF) < 0x32U) {
                    (((Rec_func_8000A90C_arg0 *) arg0)->mA) = 1;
                }
            }
        }
    }
}

