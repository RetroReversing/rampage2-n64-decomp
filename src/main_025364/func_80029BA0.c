#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D5A2A;
extern u16 D_8012011C;
extern u16 D_80158CBC;
extern s16 D_80169832;
extern u16 D_801698E4;
extern void * volatile D_801731C0;

void func_8002A038(void *, void *);

typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_arg0;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0xC];
    u16 m22;
} Rec_D_801731C0;

void func_80029BA0(void *arg0) {
    s32 pad[3];
    u16 d;
    u16 m14;
    u16 x;

    if ((((Rec_arg0 *) arg0)->m8) == 2) {
        x = *(u16 *) &D_80169832;
        if (D_80169832 != 0) {
            Rec_D_801731C0 *p = D_801731C0;
            m14 = p->m14;
            if (p->m22 & 0x10) {
                d = (D_80158CBC - m14) + 0x31;
                if ((u32) (d & 0xFFFF) < 0x32U) {
                    func_8002A038(D_801731C0, arg0);
                }
            } else {
                d = x - m14;
                if ((u32) (d & 0xFFFF) < 0x32U) {
                    func_8002A038(D_801731C0, arg0);
                }
            }
        } else if (D_8012011C == 0) {
            x = *(u16 *) &D_800D5A2A;
            if (D_800D5A2A != 0) {
                Rec_D_801731C0 *p = D_801731C0;
                m14 = p->m14;
                if (p->m22 & 0x10) {
                    d = (D_801698E4 - m14) + 0x31;
                    if ((u32) (d & 0xFFFF) < 0x32U) {
                        func_8002A038(D_801731C0, arg0);
                    }
                } else {
                    d = x - m14;
                    if ((u32) (d & 0xFFFF) < 0x32U) {
                        func_8002A038(D_801731C0, arg0);
                    }
                }
            }
        }
    }
}

