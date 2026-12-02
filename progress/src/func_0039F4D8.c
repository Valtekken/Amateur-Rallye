/* identical to func_0039E018 (matched), with its names changed by decompdecomp */
/* identical to func_0039FF00 (matched), with its names changed by decompdecomp */
typedef struct { s8 value; } Tag;
extern void func_0039F088(void *, void *);
void *func_0039F4D8(void *a, s32 n, void *b, Tag tag) {
    void *p = a;
    while (n) {
        func_0039F088(p, b);
        n--;
        p = (u8 *)p + 0xC;
    }
    return p;
}
