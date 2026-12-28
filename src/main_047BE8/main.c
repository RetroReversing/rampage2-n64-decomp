#include "decompdecomp_sync_a9c510078a7258fe2561.h"
#line 1 "func.c"
/* identical to main in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osStartThread(void *); /* matched callee */
s32 osCreateThread();
s32 func_80075CD0();
extern char D_800C2718[];
extern char D_800C2CD0[];
extern s32 func_8005C44C;

void main(void) {
    func_80075CD0();
    osCreateThread(D_800C2718, 1, &func_8005C44C, 0, D_800C2CD0, 0);
    osStartThread(D_800C2718);
}

