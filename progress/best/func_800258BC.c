#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_80016BA0(s32, u16, void *);
s32 func_80025818(void *);
void func_80026188(void *, s32);
void func_80026200(void *, s32);
extern s32 D_80085E9C[];
extern s32 D_80085ED8[];
extern s16 D_800DE2C4;
extern s32 D_801731C0;

void func_800258BC(void *arg0) {
  s16 sentinel_const0 = 7;
    s32 var_v1;
    s32 temp_s6;
    s32 var_a0;
    s32 var_s3;
    u16 temp_a0;
    void *temp_a2;
    
    void *var_s2;

    temp_s6 = D_801731C0;
    if (M2C_FIELD(arg0, u16 *, 0) != 0) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 0);
        temp_a2 = M2C_FIELD(arg0, void **, 0x74);
        if (M2C_FIELD(arg0, u16 *, 0x1CC) == 1) {
            if (func_80025818(arg0) != 0) {
                func_80026188(arg0, 0x7A0);
                func_80026188(arg0, 0x7A8);
                func_80026200(arg0, 0x798);
                if (temp_a2 != NULL) {
                    func_80016BA0(0x4F00417E, M2C_FIELD(temp_a2, u16 *, 0x22), temp_a2);
                }
            } else {
                goto block_14;
            }
        } else {
            if (temp_a2 != NULL) {
                if ((D_800DE2C4 == 0x68B) && (temp_a0 == sentinel_const0)) {
                    var_a0 = 0x4F003EB2;
                } else if ((D_800DE2C4 == 0x68C) && (M2C_FIELD(arg0, u16 *, 0) == sentinel_const0)) {
                    var_a0 = 0x4F003EB0;
                
                func_80016BA0(var_a0, M2C_FIELD(temp_a2, u16 *, 0x22), temp_a2);} else {
                    var_a0 = D_80085E9C[M2C_FIELD(arg0, u16 *, 0)];
                
                func_80016BA0(var_a0, M2C_FIELD(temp_a2, u16 *, 0x22), temp_a2);}
            }
block_14:
            var_v1 = M2C_FIELD(arg0, s16 *, 4);
            if (var_v1 != M2C_FIELD(arg0, s16 *, 2)) {
                func_80026188(arg0, 0x7A0);
                func_80026200(arg0, 0x798);
                func_80026200(arg0, 0x7A8);
                var_v1 = M2C_FIELD(arg0, s16 *, 4);
            }
            M2C_FIELD(arg0, s16 *, 2) = var_v1;
            if (var_v1 >= 0) {
                var_s3 = 0;
                var_s2 = arg0;
                do {
                    var_s3 += 1;
                    if (M2C_FIELD(var_s2, void **, 0x78) != NULL) {
                        temp_a2 = M2C_FIELD(var_s2, void **, 0x78);
                        func_80016BA0(D_80085ED8[var_v1 % 10], M2C_FIELD(temp_a2, u16 *, 0x22), temp_a2);
                        var_v1 /= 0xA;
                    }
                    var_s2 = (u8 *) var_s2 + 4;
                } while (var_s3 < 2);
            }
            D_801731C0 = temp_s6;
        }
    }
}
