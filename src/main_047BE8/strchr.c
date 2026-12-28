#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to strchr in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E220 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0980 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099360 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DE40 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B310 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80286208 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B9D0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF40 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049390 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020DC0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B5A0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B7C0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C0D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strchr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
u8 *strchr(u8 *str, s32 ch) {
    u8 *p = str;
    u8 v = *p;
    u8 c = ch;

    if (v != c) {
        do {
            if (v == 0) {
                return NULL;
            }
            p++;
            v = *p;
        } while (v != c);
    }
    return p;
}

