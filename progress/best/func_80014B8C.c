/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80015764();
void func_800249B4();
s32 func_8003B4A4();
void func_8003BA80();
extern char D_800981EC[];
extern char D_80098204[];
extern s16 D_80120166;
extern char D_80153F94[];
extern void *D_801731C0[];
extern s32 D_80173294;

void func_80014B8C(void *arg0) {
    void *temp_s5;
    void *p;
    
    s32 s0;
    s32 next;
    u16 i;
    u16 temp_v0;
    char *base;

    temp_s5 = (void *) &D_801731C0[0];
    temp_s5 = *(void **) temp_s5;
    if (M2C_FIELD(arg0, u16 *, 0xA) == 1) {
        p = (void *) &D_801731C0[0];
        p = *(void **) p;
        if (!(M2C_FIELD(p, u16 *, 0x6C) & 0x80)) {
            s0 = M2C_FIELD(p, s32 *, 0xC);
            if (s0 <= 0) {
                if (D_80120166 < 0) s0 += D_80120166;
                p = D_801731C0[0];
            }
 else if (D_80120166 > 0) {
                s0 += D_80120166;
                p = D_801731C0[0];
            }
            do {
 M2C_FIELD(p, s32 *, 0x14) = (s32) ((s0 + M2C_FIELD(p, s32 *, 0x14)) & D_80173294);
 } while (0);
            M2C_FIELD(D_801731C0[0], s32 *, 0x18) = M2C_FIELD(D_801731C0[0], s32 *, 0x18) + M2C_FIELD(D_801731C0[0], s32 *, 0x10);
            if ((s16) M2C_FIELD(D_801731C0[0], s16 *, 0x18) >= 0xD9) {
                M2C_FIELD(arg0, u16 *, 0xA) = 0x10;
                M2C_FIELD(D_801731C0[0], void **, 0x44) = D_800981EC;
            }
 else {
                temp_v0 = M2C_FIELD(D_801731C0[0], u16 *, 0x8C) - 1;
                M2C_FIELD(D_801731C0[0], u16 *, 0x8C) = temp_v0;
                if (temp_v0 == 0) {
                    func_80015764(arg0, D_801731C0[0]);
                }
 else {
                    void *p_a1;
                    i = 7;
                    do {
 do {
 base = D_80153F94;
 } while (0);
 } while (0);
                    do {
                        p_a1 = (void *) ((i * 0x21C) + (s32) base);
                        next = i - 1;
                        if ((M2C_FIELD(p_a1, u16 *, 0x58) & 1) &&
                            (M2C_FIELD(M2C_FIELD(p_a1, void **, 0x68), u16 *, 0x6C) & 0x80) == 0 &&
                            M2C_FIELD(p_a1, u16 *, 0x140) == 0) {
                            if (!(func_8003B4A4(M2C_FIELD(D_801731C0[0], s16 *, 0x14), M2C_FIELD(D_801731C0[0], s16 *, 0x18), p_a1) & 0xFFFF)) {
                                s0 = (M2C_FIELD(D_801731C0[0], s32 *, 0x14) + (M2C_FIELD(D_801731C0[0], s32 *, 0xC) >> 1)) & D_80173294;
                                if (!(func_8003B4A4((s16) (s0 >> 16), M2C_FIELD(D_801731C0[0], s16 *, 0x18), p_a1) & 0xFFFF)) {
                                    goto next_;
                                }
func_8003BA80();
M2C_FIELD(arg0, u16 *, 0xA) = 0x10;
                                M2C_FIELD(D_801731C0[0], s32 *, 0x14) = s0;
func_800249B4(temp_s5, &D_80098204);
func_8003BA80(0xA000, p_a1);
                            }



                            goto done;
                        }
next_:
                        i = next;
                    } while ((u16) next != 0);
                }
            }
        }
 else {

        }
    }
done:
    D_801731C0[0] = temp_s5;
}
