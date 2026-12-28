#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800612F8(s32);
void func_80061374(s32);

extern u8 D_80158BF8[];
extern u8 D_80158BFC[];
extern u8 D_80158C00[];
extern u8 D_80158C08[];
extern u8 D_80158C0C[];
extern u8 D_80158C10[];
extern u8 D_80158C14[];
extern u8 D_80158C18[];
extern u8 D_80158C1C[];
extern u8 D_80158C20[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    u32 fC;
    u32 f10;
} Arg;

void func_80061500(Arg *arg0) {
    s32 i;
    s32 off;
    s32 one;
    u32 *ptr;

    i = 0;
    one = 1;
    ptr = (u32 *)D_80158C10;
    off = 0;
    do {
        if ((arg0->f0 & (one << i)) &&
            (*(s32 *)(D_80158BF8 + off) != 0 || *(s32 *)(D_80158BFC + off) != 0) &&
            (*(s32 *)(D_80158C00 + off) == 0 ||
             (arg0->f10 + 4) >= *(u32 *)(D_80158C1C + off) ||
             (arg0->fC - 8) >= *(u32 *)(D_80158C14 + off))) {
            *(s32 *)(D_80158C00 + off) = one;
            func_80061374(i);
            func_800612F8(i);
            *(u32 *)(D_80158C14 + off) = arg0->fC;
            *(u32 *)(D_80158C1C + off) = arg0->f10;
            *(s32 *)(D_80158C08 + off) = arg0->f4;
            *(s32 *)(D_80158C0C + off) = arg0->f8;
            *(s32 *)(D_80158C20 + off) = 0;
            if (arg0->f4 != 0 || arg0->f8 != 0) {
                if (arg0->f8 != 0 && arg0->f4 != 0) {
                    *(u32 *)(D_80158C18 + off) = arg0->fC / (arg0->f10 >> 1);
                } else {
                    *(u32 *)(D_80158C18 + off) = arg0->fC / arg0->f10;
                }
                if (arg0->f4 != 0) {
                    *ptr = 0;
                } else {
                    *ptr = arg0->fC;
                }
            } else {
                *(u32 *)(D_80158C18 + off) = 0;
                *(u32 *)(D_80158C10 + off) = arg0->fC;
            }
        }
        ptr += 12;
        off += 0x30;
        i++;
    } while (i < 3);
}

