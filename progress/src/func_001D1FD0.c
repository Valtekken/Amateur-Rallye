extern void *D_00476780;
extern s32 *func_001D21D8(void);
extern void func_001D78C0(void *, void *, void *);

typedef struct { s32 pad; void **end; void **cap; } Vec;

void *func_001D1FD0(void *arg0) {
    Vec *v;
    volatile void *self;
    *(void **)arg0 = &D_00476780;
    v = (Vec *)func_001D21D8();
    self = arg0;
    if (v->end != v->cap) {
        if (v->end != 0)
            *v->end = self;
        v->end += 1;
    } else {
        func_001D78C0(v, v->end, (void *)&self);
    }
    return arg0;
}
