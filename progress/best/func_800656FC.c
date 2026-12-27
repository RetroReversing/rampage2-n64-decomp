/* its saved C fitted to the target by autopilot */
#define FLD(p, off, T) (*(T *)((u8 *)(p) + (off)))
typedef void (*VtFn)(void *);
extern void *D_80090C50[];
extern s32 func_800688DC(void);
extern s32 func_800688E4(s32, s16, s16);

#define CALL_VT(obj, off) ((VtFn)(*(void **)((u8 *)D_80090C50[FLD(obj, 0x10, u8)] + (off))))

void func_800656FC(void *arg0_in, void *arg1) {
    volatile s32 scratch;
  void * arg0;
    u8 buf[4];
    s32 flags;
    u8 *saved;
  arg0 = arg0_in;

    if (arg1 != NULL && (flags = FLD(arg1, 0, s32)) != 0) {
        if (flags & 1) {
            saved = FLD(arg0, 0x34, u8 *);
            FLD(arg0, 0x34, u8 *) = buf;
            buf[0] = 0xC;
            FLD(FLD(arg0, 0x34, u8 *), 1, u8) = FLD(arg1, 4, u8);
            CALL_VT(arg0, 0x30)(arg0);
            FLD(arg0, 0x34, u8 *) = saved;
        }
        if (flags & 2) {
            saved = FLD(arg0, 0x34, u8 *);
            FLD(arg0, 0x34, u8 *) = buf;
            buf[0] = 0xD;
            FLD(FLD(arg0, 0x34, u8 *), 1, u8) = FLD(arg1, 5, u8);
            CALL_VT(arg0, 0x34)(arg0);
            FLD(arg0, 0x34, u8 *) = saved;
        }
        if (flags & 4) {
            FLD(arg0, 4, s16) = FLD(arg1, 6, s16);
        }
        if (flags & 8) {
            saved = FLD(arg0, 0x34, u8 *);

 FLD(arg0, 0x34, u8 *) = buf;
            {
              __typeof__(((s8)(FLD(arg1, 8, s16) >> 8)) + 0) callArg = (s8)(FLD(arg1, 8, s16) >> 8);
              FLD(FLD(arg0, 0x34, u8 *), 1, u8) = (u8)FLD(arg1, 8, s16);

            }
            CALL_VT(arg0, 0x24)(arg0);
            FLD(arg0, 0x34, u8 *) = saved;
        }
        if (flags & 0x10) {
            if (FLD(arg0, 0xA, u8) & (1 << FLD(arg1, 0xF, u8))) {
                FLD(arg0, 0, u8) |= 0x40;
            }
 else {
                FLD(arg0, 0, u8) &= 0xBF;
            }
        }
        if (flags & 0x20) {
            FLD(arg0, 0x16, u16) = FLD(arg1, 0xC, u16);
            FLD(arg0, 0x1C, s32) = func_800688E4(func_800688DC(), FLD(arg0, 0x14, s16), FLD(arg0, 0x16, s16));
        }
        if (flags & 0x40) {
            FLD(arg0, 0x2C, s32) = FLD(arg0, 0x28, s32) + FLD(arg1, 0x10, s32);
            FLD(arg0, 0, u8) |= 8;
        }
        if (flags & 0x80) {
            FLD(arg0, 0, u8) |= 4;
        }
    }
}
