#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80050C28 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLinkX;
typedef struct { ALLinkX node; u32 startAddr; u32 lastFrame; char *ptr; } DMABufX;
typedef struct { u8 initialized; DMABufX *firstUsed; DMABufX *firstFree; } DMAStateX;
typedef struct { u8 pad[0x18]; } IoMesgX;

extern DMAStateX D_800CE800;
extern u32 D_80090BE0;
extern s32 D_80090BE4;
extern s32 D_80090C80;
extern IoMesgX *D_800CE840;
extern u8 D_800CE828[];
extern char D_800C2040[];
void alUnlink(void *);
void alLink(void *, void *);
void func_8006879C(char *, s32, s32, s32);
s32 osVirtualToPhysical(void *);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);

s32 func_80062278(s32 addr, s32 len, void *state)
{
    char *foundBuffer;
    s32 delta, addrEnd, buffEnd;
    DMABufX *dmaPtr, *lastDmaPtr;

    lastDmaPtr = 0;
    dmaPtr = D_800CE800.firstUsed;
    addrEnd = addr + len;

    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + D_80090C80;
        if (dmaPtr->startAddr > addr) break;
        else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = D_80090BE0;
            foundBuffer = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return osVirtualToPhysical(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (DMABufX *)dmaPtr->node.next;
    }

    dmaPtr = D_800CE800.firstFree;
    if (!dmaPtr) {
        func_8006879C(D_800C2040, 0, 0, addr);
        return osVirtualToPhysical(D_800CE800.firstUsed);
    }

    D_800CE800.firstFree = (DMABufX *)dmaPtr->node.next;
    alUnlink(dmaPtr);

    if (lastDmaPtr) {
        alLink(dmaPtr, lastDmaPtr);
    } else if (D_800CE800.firstUsed) {
        lastDmaPtr = D_800CE800.firstUsed;
        D_800CE800.firstUsed = dmaPtr;
        dmaPtr->node.next = (ALLinkX *)lastDmaPtr;
        dmaPtr->node.prev = 0;
        lastDmaPtr->node.prev = (ALLinkX *)dmaPtr;
    } else {
        D_800CE800.firstUsed = dmaPtr;
        dmaPtr->node.next = 0;
        dmaPtr->node.prev = 0;
    }

    foundBuffer = dmaPtr->ptr;
    delta = addr & 0x1;
    addr -= delta;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = D_80090BE0;
    osPiStartDma(&D_800CE840[D_80090BE4++], 1, 0, (u32)addr, foundBuffer, D_80090C80, D_800CE828);
    return osVirtualToPhysical(foundBuffer) + delta;
}

