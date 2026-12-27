void func_800249B4(void *, s32);
extern s32 D_800A1CC4;
extern s32 D_800A1CDC;
extern s32 D_800D46A8;
extern s16 D_800DE29A;
extern u16 D_800DE2F2;
extern void *D_80158B40;
extern u16 D_8016A5CA;
extern s32 D_80173294;

void func_8005006C(void) {
    s32 cmp_const1 = 4;
    s32 cmp_const0 = 7;
    u8 *s1;
    u8 *s2;
    void *s0;
    u16 s3;
    s32 a2;
    u16 a3;
    u16 v0;

    { long long phantom_wide = cmp_const0; }
    {
        u16 chosen;
        if (cmp_const1 != D_800DE2F2) {
            chosen = 8;
        } else {
            chosen = 7;
        }
        D_800DE2F2 = chosen;
    }
    s2 = (u8 *) &D_80158B40;
    s3 = D_8016A5CA;
    s1 = s2 + 0xC;
    loop_0: {
        *(s16 *) (s1 + 2) = 0;
        s0 = *(void **) s2;
        if (cmp_const0 == D_800DE2F2) {
            if (D_800DE29A >= 0x4B) {
                func_800249B4(s0, (s32) &D_800A1CDC);
            } else {
                func_800249B4(s0, (s32) &D_800A1CC4);
            }
            a3 = *(u16 *) (s1 - 6);
            v0 = *(u16 *) (s1 - 2);
        } else {
            if (D_800DE29A >= 0x4B) {
                func_800249B4(s0, (s32) &D_800A1CDC);
            } else {
                func_800249B4(s0, (s32) &D_800A1CC4);
            }
            a3 = *(u16 *) (s1 - 8);
            v0 = *(u16 *) s1;
        }
        s1 += 0x1C;
        s2 += 0x1C;
        a2 = (s3 - 1) & 0xFFFF;
        s3 = a2;
        *(u16 *) ((u8 *) s0 + 0x18) = v0;
        *(s32 *) ((u8 *) s0 + 0x14) = D_80173294 & (D_800D46A8 + ((s32) a3 << 16));
        *(u16 *) ((u8 *) s0 + 0x22) ^= 0x10;
        *(s32 *) ((u8 *) s0 + 0xC) = -*(s32 *) ((u8 *) s0 + 0xC);
    } if (a2 != 0) { goto loop_0; }
}
