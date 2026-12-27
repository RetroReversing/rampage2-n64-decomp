/* its saved C fitted to the target by autopilot */
typedef struct Rec { u8 pad[0x54]; } Rec;

s32 func_8000E93C(s32, s32);
s32 func_8000F110(void *);
void func_800103D8(s32, u16 *);
void func_8000D8CC(s32, s32, u16 *, s32);
void func_8000E0A0(u16 *, s32, s32);
void func_8000F93C(u16 *, s32);

void func_8000D19C(u16 *arg0, s32 s0) {
    Rec *s1;
    u8 *v1;
    u8 *arg1;
    s32 s2;
    s32 a0;
    s32 a0b;
    s32 t;
    u16 t1;
    u8 *r;

    arg1 = (u8 *)(s32)s0;
    s1 = *(Rec **)(arg1 + 0x70);
    s1 = s1 - 1;
    if (*(u16 *)((u8 *)s1 + 6) != 0) {
        v1 = (u8 *)s1 + 6 - 0x54;
        for (;;) {
            v1 -= 0x54;
                s1 = s1 - 1;
                if ((u16) *(u16 *)(v1 - 2) < 2U) {
                *(u16 *)(arg1 + 0x10) = *(u16 *)(arg1 + 0x12);
                return;
            }
                else {
                    if (*(u16 *)v1 == 0) {
                        goto block_4;
                    }
                    continue;
                }
            break;
        }
}
block_4:
    if (*(u16 *)((u8 *)arg0 + 0x142) != 0) {
        func_8000E0A0(arg0, s0, (s32)s1);
        return;
    }
 else {
func_8000F93C(arg0, s0);
}
    s2 = 0;
    s0 = func_8000F110(arg1);
loop_11:
    a0 = s0 & 0xFFFF;
loop_12:
    r = (u8 *)func_8000E93C(a0, (s32)s1);
    t = *(u16 *)(r + 6);
    if (t != 0) {
        s2 += 1;
        if (t >= 5U) {
            do {
 t1 = *(u16 *)(arg1 + 2);
            s0 += 1;
            if ((u32)(s2 & 0xFFFF) < t1) {
                if (t1 < (u32)(s0 & 0xFFFF)) {
                    s0 = 1;
                    do {
 goto loop_11;
 } while (0);
                }
                a0 = s0 & 0xFFFF;
                goto loop_12;
            }

 } while (0);
            a0b = 0;
        }
 else {
            s32 s5 = 5;
            goto block_19;
        }
    }
 else {
        s32 s5 = (-(*(s32 *)(r + 0x10) != 0) & 5) | 1;
block_19:
        func_8000D8CC(s0 & 0xFFFF, s5 & 0xFFFF, arg0, (s32)s1);
        a0b = s5 & 0xFFFF;
    }
    func_800103D8(a0b, arg0);
}
