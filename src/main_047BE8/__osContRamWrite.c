#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80021D50 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081D40 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A8A0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800755C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContRamWrite in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

/* Writes 32 bytes of controller pak data to the given address on a channel
 * through the PIF, retrying on CRC errors. Addresses below 7 (other than 0)
 * are protected unless force is 1. Returns 0 on success. */
s32 __osContRamWrite(void *mq, s32 channel, u16 address, u8 *buffer, s32 force) {
    s32 ret = 0;
    s32 i;
    u8 *block = (u8 *) &__osPfsPifRam;
    s32 retry = 2;
    u8 crc;

    if ((force != 1) && (address < 7) && (address != 0)) {
        return 0;
    }
    func_80079D24();
    do {
        if (__osContLastCmd != 3 || (u32) D_80092720 != channel) {
            __osContLastCmd = 3;
            D_80092720 = channel;
            for (i = 0; i < channel; i++) {
                *block++ = 0;
            }
            __osPfsPifRam.pifstatus = 1;
            ((ReadFmt *) block)->dummy = 0xFF;
            ((ReadFmt *) block)->txsize = 35;
            ((ReadFmt *) block)->rxsize = 1;
            ((ReadFmt *) block)->cmd = 3;
            ((ReadFmt *) block)->datacrc = 0xFF;
            block[sizeof(ReadFmt)] = 0xFE;
        } else {
            block += channel;
        }
        ((ReadFmt *) block)->addrh = address >> 3;
        ((ReadFmt *) block)->addrl = ((address << 5) | __osContAddressCrc(address));
        func_80072BD0(buffer, ((ReadFmt *) block)->data, 32);
        ret = __osSiRawStartDma(1, &__osPfsPifRam);
        crc = __osContDataCrc(buffer);
        osRecvMesg(mq, 0, 1);
        ret = __osSiRawStartDma(0, &__osPfsPifRam);
        osRecvMesg(mq, 0, 1);
        ret = (((ReadFmt *) block)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (crc != ((ReadFmt *) block)->datacrc) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret) {
                    break;
                } else {
                    ret = 4;
                }
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retry-- >= 0);
    func_80079D90();
    return ret;
}
