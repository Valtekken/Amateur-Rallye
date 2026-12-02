int func_001F9140(int *a, int *b) {
    int ac = a[3];
    int bc = b[3];
    if (ac < bc) return 1;
    if (bc < ac) return 0;

    {
        int av = a[0];
        int bv = b[0];
        if (av == -1) {
            if (bv != -1) return 1;
        } else {
            if (bv == -1) return 0;
        }
    }
    {
        int av = a[4];
        int bv = b[4];
        if (av == -1) {
            if (bv != -1) return 1;
        } else {
            if (bv == -1) return 0;
        }
    }
    {
        int av = a[10];
        int bv = b[10];
        if (av == -1) {
            if (bv != -1) return 1;
        } else {
            if (bv == -1) return 0;
        }
    }
    return a[7] < b[7];
}
