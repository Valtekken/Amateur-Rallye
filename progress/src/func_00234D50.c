/* identical to func_0024C568 (matched), with its names changed by decompdecomp */
int func_00234D50(int *arg0, int *arg1) {
    int a = arg0[6];
    int b = arg1[6];
    if (a == b) return b;
    {
        int c = arg1[7];
        if (a == c) return c;
        {
            int d = arg0[7];
            if (d == b) return d;
            if (d != c) return 0;
            return d;
        }
    }
}
