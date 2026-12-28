#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80106014 in Cruis'n USA (100% similar) by autopilot */
/* fitted from the matched look-alike func_80050E30 in OFFROAD (100% similar) by autopilot */
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; s32 startAddr; u32 lastFrame; } AMDMABuffer;
typedef struct { u8 initialized; AMDMABuffer *firstUsed; AMDMABuffer *firstFree; } AMDMAState;
s32 osRecvMesg(void *, void *, s32);
void alLink(ALLink *, ALLink *);
void alUnlink(ALLink *);
void func_8006879C(char *, s32, s32);
extern u32 D_80090BE0;
extern u32 D_80090BE4;
extern s32 D_80090C88;
extern AMDMAState D_800CE800;
extern char D_800CE828[];

void func_80062480(void) {
    u32 i;
    void *iomsg;
    AMDMABuffer *dmaPtr, *nextPtr;

    for (i = 0; i < D_80090BE4; i++) {
        if (osRecvMesg(D_800CE828, &iomsg, 0) == -1) {
            func_8006879C("DMANOTDONE", 0, 0);
        }
    }
    dmaPtr = D_800CE800.firstUsed;
    while (dmaPtr) {
        nextPtr = (AMDMABuffer *)dmaPtr->node.next;
        if (dmaPtr->lastFrame + D_80090C88 < D_80090BE0) {
            if (D_800CE800.firstUsed == dmaPtr) {
                D_800CE800.firstUsed = (AMDMABuffer *)dmaPtr->node.next;
            }
            alUnlink((ALLink *)dmaPtr);
            if (D_800CE800.firstFree) {
                alLink((ALLink *)dmaPtr, (ALLink *)D_800CE800.firstFree);
            } else {
                D_800CE800.firstFree = dmaPtr;
                dmaPtr->node.next = 0;
                dmaPtr->node.prev = 0;
            }
        }
        dmaPtr = nextPtr;
    }
    D_80090BE4 = 0;
    D_80090BE0++;
}

