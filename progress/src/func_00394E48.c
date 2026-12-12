s32 func_00394E48(s8 *arg0, s8 *arg1, s8 *arg2, s8 *arg3)
{
    while (arg0 != arg1 && arg2 != arg3) {
        if (*arg0 < *arg2) {
            return 1;
        }

        if (*arg2 < *arg0) {
            return 0;
        }

        arg0++;
        arg2++;
    }

    return arg0 == arg1 && arg2 != arg3;
}
