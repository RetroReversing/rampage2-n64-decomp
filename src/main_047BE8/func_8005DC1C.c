#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Node {
    u32 unk_00;
    struct Node *next;
} Node;

extern Node *D_800C6794;

void *func_8005DC1C(Node *arg0) {
    Node *cur;
    Node *ret;

    cur = D_800C6794;
    if (cur == 0) {
        ret = 0;
        D_800C6794 = arg0;
        arg0->next = 0;
    } else if (arg0 < cur) {
        ret = 0;
        arg0->next = cur;
        D_800C6794 = arg0;
    } else {
        while (cur->next != 0 && cur->next < arg0) {
            cur = cur->next;
        }
        ret = cur;
        arg0->next = ret->next;
        ret->next = arg0;
    }
    return ret;
}

