/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

M2C_UNK func_80015298(void *);
M2C_UNK func_800249B4(void *, M2C_UNK *);
s32 func_8003B4A4(s16, s16, void *);
M2C_UNK func_8003BA80(M2C_UNK, void *);
extern M2C_UNK D_8009D55C;
extern M2C_UNK D_80153F94;
extern void *D_801731C0[];
extern s32 D_80173294;

typedef struct {
    char pad0[0xA];
    u16 mA;
} Rec_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_glob;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0xE6];
    u16 m140;
} Rec_slot;

void func_80013F2C(void *arg0) {
    s32 var_s1;
    s32 var_v0;
    short var_v0_2;
    void *temp_s0;

    if (((Rec_arg0 *) arg0)->mA == 1) {
        ((Rec_glob *) D_801731C0[0])->m14 = (((Rec_glob *) D_801731C0[0])->m14 + ((Rec_glob *) D_801731C0[0])->mC) & D_80173294;
        ((Rec_glob *) D_801731C0[0])->m10 = ((Rec_glob *) D_801731C0[0])->m10 + 0x2000;
        ((Rec_glob *) D_801731C0[0])->m18 = ((Rec_glob *) D_801731C0[0])->m18 + ((Rec_glob *) D_801731C0[0])->m10;
        var_s1 = 7;
        if (((Rec_glob *) D_801731C0[0])->m10 >= 0 && (s16) ((Rec_glob *) D_801731C0[0])->m18 < 0xD9) {
            goto block_5;
        }
        var_v0 = 16 & 0xFFFF;
loop_7:
        temp_s0 = (void *) (var_v0 * 0x21C + (s32) &D_80153F94);
        var_v0_2 = 0 - 1;
        if (!(((Rec_slot *) temp_s0)->m58 & 1) || (var_v0_2 = var_s1 - 1, ((Rec_slot *) temp_s0)->m140 != 0) || (var_v0_2 = var_s1 - 1, (func_8003B4A4((s16) ((Rec_glob *) D_801731C0[0])->m14, (s16) ((Rec_glob *) D_801731C0[0])->m18, temp_s0) << 0x10) == 0)) {
            var_v0 = (u16)var_v0_2;
            if (var_v0_2 & 0xFFFF) {
                goto loop_7;
            }
        }
 else {
            func_8003BA80(0x58000, temp_s0);
            func_80015298(temp_s0);
block_5:
            {
              __typeof__((D_801731C0[0]) + 0) callArg = D_801731C0[0];
              __typeof__((&D_8009D55C) + 0) callArg1 = &D_8009D55C;
              ((Rec_arg0 *) arg0)->mA = 0x10;
              func_800249B4(callArg, callArg1);
            }
        }
    }
}
