#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u8 pad[0x78];
    u16 key;
} Node;
extern Node *D_80120120;
extern Node *D_80120124;

void func_80024228(void) {
    Node *cur = (Node *)&D_80120120;
    Node *head = cur;
    Node *next;
    Node *pos;

    cur = cur->next;
    if (cur->next != cur) {
        head->next = head;
        D_80120124 = head;
        while (cur != head) {
            pos = ((Node *)&D_80120120)->next;
            next = cur->next;
            while (pos != (Node *)&D_80120120) {
                if (pos->key < cur->key) {
                    break;
                }
                pos = pos->next;
            }
            cur->prev = pos->prev;
            cur->next = pos;
            pos->prev->next = cur;
            pos->prev = cur;
            cur = next;
        }
    }
}

