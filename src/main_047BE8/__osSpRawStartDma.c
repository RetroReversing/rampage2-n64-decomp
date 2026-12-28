#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80011380 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FED0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051FE0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027FEF8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC30 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801307B0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076460 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A600 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A160 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800741F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D20 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088520 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD5C0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076090 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BB900 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018C80 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800778C0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0B90 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079940 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 func_80076600();
s32 func_80079940();
extern char D_800C247C[];
extern char D_800C2480[];

s32 __osSpRawStartDma(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 7) {
        func_80076600(D_800C247C, D_800C2480, 0x3A);
    }
    if (arg2 & 7) {
        func_80076600(D_800C247C, D_800C2480, 0x3B);
    }
    if (arg3 & 7) {
        func_80076600(D_800C247C, D_800C2480, 0x3C);
    }
    if (func_80079940() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = arg1;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(arg2);
    if (arg0 == 0) {
        *(vs32 *)0xA404000C = arg3 - 1;
    } else {
        *(vs32 *)0xA4040008 = arg3 - 1;
    }
    return 0;
}

