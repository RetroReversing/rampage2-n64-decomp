#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800086E0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139F88 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D360 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D9F0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DAC0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280C28 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FEE0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069300 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800624D0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800760F0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801273C0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070B00 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C2C0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047030 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024F70 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BB020 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070780 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6200_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7570 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093670 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016E0F0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030A50 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082520 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9E30 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076340 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800800D0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A170 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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
extern M2C_UNK D_800C249C;
extern M2C_UNK D_800C24A0;
extern M2C_UNK D_A0000000;

s32 siWriteWordChecked(s32 arg0, s32 arg1) {
    if (arg0 & 3) {
        func_80076600(&D_800C249C, &D_800C24A0, 0x34);
    }
    if (func_8007CD90() != 0) {
        return -1;
    }
    *(volatile u32 *)(arg0 | 0xA0000000U) = arg1;
    return 0;
}

