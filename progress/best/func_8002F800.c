/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8000B600(void); /* matched callee */
void func_80011F10(void); /* matched callee */
void func_8002328C(void); /* matched callee */
void func_80024AB0(void); /* matched callee */
void func_8002641C(void); /* matched callee */
void func_8002A240(s32, s32); /* matched callee */
s16 func_8002F7E4(s32); /* matched callee */
void func_8003055C(void); /* matched callee */
void func_80030764(void); /* matched callee */
void func_80031AE0(void); /* matched callee */
void func_80033050(void); /* matched callee */
void func_8003C8C0(void); /* matched callee */
void func_8004C278(void); /* matched callee */
void func_8004C760(void); /* matched callee */
void func_8004FB70(void); /* matched callee */
M2C_UNK func_8000920C();                            /* extern */
M2C_UNK func_80024228();                            /* extern */
M2C_UNK func_80028FF4(s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800292A8();                            /* extern */
M2C_UNK func_8003075C(s32 *);                       /* extern */
M2C_UNK func_80037200();                            /* extern */
M2C_UNK func_8003CBC0();                            /* extern */
M2C_UNK func_8003E060();                            /* extern */
M2C_UNK func_8004C818();                            /* extern */
M2C_UNK func_8005E368(M2C_UNK);                     /* extern */
M2C_UNK func_8005E844();                            /* extern */
M2C_UNK func_8005EC18(s32, s32);                    /* extern */
M2C_UNK func_8005EE60();                            /* extern */
extern s16 D_800813F0;
extern struct { u8 pad[0x4]; s32 value; } D_800857DC;
extern u16 D_80086AF0;
extern u16 D_80086DD4;
extern s16 D_8008B730;
extern M2C_UNK D_80093BA8;
extern s32 D_800D46A8;
extern s16 D_800D4756;
extern s16 D_800D4E52;
extern u16 D_800D5654;
extern s16 D_800DE29A;
extern s16 D_80120090;
extern s16 D_80120098;
extern s16 D_80120118;
extern s16 D_80120158;
extern s16 D_80120164;
extern s16 D_80120166;
extern s16 D_80120168;
extern s32 D_8012016C;
extern s32 D_801203A0;
extern s16 D_80154056;
extern s16 D_801550EC;
extern s16 D_801550EE;
extern s16 D_801553D2;
extern s16 D_80169852;
extern s16 D_801698D4;
extern s16 D_8016A506;
extern s16 D_8016A78E;
extern s32 D_8018CF84;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8002F800_var_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8002F800_var_a3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002F800_temp_v0;

void func_8002F800(void) {
    u16 *__base_D_80086DD4;
  s32 sentinel_const0 = 99;
    char sp10[0x38];
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    s32 var_a0;
    s32 temp_a0;
    s32 temp_a1;
    
    void *temp_v0;

    var_a3 = sp10;
    var_a2 = &D_80093BA8;
    loop_0: {
        temp_a0 = (((Rec_func_8002F800_var_a2 *) var_a2)->m8);
        temp_a1 = (((Rec_func_8002F800_var_a2 *) var_a2)->mC);
        {
          __typeof__(((s32) (((Rec_func_8002F800_var_a2 *) var_a2)->m4)) + 0) callArg = (s32) (((Rec_func_8002F800_var_a2 *) var_a2)->m4);
          (((Rec_func_8002F800_var_a3 *) var_a3)->m0) = (s32) (((Rec_func_8002F800_var_a2 *) var_a2)->m0);
          (((Rec_func_8002F800_var_a3 *) var_a3)->m4) = callArg;
        }
        (((Rec_func_8002F800_var_a3 *) var_a3)->m8) = temp_a0;
        (((Rec_func_8002F800_var_a3 *) var_a3)->mC) = temp_a1;

        var_a3 += 4;
    }
 if (var_a2 == (&D_80093BA8 + 0x30)) {
 goto loop_0;
 }
    (((Rec_func_8002F800_var_a3 *) var_a3)->m0) = (s32) (((Rec_func_8002F800_var_a2 *) var_a2)->m0);
    (((Rec_func_8002F800_var_a3 *) var_a3)->m4) = (s32) (((Rec_func_8002F800_var_a2 *) var_a2)->m4);
    D_8016A506 = -1;
    func_80028FF4(temp_a0, temp_a1, var_a2, var_a3);
    D_80120098 = 1;
    D_8008B730 = 0;
    D_8016A78E = 0;
    D_80120166 = 0;
    D_8012016C = 0;
    D_80120168 = 0;
    D_80120164 = 0;
    D_801203A0 = 0;
    D_800D46A8 = 0;
    D_801698D4 = 0;
    D_800857DC.value &= ~0x7800;
    do {
 func_8003075C(&D_800857DC.value);
 } while (0);
    func_80024AB0();
    func_8004C760();
    D_800813F0 = 0;
func_8005E844();
    func_8005E844();
    func_8003C8C0();
    func_8003055C();
    if (D_800DE29A == sentinel_const0) {
        D_801550EC = 6;
    }
    func_8005EE60();
    if (D_800DE29A != 0x31) {
        if (D_800DE29A < 0x32) {
            if (D_800DE29A != 0x18) {

            }
 else {
                goto block_10;
            }
        }
 else if ((D_800DE29A == 0x4A) || (D_800DE29A == sentinel_const0)) {
            goto block_10;
        }
    }
 else {
block_10:
        if ((func_8002F7E4((s32) D_801550EC) << 0x10) == 0) {
            temp_v0 = sp10 + (D_801550EC * 8);
            func_8005EC18((((Rec_func_8002F800_temp_v0 *) temp_v0)->m0), (((Rec_func_8002F800_temp_v0 *) temp_v0)->m4));
        }
    }
    D_801553D2 = 1;
    func_80030764();
    D_801553D2 = 0;
func_8004C278();
    func_8004C278();
    D_80086AF0 &= 0xFFFE;
    var_a0 = 0;
    __base_D_80086DD4 = &D_80086DD4;
    if (D_80120118 >= (s32) (*__base_D_80086DD4)) {
        s32 temp_a1_a1;
        temp_a1_a1 = 0 & 0xFFFF;
        for (;;) {
            if ((__base_D_80086DD4)[temp_a1_a1] != 0xFFFF) {
                var_a0 += 1;
                temp_a0 = var_a0 & 0xFFFF;
    temp_a1_a1 = temp_a0;
                if (D_80120118 >= (s32) (__base_D_80086DD4)[var_a0 & 0xFFFF]) {
                    continue;
                }
            }
            break;
        }
    }
    func_8002641C();
    D_80169852 = var_a0;
    func_8000B600();
    func_8003CBC0();
    func_8000920C();
    func_800292A8();
    func_80031AE0();
    if ((D_8018CF84 == 0) || !(D_800857DC.value & 0x80)) {
        func_80037200();
    }
    func_8003E060();
    func_80033050();
    func_80011F10();
    func_8002328C();
    D_800D4E52 = 7;
    D_801698D4 = 0x3FF;
    D_800D4756 = 0xA;
    D_80154056 = 0;
    func_8004FB70();
    func_80024228();
    D_80120158 = 1;
    func_8005E368(0);
    func_8002A240(0, (s32) D_800D5654);
    D_801550EE = 1;
    D_80120090 = 0x150;
func_8004C760();
    func_8004C760();
    func_8004C818();
}
