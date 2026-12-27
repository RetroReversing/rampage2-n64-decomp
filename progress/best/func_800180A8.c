/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_8001828C(void *);
void func_800182F8(void *);
void func_80018354(void *);
void func_800183C8(void *);
void func_80018470(void *);
void func_80018560(void *);
void func_80018598(void *);
void func_8001861C(void *);
void func_80037DDC(void *);
extern u8 D_800962A8[];
extern u16 D_8011FFC8;
extern u16 D_8012012C;
extern void *D_801731C0;

s32 func_800180A8(void *arg0) {
void *__repair_cached_pointer = D_801731C0;

    s32 v1;

    do {
 do {
 D_801731C0 = *(void **)arg0;
 } while (0);
 } while (0);
    v1 = FLD(arg0, u16, 8);
    if (v1 == 4) {
        goto tail;
    }
    if ((s32)v1 < 5) {
        if (v1 == 1) {
            goto b470;
        }
        if (v1 == 3) {
            goto c5;
        }
        goto generic;
    }
    if (v1 == 0x33) {
        return;
    }
    if ((s32)v1 < 0x34) {
        if (v1 == 5) {
            goto c5;
        }
        goto generic;
    }
    if (v1 == 0x64) {
        do {
 func_80018560(arg0);
 } while (0);
        return;
    }
    goto generic;
c5:
    func_80018598(arg0);
tail:
    func_8001861C(arg0);
    return;
b470:
    func_80018470(arg0);
    return;
generic:
    v1 = FLD(arg0, u16, 0xA);
    if (v1 == 1) {
        goto g1;
    }
    if ((s32)v1 < 2) {
        if (v1 == 0) {
            goto g0;
        }
        goto upd;
    }
    if (v1 == 2) {
        goto g2;
    }
    if (v1 == 3) {
        goto g3;
    }
    goto upd;
g0:
    func_80018354(arg0);
    return;
g1:
    func_800182F8(arg0);
    return;
g2:
    func_800183C8(arg0);
    return;
g3:
    func_8001828C(arg0);
    return;
upd:
    FLD(__repair_cached_pointer, s32, 0x14) = FLD(D_801731C0, s32, 0x14) + FLD(D_801731C0, s32, 0xC);
    if (FLD(D_801731C0, s32, 0xC) > 0) {
        if (!((s32)D_8011FFC8 < (s16)FLD(D_801731C0, s16, 0x14))) {
            return;
        }
        FLD(D_801731C0, s32, 0xC) = 0;
    }
 else {
        if (!((s16)FLD(D_801731C0, s16, 0x14) < (s32)D_8012012C)) {
            return;
        }
        FLD(D_801731C0, s32, 0xC) = 0;
    }
    FLD(D_801731C0, s32, 0x10) = 0x4000;
    do {
 FLD(arg0, u16, 0xA) = 3;
 } while (0);
    do {
 FLD(arg0, s16, 0x1C) = 1;
 } while (0);
    do {
 func_80037DDC(&D_800962A8);
 } while (0);
}
