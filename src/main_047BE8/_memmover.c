#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800160B0 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to _memmover in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80089390 in monopoly (matched), with its names changed by decompdecomp */
/* identical to _memmover in Monaco Grand Prix (matched), with its names changed by decompdecomp */
void *_memmover(void *dstBase, u8 *srcBase, u32 size) {
    u8 *dst = (u8 *)dstBase + size;
    u32 wordCount;
    u8 *src = srcBase;
    src += size;
    if (((u32)(src-dst)&3) != 0) {
        while(size-- != 0) *--dst = *--src;
    } else if(size != 0) {
        if ((u32)dst & 1) { *--dst = *--src; size--; }
        if(size >= 2 && ((u32)dst & 2)) { dst-=2; src-=2; *(u16 *)dst=*(u16 *)src; size-=2; }
        wordCount = size >> 2;
        while(wordCount-- != 0) { dst-=4; src-=4; *(u32 *)dst=*(u32 *)src; }
        if(size & 2) {dst-=2;src-=2;*(u16 *)dst=*(u16 *)src;}
        if(size & 1) dst[-1]=src[-1];
    }
    return dstBase;
}

