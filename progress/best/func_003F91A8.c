void *func_003F91A8(const void *s, int c, unsigned int n)
{
    const unsigned char *p = (const unsigned char *)s;
    unsigned char v = (unsigned char)c;
    while (n != 0) {
        if (*p == v) return (void *)p;
        p++;
        n--;
    }
    return (void *)0;
}
