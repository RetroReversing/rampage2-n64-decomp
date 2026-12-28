#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    u8 pad[0x6C];
    u16 id;
} Node;

void func_80024764(Node *);
extern Node D_80120120;

void func_800246DC(u16 arg0) {
    Node *cur = &D_80120120;
    Node *head = cur;
    Node *next;

    cur = cur->next;
    do {
        next = cur->next;
        if (cur->id == arg0) {
            func_80024764(cur);
        }
        cur = next;
    } while (cur != head);
}

