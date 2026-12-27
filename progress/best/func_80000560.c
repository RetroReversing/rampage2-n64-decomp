/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001F310();
extern u16 D_800D4E50;
extern u16 D_800D4E54;
extern u16 D_800DDF80;
extern u16 D_80120090;
extern u16 D_8012011E;
extern u16 D_8012015A;
extern u16 D_801201A4;
extern char D_80153F94[];
extern u16 D_80158BF4;
extern u16 D_80173EFC;
extern u16 D_8018CF02;

void func_80000560(void) {
    u16 temp_v0;
    u16 temp_v0_2;

    (void)&temp_v0;
    temp_v0 = D_800D4E54 + D_800DDF80;
    D_800DDF80 = temp_v0;
    if ((temp_v0 << 0x10) > 0) {
        D_800DDF80 = 0;
    }
{
u16 *held_D_8012015A = &D_8012015A;
if ((*held_D_8012015A) != 0) {
        (*held_D_8012015A) -= 1;
    }
}
    temp_v0_2 = D_801201A4 + D_800D4E50;
    D_801201A4 = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x3C) {
        D_801201A4 = 0;
        if ((D_8012011E == 0) && (D_80120090 == 0x150)) {
            if (*(u16 *)(D_80153F94 + (func_8001F310(1) * 0x21C)) != 0) {
                D_8018CF02 += 1;
            }
            if (*(u16 *)((func_8001F310(2) * 0x21C) + D_80153F94) != 0) {
                D_80158BF4 += 1;
            }
            if (*(u16 *)((func_8001F310(3) * 0x21C) + D_80153F94) != 0) {
                D_80173EFC += 1;
            }
        }
    }
}
