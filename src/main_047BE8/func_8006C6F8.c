#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u32 b7 : 1;
    u32 b6 : 1;
    u32 b5 : 1;
    u32 rest : 29;
    u8 u4;
    u8 u5;
    u8 u6;
    u8 u7;
    u8 *p8;
    s32 sC;
    u32 s10;
} S;

extern S *D_800D0E3C;
extern s32 D_800D0E40;

void func_8006C234(S *arg0, void *arg1, u8 *arg2, void *arg3, u8 arg4, u8 arg5);
void func_8006C2E4(S *arg0);

void func_8006C6F8(void *arg0, u8 *arg1, void *arg2, u8 arg3, u8 arg4) {
    static s32 D_800D1164;
    static s32 D_800D1168;
    static S *D_800D116C;
    static S *D_800D1170;
    static s32 D_800D1174;
    static u32 D_800D1178;

    D_800D1178 = 0xFFFFFFFF;
    D_800D1174 = 0x100;
    D_800D1164 = D_800D0E40;
    D_800D116C = D_800D0E3C;
    D_800D1170 = NULL;
    D_800D1168 = 0;

    while (D_800D1164--) {
        if (!D_800D116C->b7) {
            func_8006C234(D_800D116C, arg0, arg1, arg2, arg3, arg4);
            D_800D1168 = 0;
            break;
        }
        if (D_800D116C->u4 <= *arg1) {
            if (D_800D116C->u4 < D_800D1174) {
                D_800D1168 = 1;
                D_800D1174 = D_800D116C->u4;
                D_800D1178 = D_800D116C->s10;
                D_800D1170 = D_800D116C;
            } else if (D_800D116C->b6) {
                if (D_800D1170->b6) {
                    if (D_800D116C->s10 < D_800D1178) {
                        D_800D1168 = 1;
                        D_800D1174 = D_800D116C->u4;
                        D_800D1178 = D_800D116C->s10;
                        D_800D1170 = D_800D116C;
                    }
                } else {
                    D_800D1168 = 1;
                    D_800D1174 = D_800D116C->u4;
                    D_800D1178 = D_800D116C->s10;
                    D_800D1170 = D_800D116C;
                }
            } else if (!D_800D1170->b6) {
                if (D_800D116C->s10 < D_800D1178) {
                    D_800D1168 = 1;
                    D_800D1174 = D_800D116C->u4;
                    D_800D1178 = D_800D116C->s10;
                    D_800D1170 = D_800D116C;
                }
            }
        }
        D_800D116C++;
    }
    if (D_800D1168) {
        func_8006C2E4(D_800D1170);
        func_8006C234(D_800D1170, arg0, arg1, arg2, arg3, arg4);
    }
}

