/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

s32 func_800688DC(void);
s32 func_800688E4(s32, s16, s16);
M2C_UNK func_80067758(void *, s32, void *);
extern u8 D_80090C50[];
extern M2C_UNK func_800675E0;
extern M2C_UNK func_80067644;
extern M2C_UNK func_800676A8;
extern M2C_UNK func_80067700;

void func_8006779C(void *arg0, void *arg1) {
    u8 *a0;
    u8 *a1;
    u8 t;
    s32 v;
    do {
 a0 = (u8 *) arg0;
 } while (0);

    t = a0[0] & 0xF7;
    a0[0] = t;
    a0[0] = t & 0xFB;
    a1 = (u8 *) arg1;
    if (a1 == NULL) {
        return;
    }
    v = *(s32 *) a1;
    if (v == 0) {
        return;
    }
    if (v & 1) {
        {
          __typeof__((a1[4]) + 0) callArg = a1[4];
          __typeof__((&func_800676A8) + 0) callArg1 = &func_800676A8;
          a0[0xD] = a1[4];
          do {
 do {
 do {
 func_80067758(arg0, callArg, callArg1);
 } while (0);
 } while (0);
 } while (0);
        }
        v &= ~1;
        if (v == 0) {
            return;
        }
    }
    if (v & 2) {
        a0[0xE] = a1[5];
        func_80067758(arg0, a1[5], &func_80067700);
        v &= ~2;
        if (v == 0) {
            return;
        }
    }
    if (v & 4) {
        *(s16 *) (a0 + 4) = *(s16 *) (a1 + 6);
        func_80067758(arg0, *(s16 *) (a1 + 6), &func_800675E0);
        v &= ~4;
        if (v == 0) {
            return;
        }
    }
    if (v & 8) {
        *(s16 *) (a0 + 6) = *(s16 *) (a1 + 8);
        func_80067758(arg0, *(s16 *) (a1 + 8), &func_80067644);
        v &= ~8;
        if (v == 0) {
            return;
        }
    }
    if (v & 0x10) {
        if (a0[0xA] & (1 << a1[0xF])) {
            a0[0] = a0[0] | 0x40;
            (*(void (**)(void *)) (*(u8 **) (D_80090C50 + a0[0x10] * 4) + 0x18))(arg0);
        }
 else {
            a0[0] = a0[0] & 0xBF;
        }
        v &= ~0x10;
        if (v == 0) {
            return;
        }
    }
    if (v & 0x20) {
        *(u16 *) (a0 + 0x16) = *(u16 *) (a1 + 0xC);
        *(s32 *) (a0 + 0x1C) = func_800688E4(func_800688DC(), *(s16 *) (a0 + 0x14), *(s16 *) (a0 + 0x16));
        v &= ~0x20;
func_800688DC();
        if (v == 0) {
            return;
        }
    }
    if (v & 0x40) {
        *(s32 *) (a0 + 0x2C) = *(s32 *) (a0 + 0x28) + *(s32 *) (a1 + 0x10);
        a0[0] = a0[0] | 8;
        v &= ~0x40;
        if (v == 0) {
            return;
        }
    }
    if (v & 0x80) {
        a0[0] = a0[0] | 4;
    }
}
