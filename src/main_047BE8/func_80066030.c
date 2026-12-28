#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80032BE0 in Doom64 (100% similar) by autopilot */
/* identical to func_800549E0 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629CC(s32);
void func_8006885C(void);
void func_8006889C(void);
extern s32 D_80090C94;
typedef struct { u32 flag : 1; u32 pad : 15; s16 id; u8 rest[20]; } Ent;
typedef struct { u8 pad[4]; u8 n; u8 pad2[0x13]; Ent *ents; } Hdr;
extern Hdr *D_800CE90C;

s32 func_80066030(s32 arg0) {
    s32 pad[3];
    s32 count;
    s32 i;
    s32 n;
    Ent *e;

    if (func_800629CC(arg0) == 0) {
        return 0;
    }
    count = 0;
    func_8006885C();
    n = D_800CE90C->n;
    e = D_800CE90C->ents;
    i = D_80090C94;
    if (n != 0) {
        while (i--) {
            if (e->flag) {
                n--;
                if (arg0 == e->id) {
                    count++;
                }
                if (n == 0) {
                    break;
                }
            }
            e++;
        }
    }
    func_8006889C();
    return count;
}
