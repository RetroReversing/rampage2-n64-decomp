/* its saved C fitted to the target by autopilot */
static __inline__ u8 __repair_inline(u8 a) { return a; }
extern u8 *D_80090E08;
extern u8 *D_80090E10;
extern void *D_80090C50[];
extern u8 *D_800D0E0C;
extern u8 *D_800D0E10;
extern u8 *D_800D0E14;
extern s32 D_800D0E18;
extern s32 D_800D0E1C;

s32 func_8006A348(u8 *arg0) {
  s32 sentinel_const0 = 255;
    s32 scratch;
    u8 *rec;
u8 *__repair_phase_rec;
    
    u8 cnt;
    u8 c;
    u8 ret;
    s32 n;
    u8 **__base_D_80090E08;

    __base_D_80090E08 = &D_80090E08;

    if ((!(*(u32 *)arg0 & 0x20000000)) || ((*(int *) ((char *) arg0 + 0x0)) * 4) >= 0) {
        do {
 rec = *(u8 **)(D_80090E10 + 0x18) + arg0[2] * 0x18;
 } while (0);
        cnt = D_80090E10[0x4];
        {
          __typeof__((rec[4]) + 0) callArg = rec[10];
          D_800D0E14 = *(u8 **)(rec + 0xC);
          D_800D0E18 = callArg;
        }
        D_800D0E0C = rec;
        n = cnt - 1;
        D_800D0E1C = n;
        ret = cnt;
        if (cnt != 0) {
            for (;;) {
                c = __repair_inline(*D_800D0E14);
                D_800D0E1C = n;
                if (c != sentinel_const0) {
u8 *e;

                    e = (*__base_D_80090E08) + c * 0x50;
                    D_800D0E10 = e;
                    ret = ((u8 (*)(u8 *))D_80090C50[e[0x10]])(e);
                    if (--D_800D0E18 == 0) {
                        return ret;
                    }
                }
                D_800D0E14++;
                n = D_800D0E1C - 1;
                if (D_800D0E1C == 0) {
                    D_800D0E1C = n;
                    return D_800D0E1C;
                }
            }
        }
        return ret;
    }
    __repair_phase_rec = *(u8 **)(D_80090E10 + 0x18) + arg0[2] * 0x18;
    cnt = D_80090E10[0xA];
    D_800D0E14 = *(u8 **)(__repair_phase_rec + 0xC);
    D_800D0E18 = __repair_phase_rec[4];
    D_800D0E0C = __repair_phase_rec;
    ret = cnt;
    n = cnt - 1;
    D_800D0E1C = n;
    if (cnt != 0) {
        for (;;) {
            c = *D_800D0E14;
            D_800D0E1C = n;
            if (c != sentinel_const0) {
u8 *e;


                D_800D0E10 = e;
                ret = ((u8 (*)(u8 *))D_80090C50[e[0x10]])(e);
                if (--D_800D0E18 == 0) {
                    break;
                }
            }
            D_800D0E14++;
            n = D_800D0E1C - 1;
            if (D_800D0E1C == 0) {
                D_800D0E1C = n;
                break;
            }
        }
    }

*(signed char *) ((char *) arg0 + 0x0) = (*(unsigned char *) ((char *) arg0 + 0x0)) | 2;
    return ret;
}
