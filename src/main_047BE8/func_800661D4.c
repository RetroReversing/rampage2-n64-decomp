#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80032D84 in Doom64 (100% similar) by autopilot */
/* identical to func_80054B84 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(s32);
void func_8006885C(void);
void func_8006889C(void);
extern s32 D_80090C94;
typedef struct { u32 flag : 1; u32 pad : 31; s32 unk4; s32 id; u8 rest[12]; } Ent2;
typedef struct { u8 pad[4]; u8 n; u8 pad2[0x13]; Ent2 *ents; } Hdr2;
extern Hdr2 *D_800CE90C;

s32 func_800661D4(s32 arg0) {
    s32 pad[3];
    s32 count;
    s32 i;
    s32 n;
    Ent2 *e;

    if (func_800629A8(arg0) == 0) {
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
