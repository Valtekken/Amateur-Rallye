char *func_003FAD88(char *dst, const char *src, unsigned int n) {
    unsigned int al = ((unsigned int)dst | (unsigned int)src) & 7;
    unsigned int lim = al ? 8 : (((unsigned int)dst | (unsigned int)src) & 0xF) ? 8 : 16;
    if (al == 0 && n >= lim) {
        if (lim == 16) {
            while (n >= 16) {
                unsigned long long v = *(const unsigned long long *)src;
                *(unsigned long long *)dst = v;
                src += 16; dst += 16; n -= 16;
            }
        } else {
            while (n >= 8) {
                unsigned long long v = *(const unsigned long long *)src;
                *(unsigned long long *)dst = v;
                src += 8; dst += 8; n -= 8;
            }
        }
    }
    while (n) { char c = *src++; n--; *dst++ = c; if (!c) { while (n) { *dst++ = 0; n--; } return dst - n - 1; } }
    return dst - n;
}
