#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to osContStartQuery in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FE0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093000 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A8C8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099620 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1CA0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075BA0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095240 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B110 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7190 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047A10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024FE0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ADD0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A930 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DF0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 func_80079D24();
extern s32 func_80079D90();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 __osContPifRam[];
extern u8 __osContLastCmd;

/* Starts a controller status query on the message queue mq. If __osContLastCmd is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears __osContLastCmd, and returns the read's status. */
s32 osContStartQuery(s32 mq)
{
    s32 result;

    func_80079D24();
    if (__osContLastCmd != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 0;
    func_80079D90();
    return result;
}

