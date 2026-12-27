/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1430224110750 in project #333; rechecked locally. */
typedef struct { s32 field_0; s32 field_1; } __repair_tentative_D_80090E08;
__repair_tentative_D_80090E08 D_80090E08;
extern void *D_80090E10;
extern s16 D_800D0DBC;
extern u8 D_800D0DBE;
extern u8 *D_800D0DC0;
extern void *D_800D0DC4;

s32 func_800688DC(void);
s32 func_800688E4(s32, s32, s32);

void func_80069D2C(void *arg0_in) {
  void * arg0;
    s32 cmp_const0 = 0xFF;
    __repair_tentative_D_80090E08 *__ptr_D_80090E08 = &D_80090E08;
    s16 __repair_narrow_0;
    volatile u64 scratch;
    u8 *e;
    u8 *s0;
    s16 rem;
    s16 old;
    s16 count;
    u8 v1;

    e = (void *) ((((u8 *) arg0_in)[2] * 0x18) + (s32) __ptr_D_80090E08->field_1);
  arg0 = arg0_in;
    count = *(s16 *) (*(u8 **) (*(u8 **) ((u8 *) D_80090E10 + 0xC) + 0x20) + (*(s16 *) (e + 2) << 4));

    D_800D0DBE = e[4];
    (*(void * *) &D_800D0DC0) = e;
    rem = count - 1;
    if (count != 0)
    {
        loop_0: {
            D_800D0DBC = rem;
            v1 = *D_800D0DC0;
            if (cmp_const0 != v1)
            {
                s0 = (void *) ((v1 * 0x50) + (s32) __ptr_D_80090E08->field_0);
                __repair_narrow_0 = (s16) (((u8 *) *(u8 **) ((u8 *) arg0 + 0x0))[1] | (((u8 *) *(u8 **) ((u8 *) arg0 + 0x34))[2] << 8));
                *(s16 *) (s0 + 0x16) = __repair_narrow_0;
                D_800D0DC4 = s0;
                *(s32 *) (s0 + 0x1C) = func_800688E4(func_800688DC(), *(s16 *) (s0 + 0x14), *(s16 *) (s0 + 0x16));

                if (D_800D0DBE == 0)
                {
                    return;
                }
            }
            old = rem;
rem=0;
            rem = old - 1;
            D_800D0DC4 += 1;
        }
 if (old != 0) {
 goto loop_0;
 }
        D_800D0DBC = rem;
    }
    else
    {
      D_800D0DBC = rem;
    }
}
