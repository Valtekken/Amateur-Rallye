char *func_003FD9E8(char *tab, char *s)
{
    int n, c, ch;
    char *p, *q;

    c = *s;
    s++;
    if (c == '^') {
        c = *s;
        n = 1;
        s++;
    } else {
        n = 0;
    }
    ch = 0xFF;
    p = tab + 0xFF;
    do {
        *p = n;
        ch--;
        p--;
    } while (ch >= 0);
    if (c == 0)
        return s - 1;
    n = 1 - n;
    for (;;) {
        p = tab + c;
        q = s + 1;
        *p = n;
        ch = *s;
    check:
        s = q;
        switch (ch) {
        case 0:
            return q - 1;
        case '-':
            ch = *q;
            if (ch == ']' || ch < c) {
                c = '-';
                continue;
            }
            s = q + 1;
            q = q + 2;
            do {
                c++;
                tab[c] = n;
            } while (c < ch);
            ch = *s;
            goto check;
        case ']':
            return q;
        default:
            c = ch;
        }
    }
}
