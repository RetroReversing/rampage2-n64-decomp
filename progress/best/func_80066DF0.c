/* its saved C fitted to the target by autopilot */
typedef void (*Fn)(void *);
extern Fn *D_80090C50[];
extern u8 D_80090DBC[];
extern Fn D_80090D20[];
u8 *func_80069480(u8 *, s32 *);

#define FIELD(p, t, o) (*(t *)((u8 *)(p) + (o)))

u32 func_80066DF0(void *arg0, u32 arg1, u8 **arg2) {
    s32 sp54;
    u32 s5;
    u8 *s2;
    u8 *p;
    u8 s0;
    s32 v0;
    u8 *offs = D_80090DBC;
    Fn *dbc = D_80090D20;
    s32 *pl = &sp54;
    u32 lim = arg1;

    sp54 = FIELD(arg0, s32, 32);
    s2 = FIELD(arg0, u8 *, 0x34);
    s5 = FIELD(arg0, u32, 0x34) + (FIELD(arg0, u32, 0x20) >> 16);
    for (;;) {


        p = FIELD(arg0, u8 *, 0x34);
        s0 = *p;
*(int *) ((char *) arg0 + 0x34) = s2 + s0;
        if (s0 == 0x22) {
            v0 = 0;
            break;
        }
        if ((s0 == 0x11 || s0 == 0x12) || ((unsigned int) (s5 + s2)) >= ((unsigned int) arg1)) {
            s2 = p + offs[s0];
            FIELD(arg0, u8 *, 0x34) = s2;
            FIELD(arg0, u8 *, 0x34) = func_80069480(s2, pl);
        }
 else if (s0 >= 7 && s0 < 0x13) {
            D_80090C50[FIELD(arg0, u8, 0x0)][s0](arg0);
            s2 = FIELD(arg0, u8 *, 0x34) + offs[s0];
            FIELD(arg0, u8 *, 0x34) = s2;
            FIELD(arg0, u8 *, 0x34) = func_80069480(s2, pl);
        }
 else if (s0 >= 0x13 && s0 < 0x24) {
            dbc[s0 - 0x13](arg0);
            if (!(FIELD(arg0, s32, 0) & 0x02000000)) {
                s2 = FIELD(arg0, u8 *, 0x34) + offs[s0];
*(int *) ((char *) arg0 + 0x34) = s2 + s0;
                FIELD(arg0, u8 *, 0x34) = s2;
                FIELD(arg0, u8 *, 0x34) = func_80069480(s2, pl);
*(int *) ((char *) arg0 + 0x34) = s2 + s0;
            }
 else {
                s2 = FIELD(arg0, u8 *, 0x34);
                FIELD(arg0, u8, 0) = FIELD(arg0, u8, 0) & 0xFFFD;
            }
        }
 else {
            dbc[10](arg0);
            s2 = FIELD(arg0, u8 *, 0x34);
        }
    }
    if (v0 != 0) {
        FIELD(arg0, s32, 8) = (s5 + (FIELD(arg0, s32, 8))) - arg1;
        FIELD(arg0, u32, 0x20) = 0;
        FIELD(arg0, u32, 0x28) = arg1;
    }
 else {
        FIELD(arg0, s32, 8) = 0;
        FIELD(arg0, u32, 0x20) = 0;
        FIELD(arg0, u32, 0x28) = (s5) + s2;
    }
    *arg2 = s2;
    return FIELD(arg0, u32, 0x3C);
}
