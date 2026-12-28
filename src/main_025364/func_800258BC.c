#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80016BA0(s32, u16, void *);
s32 func_80025818(void *);
void func_80026188(void *, s32);
void func_80026200(void *, s32);
extern s32 D_80085E9C[];
extern s32 D_80085ED8[];
extern s16 D_800DE2C4;
extern s32 D_801731C0;

typedef struct {
    u16 f0;
    s16 f2;
    s16 f4;
    u8 pad6[0x6E];
    void *f74;
    void *f78[2];
    u8 pad80[0x14C];
    u16 f1CC;
} S;

void func_800258BC(S *arg0) {
    s32 tmp;
    s32 i;
    s32 val;
    void *p;

    tmp = D_801731C0;
    if (arg0->f0 != 0) {
        p = arg0->f74;
        if (arg0->f1CC == 1) {
            if (func_80025818(arg0) != 0) {
                func_80026188(arg0, 0x7A0);
                func_80026188(arg0, 0x7A8);
                func_80026200(arg0, 0x798);
                if (p != NULL) {
                    func_80016BA0(0x4F00417E, *(u16 *)((s8 *)p + 0x22), p);
                }
                return;
            }
        } else if (p != NULL) {
            if ((D_800DE2C4 == 0x68B) && (arg0->f0 == 7)) {
                func_80016BA0(0x4F003EB2, *(u16 *)((s8 *)p + 0x22), p);
            } else if ((D_800DE2C4 == 0x68C) && (arg0->f0 == 7)) {
                func_80016BA0(0x4F003EB0, *(u16 *)((s8 *)p + 0x22), p);
            } else {
                func_80016BA0(D_80085E9C[arg0->f0], *(u16 *)((s8 *)p + 0x22), p);
            }
        }
        val = arg0->f4;
        if (val != arg0->f2) {
            func_80026188(arg0, 0x7A0);
            func_80026200(arg0, 0x798);
            func_80026200(arg0, 0x7A8);
            val = arg0->f4;
        }
        arg0->f2 = val;
        if (val >= 0) {
            for (i = 0; i < 2; i++) {
                if (arg0->f78[i] != NULL) {
                    p = arg0->f78[i];
                    func_80016BA0(D_80085ED8[val % 10], *(u16 *)((s8 *)p + 0x22), p);
                    val /= 10;
                }
            }
        }
        D_801731C0 = tmp;
    }
}

