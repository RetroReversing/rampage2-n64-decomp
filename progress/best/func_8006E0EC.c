/* Partial candidate from function #1206885813281 in project #281; rechecked locally. */
extern u8 D_80090FDC[];
extern u8 *D_800D11F0;
extern u8 *D_800D11F4;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern u32 D_800D120C;
extern s32 D_800D1210;
extern u32 D_800D1214;
extern u32 D_800D1228;
extern u32 D_800D122C;
u8 func_8006F704(void);

#define FILL(need) \
    while (bits_n < (need)) { \
        u8 b; \
        if (D_800D1204 != 0 || (D_800D1200 -= 1, D_800D1200 > 0)) { \
            b = *D_800D11F0; D_800D11F0 += 1; \
        } else { \
            b = func_8006F704(); \
        } \
        bits |= (u32)b << bits_n; \
        bits_n += 8; \
    }

s32 func_8006E0EC(u8 *arg0, u8 *arg1, u32 arg2, u32 arg3) {
    u32 bits = D_800D1228;
    u32 bits_n = D_800D122C;
    u32 pos = D_800D1214;
    u32 cnt;
    u8 *e;
    u32 sym;
    u32 len;
    u32 dist;
    u32 k;

    for (;;) {
        FILL(arg2)
        e = arg0 + (bits & (((u32)D_80090FDC[arg2 * 2]) ) ) * 8;
        goto have_e;
    have_e:
        sym = e[0];
        while (sym >= 0x11) {
            if (sym == 0x63) return 7;
            bits >>= e[1];
            bits_n -= e[1];
            FILL(sym - 0x10)
            e = (u8 *)(*(s32 *)(e + 4)) + (bits & *(u16 *)(D_80090FDC + (sym - 0x10) * 2)) * 8;
            sym = e[0];
        }
        bits >>= e[1];
        bits_n -= e[1];
        if (sym == 0x10) {
            *D_800D11F4++ = (u8)*(u16 *)(e + 4);
            pos++;
            if (pos == 0x8000) { D_800D1210 += pos; pos = 0; }
            cnt = D_800D120C - 1;
            D_800D120C = cnt;
            if (cnt != 0) continue;
            break;
        }
        if (sym == 0xF) break;
        FILL(sym)
        len = (D_80090FDC[sym * 2] & bits) + *(u16 *)(e + 4);
        bits >>= sym;
        bits_n -= sym;
        FILL(arg3)
        e = arg1 + (bits & D_80090FDC[arg3 * 2]) * 8;
        sym = e[0];
        break;
    }
    D_800D1214 = pos;
    D_800D1228 = bits;
    D_800D122C = bits_n;
    return 0;
}
