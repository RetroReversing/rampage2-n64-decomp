/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8005F360();
s32 func_80000E84();
extern char D_80169748[];
extern s32 D_80169758;
extern s32 D_8016975C;
extern s32 D_80169778;

s32 func_80000F80(u8 *arg0) {
    s32 saved5;
    s32 saved7;
    s32 saved6;
    s32 total;
    s32 c;
    s32 ptr;
    u8 *p;
    char *base;

    saved5 = M2C_FIELD(D_80169748, s32 *, 0);
    saved6 = D_80169778;
    saved7 = D_80169758;
    p = arg0;
    func_80000E84();
    c = *p;
    total = 0;
    if ((c & 255) && (c & 255) != 13) {
        base = D_80169748 + 0xA;
        for (;;) {
            if (c == 0x24) {
                break;
            }
            if (M2C_FIELD(D_80169748, s32 *, 0x24) & 0x2000) {
                total += M2C_FIELD(base, s16 *, -0x12);
                do {
 p += 1;
 } while (0);
            }
 else {
                if (c == 0x20) {
                    s32 v;
                    v = M2C_FIELD(base, s16 *, 0xE);
                    total += v + M2C_FIELD(base, s16 *, -0x12);
                    do {
 p += 1;
 } while (0);
                }
 else {
                    s32 v;
                    ptr = (c << 2) + D_8016975C;
/*__repair_call_balance*/if(total){
                    func_8005F360(M2C_FIELD((void *)ptr, s32 *, -0x84));
}
else{

}
                    v = M2C_FIELD((void *)ptr, s16 *, 6);
                    total += v + M2C_FIELD(base, s16 *, -0x12);
                    do {
 p += 1;
 } while (0);
                }
            }
            c = *p;
            if (c != 0 || c != 0xD) {
                break;
            }
        }
    }
    M2C_FIELD(D_80169748, s32 *, 0) = saved5;
    D_80169778 = saved6;
    D_80169758 = saved7;
    return total;
}
