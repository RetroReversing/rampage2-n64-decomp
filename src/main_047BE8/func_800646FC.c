#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800530AC in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct Msg530 { u8 type; u8 arg; u8 pad[2]; } Msg530;
typedef struct Obj530 {
    u8 pad0[3]; u8 unk3; u8 pad4[9]; u8 unkD; u8 padE[2]; u8 unk10; u8 pad11[0x23]; Msg530 *unk34; u8 pad38[0x18];
} Obj530;
typedef struct Grp530 { u32 flags; u8 unk4; u8 pad5[7]; u8 *unkC; u8 pad10[8]; } Grp530;
typedef struct Hdr530 { u8 pad0[4]; u8 unk4; u8 pad5[5]; u8 unkA; u8 padB[0xD]; Grp530 *unk18; Obj530 *unk1C; } Hdr530;
typedef struct Cls530 { u8 pad[0x30]; void (*unk30)(Obj530 *); } Cls530;
extern s32 func_800629A8(void);
extern void func_8006885C(void);
extern void func_8006889C(void);
extern Cls530 *D_80090C50[];
extern s32 D_80090C94;
extern u8 D_80090E6C;
extern Hdr530 *D_800CE90C;

void func_800646FC(u8 arg0) {
    u8 count;
    u8 n;
    Grp530 *grp;
    s32 m;
    s32 i;
    u8 *p;
    Msg530 msg;
    Obj530 *obj;
    Msg530 *saved;

    if (func_800629A8() != 0) {
        D_80090E6C = arg0;
        func_8006885C();
        count = D_80090C94;
        n = D_800CE90C->unk4;
        grp = D_800CE90C->unk18;
        if (n != 0) {
            for (; count--; grp++) {
                if (grp->flags >> 31) {
                    m = grp->unk4;
                    i = D_800CE90C->unkA;
                    p = grp->unkC;
                    while (i--) {
                        if (*p != 0xFF) {
                            obj = &D_800CE90C->unk1C[*p];
                            if (obj->unk3 == 0) {
                                saved = obj->unk34;
                                obj->unk34 = &msg;
                                msg.type = 0xC;
                                obj->unk34->arg = obj->unkD;
                                obj->unkD = 0;
                                D_80090C50[obj->unk10]->unk30(obj);
                                obj->unk34 = saved;
                            }
                            if (--m == 0) break;
                        }
                        p++;
                    }
                    if (--n == 0) break;
                }
            }
        }
        func_8006889C();
    }
}

