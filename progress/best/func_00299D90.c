extern void func_001537E8(void **, int, int);
extern void func_00154E78(void **, int, int, int, int);
extern void func_001550F8(void **, int, int);

int func_00299D90(void *dummy, void **arg1, int *arg2, int *arg3, int *arg4, int *arg5, int arg6) {
    int *sp0;
    int temp_18, temp_18_2, temp_5, var_20, var_21, var_22, var_30;
    signed char temp_4;
    char *temp_2, *temp_5_2;
    (void)dummy;

    var_30 = arg6;
    sp0 = arg4;
    if ((*(int **)arg1)[-4] == 0) return 0;
    *arg2 = 0;
    var_20 = 0;
    *arg5 = 0;
    var_21 = 1;
    *arg3 = 0;
    var_22 = 0;
    *sp0 = 0;
    do {
        temp_2 = *(char **)arg1;
        temp_18 = *arg2;
        temp_5 = ((int *)temp_2)[-4];
        if (temp_18 == temp_5) {
            var_21 = 3;
            var_20 = 1;
        } else {
            if ((unsigned int)((int *)temp_2)[-2] < 2U) {
            } else {
                func_001537E8(arg1, temp_5, 1);
            }
            ((int *)*(char **)arg1)[-1] = 1;
            temp_5_2 = *(char **)arg1;
            temp_4 = *(signed char *)(temp_5_2 + temp_18);
            if (temp_4 == 0x20) {
                if (var_22 != 0) { var_21 = 1; var_20 = 1; }
                else if (var_30 != 0) {
                    *arg3 += 1;
                    func_00154E78(arg1, 0, 1, 0, 0);
                } else {
                    /* fallthrough to increment */
                    goto inc;
                }
            } else if (temp_4 != 0x5C) {
                var_22 = 1;
                var_30 = 0;
inc:
                *arg2 = *arg2 + 1;
            } else {
                temp_18_2 = *arg2 + 1;
                if ((unsigned int)((int *)temp_5_2)[-2] >= 2U) func_001537E8(arg1, ((int *)temp_5_2)[-4], 1);
                ((int *)*(char **)arg1)[-1] = 1;
                if (*(signed char *)(*(char **)arg1 + temp_18_2) == 0x6E) {
                    if (var_22 == 0) {
                        var_21 = 2;
                        func_001550F8(arg1, 0, 0);
                        var_20 = 1;
                        *sp0 = 2;
                    } else {
                        var_21 = 1;
                        var_20 = 1;
                    }
                } else {
                    var_22 = 1;
                    *arg2 = *arg2 + 1;
                }
            }
        }
    } while (var_20 == 0);
    func_001550F8(arg1, *arg2, 0);
    return var_21;
}
