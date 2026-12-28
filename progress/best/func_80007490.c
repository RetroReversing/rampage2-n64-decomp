/* its saved C fitted to the target by autopilot */
void func_8003055C(void);
void func_80024AB0(void);
void func_8003055C(void);
void func_8003C8C0(void);
void func_8004C79C(s32);
s32 func_80007330(s32);
s32 func_800073E0(void *);
s32 func_80007434(void *);
s32 func_8003075C();
s32 func_80030764();
s32 func_80055F1C(void *, s32);
s32 func_8005EC18(s32, s32);
s32 func_80060AE0(s32);
extern s32 D_80081900;
extern s32 D_80081A1C;
extern s32 D_8008259C;
extern s32 D_800825A4;
extern s32 D_80082814;
extern s32 D_80082830;
extern u16 D_80086AF0;
typedef struct { u16 f0; u8 pad[8]; } Slot_8008F5DC;
extern Slot_8008F5DC D_8008F5DC[];
extern s32 D_8008F5DE;
extern s32 D_8008F5E0;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s32 D_800D4720;
extern s32 D_800D4724;
extern s16 D_800D4E10;
extern s16 D_800D4E66;
extern s16 D_800DE29A;
extern s32 D_800DE2D0;
extern s16 D_80120090;
extern s32 D_80120114;
extern s16 D_8012039E;
extern s32 D_80152588;
extern s16 D_801550EC;
extern s32 D_80158C88;
extern s32 D_80159230;
extern s32 D_80169710;
extern void *D_80169790;
extern s16 D_80169838;
extern s16 D_801698D2;
extern s32 D_8016A608;
extern s32 D_8016A63C;
extern s32 D_8017322C;
extern s32 D_8018EFD0;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


s32 func_80007490(void) {
char *__repair_addr;

    s16 temp_v0_2;
    s16 temp_v0_3;
    int var_a0_2;
    int var_a0_3;
    s16 var_v0_4;
    s32 temp_a0;
    short temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    u16 temp_v0_6;
    u16 temp_v0_7;
    void *temp_s0;
    
    
    Slot_8008F5DC *t_D_8008F5DC = D_8008F5DC;

    temp_s0 = D_80169790;
    var_a0 = D_80169710 & 0x3FFFFFFF;
    D_80152588 = D_800D4720;
    D_800D4720 = var_a0;
    if (D_801698D2 != 0)
    {
        D_801698D2 -= 1;
    }
    if ((var_a0 & 0x04010040) && (D_801698D2 == 0) && (D_800D4716 == 0))
    {
        do
        {
          var_a0 = 0;
        }
        while (0);
        if ((D_800D4718 == 0) & (D_800D471A == 0))
        {

            do
            {
__repair_addr = (char *)((s8 *)&D_8018EFD0 + (var_v0 >> 0xE));

                *(s32 *)(__repair_addr) = 0;
                temp_v0 = var_a0 + 1;
                var_a0 = temp_v0;
                var_v0 = var_a0 << 0x10;
            } while ((s16) temp_v0 < 7);
            var_a0_2 = 0;

            do
            {
                temp_v1 = (var_v0_2 >> 0x10) * 0xA;
                temp_v0_2 = var_a0_2 + 1;
                t_D_8008F5DC[var_v0_2 >> 0x10].f0 = var_a0_2;
                var_a0_2 = temp_v0_2;
                *(s16 *)((s8 *)&D_8008F5DE + temp_v1) = 0;
                *(s16 *)((s8 *)&D_8008F5E0 + temp_v1) = 0xB;
                var_v0_2 = var_a0_2 << 0x10;
            } while (temp_v0_2 < 3);
            func_8004C79C(0xC);
            func_8003075C();
            func_80024AB0();
            func_80030764();
            func_8003C8C0();
            D_80086AF0 |= 1;
            func_8003055C();
            func_8003055C();
func_800014FC();
            var_a0_3 = 0;
            D_80120090 = 0x130;
            D_8012039E = 4;
            D_800D4E10 = 0;
            D_80169838 = 0;
            D_800D4E66 = 2;
            do {
 do {
 var_v0_3 = 0 << 0x10;
 } while (0);
 } while (0);
            do
            {
                *(s32 *)((s8 *)&D_80169790 + (var_v0_3 >> 0xE)) = 0;
                temp_v0_3 = var_a0_3 + 1;
                var_a0_3 = temp_v0_3;
                var_v0_3 = var_a0_3 << 0x10;
            } while (temp_v0_3 < 0x28);
            func_8005EC18(0xB, 0x15);
            return 1;
        }
    }
    func_80060AE0(var_a0);
    if ((D_800D4720 & 0x401004) && (D_801698D2 == 0))
    {
        if (func_800073E0((s8 *)temp_s0 + 0x5C) != 0)
        {
            goto block_20;
        }
        goto block_21;
    }
    if ((D_800D4720 & 0x802008) && (D_801698D2 == 0))
    {
        if (func_80007434((s8 *)temp_s0 + 0x5C) != 0)
        {
block_20:
            func_8004C79C(0x5F);
            *(s32 *)((s8 *)temp_s0 + 0x60) = *(s32 *)((s8 *)temp_s0 + 0x60) + 1;
            *((s8 *)temp_s0 + 0x4D) = 0;
            *(s32 *)((s8 *)temp_s0 + 0x48) = *(s32 *)((s8 *)&D_80082814 + (*(s32 *)((s8 *)&D_80081900 + (*(s32 *)((s8 *)temp_s0 + 0x5C) * 4)) * 4));
            *(s16 *)((s8 *)temp_s0 + 0x74) = (s16) *(s32 *)((s8 *)&D_80082830 + (*(s32 *)((s8 *)&D_80081900 + (*(s32 *)((s8 *)temp_s0 + 0x5C) * 4)) * 4));
            func_80007330(*(s32 *)((s8 *)temp_s0 + 0x5C));
            D_8016A608 = 0xA;
            D_80158C88 = 0;
            D_8016A63C = 2;
        }
block_21:
        D_801698D2 = 0xB;
        goto block_33;
    }
    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0))
    {
        temp_a0 = *(s32 *)((s8 *)temp_s0 + 0x5C);
        D_801550EC = (s16) *(s32 *)((s8 *)&D_80081900 + (*(s32 *)((s8 *)temp_s0 + 0x5C) * 4));
        D_800DE29A = 0;
        if (temp_a0 != 1)
        {
            var_v0_4 = 0x32;
            switch (temp_a0)
            {
              case 0:
                block_31:
                                D_800DE29A = var_v0_4;
                break;

              case 2:
                var_v0_4 = 0x19;
                goto block_31;
                break;
            }
        }
        D_800DE2D0 = *(s32 *)((s8 *)&D_80081A1C + (D_800DE29A * 4));
        return 0;
    }
block_33:
    if (*(s32 *)((s8 *)temp_s0 + 0x60) == 0)
    {
        *(u16 *)((s8 *)temp_s0 + 0x14) = (u16) *(u16 *)((s8 *)&D_8008259C + (*(s32 *)((s8 *)temp_s0 + 0x5C) * 2));
        *(u16 *)((s8 *)temp_s0 + 0x18) = (u16) *(u16 *)((s8 *)&D_800825A4 + (*(s32 *)((s8 *)temp_s0 + 0x5C) * 2));
    }
    else
    {
        *(u16 *)((s8 *)temp_s0 + 0x14) = 0x1F4U;
        *(s32 *)((s8 *)temp_s0 + 0x60) = 0;
    }
    func_80055F1C(temp_s0, 0xFF);
    temp_v0_4 = *(s32 *)((s8 *)temp_s0 + 0x5C);
    temp_s0 = *(void **)((s8 *)&D_80159230 + (temp_v0_4 * 4));
    D_8017322C = temp_v0_4;
    if (temp_v0_4 != D_80120114)
    {
        D_800D4724 = 1;
    }
    if (D_80158C88 != 0)
    {
        if (D_8016A608 != 0)
        {
            temp_v0_5 = D_8016A63C - 1;
            D_8016A63C = temp_v0_5;
            if (temp_v0_5 == -1)
            {
                if (D_8016A608 > 0)
                {
                    var_v0_5 = -(D_8016A608 - 1);
                }
                else
                {
                    var_v0_5 = ~D_8016A608;
                }
                D_8016A608 = var_v0_5;
                D_8016A63C = 2;
            }
            *(u16 *)((s8 *)temp_s0 + 0x18) = (u16) (*(u16 *)((s8 *)temp_s0 + 0x18) - D_8016A608);
            goto block_48;
        }
    }
    else
    {
        temp_v0_6 = *(u16 *)((s8 *)temp_s0 + 0x18) - D_8016A608;
        *(u16 *)((s8 *)temp_s0 + 0x18) = temp_v0_6;
        if ((s16) temp_v0_6 < 0xC8)
        {
            D_80158C88 = 1;
            D_8016A608 = 6;
        }
block_48:
        if (D_800D4724 == 1)
        {
            temp_s0 = *(void **)((s8 *)&D_80159230 + (D_80120114 * 4));
            temp_v0_7 = *(u16 *)((s8 *)temp_s0 + 0x14) + 0x1E;
            *(u16 *)((s8 *)temp_s0 + 0x14) = __repair_store_halfword(temp_v0_7);
            if ((s16) temp_v0_7 >= 0x1F5)
            {
                *(u16 *)((s8 *)temp_s0 + 0x14) = 0xC8U;
                D_800D4724 = 0;
                *(s16 *)((s8 *)temp_s0 + 0x18) = 0x118;
                D_80120114 = D_8017322C;
            }
        }
    }
    return 1;
}
