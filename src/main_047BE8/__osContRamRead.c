#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike __osContRamRead in Asteroids Hyper 64 (92% similar) by autopilot */
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
} ReadFmt;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;

extern u8 __osContLastCmd;
extern s32 D_80092720;
extern PifRam __osPfsPifRam;
void func_80079D24(void);
void func_80079D90(void);
u8 __osContAddressCrc(u16);
s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);
u8 __osContDataCrc(u8 *);
s32 __osPfsGetStatus(void *, s32);
void func_80072BD0(void *, void *, s32);

s32 __osContRamRead(void *mq, s32 channel, u16 address, u8 *buffer) {
    s32 ret = 0;
    s32 i;
    u8 *block = (u8 *) &__osPfsPifRam;
    s32 retry = 2;

    func_80079D24();
    do {

        if (__osContLastCmd != 2 || (u32) D_80092720 != channel) {
            __osContLastCmd = 2;
            D_80092720 = channel;
            for (i = 0; i < channel; i++) {
                *block++ = 0;
            }
            __osPfsPifRam.pifstatus = 1;
            ((ReadFmt *) block)->dummy = 0xFF;
            ((ReadFmt *) block)->txsize = 3;
            ((ReadFmt *) block)->rxsize = 33;
            ((ReadFmt *) block)->cmd = 2;
            ((ReadFmt *) block)->datacrc = 0xFF;
            block[sizeof(ReadFmt)] = 0xFE;
        }
 else {
            block += channel;
        }
        ((ReadFmt *) block)->addrh = address >> 3;
        ((ReadFmt *) block)->addrl = (u8) ((address << 5) | __osContAddressCrc(address));
        ret = __osSiRawStartDma(1, &__osPfsPifRam);
        osRecvMesg(mq, 0, 1);
        ret = __osSiRawStartDma(0, &__osPfsPifRam);
        osRecvMesg(mq, 0, 1);
        ret = (((ReadFmt *) block)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (__osContDataCrc(((ReadFmt *) block)->data) != ((ReadFmt *) block)->datacrc) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret) {
                    break;
                }
 else {
                    ret = 4;
                }
            }
 else {
                func_80072BD0(((ReadFmt *) block)->data, buffer, 32);

            }
        }
 else {
            ret = 1;
        }
    } while (ret == 4 && retry-- >= 0);
    func_80079D90();
    return ret;
}
