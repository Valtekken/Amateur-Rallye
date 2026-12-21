typedef struct __attribute__((packed)) { u64 a, b, c, d; } P32;

void *func_00326C10(void *src, void *end, void *dst) {
    char *s = (char *)src;
    char *d = (char *)dst;
    if (s != end) {
        do {
            if (d != NULL) {
                *(P32 *)d = *(const P32 *)s;
                s += 0x20;
            } else {
                s += 0x20;
            }
            d += 0x20;
        } while (s != end);
    }
    return d;
}
