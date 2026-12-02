s32 func_00394F50(s8 *a, s8 *aend, s8 *b, s8 *bend) {
    while (a != aend) {
        if (b == bend) goto end;
        if (*a < *b) return -1;
        if (*b < *a) return 1;
        a++;
        b++;
    }
end:
    if (b != bend) return -1;
    return a != aend;
}
