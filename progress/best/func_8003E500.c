/* its saved C fitted to the target by autopilot */
void func_80040EEC(s16, void *);
s32 func_8003C34C(s32,  void *);
s32 func_80060F30(void *, s32);
extern s32 D_800882D4;
extern s16 D_800D46A8;
extern u8 D_800D4AB0[];
extern u16 D_801203A6;
extern void *volatile D_801731C0;
extern s32 D_80173294;

s32 func_8003E500(void *arg0) {
    int pad[4];
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u16 t1;
    u8 *a1;
    u8 *s0;
    u8 *a2;
    s16 t3;
    s16 t2;
    s16 t0;
    s16 a3;
    s16 a0;
    s32 v1;
    u32 v0;

    t1 = D_801203A6;
    a1 = D_800D4AB0;
    if (t1 == 0) {
        return 0;
    }
    t3 = *(s16 *)((u8 *)arg0 + 0x120);
    t2 = *(s16 *)((u8 *)arg0 + 0x122);
    t0 = t3;
    a3 = t2;
    s0 = a1 + 0x20;
    do {
        a2 = *(u8 **)a1;
        if (*(u16 *)(s0 - 0xE) != 0) {
            s0 += 0x40;
            goto next;
        }
        v1 = *(u16 *)(s0 - 0x1C);
        if ((u32)(v1 - 0x55) < 2) {
            s0 += 0x40;
            goto next;
        }
        if (v1 == 0x8E) {
            s0 += 0x40;
            goto next;
        }
        a0 = *(s16 *)(s0 - 0x1A);
        if (a0 == 0 || a0 == 0xB || a0 == 0xE || a0 == 1 || a0 == 7 || a0 == 3) {
            s0 += 0x40;
            goto next;
        }
        a0 = *(s16 *)(a2 + 0x14);
        if (a0 < D_800D46A8) {
            a0 += (D_80173294 + 1) >> 16;
        }
 else {
            dead_count_0++;
        }
        v0 = a0 - t3;
        if ((s32)v0 < 0) {
            v0 = t0 - a0;
        }
        if (*(s16 *)(a2 + 0x32) < (s16)v0) {
            s0 += 0x40;
            goto next;
        }
        v1 = *(u16 *)(a2 + 0x18) - 5;
        v0 = v1 - a3;
        if ((s32)v0 < 0) {
            v0 = a3 - v1;
        }
        if (*(s16 *)(a2 + 0x30) < (s16)v0) {
            s0 += 0x40;
            goto next;
        }
        if (*(s16 *)(s0 - 0x1A) == 0xA) {
            func_8003C34C(0x28,  arg0);
            func_80060F30(arg0, 4);
            *(u16 *)((u8 *)arg0 + 0x24) = *(u16 *)((u8 *)arg0 + 0x24) + 1;
            *(s16 *)(s0 + 8) = 1;
        }
 else {
            u32 v0_a1;
            v0_a1 = *(u16 *)((u8 *)D_801731C0 + 0x22);
            D_801731C0 = *(void **)a1;

            if (!(v0_a1 & 0x10)) {
*(int *) ((char *) a2 + 0xc) = 0xFFFB8000;

            }
 else {
                *(s32 *)(*(u8 **)a1 + 0xC) = 0x48000;
            }
            *(s32 *)((u8 *)D_801731C0 + 0x10) = 0xFFFA8000;
            *(s32 *)((u8 *)D_801731C0 + 0x88) = 0x4000;
            *(s16 *)(s0 - 0x1A) = 6;
            *(void **)s0 = &D_800882D4;
            func_80040EEC(6, a1);
        }
        *(s16 *)((u8 *)arg0 + 0x18A) = 1;
        return 1;
next:
        t1 = t1 - 1;
        a1 += 0x40;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (t1 != 0);
    return 0;
}
