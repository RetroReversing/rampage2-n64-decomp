#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 m0;
    u8 m1;
    s16 m2;
    void (*m4)(u8, s16, void *);
} Ent;

typedef struct {
    u8 pad0[9];
    u8 m9;
    u8 padA[6];
    Ent *m10;
} Obj;

extern u8 D_80090CA7;
extern Obj *D_80090E10;

void func_80069864(u8 *arg0) {
    static u8 pad_bss[2];
    static u8 D_800D0D8A;
    static u8 D_800D0D8B;
    static Ent *D_800D0D8C;
    Obj *obj;

    obj = D_80090E10;
    D_800D0D8B = obj->m9;
    if (D_800D0D8B != 0) {
        D_800D0D8C = obj->m10;
        D_800D0D8A = D_80090CA7;
        while (D_800D0D8A--) {
            if (D_800D0D8C->m0 != 0) {
                if (((*(u8 **)(arg0 + 0x34))[1]) == ((u8 *)D_800D0D8C)[1]) {
                    D_800D0D8C->m2 = ((*(u8 **)(arg0 + 0x34))[3] << 8) | (*(u8 **)(arg0 + 0x34))[2];
                    D_800D0D8C->m4(D_800D0D8C->m1, D_800D0D8C->m2, obj);
                    return;
                }
                if (--D_800D0D8B == 0) {
                    break;
                }
            }
            D_800D0D8C++;
        }
    }
}


