#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80108F84 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80031FA4 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80053DA4 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8();
void func_8006885C();
void func_8006889C();
void func_800691F0();
void func_80069248();
typedef struct {
    u32 active : 1;
    u32 b : 2;
    u32 flag : 1;
    u32 rest : 28;
    u8 pad[0x14];
} Entry53DA4;
typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x13];
    Entry53DA4 *entries;
} Hdr53DA4;
extern s32 D_80090C94;
extern Hdr53DA4 *D_800CE90C;

void func_800653F4(s32 arg0) {
    s32 n;
    s32 i;
    Entry53DA4 *p;

    if (func_800629A8() != 0) {
        func_8006885C();
        n = D_800CE90C->count;
        p = D_800CE90C->entries;
        i = D_80090C94;
        if (n != 0) {
            while (i--) {
                if (p->active) {
                    p->flag = 1;
                    if (--n == 0) break;
                }
                p++;
            }
        }
        func_800691F0(9, n);
        func_80069248(&arg0, 4);
        func_8006889C();
    }
}
