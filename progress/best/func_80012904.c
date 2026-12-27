void *func_80023E44(void);
extern s32 D_800850C8;
extern s32 D_800850CC;
extern s32 D_800981E0;
extern void *D_801731C0;
extern void *D_801731DC;

s32 func_80012904(s32 arg0, s16 arg1, void *arg2) {
    s32 once_0;
    void **pp;
    s32 var_s1;
    s32 sign;
    void *old;
    void *rec;

    var_s1 = arg0;
    pp = &D_801731C0;
    old = *pp;
    rec = D_801731DC;
    *(s32 *)((char *)rec + 0x20) = 0x1005;
    *(s32 *)((char *)rec + 0xC) = 0x720;
    *(s32 *)((char *)rec + 0) = 0x4F0000D6;
    *(s32 **)((char *)rec + 0x28) = &D_800981E0;
    *pp = func_80023E44();
    { if (*pp == 0) {
        *pp = old;
        return 1;
    }
    *(void **)((char *)arg2 + 0) = *pp;
    *(s16 *)((char *)arg2 + 8) = arg1;
    *(s16 *)((char *)arg2 + 0xA) = 1;
    *(void **)((char *)*pp + 0x94) = arg2;
    if ((u16)var_s1 >= 0x1F) {
        var_s1 = 0x1E;
    }
join_0:
    *(s32 *)((char *)*pp + 0x10) = *(s32 *)((char *)&D_800850CC + ((var_s1 & 0xFFFF) + ((var_s1 & 0xFFFF) * 7)));
    sign = *(s32 *)((char *)&D_800850C8 + (var_s1 & 0xFFFF) * 8);
    if (!(*(u16 *)((char *)old + 0x22) & 0x10)) {
        sign = -sign;
    }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    *(s32 *)((char *)*pp + 0xC) = sign; }
    *pp = old;
    return 0;
}
