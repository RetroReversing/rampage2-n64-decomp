/* its saved C fitted to the target by autopilot */
#define F(p, t, off) (*(t *)((u8 *)(p) + (off)))

extern void *D_80090E10;
extern u8 D_80090E04;
extern void *D_80090E08;
extern void *D_80090C50[];
extern u8 D_80090D20;
extern u8 D_80090DBC;
extern void *D_800D0E20;
extern u8 D_800D0E24;
extern s32 D_800D0E28;
extern s32 D_800D0E2C;
s32 func_80069480(s32, void *);

static inline int repair_nonzero(int value) { return value != 0; }
void func_8006A8AC(void) {
    void *s0;
    u8 *p20;
    u8 *p2;
    void **p3;
    u32 v0, v1, a0, a1, a2, t0, t1, t2, t3, t4, t5, t7, t8;
    s32 n;

    D_800D0E24 = F(D_80090E10, u8, 5);
    if (D_800D0E24 == 0) goto L_end;
    D_800D0E28 = D_80090E04;
    D_800D0E28 = D_80090E04 - 1;
    D_800D0E20 = (s0 = D_80090E08);
    if (D_80090E04 == 0) goto L_end;
    p20 = &D_80090D20;
    p2 = &D_80090DBC;
    p3 = D_80090C50;
L_loop:
    v0 = F(s0, u32, 0);
    a1 = v0 >> 31;
    if (a1 == 0) goto L_next;
    a2 = (v0 << 3) >> 31;
    t0 = a2;
    if (repair_nonzero(t0)) goto L_abac;
    D_800D0E20 = s0;
    t1 = F(s0, u32, 0x20);
    t2 = F(s0, u32, 0x1C);
    t4 = F(s0, u32, 0x28);
    t3 = t1 + t2;
    t2 = F(s0, u32, 0x24);
    a0 = t3 >> 16;
    F(s0, u32, 0x20) = t3;
    t8 = t3 & 0xFFFF;
    t0 = v0 << 4;
    t5 = t4 + a0;
    t7 = t2 + a0;
    F(s0, u32, 0x28) = t5;
    F(s0, u32, 0x24) = t7;
    if ((s32)t0 >= 0) goto L_a9c8;
    F(s0, u32, 0x20) = t8;
    t2 = F(s0, u32, 0x2C);
    if (t5 < t2) goto L_a9c8;
    D_800D0E20 = s0;
    ((void (*)(void *, u32, u32))(((void **)p3[F(s0, u8, 0x10)])[5]))(s0, a1, a2);
    goto L_abac;
L_a9c8:
    t1 = F(s0, u32, 0x24);
    a0 = F(s0, u32, 8);
    D_800D0E20 = s0;
    if (t1 < a0) goto L_abac;
    if (a1 == 0) goto L_abac;
    D_800D0E20 = s0;
    if (repair_nonzero(a2)) goto L_abac;
do {
    F(s0, u32, 0x24) = t1 - a0;
    v0 = *(u8 *)F(s0, u8 *, 0x34);
    if (v0 < 7) goto L_aa94;
    if (v0 >= 0x13) goto L_aa94;
    do {
 D_800D0E2C = v0;
    D_800D0E20 = s0;
    (*(void (**)(void *))((u8 *)p3[F(s0, u8, 0x10)] + v0 * 4))(s0);
    n = (u32) (D_800D0E20);
    a0 = F(((void *) n), s32, 0x34) + *(u8 *)(p20 + D_800D0E2C);
    F(((void *) n), u32, 0x34) = a0;
    v0 = func_80069480(a0, (u8 *)((void *) n) + 8);
    F(((void *) n), u32, 0x34) = v0;
    D_800D0E20 = ((void *) n);
 } while (0);
    goto L_ab60;
L_aa94:
    D_800D0E2C = v0;
    if (v0 < 0x13) goto L_ab48;
    D_800D0E2C = v0;
    if (v0 >= 0x24) goto L_ab48;
    D_800D0E2C = v0;
    D_800D0E20 = ((void *) n);
    (*(void (**)(void *))(p2 + v0 * 4 - 0x4C))(((void *) n));
    s0 = D_800D0E20;
    v0 = F(s0, u32, 0);
    if ((s32)v0 >= 0) goto L_ab2c;
    if (v0 & 0x02000000) goto L_ab2c;
    a0 = F(s0, s32, 0x34) + *(s32 *)(p20 + D_800D0E2C);
    F(s0, u32, 0x34) = a0;
    v0 = func_80069480(a0, (u8 *)s0 + 8);
    F(s0, u32, 0x34) = v0;
    goto L_ab3c;
L_ab2c:
    F(s0, u8, 0) = F(s0, u8, 0) & 0xFD;
L_ab3c:
    D_800D0E20 = s0;
    goto L_ab60;
L_ab48:
    D_800D0E20 = s0;
    (*(void (**)(void *))(p2 + 0x28))(s0);
L_ab60:
    s0 = D_800D0E20;
    t1 = F(s0, u32, 0x24);
    a0 = F(s0, u32, 8);
    if (t1 < a0) goto L_abac;
    v0 = F(s0, u32, 0);
    D_800D0E20 = s0;
    if ((v0 >> 31) == 0) goto L_abac;
    D_800D0E20 = s0;
    } while (((v0 << 3) >> 31) == 0);
    D_800D0E20 = s0;
L_abac:
    n = D_800D0E24 - 1;
    s0 = D_800D0E20;
    D_800D0E24 = n;
    if ((u8)n == 0) goto L_end;
L_next:
    t0 = D_800D0E28--;
    s0 = (u8 *)s0 + 0x50;
    if (repair_nonzero(t0)) goto L_loop;
    D_800D0E20 = s0;
L_end:
    ((void (*)(void *))(((void **)D_80090C50[F(D_80090E08, u8, 0x10)])[2]))(D_80090E08);
}
