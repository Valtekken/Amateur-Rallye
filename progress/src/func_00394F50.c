s32 func_00394F50(s8 *a, s8 *aend, s8 *b, s8 *bend) {
    while (a != aend && b != bend) {
        if (*a < *b)
            return -1;
        if (*b < *a)
            return 1;
        a++;
        b++;
    }
    if (b == bend)
        return a != aend;
    else
        return -1;
}
