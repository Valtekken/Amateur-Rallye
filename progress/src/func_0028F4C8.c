extern void *D_002AD408(unsigned int);
extern char D_0044DD18[], D_0047B640[], D_0047B630[], D_0047B638[], D_0047B4A8[];
extern void func_001D4040(void *, const char *);
extern int func_001E2460(void *, void *);
extern void func_001E2B98(void *, const char *, unsigned int);
extern void func_001E2E38(void *, const char *, void *);
extern void func_001E2C08(void *, const char *, float);

typedef struct { unsigned int key[8]; unsigned int reader[4]; } Local;
static inline void zero3(unsigned int *q) { q[0] = 0; q[1] = 0; q[2] = 0; }
static inline void init(unsigned int *p, unsigned int name) { p[4] = (unsigned int)D_0044DD18; p[2] = 0; p[3] = 0; p[1] = 0; p[0] = 0; zero3(p + 5); p[8] = name; }

void *func_0028F4C8(void *a)
{
    unsigned int *p = D_002AD408(36);
    Local t;
    func_001D4040(t.key, D_0047B640);
    init(p, t.key[0]);
    func_001E2460(t.reader, p);
    func_001E2B98(t.reader, D_0047B630, *(unsigned int *)((char *)a + 0x14));
    func_001E2E38(t.reader, D_0047B638, (char *)a + 0x18);
    func_001E2C08(t.reader, D_0047B4A8, *(float *)((char *)a + 0x10));
    return p;
}
