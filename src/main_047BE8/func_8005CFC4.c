#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800011F0 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to updateEntityFrame in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
void osWritebackDCacheAll(void *);
void osSpTaskLoad(void *);
void osSpTaskStartGo(s32);

/* Per-frame entity update: apply queued tracks, integrate motion, then clear track unk14 fields. */
void func_8005CFC4(void *entity) {
    osWritebackDCacheAll(entity);
    osSpTaskLoad(entity);
    osSpTaskStartGo((s32) entity);
}

