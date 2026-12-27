typedef union {
    u64 ll;
    struct {
        u32 hi;
        u32 lo;
    } w;
} T64;

void func_8005C158(void);
void func_8005C95C(s32);
void func_8005E370(u32);
void func_8005E4CC(void);
u64 func_8007E4E0(s32, s32, f32, s32);
u64 osGetTime(void);
extern s32 D_80120100;
extern u32 D_80120104;
extern s32 D_80158B20;
extern volatile u16 D_801732A0;
extern s32 D_8018CF08;
extern u32 D_8018CF0C;
extern s32 D_8018CF78;
extern u32 D_8018CF7C;

void func_8005E520(void) {
    T64 t;
    T64 r;
    u32 dlo_1;
    u32 dlo_2;
    u32 dlo_3;
    u32 dhi;
    u32 __repair_dhi_1;

    t.ll = osGetTime();
    dhi = t.w.hi - D_8018CF08 - (t.w.lo < D_8018CF0C);
    do { dlo_1 = t.w.lo - D_8018CF0C; } while (0);
    r.ll = func_8007E4E0((dhi << 6) | (dlo_1 >> 26), dlo_1 << 6, 0, 0xBB8);
    D_8018CF78 = r.w.hi;
    D_8018CF7C = r.w.lo;
    func_8005E370(r.w.lo);
    func_8005C158();

    t.ll = osGetTime();
    dlo_2 = t.w.lo - D_8018CF0C;
    __repair_dhi_1 = t.w.hi - D_8018CF08 - (t.w.lo < D_8018CF0C);
    r.ll = func_8007E4E0((__repair_dhi_1 << 6) | (dlo_2 >> 26), dlo_2 << 6, 0, 0xBB8);
    D_8018CF78 = r.w.hi;
    D_8018CF7C = r.w.lo;
    func_8005C95C(0);
    do {
    } while (D_801732A0 == 0);
    D_80158B20 += 1;
    func_8005E4CC();

    t.ll = osGetTime();
    dlo_3 = t.w.lo - D_8018CF0C;
    dhi = t.w.hi - D_8018CF08 - (t.w.lo < D_8018CF0C);
    r.ll = func_8007E4E0((dhi << 6) | (dlo_3 >> 26), dlo_3 << 6, 0, 0xBB8);
    D_80120100 = r.w.hi;
    D_80120104 = r.w.lo;
}
