#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

void func_8005C158(void);
void guFrustum(long *, float, float, float, float, float, float, float);
M2C_UNK func_80002A20();
M2C_UNK func_8005CD84(M2C_UNK *);
M2C_UNK func_8005D300();
M2C_UNK func_8005E398();
M2C_UNK func_8005E7FC();
M2C_UNK func_80060400();
M2C_UNK guMtxIdent(M2C_UNK *);
extern M2C_UNK D_800DE360;
extern s16 D_800E9F20;
extern s16 D_800E9F24;
extern s16 D_800E9F30;
extern s16 D_800E9F34;
extern s16 D_800E9F40;
extern s16 D_800E9F44;
extern s16 D_800E9F50;
extern s16 D_800E9F54;
extern s16 D_800E9F60;
extern s16 D_800E9F64;
extern s16 D_800E9F70;
extern s16 D_800E9F74;
extern M2C_UNK func_80001ABC;

void func_8005E198(void) {
    M2C_UNK *__base_D_800DE360;
    M2C_UNK *var_s2;
    s32 *var_s3;
    s32 var_s0;
    s32 var_s4;

    do { { long long phantom_wide = var_s0; }
    /*__repair_loop_weight*/do { var_s4 = 0; } while (0);
    func_8005D300();
    func_80060400();
    func_8005E7FC();
    func_8005CD84(&func_80001ABC);
    __base_D_800DE360 = &D_800DE360;
    var_s3 = __base_D_800DE360 - 0x40;
    var_s2 = __base_D_800DE360;
    do { var_s0 = 0; } while (0);
    do {
        guMtxIdent(var_s2);
        guFrustum(var_s3, -200.0f, 200.0f, -120.0f, 120.0f, 256.0f, 16384.0f, 1.0f);
        var_s4 += 1;
        do { } while (0);
        do { var_s3 += 0xC240; } while (0);
        var_s2 += 0xC240;
        (*(u16 *)&D_800E9F20) = -0xC8;
        (*(u16 *)&D_800E9F30) = 0xC8;
        (*(u16 *)&D_800E9F40) = 0xC8;
        (*(u16 *)&D_800E9F50) = -0xC8;
        (*(u16 *)&D_800E9F60) = -0xC8;
        (*(u16 *)&D_800E9F70) = 0xC8;
        (*(u16 *)&D_800E9F24) = -0x102;
        (*(u16 *)&D_800E9F34) = -0x102;
        (*(u16 *)&D_800E9F44) = -0x102;
        (*(u16 *)&D_800E9F54) = -0x102;
        (*(u16 *)&D_800E9F64) = -0x102;
        (*(u16 *)&D_800E9F74) = -0x102;
        do { var_s0 += 0xC240; } while (0);
    } while (var_s4 < 2);/*__repair_call_balance*/func_8005C158();
    func_80002A20();
    func_8005C158(); } while (0);
    func_8005E398();
}
