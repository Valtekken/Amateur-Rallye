extern void func_003E16D0(void *, const char *, int);
extern void func_003E2978(void *, int, int, int, int, int, int, int, int, int, int, int);
extern void func_003E3FA0(void *, int *, int, int, int);

extern const char D_00489BF8[];
extern const char D_00489C18[];
extern const char D_00489C38[];

void func_003E2270(void *arg0, int arg1, int arg2, int arg3, int arg4, void *arg5, void *arg6, int arg7) {
    int sp20[4];
    int sp30[4];
    int sp40 = arg3;
    int var_16 = 0;
    int temp_12 = arg3 & 8;
    void *p;
    int var_19;
    int temp_3;
    int temp_23;

    p = (void *)((char *)arg0 + ((*(int *)((char *)arg0 + 0x810)) * 0x140));
    *(int *)((char *)p + 0x6BC) = 0;

    if ((temp_12 != 0) || (*(int *)((char *)arg0 + 0x150) == 2)) {
        temp_3 = *(int *)((char *)arg0 + 0x174);
        if (temp_3 == 3) {
            if ((arg4 == 2) || (temp_12 == 0)) {
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), 0, 0, 0, 0x10, arg1, arg2, *(int *)arg5, *(int *)((char *)arg5 + 4), 0, 0);
                return;
            }
            if (arg4 == 1) {
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), *(int *)arg6, 0, 0, 8, arg1, arg2, *(int *)arg5, (*(int *)((char *)arg5 + 4)) >> 1, arg4, 0);
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), *(int *)((char *)arg6 + 8), 1, 0, 8, arg1, arg2, *(int *)((char *)arg5 + 0x10), (*(int *)((char *)arg5 + 0x14)) >> 1, arg4, 0);
                var_16 = 1;
            } else if (arg4 == 3) {
                func_003E3FA0(arg0, sp20, arg7, *(int *)arg5, (*(int *)((char *)arg5 + 4)) >> 1);
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), 0, 0, 0, 8, arg1, arg2, *(int *)arg5, (*(int *)((char *)arg5 + 4)) >> 1, 1, 0);
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), 1, 0, 0, 8, arg1, arg2, sp20[0], sp20[1], 1, 1);
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), 1, 1, 0, 8, arg1, arg2, *(int *)arg5, (*(int *)((char *)arg5 + 4)) >> 1, 1, 0);
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1B8), 0, 1, 0, 8, arg1, arg2, sp20[2], sp20[3], 1, 1);
                var_16 = 1;
            } else {
                func_003E16D0(arg0, D_00489BF8, arg4);
                var_16 = 1;
            }
        } else {
            temp_23 = (temp_3 == 2);
            var_19 = 0;
            sp30[0] = *(int *)((char *)arg0 + 0x1C8);
            sp30[1] = *(int *)((char *)arg0 + 0x1D8);
            sp30[2] = *(int *)((char *)arg0 + 0x1CC);
            sp30[3] = *(int *)((char *)arg0 + 0x1DC);
            if (*(int *)((char *)arg0 + 0x150) == 2) {
                if (*(int *)((char *)arg0 + 0x120) != 0) {
                    var_19 = ((temp_23 ^ *(int *)arg6) != 0);
                }
            }
            if ((arg4 == 1) || (temp_12 == 0)) {
                int idx = ((*(int *)arg6) * 4) + (var_19 * 8);
                func_003E2978(arg0, *(int *)((char *)sp30 + idx), 0, 0, 0, 0x10, arg1, arg2, *(int *)arg5, *(int *)((char *)arg5 + 4), 0, 0);
                var_16 = 1;
            } else if (arg4 == 2) {
                int idx = ((*(int *)arg6) * 4) + (var_19 * 8);
                func_003E2978(arg0, *(int *)((char *)sp30 + idx), 0, 0, 0, 8, arg1, arg2, *(int *)arg5, *(int *)((char *)arg5 + 4), 0, 0);
                var_19 = 0;
                if (*(int *)((char *)arg0 + 0x150) == arg4) {
                    if (*(int *)((char *)arg0 + 0x120) != 0) {
                        var_19 = ((temp_23 ^ *(int *)((char *)arg6 + 8)) == 0) ? 0 : 1;
                    }
                }
                {
                    int idx2 = ((*(int *)((char *)arg6 + 8)) * 4) + (var_19 * 8);
                    func_003E2978(arg0, *(int *)((char *)sp30 + idx2), 0, 0, 8, 8, arg1, arg2, *(int *)((char *)arg5 + 0x10), *(int *)((char *)arg5 + 0x14), 0, 0);
                }
                var_16 = 1;
            } else if (arg4 == 3) {
                int temp19 = (*(int *)((char *)arg0 + 0x120) == 0) ? 1 : 0;
                func_003E3FA0(arg0, sp20, arg7, *(int *)arg5, *(int *)((char *)arg5 + 4));
                func_003E2978(arg0, *(int *)((char *)sp30 + (temp_23 * 4)), 0, 0, 0, 0x10, arg1, arg2, *(int *)arg5, *(int *)((char *)arg5 + 4), 0, 0);
                {
                    int idx3 = (temp19 * 8);
                    if (temp_23 == 0) idx3 = (temp19 * 8) + 4;
                    func_003E2978(arg0, *(int *)((char *)sp30 + idx3), 0, 0, 0, 0x10, arg1, arg2, sp20[0], sp20[1], 0, 1);
                }
                var_16 = 1;
            } else {
                func_003E16D0(arg0, D_00489C18, arg4);
                var_16 = 1;
            }
        }
    }

    if (sp40 & 4) {
        if (*(int *)((char *)arg0 + 0x174) == 3) {
            if (arg4 == 2) {
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1BC), 0, 0, 0, 0x10, arg1, arg2, *(int *)((char *)arg5 + 8), *(int *)((char *)arg5 + 0xC), 0, var_16);
                return;
            } else {
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1BC), *(int *)((char *)arg6 + 4), 0, 0, 8, arg1, arg2, *(int *)((char *)arg5 + 8), (*(int *)((char *)arg5 + 0xC)) >> 1, 1, var_16);
                func_003E2978(arg0, *(int *)((char *)arg0 + 0x1BC), *(int *)((char *)arg6 + 0xC), 1, 0, 8, arg1, arg2, *(int *)((char *)arg5 + 0x18), (*(int *)((char *)arg5 + 0x1C)) >> 1, 1, var_16);
                return;
            }
        }
        if (arg4 == 1) {
            int v = (*(int *)((char *)arg6 + 4) == 0) ? *(int *)((char *)arg0 + 0x1CC) : *(int *)((char *)arg0 + 0x1DC);
            func_003E2978(arg0, v, 0, 0, 0, 0x10, arg1, arg2, *(int *)((char *)arg5 + 8), *(int *)((char *)arg5 + 0xC), 0, var_16);
            return;
        }
        if (arg4 == 2) {
            int v1 = (*(int *)((char *)arg6 + 4) == 0) ? *(int *)((char *)arg0 + 0x1CC) : *(int *)((char *)arg0 + 0x1DC);
            func_003E2978(arg0, v1, 0, 0, 0, 8, arg1, arg2, *(int *)((char *)arg5 + 8), *(int *)((char *)arg5 + 0xC), 0, var_16);
            {
                int v2 = (*(int *)((char *)arg6 + 0xC) == 0) ? *(int *)((char *)arg0 + 0x1CC) : *(int *)((char *)arg0 + 0x1DC);
                func_003E2978(arg0, v2, 0, 0, 8, 8, arg1, arg2, *(int *)((char *)arg5 + 0x18), *(int *)((char *)arg5 + 0x1C), 0, var_16);
            }
            return;
        }
        func_003E16D0(arg0, D_00489C38, arg4);
    }
}
