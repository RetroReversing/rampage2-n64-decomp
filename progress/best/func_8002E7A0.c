/* its saved C fitted to the target by autopilot */
void func_8002F210(void);
void func_8002FBD8(void);
void func_800304E8(void);
void func_80020900(void);
void func_8002EB74(void);
void func_8002F104(void);
void func_8002F3C0(void);
void func_8002FB5C(void);
void func_8002FC98(void);
void func_8002FCF4(void);
void func_80030F90(s32);
void func_8005EE58(s32);
extern u16 D_80086AF0;
extern s16 D_800D4E10;
extern s16 D_800DE29A;
extern u16 D_80120090;
extern s16 D_8012011A;
extern s16 D_801698D4;

void func_8002E7A0(void) {
    s32 v;

    D_8012011A = 0;
    func_80020900();
    v = D_80120090;
    if (v == 0x180) {
        return;
    }
    if (v >= 0x181) {
        switch (v) {
        case 0x260:
            func_8005EE58(3);
            D_801698D4 = 0;
            break;
        case 0x270:
            func_80030F90(3);
            D_80120090 = 0x110;
            break;
        case 0x200:

            func_8002F3C0();
            break;
        case 0x210:
            func_8005EE58(2);
            func_8002FB5C();
            break;
        case 0x220:
            func_8002FC98();
            break;
        case 0x230:
            func_8005EE58(2);
            break;
        case 0x271: break;
 }
    }
 else {
        switch ((u32)v) {
        case 0x110:
            func_8005EE58(0);
            func_8002EB74();
            break;
        case 0x120:
            D_801698D4 = 0;
            D_80086AF0 |= 1;
            func_8002F104();
            break;
        case 0x130:
            D_801698D4 = 0;
            func_8002F210();
            break;
        case 0x140:
            D_801698D4 = 0;
            D_800D4E10 = 1;
            D_80086AF0 |= 1;
            if (D_800DE29A == 0) {
                D_800D4E10 = 3;
            }
            D_80120090 = 0x200;
*(s16 *) &D_801698D4 = 0;
func_8002F3C0();
func_8005EE58(2);
            break;
        case 0x150:
            func_8002FBD8();
            break;
        case 0x160:
            func_8002FCF4();
            break;
        case 0x170:
            D_801698D4 = 0;
            func_800304E8();
            break;
        }
    }
}
