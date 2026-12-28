extern s16 D_80120166;
extern s32 D_80173294;

typedef struct {
    u8 pad0[0x14];
    s32 x14;
    u8 pad18[0x1A];
    s16 x32;
} Rec;

void func_8002A484(Rec *arg0, s32 arg1, s32 arg2) {
    s32 val;
    s32 r;

    val = arg0->x14;
    if (D_80120166 <= 0) {
        val += arg2;
        if (val > 0) {
            s32 diff;
            s32 a;
            r = (arg0->x32 << 16) - 1;
            diff = r - (D_80173294 & 0x03FFFFFF);
            if (diff <= -1) {
                a = -diff;
            } else {
                a = diff;
            }
            if (val >= a) {
                val -= 1 + (D_80173294 & 0x03FFFFFF);
            }
        }
    } else {
        val += arg1;
        if (val < 0) {
            r = (arg0->x32 << 16) + val;
            if (r <= 0) {
                val += 1 + (D_80173294 & 0x03FFFFFF);
            }
        }
    }
    arg0->x14 = val;
}
