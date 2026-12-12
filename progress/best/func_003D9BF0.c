char *func_003D9BF0(char *buf, char *pat)
{
    int c;
    int include;
    int flag;
    int cur;
    int next;
    int c_val;
    char *p;
    int i;

    c = (unsigned char)pat[0];
    c_val = c;
    if (c == 0x5E) {
        include = 1;
        pat++;
        c = (unsigned char)pat[0];
        c_val = c;
        pat++;
    } else {
        include = 0;
        pat++;
    }

    i = 0xFF;
    p = buf + 0xFF;
    do {
        *p = (char)include;
        i--;
        p--;
    } while (i >= 0);

    flag = 1 - include;

    for (;;) {
        buf[c_val] = (char)flag;
        p = pat + 1;
        cur = (unsigned char)pat[0];
        if (cur == 0x2D) {
            next = (unsigned char)p[0];
            if (next == 0x5D) {
                c_val = 0x2D;
                continue;
            }
            if ((unsigned char)next < (unsigned char)c_val) {
                pat = p + 1;
                c_val = 0x2D;
                continue;
            }
            p += 2;
            do {
                c_val++;
                buf[c_val] = (char)flag;
            } while (c_val < next);
            cur = (unsigned char)pat[0];
            continue;
        }
        pat = p;
        if (cur == 0)
            return p - 1;
        if (cur < 0x2E)
            ;
        c_val = cur;
    }
}
