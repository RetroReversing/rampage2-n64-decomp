/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1430224110772 in project #333; rechecked locally. */
extern s32 D_80090C8C;
extern void * volatile D_800D0E30;
extern s32 volatile D_800D0E34;
extern s32 volatile D_800D0E38;
extern s32 volatile D_800D0E3C;
extern s32 volatile D_800D0E40;
extern void * volatile D_800D0E44;
extern s32 volatile D_800D0E48;
extern s32 volatile D_800D0E4C;
extern s32 volatile D_800D0E50;
extern s32 volatile D_800D0E54;
extern s32 volatile D_800D0E58;
extern s32 volatile D_800D0E5C;
extern s32 volatile D_800D0E60;
extern s32 volatile D_800D0E64;
extern s32 volatile D_800D0E68;
extern s32 D_800D0E70;
extern s32 D_800D0E80;
extern s32 D_800D10B8;
extern s32 volatile D_800D10DC;

void func_8006B2A8(void *arg0) {
    s32 i;
    s32 off;
    u8 *row;
    u8 *a1;
    u8 *a2;
    s32 t;
    s32 *p0 = &D_800D0E64;
    s32 *p1 = &D_800D0E68;
    s32 *p2 = &D_800D0E70;
    s32 *p3 = &D_800D0E80;

    D_800D0E30 = arg0;
    a2 = D_800D0E30;
    D_800D0E48 = *(s32 *)(a2 + 0x0);
    D_800D0E34 = *(s32 *)(a2 + 0x18);
    D_800D0E38 = *(s32 *)(a2 + 0x1C);
    D_800D0E3C = *(s32 *)(a2 + 0x20);
    D_800D0E44 = *(void **)(a2 + 0x14);
    D_800D0E40 = D_80090C8C;
    a1 = D_800D0E44;
    D_800D0E4C = *(s32 *)(a1 + 0x18);
    t = D_800D0E4C + *(s16 *)(a1 + 0x4) * 4;
    D_800D0E50 = t;

    t = D_800D0E50 + *(s16 *)(a1 + 0x8) * 20;

    D_800D0E54 = (t + 7) & ~7;
    t = D_800D0E54 + *(s16 *)(a1 + 0xC) * 24;

    D_800D0E58 = (t + 7) & ~7;
    t = D_800D0E58 + *(s16 *)(a1 + 0x10) * 4;
    D_800D0E5C = t;
    D_800D0E5C = (t + 7) & ~7;
    D_800D0E60 = D_800D0E5C + 8;
    t = D_800D0E60 + *(s16 *)((u8 *)D_800D0E5C + 0x2) * 16;
    D_800D0E64 = t;
    D_800D0E68 = t + *(s16 *)((u8 *)D_800D0E5C + 0x4) * 48;
    D_800D10DC = 0;
    if (*(s16 *)(a1 + 0x2) > 0) {
        off = 0;
        i = 0;
        do {
            row = (u8 *)D_800D0E54 + off;
            *(s32 *)row += D_800D10B8;
            row[9] = 1;
            *(s32 *)(row + 0x14) = *(s32 *)(row + 0xC);
            if (row[8] == 1) {
                if (*(s32 *)(row + 0x0) != -1) {
                    *(s32 *)(row + 0xC) = *(s32 *)(row + 0x10) * 16 + D_800D0E60;
                }
 else {
                    *(s32 *)(row + 0xC) = (s32)p2;
                }
            }
 else {
                if (*(s32 *)(row + 0x10) != -1) {
                    *(s32 *)(row + 0xC) = *(s32 *)(row + 0x10) * 48 + *p0;
                }
 else {
                    *(s32 *)(row + 0xC) = (s32)p3;
                }
                *(s32 *)((u8 *)D_800D0E54 + off + 0x10) = i * 264 + *p1;
            }
            i += 24;
            off += 24;
        } while (i < *(s16 *)((u8 *)D_800D0E44 + 0xC));
        D_800D10DC = i;
    }
}
