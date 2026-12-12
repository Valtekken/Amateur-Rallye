typedef int (*fn_t)(void *, const char *, s64);

typedef struct {
    char pad[0x34];
    fn_t fn;
} Writer;

typedef struct {
    char pad[0x50];
    Writer *writer;
} Obj;

extern char D_004895C0[16];
extern char D_004895D0[16];

u64 func_003D9CF8(Obj *obj, int pad, s64 count)
{
    char buf[16];
    const char *src;
    int i, r;
    u32 total;

    total = 0;
    if (pad == ' ') {
        src = D_004895C0;
    } else if (pad == '0') {
        src = D_004895D0;
    } else {
        for (i = 15; i >= 0; i--)
            buf[i] = pad;
        src = buf;
    }
    i = count;
    if (i >= 16) {
        do {
            r = obj->writer->fn(obj, src, 16);
            total += r;
            if (r != 16)
                goto done;
            i -= 16;
        } while (i >= 16);
    }
    if (i > 0)
        total += obj->writer->fn(obj, src, i);
done:
    return total;
}
