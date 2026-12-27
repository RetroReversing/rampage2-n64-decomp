/* its saved C fitted to the target by autopilot */
extern u16 D_801696D4;

void func_80032EE0(u16 *arg0) {
    u8 *a2;
    void **a0;
    u8 *a1;
    void *v;
    void *v1;
    u16 cnt;

    if (D_801696D4 != 0) {
        cnt = *arg0;
        a2 = (u8 *)arg0 + 0x98;
        a0 = (void **)((u8 *)arg0 + 0xB0);
        do {
            v = *a0;
            a1 = a2 + 0xC;

if (((unsigned int) (*(unsigned short *) ((char *) v + 0x4))) < 9) {
*(u16 *)((u8 *)v + 4) = 0x12;
}
                *a0 = NULL;
            
            a1 = a2 + 0x24;
            do {
 do {
 v1 = *(void **)(a1 + 0xC);
 } while (0);
 } while (0);
            if (v1 != NULL && *(u16 *)((u8 *)v1 + 0x1C) == 3 && *(u16 *)((u8 *)v1 + 4) >= 9) {
                *(u16 *)((u8 *)v1 + 4) = 0x12;
                *(void **)(a1 + 0xC) = NULL;
            }
            a0 += 21;
            do {
 do {
 do {
 cnt--;
 } while (0);
 } while (0);
 } while (0);
            a2 += 0x54;
        } while (cnt != 0);
    }
}
