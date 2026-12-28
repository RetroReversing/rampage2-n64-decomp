#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s32 unk4;
} Item800643F0;

typedef struct {
    u8 pad0[0x9];
    u8 count;
    u8 padA[0x6];
    Item800643F0 *items;
} Mgr800643F0;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
extern u8 D_80090CA7;
extern Mgr800643F0 *D_800CE90C;

void func_800643F0(u8 arg0, s32 arg1) {
    static u8 n;
    static u8 cnt;
    static Item800643F0 *p;

    if (func_800629A8() != 0) {
        func_8006885C();
        cnt = D_800CE90C->count;
        n = D_80090CA7;
        if (cnt != n) {
            p = D_800CE90C->items;
            while (n--) {
                if (p->unk0 == 0) {
                    p->unk1 = arg0;
                    p->unk2 = 0;
                    p->unk4 = arg1;
                    D_800CE90C->count++;
                    break;
                }
                p++;
            }
        }
        func_8006889C();
    }
}

