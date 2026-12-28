#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80055D68 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void *func_80066380(s32);
void func_80067024(void *, s32, s32 *);
s32 func_80067510(s32);
extern void *D_80090C50[];
typedef struct { u8 pad[0x10]; u8 type; u8 pad2[0x3F]; } Ent;
typedef struct { u8 pad[0xA]; u8 num; u8 pad2[0x11]; Ent *ents; } Mgr;
extern Mgr *D_800CE90C;

s32 func_800673B8(s32 arg0, s32 arg1) {
    s32 cnt;
    s32 n;
    s32 sp54;
    s32 tmp;
    u8 *p;
    void *e;
    Ent *ent;

    if (func_800629A8() == 0) {
        return 0;
    }
    func_8006885C();
    e = func_80066380(arg0);
    if (e != NULL) {
        cnt = *((u8 *)e + 4);
        n = D_800CE90C->num;
        p = *(u8 **)((u8 *)e + 0xC);
        tmp = n;
        n--;
        while (tmp != 0) {
            if (*p != 0xFF) {
                ent = (Ent *)(*p * 0x50 + (u8 *)D_800CE90C->ents);
                (*(void (**)(Ent *))((u8 *)D_80090C50[ent->type] + 0x18))(ent);
                func_80067024(ent, arg1, &sp54);
                if (--cnt == 0) {
                    break;
                }
            }
            p++;
            tmp = n;
            n--;
        }
    }
    func_8006889C();
    return func_80067510(arg0);
}
