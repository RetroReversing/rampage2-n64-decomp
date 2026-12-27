extern u16 D_80159210;
extern u8 D_80153F94[];
extern s16 D_800813E6;
extern s32 D_80120540[];

s32 func_8001F310(s32 arg0);
void func_8003BA80(s32 arg0, void *arg1);
s32 func_8004AE5C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5);
void func_8004C79C(s32 arg0);

void func_8004BA40(u8 *arg0_in, u8 *arg1) {
    u8 *__base_D_80153F94;
  u8 * arg0;
    u8 *e;
    s16 n;
    s16 next;
    u16 s3;
  do { arg0 = arg0_in; } while (0);

    s3 = *(u16 *)(arg0 + 0x14);
    do
    {
      n = 0;
    }
    while (0);
    if (D_80159210 != 0)
    {
        do
        {
            s32 call_r = func_8001F310(D_80120540[n]);
            __base_D_80153F94 = D_80153F94;
            e = __base_D_80153F94 + call_r * 0x21C;
            if (e != NULL && e != arg1)
            {
                if (*(u16 *)(e + 0x5A) < 7)
                {
                    if (func_8004AE5C((s16)s3, *(s16 *)(arg0 + 0x18), 0x3C, 0x64, *(void **)(e + 0x68), 4) != 0)
                    {
                        func_8004C79C(0x1E);
                        if (D_800813E6 != 0)
                        {
                            func_8003BA80(0x28000, e);
                        }
                        *(u16 *)(e + 0x5A) = 0xA;
                    }
                    next = n + 1;
                }
                else
                {
                  next = n + 1;
                }
            }
            else
            {
              next = n + 1;
            }
            n = next;
        } while (n < D_80159210);
    }
}
