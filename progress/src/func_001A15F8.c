extern void D_002AD530(void *);
extern void *D_002AD5A8(int);
typedef struct { char pad[4]; void *f; } SArg;
void *func_001A15F8(void *arg0)
{
    SArg *s = (SArg *)arg0;
    void *old = s->f;
    void *p;
    if (old != 0) {
        D_002AD530(old);
    }
    p = D_002AD5A8(0x13E800);
    s->f = p;
    ((char *)p)[0] = 0;
    ((char *)p)[1] = 0;
    return p;
}
