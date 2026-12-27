/* its saved C fitted to the target by autopilot */
typedef void (*Fn)(void *);
extern Fn *D_80090C50[];
extern u8 D_80090D20[];
extern Fn D_80090DBC[];
u8 *func_80069480(u8 *, s32 *);

#define FIELD(p, t, o) (*(t *)((u8 *)(p) + (o)))

u32 func_80067024(void *arg0, u32 arg1, u8 **arg2) {
    int pad[4];
    s32 sp54;
    u32 s4;
    u8 *cur;
    u8 *p;
    u8 s0;
    s32 v0;
    u8 *offs = D_80090D20;
    Fn *dbc = D_80090DBC;
    s32 *pl = &sp54;
    s32 tok = 0x22;

    sp54 = 0;
    p = FIELD(arg0, u8 *, 0x30);
    s4 = 0;
    FIELD(arg0, u8 *, 0x34) = p;


    for (;;) {
        s4 += sp54;
        if (s4 >= arg1) {
            v0 = 1;
            break;
        }
        p = FIELD(arg0, u8 *, 0x54);
        s0 = *p;
        if (s0 == tok) {
            v0 = 0;
            break;
        }
        if (s0 == 0x11 || s0 == 0x12) {

            FIELD(arg0, u8 *, 0x34) = cur;

        }
 else if (s0 >= 7 && s0 < 0x13) {
            D_80090C50[FIELD(arg0, u8, 0x0)][s0](arg0);
            cur = FIELD(arg0, u8 *, 0x34) + offs[s0];
            FIELD(arg0, u8 *, 0x34) = cur;
            FIELD(arg0, u8 *, 0x34) = func_80069480(cur, pl);
        }
 else if (s0 < 0x13 && s0 < 0x24) {
            dbc[s0 - 0x13](arg0);
            if ((!(FIELD(arg0, s32, 0) & 0x02000000)) || ((*(int *) ((char *) arg0 + 0x0)) * 64) >= 0) {
                cur = FIELD(arg0, u8 *, 0x34) + offs[s0];
                FIELD(arg0, u8 *, 0x34) = cur;

            }
 else {
                FIELD(arg0, u8, 0) = FIELD(arg0, u8, 0) & 0xFFFD;
            }
        }
 else {
            dbc[10](arg0);
        }
    }
    if (v0 != 0) {
        FIELD(arg0, s32, 8) = s4 - arg1;
        FIELD(arg0, u32, 0x20) = 0;
        FIELD(arg0, u32, 0x28) = arg1;
    }
 else {
        FIELD(arg0, s32, 8) = 0;
        FIELD(arg0, u32, 0x20) = 0;
        FIELD(arg0, u32, 0x28) = s4;
    }
    *arg2 = cur;
    return FIELD(arg0, u32, 0x28);
}
