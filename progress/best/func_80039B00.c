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

void func_800425D8();
void func_80048420();
s32 func_80009474();
s32 func_800296B4();
s32 func_800361CC();
s32 func_80039A1C();
s32 func_8003B5B4();
void func_8003BA80();
void func_8003C154();
s32 func_8003E4C0();
s32 func_800449C0();
s32 func_80060F30();
extern s16 D_800813E6;
extern char D_80153F94[];
extern s32 D_801731A8;
extern void *D_801731C0;

void func_80039B00(void *arg0) {
    u16 i;
    s32 next;
    s32 temp_v0;
    s32 v0_3;
    void *p;
    void *s0;

    i = 7; if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {
        do {
            s0 = D_80153F94 + i * 0x21C;
            next = i - 1;
            if (s0 != arg0 && (M2C_FIELD(s0, u16 *, 0x58) & 1) != 0) {
                if (M2C_FIELD(s0, u16 *, 0xDC) != 0 && M2C_FIELD(s0, u16 *, 0x5A) != 0x37 &&
                    (temp_v0 = func_8003B5B4(arg0, s0) & 0xFFFF, D_801731A8 = temp_v0, temp_v0 != 0)) {
                    if (M2C_FIELD(s0, u16 *, 0x5A) == 0x4D) {
                        func_80039A1C(arg0, s0);
                        goto done;
                    }
                    if (D_800813E6 != 0) {
                        func_8003BA80(0x30000, s0);
                    }
                    func_80060F30(s0, 5);
                    func_800425D8(1, arg0);
                    if (M2C_FIELD(s0, u16 *, 0x1B0) != 0 ||
                        (p = M2C_FIELD(s0, void **, 0x68), M2C_FIELD(p, s16 *, 0x18) != 0xE1)) {
                        M2C_FIELD(s0, u16 *, 0x5A) = 0xF;
                        v0_3 = -((M2C_FIELD(M2C_FIELD(s0, void **, 0x68), u16 *, 0x22) & 0x10) == 0);
                        v0_3 &= 0xFFFE0000;
                        M2C_FIELD(M2C_FIELD(s0, void **, 0x68), s32 *, 0xC) = v0_3 | 0x20000;
                        func_8003C154(arg0, M2C_FIELD(s0, void **, 0x68));
                    } else if ((M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) == (M2C_FIELD(p, u16 *, 0x22) & 0x10)) {
                        M2C_FIELD(s0, u16 *, 0x5A) = 0x22;
                        func_8003C154(arg0);
                    } else {
                        M2C_FIELD(s0, u16 *, 0x5A) = 0xA;
                        v0_3 = -((M2C_FIELD(M2C_FIELD(s0, void **, 0x68), u16 *, 0x22) & 0x10) == 0);
                        v0_3 &= 0xFFFC0000;
                        M2C_FIELD(M2C_FIELD(s0, void **, 0x68), s32 *, 0xC) = v0_3 | 0x40000;
                        func_8003C154(arg0, M2C_FIELD(s0, void **, 0x68));
                    }
                    goto done;
                }
            }
            i = next;
        } while ((u16)next != 0);
    }
done:
    if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
        func_80009474(arg0);
        if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
            func_800296B4(arg0);
            if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                func_800449C0(arg0);
                if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                    func_8003E4C0(arg0);
                    func_800361CC(arg0);
                }
            }
        }
    }
    if (M2C_FIELD(D_801731C0, s16 *, 0x18) >= 0xD1 && M2C_FIELD(D_801731C0, s32 *, 0x10) >= 0) {
        M2C_FIELD(arg0, s16 *, 0x5A) = 2;
        func_80048420(arg0);
    }
}
