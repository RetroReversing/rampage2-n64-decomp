#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010AE20 in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034190 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055F90 in OFFROAD (matched), with its names changed by decompdecomp */
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_80056A08 (94% similar) by autopilot; 490 with the settings that one is built with: ido-7.1 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 */
/* identical to func_80058158 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010B898 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006C8B8 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006C650 (matched), with its names changed by decompdecomp */
extern void *D_80090C50;

void func_800675E0(void *arg0, s32 arg1) {
    *(*(s8 **)((s8 *)arg0 + 0x34)) = 0x7;
    (*(s8 **)((s8 *)arg0 + 0x34))[1] = arg1 & 0xFF;
    (*(s8 **)((s8 *)arg0 + 0x34))[2] = arg1 >> 8;
    (*(void (**)(void))(*(s8 **)((s8 *)&D_80090C50 + (*(u8 *)((s8 *)arg0 + 0x10) * 4)) + 0x1C))();
}
