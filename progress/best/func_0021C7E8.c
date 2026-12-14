extern void func_003F9698(char *, char *);
extern void func_002B2028(void *);
extern void D_002AD530(void *, u32);
extern void *D_0040E618;
extern char D_00478C78[], D_00478CA0[];

typedef struct Vec {
    void **begin;
    void **end;
    void **cap;
} Vec;

typedef struct Pool {
    void **vt;
    Vec a;
    Vec b;
    Vec c;
} Pool;

void func_0021C7E8(Pool *this) {
    Vec A, B, C;
    Vec *vc;
    void **vt;
    void *p;
    void *base;
    void **e;
    u32 n;
    u32 sz;

    func_003F9698(D_00478C78, D_00478CA0);

    vt = this->vt;
    (*(void (**)(void *))((char *)vt + 0xC))((char *)this + *(s16 *)((char *)vt + 8));
    vt = this->vt;
    (*(void (**)(void *))((char *)vt + 0x14))((char *)this + *(s16 *)((char *)vt + 0x10));

    vc = &this->c;
    while (vc->begin != vc->end) {
        p = vc->end[-1];
        vc->end = vc->end - 1;
        if (p != 0) {
            n = *(u32 *)((char *)p - 0x10);
            base = (char *)p - 0x10;
            sz = n * 0x14u;
            e = (void **)((char *)p + sz);
            while (e != (void **)p) {
                e = (void **)((char *)e - 0x14);
            }
            D_002AD530(base, sz);
        }
    }

    A.begin = this->a.begin;
    A.end = this->a.end;
    A.cap = this->a.cap;
    B.begin = this->b.begin;
    B.end = this->b.end;
    B.cap = this->b.cap;
    C.begin = this->c.begin;
    C.end = this->c.end;
    C.cap = this->c.cap;
    this->a.begin = 0;
    this->a.end = 0;
    this->a.cap = 0;
    this->b.begin = 0;
    this->b.end = 0;
    this->b.cap = 0;
    this->c.begin = 0;
    this->c.end = 0;
    this->c.cap = 0;

    {
        u32 m = (u32)(C.cap - C.begin);
        if (m != 0) {
            if (m * 4u != 0) {
                func_002B2028(C.begin);
            } else {
                void **d = (void **)((char *)&D_0040E618 - 4);
                *C.begin = *d;
                *d = C.begin;
            }
        }
    }
    {
        u32 m = (u32)(B.cap - B.begin);
        if (m != 0) {
            if (m * 4u != 0) {
                func_002B2028(B.begin);
            } else {
                void **d = (void **)((char *)&D_0040E618 - 4);
                *B.begin = *d;
                *d = B.begin;
            }
        }
    }
    {
        u32 m = (u32)(A.cap - A.begin);
        if (m != 0) {
            if (m * 4u != 0) {
                func_002B2028(A.begin);
            } else {
                void **d = (void **)((char *)&D_0040E618 - 4);
                *A.begin = *d;
                *d = A.begin;
            }
        }
    }
}
