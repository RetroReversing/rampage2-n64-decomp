#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Obj {
    struct Obj *next;
    u8 pad[0x6C];
    u16 field_70;
} Obj;

extern Obj *D_80120120;
void func_80024764(Obj *);

void func_80024E5C(s16 arg0, s16 arg1) {
    Obj *cur;
    Obj *next;
    Obj *head;
    s16 masked;

    masked = arg0 & arg1;
    head = (Obj *)&D_80120120;
    cur = head;
    goto next_node;
    while (cur != head) {
        if ((cur->field_70 & arg1) == masked) {
            next = cur->next;
            func_80024764(cur);
            cur = next;
        } else {
        next_node:
            cur = cur->next;
        }
    }
}

