/* its saved C fitted to the target by autopilot */
void *func_80023E44(s32, u16, s32, void *);
void *func_800306EC(void);
extern s32 D_800850C8[];
extern s32 D_800850CC[];
extern char D_8009D5E0[];
extern void *volatile D_801731C0;
extern void *D_801731DC;

s32 func_80012A20(u16 arg0, s16 arg1, void *arg2) {
    void **gp;
    void *s1;
    void *t0;
    void *v0;
    void *a3;
    u16 a1;
    s32 a0;
    s32 v1;
    s32 a2;
    

    gp = &D_801731C0;
    s1 = *gp;
    t0 = func_800306EC();
    D_801731DC = t0;
    a3 = D_801731C0;
    v0 = *(void **)((char *)a3 + 0x34);
    a0 = *(u16 *)((char *)v0 + 0x20) - *(u16 *)((char *)v0 + 0xA);
    v1 = a0;
    a1 = *(u16 *)((char *)v0 + 0x8);
    a2 = *(u16 *)((char *)v0 + 0x22) - a1;
    if (*(u16 *)((char *)a3 + 0x22) & 0x10) {
        v1 = -a0;
        *(u16 *)((char *)t0 + 0x4) |= 0x10;
    }
    *(s16 *)((char *)t0 + 0x10) = *(u16 *)((char *)a3 + 0x14) + v1;

    *(void **)((char *)t0 + 0x28) = D_8009D5E0;
    *(s32 *)((char *)t0 + 0x0) = 0x4F0000AA;
    *(s32 *)((char *)t0 + 0xC) = 0x735;
    *(u16 *)((char *)t0 + 0x14) = *(u16 *)((char *)D_801731C0 + 0x18) + a2;
    v0 = func_80023E44(0x4F0000AA, a1, a2, a3);
    *gp = v0;
    if (v0 == NULL) {
        *gp = s1;
        return 1;
    }
    *(void **)((char *)arg2 + 0x0) = v0;
    *(u16 *)((char *)arg2 + 0x8) = arg1;
    *(u16 *)((char *)arg2 + 0xA) = 1;
    *(void **)((char *)D_801731C0 + 0x94) = arg2;
    *(s32 *)((char *)D_801731C0 + 0x10) = *(s32 *)((char *)D_800850CC + ((arg0 & 0xFFFF) * 8));
    if (*(u16 *)((char *)s1 + 0x22) & 0x10) {
        *(s32 *)((char *)D_801731C0 + 0xC) = -*(s32 *)((char *)D_800850C8 + ((arg0 & 0xFFFF) * 8));
    }
 else {
        *(s32 *)((char *)D_801731C0 + 0xC) = *(s32 *)((char *)D_800850C8 + ((arg0 & 0xFFFF) * 8));
    }
    D_801731C0 = s1;
    return 0;
}
