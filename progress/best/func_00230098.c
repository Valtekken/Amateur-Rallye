typedef struct Ref Ref;
typedef struct VT { int a,b; short off; short pad; void (*destroy)(void *,int); } VT;
struct Ref { int count; VT *vt; };

extern void func_0024F770(Ref *, void *, Ref **);
extern void func_0024F6E0(Ref **, Ref *);
extern void func_002301A0(void *, int, int, int, int, void *);
extern char D_00426478[];

static inline void release(Ref *p) {
    if (p) {
        p->count--;
        if (p->count == 0) {
            p->vt->destroy((char *)p + p->vt->off, 3);
        }
    }
}

void func_00230098(void *arg0, void *arg1, void *arg2) {
    Ref *sp0;
    Ref *sp10;
    Ref *q;

    sp0 = *(Ref **)((char *)arg1 + 0x24);
    if (sp0) {
        sp0->count++;
    }
    sp10 = 0;
    func_0024F770(sp0, &D_00426478, &sp10);
    func_0024F6E0(&sp10, sp0);
    q = sp10;
    func_002301A0(arg0, ((int *)q)[2], ((int *)q)[5], ((int *)q)[3], ((int *)q)[6], arg2);
    release(sp10);
    release(sp0);
}
