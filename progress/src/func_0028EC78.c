extern void *D_002AD408(unsigned int);
extern void func_001D4040(void *, const char *);
extern int func_001E2460(void *, void *);
extern void func_001E2B98(void *, const char *, int);
extern void func_001E2E38(void *, const char *, void *);

extern char D_0044DD18[];
extern char D_0047B5D0[];
extern char D_0047B618[];
extern char D_0047B630[];
extern char D_0047B638[];

typedef struct {
    unsigned int key[8];
    unsigned int reader[4];
} Local;

static inline void zero3(unsigned int *p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

static inline void init(unsigned int *p, unsigned int k)
{
    p[2] = 0;
    p[4] = (unsigned int)D_0044DD18;
    p[3] = 0;
    p[1] = 0;
    p[0] = 0;
    zero3(p + 5);
    p[8] = k;
}

void *func_0028EC78(void *arg0)
{
    unsigned int *p = (unsigned int *)D_002AD408(0x24);
    Local t;
    func_001D4040(t.key, D_0047B5D0);
    init(p, t.key[0]);
    func_001E2460(t.reader, p);
    func_001E2B98(t.reader, D_0047B618, *(int *)((char *)arg0 + 0x14));
    func_001E2B98(t.reader, D_0047B630, *(int *)((char *)arg0 + 0x10));
    func_001E2E38(t.reader, D_0047B638, (char *)arg0 + 0x18);
    return p;
}
