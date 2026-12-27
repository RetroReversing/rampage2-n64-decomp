static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8001E430(void *);
extern u8 D_80153F94[];
extern void *D_801731C0;

s32 func_8001E850(void *arg0) {
    s32 t;
    u16 key;
    u8 *base;
    void *scl;
    u8 *rec;
    s32 a3s;
    s32 b3s;
    s32 idx;

    t = 7;
    do { key = M2C_FIELD(arg0, u16 *, 0); } while (0);
    base = D_80153F94;
    scl = D_801731C0;
    loop_0: {
        idx = t & 0xFFFF;
        if (idx != key) {
            rec = base + idx * 0x21C;
            if (!((M2C_FIELD(rec, u16 *, 0x58) & 1) && (((M2C_FIELD(rec, u16 *, 0x1B0) != 0) & (M2C_FIELD(rec, u16 *, 0x1B0) == 2)) != 0)
                  && (M2C_FIELD(rec, u16 *, 0x1B2) == M2C_FIELD(arg0, u16 *, 0x1B2)))) {
                t = t - 1;
            } else {
                t = (s32) M2C_FIELD(rec, u16 *, 0x1B4) - (s32) M2C_FIELD(arg0, u16 *, 0x1B4);
                if (__repair_inline(t, 2) && t > -2) {
                    a3s = M2C_FIELD(scl, s16 *, 0x18);
                    b3s = M2C_FIELD(M2C_FIELD(rec, void **, 0x68), s16 *, 0x18);
                    if (a3s < b3s || a3s - b3s >= 0x14) {
                        t = t - 1;
                    } else {
                        return 1;
                    }
                } else {
                    t = t - 1;
                }
            }
        } else {
            t = t - 1;
        }
    } if ((t & 0xFFFF) != 0) { goto loop_0; }
    return func_8001E430(arg0) & 0xFFFF;
}
