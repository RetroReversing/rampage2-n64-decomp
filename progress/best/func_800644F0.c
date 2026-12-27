/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1430224110586 in project #333; rechecked locally. */
s32 func_800629A8(void);
void *func_8006885C(void);
void func_8006889C(void *, u8, s32);
extern s8 D_80090CA7;
extern u8 D_800CE90C[];
extern s8 D_800CE918;
extern u8 D_800CE919;
extern void *D_800CE91C;

void func_800644F0(u8 arg0) {
    u8 *base_D_800CE90C = D_800CE90C;
    void *p800CE90C;
    u8 *rec;
    s32 n;
    s32 old;
    u8 a;

    if (func_800629A8() != 0) {
        a = func_8006885C();
        p800CE90C = base_D_800CE90C;
        D_800CE919 = ((u8 *) p800CE90C)[9];
        n = D_80090CA7;
        if (D_800CE919 != 0) {
            p800CE90C = base_D_800CE90C;
            rec = *(u8 **) ((u8 *) p800CE90C + 0x10);

            n = D_80090CA7 - 1;
            n &= 0xFF;
            if (D_80090CA7 != 0) {
                D_800CE918 = n;
                do {
                    do {
 do {
 if (rec[0] != 0) {
                        if (rec[1] == a) {
                            D_800CE918 = n;
                            rec[0] = 0;
                            p800CE90C = base_D_800CE90C;

                            D_800CE91C = rec;
                            {
 func_8006889C(base_D_800CE90C, a, n);
 return;
 }
                        }
                        D_800CE919 = D_800CE919 - 1;
                        if (D_800CE919 == 0) {
                            D_800CE918 = n;
                            D_800CE91C = rec;
                            {
 func_8006889C(base_D_800CE90C, a, n);
 return;
 }
                        }
                    }
 } while (0);
 } while (0);
                    old = n;
                    n = n - 1;
                    n &= 0xFF;
                    rec += 8;
                } while (old != 0);
                D_800CE918 = n;
                D_800CE91C = rec;
            }
        }
        p800CE90C = base_D_800CE90C;
        func_8006889C(p800CE90C, a, n);
    }
}
