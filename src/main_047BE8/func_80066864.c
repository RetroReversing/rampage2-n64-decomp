#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010A194 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80033504 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8013C914 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_80055214 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
u8 *func_80066380(s32);
void func_80067A08(s32, s32);
void func_8006885C(void);
void func_8006889C(void);
extern u8 *D_800CE90C;

void func_80066864(s32 arg0, s32 arg1) {
    u8 *temp;
    u8 *s2;
    s32 s1;
    s32 i;

    if (func_800629A8() != 0) {
        func_8006885C();
        temp = func_80066380(arg0);
        if (temp != NULL) {
            s1 = temp[4];
            i = D_800CE90C[0xA];
            s2 = *(u8 **)(temp + 0xC);
            while (i--) {
                if (*s2 != 0xFF) {
                    func_80067A08(*(s32 *)(D_800CE90C + 0x1C) + *s2 * 0x50, arg1);
                    if (--s1 == 0) {
                        break;
                    }
                }
                s2++;
            }
        }
        func_8006889C();
    }
}
