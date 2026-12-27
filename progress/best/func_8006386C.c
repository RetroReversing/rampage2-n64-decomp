/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern u8 D_80090C97;
extern u8 D_80090C9B;
extern void *D_800CE90C;

s32 func_800629CC(s32);
void func_8006885C(void);
void func_8006889C();
s32 func_8006352C(void *, s32, s32);
s32 func_800637F8(void *, s32);

s32 func_8006386C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 idx = 0;
    s32 found;
    s32 i;
    s32 cnt;
    s32 n;
    s32 left;
    u8 *chan;
    u8 *rec;
    s8 *slots;
    u8 *itm;
    s32 temp2;
  s32 k_0x18;
  do {
    if (func_800629CC(arg1) != 0) {
        return 0;
    }
 } while (0);
    func_8006885C();
    temp2 = (s32) D_80090C97;
    if (temp2 > 0) {
        do {
  s32 temp;
            if (((u32) FLD(FLD(D_800CE90C, u8 *, 0x18), u32, idx * 0x18) >> 0x1F) == 0) {
                break;
            }
            temp = (idx + 1) & 0xFF;
            idx = temp;
        } while (idx < (s32) D_80090C97);
    }
    found = idx;
    cnt = 0;
    if ((s32) D_80090C97 == idx) {
        func_8006889C(0x18);
        return 0;
    }
    n = D_80090C9B;
    left = FLD(arg0, s16, 0);
    i = 0;
    k_0x18 = 0x18;
    chan = FLD(D_800CE90C, u8 *, 0x18) + idx * k_0x18;
    slots = FLD(chan, s8 *, 0xC);
    if (n > 0) {
        do {
            rec = FLD(D_800CE90C, u8 *, 0x1C) + i * 0x50;
            if (((u32) FLD(rec, u32, 0) >> 0x1F) == 0) {
                FLD(rec, s8, 2) = idx;
                itm = FLD(arg0, u8 *, 0xC) + cnt * 0xC;
                func_8006352C(rec, (s32) itm, arg4);
                func_800637F8(rec, (s32) itm);
                if (arg3 != 0) {
                    FLD(rec, u8, 0) |= 0x20;
                    FLD(rec, u8, 0) |= 0x10;
                }
 else {
                    FLD(rec, u8, 0) &= 0xDF;
                    FLD(rec, u8, 0) &= 0xEF;
                    FLD(chan, u8, 5) += 1;
                }
                FLD(chan, u8, 4) += 1;
                left -= 1;
                FLD(D_800CE90C, u8, 5) += 1;
                *slots = i;
                slots += 1;
                cnt = (cnt + 1) & 0xFF;
                if (left == 0) {
                    break;
                }
            }
            i = (i + 1) & 0xFF;
        } while (i < n);
    }
    do {
 if (cnt != 0) {


        if (arg3 != 0) {
            FLD(chan, s8, 1) = 0;
            FLD(chan, u8, 0) |= 0x40;
        }
 else {
            FLD(chan, s8, 1) = 1;
            FLD(chan, u8, 0) &= 0xBF;
        }


        FLD(chan, u8, 0) |= 0x80;
        FLD(D_800CE90C, u8, 4) += 1;
    }
 } while (0);
    func_8006889C();
    if (cnt != 0) {
        return found + 1;
    }
    return 0;
}
