extern "C" {
extern char D_00488DF8[];
extern char D_0047D9A8[];
char *func_003CD828(void *, char *);
void func_002AE2F0(void);
void func_002AE718(void);
}
inline void *operator new(unsigned int, void *p) { return p; }
struct Base { void *v; Base(){} ~Base(){ v = D_0047D9A8; } };
struct Obj : Base {
    char *s;
    __attribute__((always_inline)) Obj(char **b) {
        char **slot;
        v = D_00488DF8;
        slot = &s;
        {
            char *q = *b;
            char *p = q - 16;
            if (*(s32 *)(p + 12)) q = func_003CD828(p, q); else ++*(s32 *)(p + 8);
            *slot = q;
        }
    }
};
extern "C" void *func_003D26F8(void *a, char **b) { return new(a) Obj(b); }
extern "C" void __throw(void) __attribute__((alias("func_002AE2F0")));
void terminate(void) __attribute__((alias("func_002AE718")));
