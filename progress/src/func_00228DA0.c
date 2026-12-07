typedef struct { f32 a, b, c, d; s32 e; } S5;

extern S5 *func_00227880(void *);
extern void func_00228E08(void *, S5 *);

void func_00228DA0(void *arg0) {
    S5 tmp;
    S5 *r;
    r = func_00227880(*(void **)((char *)arg0 + 4));
    tmp.a = 0.0f;
    tmp.b = 0.0f;
    tmp.c = 0.0f;
    tmp.a = r->a;
    tmp.b = r->b;
    tmp.c = r->c;
    tmp.d = r->d;
    tmp.e = r->e;
    func_00228E08(arg0, &tmp);
}
