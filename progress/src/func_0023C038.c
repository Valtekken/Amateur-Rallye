void *func_0023C038(void *p0, void *p1, void *p2, void *p3) {
    void *a = *(void **)((char *)p1 + 0x4C);
    void *b = *(void **)((char *)p2 + 0x4C);
    if (a == b) return b;
    void *c = *(void **)((char *)p2 + 0x50);
    if (a == c) return c;
    void *d = *(void **)((char *)p1 + 0x50);
    if (d == b) return d;
    if (d != c) return NULL;
    return d;
}
