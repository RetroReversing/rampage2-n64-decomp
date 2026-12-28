#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010A398 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80033708 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055508 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad[0x14];
    s16 unk14;
    s16 unk16;
    u8 pad2[4];
    s32 unk1C;
    u8 pad3[0x30];
} Ent80055508;

typedef struct {
    u8 pad[0xA];
    u8 count;
    u8 pad2[0x11];
    Ent80055508 *ents;
} Tbl80055508;

typedef struct {
    u8 pad[4];
    u8 remaining;
    u8 pad2[7];
    u8 *ids;
} Obj80055508;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
s16 func_800688DC(void);
s32 func_800688E4(s16, s16, s16);
Obj80055508 *func_80066380(s32);
extern Tbl80055508 *D_800CE90C;

void func_80066B58(s32 arg0, s16 arg1) {
    s32 handle;
    Obj80055508 *obj;
    s32 remaining;
    u8 *ids;
    s32 i;
    Ent80055508 *e;

    if (func_800629A8() != 0) {
        handle = 0;
        func_8006885C();
        obj = func_80066380(arg0);
        if (obj != NULL) {
            remaining = obj->remaining;
            i = D_800CE90C->count;
            ids = obj->ids;
            while (i--) {
                if (*ids != 0xFF) {
                    e = &D_800CE90C->ents[*ids];
                    e->unk16 = arg1;
                    if (handle == 0) {
                        handle = func_800688E4(func_800688DC(), e->unk14, e->unk16);
                    }
                    e->unk1C = handle;
                    if (--remaining == 0) {
                        break;
                    }
                }
                ids++;
            }
        }
        func_8006889C();
    }
}

