#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80032E3C in Doom64 (100% similar) by autopilot */
/* identical to func_80054C3C in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
extern s32 D_80090C94;

typedef struct {
    u32 active : 1;
    u32 pad : 31;
    u32 pad4;
    s32 id;
    u8 pad3[0xC];
} Entry54C;

typedef struct {
    u8 pad[4];
    u8 count;
    u8 pad5[0x13];
    Entry54C *entries;
} Table54C;

extern Table54C *D_800CE90C;

s32 func_8006628C(s32 *list) {
    s32 pad[4];
    s32 count;
    s32 n;
    s32 remaining;
    Entry54C *e;
    s32 i;
    s32 found;

    if (func_800629A8() == 0) {
        return 0;
    }
    count = 0;
    func_8006885C();
    n = D_80090C94;
    remaining = D_800CE90C->count;
    e = D_800CE90C->entries;
    if (remaining != 0) {
        while (n--) {
            found = 0;
            if (e->active) {
                for (i = 0; i < count; i++) {
                    if (e->id == list[i]) {
                        found = 1;
                        break;
                    }
                }
                remaining--;
                if (!found) {
                    list[count++] = e->id;
                }
                if (remaining == 0) {
                    break;
                }
            }
            e++;
        }
    }
    func_8006889C();
    return count;
}

