extern void func_001551C0(void *, int, int, void *);
extern void func_002681E8(void *, int, int);
extern void func_00278FA8(void *, int, int, void *);
extern void func_003F93CC(int, int, int);

typedef struct Vec {
    int *begin;
    int *end;
    int *cap;
} Vec;

int func_00268DE8(void *arg0, void *arg1, int arg2, int arg3) {
    int sp0;
    float sp4;
    float sp8;
    float spC;
    int sp10;
    int sp14;
    int sp18;
    int sp1C;
    int sp20;
    Vec *v;
    unsigned int n;
    unsigned int cnt;
    int *b, *e, *p;
    void *spv;
    int t;

    v = (Vec *)((char *)arg0 + 0x10);
    func_002681E8(arg1, arg2, arg3);

    b = v->begin;
    n = *(unsigned int *)arg0 + 1;
    sp0 = 0;
    *(unsigned int *)arg0 = n;
    e = v->end;
    cnt = (unsigned int)(e - b);
    spv = &sp0;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_00278FA8(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x20);
    t = *(int *)((char *)arg1 + 0x10);
    n = *(unsigned int *)((char *)arg0 + 4) + t;
    b = v->begin;
    *(unsigned int *)((char *)arg0 + 4) = n;
    sp4 = 0.0f;
    e = v->end;
    cnt = (unsigned int)(e - b);
    spv = &sp4;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x2C);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    sp8 = 0.0f;
    spv = &sp8;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x38);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    spC = 0.0f;
    spv = &spC;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x44);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    sp10 = 0;
    spv = &sp10;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x50);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    sp14 = 0;
    spv = &sp14;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x5C);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    sp18 = 0;
    spv = &sp18;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x68);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    sp1C = 0;
    spv = &sp1C;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    v = (Vec *)((char *)arg0 + 0x74);
    b = v->begin;
    e = v->end;
    n = *(unsigned int *)((char *)arg0 + 4);
    cnt = (unsigned int)(e - b);
    sp20 = 0;
    spv = &sp20;
    if (n < cnt) {
        p = b + n;
        func_003F93CC((int)p, (int)e, 0);
        v->end = (int *)((char *)v->end - ((char *)e - (char *)p));
    } else {
        func_001551C0(v, (int)e, n - cnt, spv);
    }

    {
        int idx = *(int *)arg0 - 1;
        *(int *)((char *)((int *)((char *)arg0 + 0x10))[0] + idx * 4) = (int)arg1;
        return *(int *)arg0 - 1;
    }
}
