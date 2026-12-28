#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8005ADB0 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007980 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A468 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C5510 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EEE0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011510 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800147C0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D3E0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027FB38 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AA60 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065DA0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800759A0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80126AD0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FDB0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0600_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D2E0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800463D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021540 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A690 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090040 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016D870 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800302D0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081740 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA360 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FEE0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009330 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in ai_dma_start in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 D_80091050;
extern s32 osVirtualToPhysical(s32);
extern s32 func_80079920(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
s32 func_80071DD0(s32 vaddr, s32 len)
{
  s32 addr = vaddr;
  s32 ret;
  if (D_80091050 != 0)
  {
    addr -= 0x2000;
  }
  if (((vaddr + len) & 0x1FFF) == 0)
  {
    D_80091050 = 1; }
  else
  {
    D_80091050 = 0;
  }
  if (func_80079920() == 0)
  {
    ret = osVirtualToPhysical(addr);
    AI_DRAM_ADDR = ret;
    ret = 0;
    AI_LEN = len;
    return ret;
  }
  return -1;
}

