extern char D_0047B348[];
extern char D_0047B358[];
extern char D_0047CF38[];
extern void func_001D4040(void *, const char *);

void *func_0028B6E8(int *p) {
    int k[4], s[4];
    func_001D4040(k, D_0047B348);
    p[1] = k[0];
    p[5] = 0;
    p[0] = -1;
    p[2] = (int)D_0047CF38;
    *(float *)(p + 4) = 1.0f;
    func_001D4040(s, D_0047B358);
    p[3] = 0;
    p[5] = s[0];
    return p;
}
