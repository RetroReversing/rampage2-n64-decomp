typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ s16 x18;
    /* 0x1A */ u8 pad1A[0x18];
    /* 0x32 */ s16 x32;
} SubObj;

typedef struct {
    /* 0x00 */ SubObj *ptr;
    /* 0x04 */ u8 pad04[0x02];
    /* 0x06 */ u16 x6;
    /* 0x08 */ u8 pad08[0x4C];
} Entry; /* size 0x54 */

typedef struct {
    /* 0x00 */ s16 count;
    /* 0x02 */ u8 pad02[0x02];
    /* 0x04 */ s16 x4;
    /* 0x06 */ u8 pad06[0x1E];
    /* 0x24 */ u16 x24;
    /* 0x26 */ u8 pad26[0x02];
    /* 0x28 */ u16 x28;
    /* 0x2A */ u8 pad2A[0x2E];
    /* 0x58 */ u16 x58;
    /* 0x5A */ u8 pad5A[0x1A];
    /* 0x74 */ s16 x74;
    /* 0x76 */ u8 pad76[0x22];
    /* 0x98 */ Entry entries[1];
} Arg1;

typedef struct {
    /* 0x000 */ u8 pad000[0x120];
    /* 0x120 */ s16 x120;
    /* 0x122 */ s16 x122;
} Arg0;

extern s16 D_800D46A8;
extern u16 D_80173294;

u16 func_80041A44(Arg0 *arg0, Arg1 *arg1, Entry **arg2) {
    s16 n;
    Entry *t1;
    SubObj *t2;
    s16 idx;
    s16 a3;
    s16 w;
    s16 y;

    if (*(s32 *)&arg0->x120 != 0) {
        a3 = arg0->x122;
        if (a3 > arg1->x74) {
            t1 = arg1->entries;
            n = arg1->count;
            idx = 1;
            t2 = t1->ptr;

            if (n != 1) {
                while (a3 < t2->x18) {
                    idx++;
                    t1++;
                    n--;
                    if (n <= 0) {
                        break;
                    }
                    t2 = t1->ptr;
                }
                if (n == 0) {
                    *arg2 = t1;
                    goto ret0;
                }
            }

            if (arg1->x58 == 0) {
                if (t1->x6 != 0 && ((t1->x6 < 2) & (idx != 1)) == 0) {
                    *arg2 = t1;
                    return 0;
                }

                w = arg1->x4;
                y = t2->x32 >> 1;
                if (arg1->x4 <= D_800D46A8) {
                    w += D_80173294;
                }

                if (arg0->x120 >= (s16)(y + w)) {
                    if (w >= arg1->x28) {
                        *arg2 = t1;
                        return 1;
                    }
                    *arg2 = t1;
                    return 0;
                } else {
                    if (w < arg1->x24) {
                        *arg2 = t1;
                        return 0;
                    }
                }
            }
            *arg2 = t1;
            return 1;
        }
    }
    *arg2 = NULL;
ret0:
    return 0;
}
