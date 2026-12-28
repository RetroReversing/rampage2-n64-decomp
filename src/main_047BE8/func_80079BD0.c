#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80008650 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139ED8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D960 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DA10 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280B78 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FE50 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069270 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062420 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076060 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127310_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070A70 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098240_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046FA0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020850 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BAF90 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800706F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6170 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800935E0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016E040 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800309C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082490 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9D80 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800762B0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080020 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A0E0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80076600(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_8007CD90();                                /* extern */
extern M2C_UNK D_800C248C;
extern M2C_UNK D_800C2490;
extern M2C_UNK D_A0000000;

s32 func_80079BD0(s32 arg0, s32 *arg1) {
    

    if (arg0 & 3) {
        func_80076600(&D_800C248C, &D_800C2490, 0x33);
    }
    if (arg1 == NULL) {
        func_80076600(&D_800C248C, &D_800C2490, 0x34);
    }
    if (func_8007CD90() != 0) {
        return -1;
    }
    *arg1 = *(s32 *)(arg0 | 0xA0000000);
    return 0;
}

