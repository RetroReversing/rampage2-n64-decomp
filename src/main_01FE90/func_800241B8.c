#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u8 pad[0x78];
    s16 key;
} Node;

extern Node D_80120120;

#define RELINK_BEFORE(cur, next, tmp) \
    do {                              \
        (tmp) = (cur)->prev;          \
        (tmp)->next = (next);         \
        (next)->prev = (tmp);         \
        (tmp) = (next)->next;         \
        (cur)->next = (tmp);          \
        (next)->next = (cur);         \
        (cur)->prev = (next);         \
        (tmp)->prev = (cur);          \
    } while (0)

void func_800241B8(void) {
    Node *head = &D_80120120;
    Node *cur = head;
    Node *next;
    Node *tmp;
    s16 best = 0x7FFF;
    s16 key;

    goto test;
    do {
        key = next->key;
        if (best < key) {
            RELINK_BEFORE(cur, next, tmp);
        } else {
            cur = next;
            best = key;
        }
test:
        next = cur->next;
    } while (next != head);
}

