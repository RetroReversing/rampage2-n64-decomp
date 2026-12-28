#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_80120120;

s32 func_80054E2C(s32 arg0, s32 arg1) {
    void **head;
    s8 *node;
    s32 found;
    s32 val;

    head = &D_80120120;
    found = 0;
    node = *(s8 **)head;
    if (node != (s8 *)head) {
        do {
            if (*(u16 *)(node + 0x70) == arg0) {
                val = *(s32 *)(node + 0x18);
                *(s32 *)(node + 0x18) = val - ((val - arg1) >> 4);
                *(s32 *)(node + 0x28) = *(u16 *)(node + 0x2A) | (*(s16 *)(node + 0x18) << 16);
                if (*(s16 *)(node + 0x18) == (arg1 >> 16)) {
                    found = 1;
                }
            }
            node = *(s8 **)node;
        } while (node != (s8 *)head);
    }
    return found;
}

