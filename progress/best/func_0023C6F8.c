extern void func_002027E8(void *);
extern void func_00201620(void *, void *);

typedef struct { int *begin; int *end; int *cap; } V;
static inline V *vi(V *v) { v->begin = 0; v->end = 0; v->cap = 0; return v; }

void *func_0023C6F8(void *p) {
    volatile int alloc[20];
    ((s32*)p)[0] = 0;
    ((s32*)p)[1] = 0;
    ((s32*)p)[2] = 0;
    func_002027E8((char*)p + 0xC);
    vi((V*)((char*)p + 0x18));
    vi((V*)((char*)p + 0x24));
    {
        V *v = (V*)((char*)p + 0x30);
        v->begin = 0;
        v->cap = 0;
        v->end = 0;
    }
    func_00201620((char*)p + 0x3C, (char*)p + 0x30);
    vi((V*)((char*)p + 0xB0));
    return p;
}
