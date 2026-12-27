/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)

s32 func_800012DC(void);
s32 func_800306EC(void);
s32 func_80016BA0(s32, u16, void *);
void *func_80023E44();
s16 *func_8003DBCC(s32 *);
extern s32 D_8008442C;
extern s32 D_8008D2F8;
extern s32 D_8008D308;
extern u16 D_800D46A8;
extern s16 D_800DE29A;
extern s16 D_801203A0;
extern s16 D_80120538;
extern void *D_801553E0[];
extern s32 D_80173058[];
extern s32 D_801731DC;

void func_80051870(s32 arg0) {
  s32 __repair_temp_s2_arm;
    s32 *var_s1;
    s32 temp_s2;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0;
    u32 temp_v1_2;
    void *var_s0;

    temp_s2 = *func_8003DBCC(&D_8008442C);
    if (D_80173058[arg0] != 0) {
      temp_v1 = D_80173058[arg0];
        D_80173058[arg0] = temp_v1 - 1;
        return;
    }
    var_s0 = D_801553E0[arg0];
    __repair_temp_s2_arm = temp_s2;
 if (var_s0 == NULL) {
temp_s0 = func_800306EC();
        if ((func_800012DC() & 0xFF) < 0x80) {
            M2C_FIELD(temp_s0, s32 *, 0) = 0x4F000966;
            var_s1 = &D_8008D2F8;
        }
 else {
            M2C_FIELD(temp_s0, s32 *, 0) = 0x4F000968;
            var_s1 = &D_8008D308;
        }
        M2C_FIELD(temp_s0, s32 *, 0x1C) = 2;
        M2C_FIELD(temp_s0, s32 *, 0x20) = 0x1005;
        D_801731DC = temp_s0;
func_80023E44();
        var_s0 = func_80023E44();
        M2C_FIELD(var_s0, s32 **, 0x40) = var_s1;
        M2C_FIELD(var_s0, s32 *, 0x44) = 0;
        temp_v0_2 = func_800012DC();
        temp_v1 = ((s64) temp_v0_2) * 0x51EB851F;
        temp_v1 >>= 32;
        M2C_FIELD(var_s0, s16 *, 0x18) = -0x64;
        M2C_FIELD(var_s0, s16 *, 0x14) = (s16) ((((D_800D46A8 - 0x190) & __repair_temp_s2_arm) + (temp_v0_2 - (((temp_v1 >> 8) - (temp_v0_2 >> 0x1F)) * 0x320))) & __repair_temp_s2_arm);
        if (D_800DE29A >= 0x65) {
            if (D_80120538 == 0) {
                M2C_FIELD(var_s0, s16 *, 0x74) = 0x683;
            }
        }
        M2C_FIELD(var_s0, s32 *, 0xC) = 6;
        D_801553E0[arg0] = var_s0;
        goto block_19;
    }
    if (M2C_FIELD(var_s0, s16 *, 0x18) >= 0xD8) {
        temp_v1_2 = M2C_FIELD(var_s0, u32 *, 0x44);
        M2C_FIELD(var_s0, s16 *, 0x18) = 0xDD;
        if (temp_v1_2 < 4U) {
            func_80016BA0(*(s32 *)((temp_v1_2 * 4) + M2C_FIELD(var_s0, s32 *, 0x40)), M2C_FIELD(var_s0, u16 *, 0x22), var_s0);
            M2C_FIELD(var_s0, u32 *, 0x44) = (u32) (M2C_FIELD(var_s0, u32 *, 0x44) + 1);
            goto block_19;
        }
        if ((func_800012DC() & 0xFF) < 0x80) {
            var_a0 = 0x4F000966;
        
        func_80016BA0(var_a0, M2C_FIELD(var_s0, u16 *, 0x22), var_s0);
}
 else {
            var_a0 = 0x4F000968;
        
        func_80016BA0(var_a0, M2C_FIELD(var_s0, u16 *, 0x22), var_s0);
}
        M2C_FIELD(var_s0, u32 *, 0x44) = 0U;
        M2C_FIELD(var_s0, u16 *, 0x14) = (u16) ((((D_800D46A8 - 0x190) & temp_s2) + (func_800012DC() % 800)) & temp_s2);
        M2C_FIELD(var_s0, s16 *, 0x18) = (s16) (D_801203A0 - ((func_800012DC() & 0x1F) + 0x32));
        return;
    }
    M2C_FIELD(var_s0, u16 *, 0x14) = (u16) ((M2C_FIELD(var_s0, u16 *, 0x14) + M2C_FIELD(var_s0, s32 *, 0xC)) & temp_s2);
    M2C_FIELD(var_s0, s16 *, 0x18) = (s16) ((u16) M2C_FIELD(var_s0, s16 *, 0x18) + M2C_FIELD(var_s0, s32 *, 0xC));
block_19:
    M2C_FIELD(var_s0, u16 *, 0x22) = (u16) (M2C_FIELD(var_s0, u16 *, 0x22) | 0x400);
}
