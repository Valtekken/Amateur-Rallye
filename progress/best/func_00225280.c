extern void *D_002AD408(int);
extern void func_00155DB0(void *, void *, void *);
extern s32 func_002256D0(void *, s32);
extern void func_00225888(void *, s32);
extern void func_0026EC28(void *, void *, void **);
extern void func_002B2028(void *);
extern void D_002AD390(void *);
extern s32 D_0040E618[];

void *func_00225280(void *arg1) {
    void *p;
    void *q;
    void *sp20;
    void **var4;
    void **end4;
    void *var18;
    s32 *var16;
    s32 *temp17;
    s32 **temp5;
    s32 *temp4;
    s32 *temp5_2;
    s32 *var3;
    s32 *temp4_2;
    s32 temp2_4;
    void **var16_2;
    void **end16;
    void *temp3;
    void *temp4_3;
    s32 **temp5_4;
    void *pEnd;
    s32 **tempEnd;
    int i;
    p = D_002AD408(0x18);
    q = (char *)p + 0xC;
    *(s32 *)p = 0; *(s32 *)((char *)p+4)=0; *(s32 *)((char *)p+8)=0;
    *(s32 *)q = 0; *(s32 *)((char *)q+4)=0; *(s32 *)((char *)q+8)=0;
    func_00225888(arg1, 0);
    for (;;) {
        sp20 = D_002AD408(0xC);
        var4 = *(void ***)arg1;
        *(s32 *)sp20 = 0; *(s32 *)((char *)sp20+4)=0; *(s32 *)((char *)sp20+8)=0;
        end4 = *(void ***)((char *)arg1 + 4);
        if (var4 != end4) {
            var18 = *var4;
            for (;;) {
                if (*(s32 *)((char *)var18 + 0x14) == 0) {
                    var16 = *(s32 **)((char *)var18 + 0x4);
                    temp17 = (s32 *)((char *)var18 + 0x4);
                    for (;;) {
                        if (var16 == *(s32 **)((char *)temp17 + 4)) goto block10;
                        if (func_002256D0(p, *var16) == 0) { var16++; continue; }
                        if (var16 == *(s32 **)((char *)temp17 + 4)) goto block10;
                        break;
                    }
                    goto next_var4;
                block10:
                    {
                        temp5 = *(s32 **)((char *)sp20 + 4);
                        if (temp5 != *(s32 **)((char *)sp20 + 8)) {
                            if (temp5) *temp5 = *(s32 *)((char *)var18 + 0x10);
                            *(s32 **)((char *)sp20 + 4) = temp5 + 1;
                        } else {
                            func_00155DB0(sp20, temp5, (char *)var18 + 0x10);
                        }
                        *(s32 *)((char *)var18 + 0x14) = 1;
                    }
                }
            next_var4:
                var4++;
                if (var4 == end4) break;
                var18 = *var4;
            }
        }
        temp4 = *(s32 **)((char *)sp20 + 4);
        temp5_2 = *(s32 **)sp20;
        if ((temp4 - temp5_2) >> 2 != 0) {
            s32 **temp5_3 = *(s32 **)((char *)p + 0xC);
            s32 **pEnd2 = *(s32 **)((char *)p + 0x10);
            if (temp5_3 != pEnd2) {
                if (temp5_3) *temp5_3 = sp20;
                *(s32 **)((char *)p + 0xC) = temp5_3 + 1;
            } else {
                func_0026EC28(p, temp5_3, &sp20);
            }
            continue;
        }
        var3 = temp5_2;
        if (sp20) {
            if (var3 < temp4) {
                do { var3++; } while (var3 < temp4);
            }
            temp4_2 = *(s32 **)sp20;
            temp2_4 = (*(s32 **)((char *)sp20 + 8) - temp4_2) >> 2;
            if (temp2_4 != 0) {
                if ((temp2_4 * 4) == 0) {
                    *temp4_2 = D_0040E618[-1];
                    D_0040E618[-1] = (s32)temp4_2;
                } else {
                    func_002B2028(temp4_2);
                }
            }
            D_002AD390(sp20);
        }
        var16_2 = *(void ***)arg1;
        end16 = *(void ***)((char *)arg1 + 4);
        if (var16_2 != end16) {
            do {
                temp3 = *var16_2;
                if (*(s32 *)((char *)temp3 + 0x14) == 0) {
                    temp4_3 = (char *)p + 0xC;
                    temp5_4 = *(s32 **)((char *)temp4_3 + 4);
                    tempEnd = *(s32 **)((char *)temp4_3 + 8);
                    if (temp5_4 != tempEnd) {
                        if (temp5_4) *temp5_4 = *(s32 *)((char *)temp3 + 0x10);
                        *(s32 **)((char *)temp4_3 + 4) = temp5_4 + 1;
                    } else {
                        func_00155DB0(temp4_3, temp5_4, (char *)temp3 + 0x10);
                    }
                }
                var16_2++;
            } while (var16_2 != end16);
        }
        return p;
    }
}
