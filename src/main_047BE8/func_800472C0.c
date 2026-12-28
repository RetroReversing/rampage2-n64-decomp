#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80047400(u16, void *);
void func_80046FE8(u16, void *, s32 *);
extern s32 D_8008B804;
extern s32 D_8008B820;
extern s32 D_8008B83C;
extern s32 D_8008B858;
extern s32 D_8008B874;
extern s32 D_8008B890;
extern void *D_801731C0;

void func_800472C0(void *arg0) {
    s32 *var_a2;
    u16 var_a0;
    u16 var_s1;

    var_s1 = *(u16 *)((u8 *)arg0 + 0xCC);
    var_a0 = var_s1;
    if (var_s1 == 0) {
        var_s1 = *(u16 *)((u8 *)arg0 + 0x168);
        var_a0 = var_s1;
    }
    var_a2 = (s32 *)func_80047400(var_a0, arg0);
    if (!(*(u16 *)((u8 *)D_801731C0 + 0x22) & 0x10)) {
        if (var_a2 != 0) {
            var_a2 = &D_8008B890;
        } else {
            var_a2 = &D_8008B820;
            if (*(u16 *)((u8 *)arg0 + 0x1B0) != 3) {
                var_a2 = &D_8008B858;
            }
        }
    } else if (var_a2 != 0) {
        var_a2 = &D_8008B874;
    } else {
        var_a2 = &D_8008B804;
        if (*(u16 *)((u8 *)arg0 + 0x1B0) != 3) {
            var_a2 = &D_8008B83C;
        }
    }
    func_80046FE8(var_s1, arg0, var_a2);
}

