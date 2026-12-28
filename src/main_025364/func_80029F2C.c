#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_8015923C;
extern struct { void *ptr; } D_801731C0;
void func_8003C34C(s32, void *);
void func_80060F30(void *, u32);

typedef struct {
    void *m0;
    char pad4[0x2];
    u16 m6;
    s16 m8;
    char padA[0x3A];
    u16 m44;
    char pad46[0x8];
    s16 m4E;
    s16 m50;
    char pad52[0x2];
    void *m54;
} Rec_D_801550F8;
extern Rec_D_801550F8 D_801550F8;

void func_80029F2C(s16 arg0, s16 arg1, void *arg2) {
    Rec_D_801550F8 *p;
    u16 i;

    i = D_8015923C;
    if (i != 0) {
        p = &D_801550F8;
        do {
            void *m0 = p->m0;
            if (p->m6 != 0 && (!((*(u16 *)((u8 *)m0 + 0x6C)) & 0x80) || arg2 == 0)) {
                if (arg2 != 0) {
                    *(u16 *)((u8 *)arg2 + 0x24) += 1;
                    func_8003C34C(0x28, arg2);
                    func_80060F30(arg2, 4);
                }
                p->m8 = 3;
                p->m54 = arg2;
                p->m44 = *(u16 *)((u8 *)D_801731C0.ptr + 0x22);
                p->m4E = arg0;
                p->m50 = arg1;
                *(void **)((u8 *)D_801731C0.ptr + 0x98) = p;
            }
        } while (--i != 0);
    }
}

