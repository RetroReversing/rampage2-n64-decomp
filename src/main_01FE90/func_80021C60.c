#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s16 unk14;
} Sub80153FFC;

typedef struct {
    Sub80153FFC *ptr;
    u8 pad[0x218];
} Elem80153FFC;

s32 func_8001F310(s32);
void func_80021C10(void);
void func_80021C40(void);

extern s16 D_80120168;
extern s32 D_80120170;
extern s32 D_80120174;
extern s32 D_80120184[3];
extern u16 D_80120198[2];
extern s32 D_801203A0;
extern Elem80153FFC D_80153FFC[];
extern u16 D_8015416C;
extern u16 D_80158AFE;
extern s32 D_80158C8C;
extern u16 D_80169718;

void func_80021C60(void) {
    s32 max;
    s32 min;
    s32 max_idx;
    s32 *p;
    s32 min_idx;
    s32 v;

    max = -1;
    max_idx = 1;
    min_idx = 1;
    min = 0x77770000;
    p = D_80120184;

    v = *p++;
    if (v != 0) {
        max = v;
        min = max;
    }
    v = *p++;
    if (v != 0) {
        if (v >= max) {
            max_idx = 2;
            max = v;
        }
        if (v <= min) {
            min_idx = 2;
            min = v;
        }
    }
    v = *p;
    if (v != 0) {
        if (v >= max) {
            max_idx = 3;
            max = v;
        }
        if (v <= min) {
            min_idx = 3;
            min = v;
        }
    }
    D_80120170 = max;
    D_80120174 = min;

    if (D_80120168 == 0) {
        if (D_80158AFE != 0) {
check_zoom_in:
            if ((((min <= 0x87FFFF) | (max <= 0xEFFFFF)) || (D_80153FFC[func_8001F310(max_idx)].ptr->unk10 <= 0)) &&
                ((min > 0xA7FFFF) & (max <= 0xDFFFFF))) {
                return;
            }
            func_80021C10();
        } else if ((D_80169718 != 0) || (D_8015416C != 0) || (D_80120198[1] != 0)) {
            max = D_801203A0;
            if (max != 0) {
                D_80120198[1] = 1;
                func_80021C10();
            }
        } else {
            if (((((max > 0xF00000) | (min > 0x700000)) == 0) && (D_80153FFC[func_8001F310(min_idx)].ptr->unk10 < 0)) ||
                (((max > 0xB80000) | (min > 0x800000)) == 0)) {
                func_80021C40();
                return;
            }
            goto check_zoom_in;
        }
    } else if (D_80120168 == 1) {
        if ((min <= 0x77FFFF) & (max <= 0xEFFFFF)) {
            s32 *zp = &D_801203A0;
            max = *zp + D_80158C8C;
            *zp = max;
            if (max <= -0x014C0000) {
                max = -0x014C0000;
                *zp = max;
                goto reset;
            }
        } else {
            goto reset;
        }
    } else if (D_80120168 == 2) {
        if ((D_80120198[1] != 0) || ((max > 0xC00000) & (min > 0x800000))) {
            s32 *zp = &D_801203A0;
            max = *zp + D_80158C8C;
            *zp = max;
            if (max <= 0) {
                if ((max > 0x0FFE7FFF) && (D_80153FFC[func_8001F310(min_idx)].ptr->unk14 < 0x71)) {
                    goto zero;
                }
            } else {
                goto zero;
            }
        } else {
reset:
            if (D_801203A0 >= 0) {
zero:
                D_801203A0 = 0;
            }
            D_80158C8C = 0;
            D_80120168 = 0;
        }
    }
}

