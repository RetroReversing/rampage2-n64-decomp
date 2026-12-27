/* its saved C fitted to the target by autopilot */
struct Sub { u8 pad0; u8 val; };
struct Elem { u32 flags; u8 pad1; u8 idx; u8 chan; u8 pad4; u8 pad5; u8 vel; u8 pad7; struct Sub *sub; u8 pad12[8]; };

extern u8 D_80090E6C;
extern u8 D_80090E70;
extern s32 D_800CE820;
extern struct Elem *D_800D0E3C;
extern s32 D_800D0E40;
extern s32 D_800D111C;
extern s32 D_800D1120;
extern struct Elem *D_800D1128;
extern u8 D_800D112C;
void alSynSetVol(void *, void *, s32, s32);

void func_8006BBD8(u8 *arg0) {
    int pad[12];
    u8 v;
    struct Elem *e;
    u32 vol;

    v = (*(u8 **)(arg0 + 0x34))[1];
    if (v == arg0[0xD]) {
        D_800D112C = v;
        return;
    }
    arg0[0xD] = v;
    D_800D111C = arg0[0x11];
    D_800D112C = v;
    if (arg0[0x11] == 0) {
        return;
    }
    D_800D1120 = D_800D0E40;
    e = D_800D0E3C;

    D_800D1128 = e;
    if (D_800D0E40 == 0) {
        return;
    }
    for (;;) {
        D_800D1128 = e;
        if ((e->flags >> 31) != 0 && (D_800D1128 = e, arg0[1] == e->chan)) {
            if (arg0[3] == 0) {
                vol = (e->vel * e->sub->val * arg0[0xD] * D_80090E6C) >> 13;
            }
 else {
                vol = (e->vel * e->sub->val * arg0[0xD] * D_80090E70) >> 16;
            }
            (*(u32 *) &D_800D1128) = e;
            (*(u32 *) &D_800D1128) = vol;

            if (--D_800D111C == 0) {
                return;
            }
        }
        {
            s32 c = D_800D1128;
            e = D_800D1120;
            D_800D1120 = c - 1;
            e = e + 1;
            if (c == 0) {
                D_800D1128 = e;
                return;
            }
        }
    }
}
