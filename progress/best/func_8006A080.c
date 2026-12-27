/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1430224110752 in project #333; rechecked locally. */
extern s32 D_80090E08;
extern s32 D_80090E0C;
extern void *D_80090E10;
extern s16 D_800D0DE4;
extern s16 D_800D0DE6;
extern s32 D_800D0DE8;
extern u8 D_800D0DEC;
extern u8 *D_800D0DF0;
extern void *D_800D0DF4;

extern int D_800D0DF8;
void func_8006A080(void *arg0) {
    u8 *a0b = (u8 *) arg0;
    u8 *src = *(u8 **) (a0b + 0x34);
    u8 *e2;
    u8 *e3;
    u8 *p;
    s16 *tbl;
    s32 count;
    s16 rem;
    u8 cnt;
    s32 val;
    s32 old;

    D_800D0DE4 = src[1] | (src[2] << 8);
    if (D_800D0DE4 >= 0 && D_800D0DE4 < *(s16 *) (a0b + 0x18)) {
        e2 = (u8 *) D_80090E0C + a0b[2] * 0x18;
        tbl = *(s16 **) (*(u8 **) ((u8 *) D_80090E10 + 0xC) + 0x20);
        count = *(s16 *) ((u8 *) tbl + (*(s16 *) (e2 + 2) << 4));
D_800D0DF8 = ((*(unsigned char *) ((char *) arg0 + 0x2)) * 24) + D_80090E0C;
        cnt = e2[4];
        p = *(u8 **) (e2 + 0xC);
        (*(void * *) &D_800D0DF0) = e2;
        rem = count - 1;
        D_800D0DE6 = rem;
        D_800D0DEC = cnt;
        D_800D0DF0 = p;
        if (count != 0) {
            do {
                if (*p != 0xFF) {
                    e3 = (u8 *) D_80090E08 + *p * 0x50;
                    val = *(s32 *) (*(u8 **) (e3 + 0x38) + D_800D0DE4 * 4) + *(s32 *) (e3 + 0x30);
                    *(s32 *) (e3 + 0x34) = val;

                    e3[0] |= 2;
                    D_800D0DF4 = e3;
                    cnt--;
                    D_800D0DE8 = val;
D_800D0DEC = (cnt - 1) & 255;
D_800D0DE6 = rem;

                }
                old = rem;
                rem--;
                p++;
            } while (old != 0);
            D_800D0DF0 = p;
            D_800D0DEC = cnt;
            D_800D0DE6 = rem;
        }
    }
}
