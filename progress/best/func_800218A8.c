/* its saved C fitted to the target by autopilot */
s32 func_80021880();
s32 func_80021C60();
s32 func_80021FD0();
s32 func_8002225C();
s32 func_800234AC();
s32 func_8002656C();
extern s32 D_800857E4;
extern s32 D_80173294;
extern s16 D_800D4E28;
extern s16 D_800DE28A;
extern s32 D_8012016C;
extern u16 D_8015416C;
extern u16 D_80159210;
extern u16 D_80169718;
extern s32 D_80173294;
extern s16 D_8018EFEC;
extern s16 D_80120164[2];

void func_800218A8(void) {
    s32 temp_v0;
    s32 sp10;
    s32 sp14;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;

    temp_v1 = func_8002656C();
    temp_v0 = temp_v1;
    if (!((temp_v1 == 1) || (D_80159210 == 0) || (D_8015416C != 0) || (D_80169718 != 0)))
    {
        if (D_80120164[0] == 0)
        {
            goto nested_done;
        }
    }
    func_80021880();
    return;
nested_done: ;
    if (temp_v0 & 2)
    {
        func_800234AC(temp_v0, D_800857E4);
        return;
    }
    func_8002225C();
    func_80021FD0(&sp10, &sp14);
    var_a1 = D_800D4E28;
    temp_v1 = D_80120164[1] << 0x10;
    if (temp_v1 != 0)
    {
        if (temp_v1 > 0)
        {
            
            if (sp14 >= (sp10))
            {
                var_a0 = sp14;
            }
            if (var_a1 >= 0xD3)
            {
            var_a0 += 0x10000;
            var_v0 = var_a0 < temp_v1;
            goto block_22;
        }
            else
            {
                if (var_a1 < 0xBF)
                {
                    D_80120164[1] = 0;
                    goto block_28;
                }
                goto block_46;
            }
}
        
        if ((sp10) >= sp14)
        {
            var_a0 = sp14;
        }
        if (var_a1 < 0xBE)
        {
            var_a0 += 0xFFFF0000;
            var_v0 = temp_v1 < var_a0;
block_22:
            if (var_v0 != 0)
            {
                var_a0 = temp_v1;
                goto block_61;
            }
            goto block_62;
        }
        if (var_a1 >= 0xD3)
        {
            D_80120164[1] = 0;
block_28:
            D_8012016C = 0;
        }
        else
        {
            goto block_58;
        }
    }
    else
    {
        if ((u16) D_80159210 < 2U)
        {
            if (var_a1 < 0x12D)
            {
                if (var_a1 < 0x64)
                {
                    goto block_53;
                }
                goto block_60;
            }
            goto block_38;
        }
        if (var_a1 >= 0xF1)
        {
            if (((sp10 >= 0) && (var_a1 = D_8018EFEC, ((var_a1 < 0x12C) == 0))) || ((sp14 >= 0) && (var_a1 = D_800DE28A, ((var_a1 < 0x12C) == 0))))
            {
block_38:
                var_a0 = sp10;
                if (sp14 >= var_a0)
                {
                    var_a0 = sp14;
                }
                D_8012016C = var_a0;
                if (var_a1 >= 0x12D)
                {
                    var_a0 += 0x10000;
                    goto block_61;
                }
                if (var_a1 < 0xDD)
                {
                    var_a0 = 0x10000;
                    goto block_61;
                }
block_46:
                if (var_a0 <= 0xFFFF)
                {
                    var_a0 = 0x10000;
                }
                goto block_62;
            }
            goto block_60;
        }
        if ((var_a1 < 0xA0) && (((sp10 <= 0) && (var_a1 = D_8018EFEC, ((var_a1 < 0x65) != 0))) || ((sp14 <= 0) && (var_a1 = D_800DE28A, ((var_a1 < 0x65) != 0)))))
        {
block_53:
            var_a0 = sp10;
            if (var_a0 >= sp14)
            {
                var_a0 = sp14;
            }
            D_8012016C = var_a0;
            if (var_a1 < 0x64)
            {
                var_a0 += 0xFFFF0000;
                goto block_61;
            }
            if (var_a1 < 0xB4)
            {
block_58:
                if (var_a0 > 0xFFFF0000)
                {
                    goto block_59;
                }
            }
            else
            {
block_59:
                var_a0 = -0x10000;
D_80120164[1] = 0;
D_8012016C = 0;
block_61:
            }
block_62:
            if ((temp_v0 & 4) == 0)
            {
                {
 if (var_a0 < 0)
                {
                    var_a0 = -(-var_a0 & 0xFFFF0000);
                }
                else
                {
                    var_a0 = var_a0 & 0xFFFF0000;
                }
                D_80120164[1] = (s16) (var_a0 >> 0x10);
 }
                temp_v0 = (D_80173294 + var_a0);
 D_80173294 = temp_v0 & D_80173294;
            }
        }
        else
        {
block_60:

            D_80173294 = 0;
        }
    }
    func_80021C60();
}
