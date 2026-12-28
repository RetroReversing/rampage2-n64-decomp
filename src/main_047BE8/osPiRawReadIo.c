#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to osPiRawReadIo in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DB40 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F7D0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80284538 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080040 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048490 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025260 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FC20 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085780 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077F70 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000CFF0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osPiRawReadIo in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern u32 D_80000308;
extern char D_800C24B0[];
extern char D_800C24B4[];
s32 func_80076600(void *, void *, s32);

/* Reads one 32-bit word from cartridge ROM at romOffset (relative to D_80000308) through the
 * uncached window into *dst, after waiting for PI to go idle. Asserts when dst is NULL.
 * Always returns 0. */
s32 osPiRawReadIo(s32 romOffset, s32 *dst)
{
  s32 *dstWord;
  s32 romAddr;
  romAddr = romOffset;
  dstWord = dst;
  if (dstWord == NULL)
  {
    func_80076600(D_800C24B0, D_800C24B4, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

#ifdef PORT
  *dstWord = *((s32 *) (uintptr_t) (((*((u32 *) &D_80000308)) | romAddr) | 0xA0000000));
#else
  *dstWord = *((s32 *) (((*((u32 *) &D_80000308)) | romAddr) | 0xA0000000));
#endif
  do { } while (0);
  return 0;
}
