/* its saved C fitted to the target by autopilot */
void *func_80023E44();
void *func_800306EC();
extern char D_8008C680[];
extern char D_800A1A28[];
extern char D_800A1A04[];
extern char D_800A1A4C[];
extern volatile s32 D_80158BA4;
extern void *volatile D_801731C0;
extern void *D_801731DC;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_8004D8A8(s32 arg0, s32 arg1_in, s32 arg2, void *arg3) {
  
    u32 lit_4F0000D6;
    void *s3;
    void *p;
    void *o;
    s32 v1;
    s32 a0;
    s32 a2;
    u16 a1;
    void *t;
    s32 idx;

    s3 = D_801731C0;
    p = func_800306EC();
    D_801731DC = p;
    o = M2C_FIELD(D_801731C0, void **, 0x34);
    {
  }
    
    a0 = (M2C_FIELD(o, u16 *, 0xA)) - M2C_FIELD(o, u16 *, 0x22);
    v1 = a0;
    a2 = M2C_FIELD(o, u16 *, 0x20);
    {
 a2 = a2 - (M2C_FIELD(o, u16 *, 8));
 }
    if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
        v1 = -a0;
        M2C_FIELD(p, u16 *, 4) |= 0x10;
    }
    {
 do {
 M2C_FIELD(p, s16 *, 0x10) = (s16)(M2C_FIELD(D_801731C0, u16 *, 0x14) + v1);
 } while (0);
 }

    M2C_FIELD(p, s32 *, 0xC) = 0x726;
    lit_4F0000D6 = 0x4F0000D6;
    {
      __typeof__(((s16)(M2C_FIELD(D_801731C0, u16 *, 0x18) + a2)) + 0) callArg = (s16)(M2C_FIELD(D_801731C0, u16 *, 0x18) + a2);
*(s32 *) ((u8 *) p + 0x20) = 0x1005;
      M2C_FIELD(p, s32 *, 0) = lit_4F0000D6;
      M2C_FIELD(p, s16 *, 0x14) = callArg;
    }
    if ((arg1_in & 0xFFFF) != 2) {
        if ((arg1_in & 0xFFFF) >= 3) {
            if ((arg1_in & 0xFFFF) == 3) {
            M2C_FIELD(p, void **, 0x28) = D_800A1A4C;
        }
        }
 else {
            if ((arg1_in & 0xFFFF) == 1) {
                M2C_FIELD(p, void **, 0x28) = D_800A1A28;
            }
        }
    }
 else {
        M2C_FIELD(p, void **, 0x28) = D_800A1A04;
    }
    t = func_80023E44(lit_4F0000D6);
    D_801731C0 = t;
    if (t != NULL) {
        s32 a2_a1;
        M2C_FIELD(arg3, void **, 0) = t;
        M2C_FIELD(arg3, s16 *, 8) = arg2;
        M2C_FIELD(arg3, s16 *, 0xA) = 1;
        M2C_FIELD(D_801731C0, void **, 0x94) = arg3;
        idx = (arg1_in & 0xFFFF) * 12 + (s32)D_8008C680;
        M2C_FIELD(arg3, s32 *, 0xC) = M2C_FIELD(idx, s32 *, 8);
        M2C_FIELD(D_801731C0, s32 *, 0x10) = M2C_FIELD(idx, s32 *, 4);
        a2_a1 = M2C_FIELD(idx, s32 *, 0);
        if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
            a2_a1 = -(M2C_FIELD(idx, s32 *, 0));
        }
        M2C_FIELD(D_801731C0, s32 *, 0xC) = a2_a1;
        M2C_FIELD(D_801731C0, s16 *, 0x8C) = 8;
        M2C_FIELD(D_801731C0, s32 *, 0x90) = arg0;

        return 0;
    }
    D_801731C0 = s3;
    D_80158BA4 += 1;
    return 1;
}
