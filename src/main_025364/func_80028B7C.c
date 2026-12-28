#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    u8 pad04[0x1E];
    u16 flags;      /* 0x22 */
    u8 pad24[0x4C];
    u16 id;         /* 0x70 */
    u8 pad72[0x06];
    u32 val;        /* 0x78 */
} Node;

extern u32 D_800857E0[];
extern Node D_80120120;

void func_80028B7C(s32 arg0, u32 arg1, s32 arg2) {
    Node *head = &D_80120120;
    Node *node;

    for (node = head->next; node != head; node = node->next) {
        if (node->id == arg0) {
            if (arg2 & 1) {
                node->val = arg1;
                if (arg1 != 0x808080) {
                    node->flags |= 0x500;
                } else {
                    node->flags &= ~0x500;
                }
            } else if (arg2 & 4) {
                node->val = arg1;
                if (arg1 != 0x808080) {
                    node->flags |= 0x40C;
                } else {
                    node->flags &= ~0x40C;
                }
            } else {
                node->val += arg1;
                if (node->val > 0x808080) {
                    node->val = 0x808080;
                    node->flags &= ~0x500;
                    switch (arg0) {
                        case 0x7E0:
                            D_800857E0[0] &= ~0x20000;
                            break;
                        case 0x7E1:
                            D_800857E0[0] &= ~0x40000;
                            break;
                        case 0x7E2:
                            D_800857E0[0] &= ~0x80000;
                            break;
                    }
                }
            }
        }
    }
}

