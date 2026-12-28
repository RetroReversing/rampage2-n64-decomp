#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to runGfxMessageLoop in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to runGfxMessageLoop in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
s32 osRecvMesg(void *, void *, s32);
void func_8005CA90(void);
void func_8005CB80(void);
void func_8005CC5C(void);
void func_8005CD94(void);
void func_8005CF00(void);
extern s32 D_801696F8;

/* Graphics thread loop: waits on D_801696F8 and dispatches each message type (poll, frame finish, retrace, queue pump, display reset) forever. */ void runGfxMessageLoop(void) {
    s32 msg;

    while (1) {
        osRecvMesg(&D_801696F8, &msg, 1);
        switch (msg) {
        case 1:
            func_8005CA90();
            break;
        case 2:
            func_8005CB80();
            break;
        case 3:
            func_8005CC5C();
            break;
        case 4:
            func_8005CD94();
            break;
        case 5:
            func_8005CF00();
            break;
        }
    }
}

