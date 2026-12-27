/* its saved C fitted to the target by autopilot */
s32 func_8006D920(void *, s32, s32, void *, void *, s32 *, s32 *);
void func_8006E0E4(s32);
s32 func_8006E0EC(s32, s32, s32, s32);
extern s32 D_80090E90;
extern s32 D_80090E94;
extern u8 D_80090EE4[];
extern u8 D_80090F24[];
extern u8 D_80090F64[];
extern u8 D_80090FA0[];
extern s32 D_800D1220;
extern s32 D_800D1224;
extern u32 D_800D17C8[];
extern u32 D_800D1840[];
extern u32 D_800D1A08[];
extern u32 D_800D1BC8[];
extern u32 D_800D1C28[];
extern u32 D_800D1C48[];

s32 func_8006EBA8(void) {
    int pad[6];
    s32 temp;
    u32 *p;

    if (D_80090E90 == 0) {

        do {
            p[4294967294] = 8;
            p[4294967295] = 8;
            p[4294967292] = 8;


        } while (p != D_800D1A08);
        while (p < D_800D1BC8) {
            p[0] = 0;
            p += 0;
        }
        return 0;
    }
    return func_8006E0EC(D_80090E90, D_80090E94, D_800D1220, D_800D1224);
}
