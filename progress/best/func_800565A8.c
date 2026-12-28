s32 func_800060F0(void); /* matched callee */
void func_8004C79C(s32); /* matched callee */

extern u16 D_80085BAC[];
extern s32 D_8008F53C[];
extern s32 D_8008F558[];
extern s32 D_8008F590[];
extern u16 D_8008F5C8[];
extern s16 D_8008F5DC;
extern s16 D_8008F5DE;
extern s16 D_8008F5E0;
extern u8 D_8010F612[];
extern void *D_801697C4[];
extern s16 D_8018CF8C[];
extern s16 D_8018CF9A;
extern s32 D_8018EFD0[];

void func_800565A8(s32 arg0, s32 *arg1) {
    s32 i;
    s16 *p;
    u8 *flag;
    s32 prev;
    u32 btn;
    u16 btn2;
    u8 *obj;
    s32 j;
    s32 off;
    s32 found;
    s16 next;

    i = 0;
    p = &D_8008F5E0;
    flag = D_8010F612;
    do {
        prev = p[-2];
        btn = ((u32)func_800060F0()) >> D_80085BAC[i];
        obj = D_801697C4[i];
        btn2 = btn;
        if (obj != NULL) {
            if (p[0] != 0) {
                p[0] = p[0] - 1;
            } else if (p[-1] != 0) {
                if ((btn & 0x10) && (*flag == 1)) {
                    *flag = 2;
                    D_8018CF9A = 0x708;
                    *(s32 *)(obj + 0x48) = D_8008F53C[p[-2]];
                    *(s8 *)(obj + 0x4D) = 0;
                    p[-1] = 0;
                    D_8018EFD0[p[-2]] = 0;
                    *arg1 += 3600;
                }
            } else {
                if ((btn & 0x110) && (*flag == 0)) {
                    D_8018CF9A = 0x708;
                    found = 0;
                    j = 0;
                    for (off = 0; j < 3; j++, off += 0xA) {
                        if ((*((s16 *)((s8 *)&D_8008F5DC + off)) == p[-2]) &&
                            ((*((s16 *)((s8 *)&D_8008F5DE + off)) == 1) & (j != i))) {
                            found = 1;
                        }
                    }
                    p[0] = 0xB;
                    if (!found) {
                        p[-1] = 1;
                        D_8018EFD0[p[-2]] = i + 1;
                        func_8004C79C(D_8008F5C8[p[-2]]);
                        *(s32 *)(obj + 0x48) = D_8008F590[p[-2]];
                        *(s8 *)(obj + 0x4D) = 0;
                        p[0] = 0x37;
                    }
                    *arg1 += 3600;
                } else if ((btn2 & 0xA) && (*flag == 0)) {
                    D_8018CF9A = 0x708;
                    do {
                        found = 0;
                        if (p[-2] != 6) {
                            next = p[-2] + 1;
                        } else {
                            next = 0;
                        }
                        p[-2] = next;
                        if (D_8018CF8C[next] != 0) {
                            found = 1;
                        }
                        j = 0;
                        { s32 cur = next;
                        for (off = 0; j < 3; j++, off += 0xA) {
                            if ((*((s16 *)((s8 *)&D_8008F5DC + off)) == cur) &&
                                ((*((s16 *)((s8 *)&D_8008F5DE + off)) == 1) & (j != i))) {
                                found = 1;
                                break;
                            }
                        } }
                    } while (found != 0);
                    func_8004C79C(0x38);
                    p[0] = 0xB;
                    *(s32 *)(obj + 0x48) = D_8008F558[prev];
                    *(s8 *)(obj + 0x4D) = 0;
                    *arg1 += 3600;
                } else if (((btn2 & 4) ? 1 : (btn2 & 1)) && (*flag == 0)) {
                    D_8018CF9A = 0x708;
                    do {
                        found = 0;
                        if (p[-2] != 0) {
                            next = p[-2] - 1;
                        } else {
                            next = 6;
                        }
                        p[-2] = next;
                        if (D_8018CF8C[next] != 0) {
                            found = 1;
                        }
                        j = 0;
                        { s32 cur = next;
                        for (off = 0; j < 3; j++, off += 0xA) {
                            if ((*((s16 *)((s8 *)&D_8008F5DC + off)) == cur) &&
                                ((*((s16 *)((s8 *)&D_8008F5DE + off)) == 1) & (j != i))) {
                                found = 1;
                                break;
                            }
                        } }
                    } while (found != 0);
                    func_8004C79C(0x38);
                    p[0] = 0xB;
                    *(s32 *)(obj + 0x48) = D_8008F558[prev];
                    *(s8 *)(obj + 0x4D) = 0;
                    *arg1 += 3600;
                } else if (btn2 & 0x40) {
                    func_8004C79C(0xC);
                    *arg1 = 1;
                }
            }
        }
        flag++;
        p += 5;
        i++;
    } while (i < 3);
}
