#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u32 pages;
    u8 pad[0x1C];
} Note;

typedef struct {
    u8 pad0[6];
    s16 w;
} TexInfo;

typedef struct {
    u32 unk0;
    u8 pad4[2];
    u16 unk6;
    u8 pad8[0xC];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x18];
    TexInfo *unk34;
    u8 pad38[0x38];
    s16 unk70;
} Obj;

typedef struct {
    void *p;
    u8 pad[0x18];
    Obj *dc;
} PtrBox;

void func_800010CC(char *str, s32 x, s32 y, s32 arg3, s32 arg4, s8 *arg5, s32 arg6, s32 arg7);
Obj *func_80023E44(void);
Obj *func_800306EC(void);
void func_8005B554(u8 *arg0, char *arg1);
s32 sprintf(char *buf, const char *fmt, ...);

extern s8 D_80081220[];
extern PtrBox D_801731C0;
extern s32 D_8018CF30[];

s32 func_8005B22C(Note *notes, s32 *used, s32 freePages) {
    char buf[0x18];
    s32 i;
    s32 count;
    Obj *obj;
    Obj *obj2;

    count = 0;
    func_800010CC("GAME NOTES", 0x1E, 0x19, 1, 0x6AE, D_80081220, 1, 0x400);
    func_800010CC("PAGES", 0x10E, 0x19, 1, 0x6AE, D_80081220, 0, 0x400);

    for (i = 0; i < 0x10; i++) {
        if (used[i] == 0) {
            D_8018CF30[count] = i;
            sprintf(buf, "%d.", i + 1);
            func_800010CC(buf, 0x1E, i * 0xA + 0x23, 1, 0x87, D_80081220, 1, count + 0x450);
            func_8005B554((u8 *)&notes[i], buf);
            func_800010CC(buf, 0x3C, i * 0xA + 0x23, 1, 0x87, D_80081220, 1, count + 0x450);
            sprintf(buf, "%d", notes[i].pages >> 8);
            func_800010CC(buf, 0x10E, i * 0xA + 0x23, 1, 0x87, D_80081220, 0, count + 0x450);
            count++;
        } else {
            sprintf(buf, "%d.", i + 1);
            func_800010CC(buf, 0x1E, i * 0xA + 0x23, 1, 0x6AD, D_80081220, 1, 0x400);
        }
    }

    sprintf(buf, "NOT USED: %d", freePages >> 8);
    func_800010CC(buf, 0xFA, 0xD2, 1, 0x6AE, D_80081220, 1, 0x400);
    func_800010CC("PRESS", 0x154, 0x64, 1, 0x6AE, D_80081220, 0, 0x400);

    obj = func_800306EC();
    D_801731C0.dc = obj;
    obj->unk0 = 0x4F003E78;
    obj->unk6 |= 0x20;

    obj2 = func_80023E44();
    obj2->unk70 = 0x400;
    obj2->unk14 = 0x1540000 - ((obj2->unk34->w / 2) << 16);
    obj2->unk18 = 0x6E0000;

    func_800010CC("TO DELETE", 0x154, 0x84, 1, 0x6AE, D_80081220, 0, 0x400);
    return count;
}

