unsigned int func_80000450(void);
void func_80000760(void);
void func_8001F060(void);
s32 func_800010CC(char *, s32, s32, s32, s32, s32 *, s32, s32);
s32 func_80023E44(void);
s32 func_80024AB0();
s32 func_80030480();
void *func_800306EC();
s32 func_8003075C();
s32 func_80030764();
s32 func_8005A9CC();
u16 func_8005AC70(u16);
extern s32 D_800810A0;
extern u16 D_800D4E66;
extern s16 D_800DE2F6;
extern s16 D_80120090;
extern u8 D_801201A6;
extern s16 D_8012039E;
extern s16 D_80159380;
extern s16 D_801696F0;
extern s32 D_80169710;
extern s16 D_80169720;
extern void *D_801731DC[];
extern u16 D_80173AC8;

void func_8002EB74(void) {
    u32 lc0_;
    s32 unset_a0;
    s32 unset_a1;
    s32 unset_a2;
    s32 unset_a3;
    u16 var_v1;
    void *temp_v0;
    
    
    

    if (D_80173AC8 == 0) {
        if (D_800D4E66 != 0x66) {
            if ((s16) D_800D4E66 < 0x67) {
                if (D_800D4E66 != 0x64) {
                    if ((s16) D_800D4E66 < 0x65) {
                        if (D_800D4E66 != 0) {
                            if (D_800D4E66 != 0x63) {
                                {
block_27:
                            D_800D4E66 = func_8005AC70(D_800D4E66);
                            return;
                                }
                            }
                        } else {
                            func_8001F060();
                            if (D_801201A6 == 0) {
                                D_800D4E66 = 0x63;
                                func_800010CC("NO CONTROLLERS ARE", 0xC8, 0x3C, 1, 0x677, &D_800810A0, 0, 0x400);
                                func_800010CC("CONNECTED TO THE", 0xC8, 0x50, 1, 0x677, &D_800810A0, 0, 0x400);
                                func_800010CC("CONTROL DECK.  TURN OFF", 0xC8, 0x64, 1, 0x677, &D_800810A0, 0, 0x400);
                                func_800010CC("THE CONTROL DECK.  CONNECT", 0xC8, 0x78, 1, 0x677, &D_800810A0, 0, 0x400);
                                func_800010CC("A CONTROLLER TO CONTROLLER", 0xC8, 0x8C, 1, 0x677, &D_800810A0, 0, 0x400);
                                func_800010CC("SOCKET 1.  TURN ON THE", 0xC8, 0xA0, 1, 0x677, &D_800810A0, 0, 0x400);
                                func_800010CC("CONTROL DECK.", 0xC8, 0xB4, 1, 0x677, &D_800810A0, 0, 0x400);
                                return;
                            }
                            if (!(D_80169710 & 0x10040100)) {
                                D_800D4E66 = 0x64;
                                return;
                            }
                            goto block_27;
                        }
                        if (0) {
                        ret_arm_0:
                            D_800D4E66 = 0x66;
                            return;
                        }
                    } else {
                        if (D_80169720 == 0) goto ret_arm_0;
                        {
block_25:
                    D_80169720 -= 1;
                    return;
                        }
                    }
                } else {
                    D_800DE2F6 = 0x87; lc0_ = 0x4A0041C8;
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    func_80000760();
                    temp_v0 = func_800306EC();
                    D_801731DC[0] = temp_v0;
                    *(s32 *)((s8 *)temp_v0 + 0) = lc0_;
                    *(s32 *)((s8 *)temp_v0 + 0x10) = 0x930000;
                    *(s32 *)((s8 *)temp_v0 + 0x14) = 0x1E0000;
                    *(s32 *)((s8 *)temp_v0 + 0x20) = 0x14;
                    *(u16 *)((s8 *)temp_v0 + 6) = (u16) (*(u16 *)((s8 *)temp_v0 + 6) | 0x20);
                    func_80023E44();
                    D_80169720 = 0xD2;
                    D_801696F0 = func_80000450();
                    D_800D4E66 = 0x65;
                    func_8005A9CC();
                }
            } else {
                if (D_800D4E66 == 0x68) {
                s32 var_s1_a1;
                s32 var_v0_a1;
                D_80169720 = 0xD2;
                D_800D4E66 = 0x69;
                var_s1_a1 = 0x1A0000;
                func_8003075C();
                func_80024AB0();
                func_80030764();
                temp_v0 = func_800306EC();
                D_801731DC[0] = temp_v0;
                *(s32 *)((s8 *)temp_v0 + 0) = 0x0100419A;
                *(s32 *)((s8 *)temp_v0 + 0x10) = 0xA0000;
                *(s32 *)((s8 *)temp_v0 + 0x14) = 0x1A0000;
                *(s32 *)((s8 *)temp_v0 + 0x20) = 0x14;
                *(u16 *)((s8 *)temp_v0 + 6) = (u16) (*(u16 *)((s8 *)temp_v0 + 6) | 0x20);
                func_80023E44();
                do { temp_v0 = func_800306EC(); } while (0);
                do { D_801731DC[0] = temp_v0; } while (0);
                var_v1 = *(u16 *)((s8 *)temp_v0 + 6);
                *(s32 *)((s8 *)temp_v0 + 0) = 0x0100419C;
                var_v0_a1 = 0xD20000;
                *(s32 *)((s8 *)temp_v0 + 0x10) = var_v0_a1; *(s32 *)((s8 *)temp_v0 + 0x14) = var_s1_a1; goto block_23;
            }
                else {
                    if ((s16) D_800D4E66 >= 0x68) {
                        if (D_800D4E66 != 0x69) {
goto block_27;
                        }
                        if (D_80169720 != 0) {
                            goto block_25;
                        }
                        D_80173AC8 = 1;
                        goto block_29;
                    }
                    if (D_80169720 == 0) {
                        D_800D4E66 = 0x68;
                        return;
                    }
goto block_25;
                }}
        } else {
            s32 var_s1_a2;
            s32 var_v0_a2;
            D_80169720 = 0xD2;
            D_800D4E66 = 0x67;
            var_s1_a2 = 0x5A0000;
            func_8003075C();
            func_80024AB0();
            func_80030764();
            temp_v0 = func_800306EC();
            D_801731DC[0] = temp_v0;
            *(s32 *)((s8 *)temp_v0 + 0) = 0x010041BC;
            *(s32 *)((s8 *)temp_v0 + 0x10) = 0x340000;
            *(s32 *)((s8 *)temp_v0 + 0x14) = 0x5A0000;
            *(s32 *)((s8 *)temp_v0 + 0x20) = 0x14;
            *(u16 *)((s8 *)temp_v0 + 6) = (u16) (*(u16 *)((s8 *)temp_v0 + 6) | 0x20);
            func_80023E44();
            do { temp_v0 = func_800306EC(); } while (0);
            do { D_801731DC[0] = temp_v0; } while (0);
            var_v1 = *(u16 *)((s8 *)temp_v0 + 6);
            *(s32 *)((s8 *)temp_v0 + 0) = 0x010041BE;
            var_v0_a2 = 0xFC0000;
*(s32 *)((s8 *)temp_v0 + 0x10) = var_v0_a2;
*(s32 *)((s8 *)temp_v0 + 0x14) = var_s1_a2;
block_23:
            *(s32 *)((s8 *)temp_v0 + 0x20) = 0x14;
            *(s16 *)((s8 *)temp_v0 + 6) = (s16) (var_v1 | 0x20);
            func_80023E44();
        }
    } else {
block_29:
        D_800D4E66 = 0;
        D_80159380 = 0;
        D_80169720 = 0x78;
        func_80030480();
        D_80120090 = 0x130;
        D_8012039E = 0;
        func_8003075C();
        func_80024AB0();
        func_80030764();
    }
}
