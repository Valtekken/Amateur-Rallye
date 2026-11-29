extern void func_003F93CC(void *, void *, s32);
extern void func_001551C0(void *, void *, s32, void *);
extern void func_00156C38(void *, s32);
extern void func_002029B8(void *, void *);
extern void func_00202A50(void *, s32);
extern void func_00202BA0(void *, s32);
extern void func_00217CB0(void *);

typedef struct { void *b; s32 *e; void *c; } IV;
typedef struct { IV v[6]; char pad[0x24]; void *p6C, *p70; } Obj;
typedef struct { s32 b, e; } Range;

void func_00201990(Obj *arg0, Range *arg1, s32 arg2) {
    s32 sp14 = arg2, i;
    f32 sp4 = 0, sp8 = 0, spC = 0;
    s32 sp10 = 0;
    void *sp18 = &arg0->p6C, *sp1C = &arg0->p70;
    void *p20 = &arg0->v[1], *p18 = &arg0->v[2], *p24 = &arg0->v[3];
    void *p30 = &arg0->v[4], *p3C = &arg0->v[5];
    s32 n = (s32)((u32)((char *)arg1->e - (char *)arg1->b) * 0xAAAAAAABu) >> 2;
    void *b, *e, *p;
    s32 cnt;

    b = arg0->v[0].b; e = arg0->v[0].e;
    func_003F93CC(b, e, 0);
    e = (void *)((char *)e - ((char *)e - (char *)b));
    arg0->v[0].e = e;
    cnt = (s32)((char *)e - (char *)b) >> 2;
    if ((u32)n < (u32)cnt) {
        p = (char *)b + n * 4;
        func_003F93CC(p, e, 0);
        arg0->v[0].e = (void *)((char *)arg0->v[0].e - ((char *)arg0->v[0].e - (char *)p));
    } else {
        func_001551C0(arg0, e, n - cnt, &sp4 - 1);
    }
    if (n > 0) {
        i = 0;
        do {
            *((s32 *)arg0->v[0].b + i) = 0;
            i++;
        } while (i < n);
    }
    func_00202A50(p20, i);
    func_00202BA0(p20, n);
    func_002029B8(p20, arg1);

    b = arg0->v[2].b; e = arg0->v[2].e;
    func_003F93CC(b, e, 0);
    e = (void *)((char *)e - ((char *)e - (char *)b));
    ((IV *)p18)->e = e;
    sp4 = 0;
    cnt = (s32)((char *)e - (char *)b) >> 2;
    if ((u32)n < (u32)cnt) {
        p = (char *)b + n * 4;
        func_003F93CC(p, e, 0);
        ((IV *)p18)->e = (void *)((char *)((IV *)p18)->e - ((char *)((IV *)p18)->e - (char *)p));
    } else func_001551C0(p18, e, n - cnt, &sp4);
    func_00156C38(p18, sp14);

    b = arg0->v[3].b; e = arg0->v[3].e;
    func_003F93CC(b, e, 0);
    e = (void *)((char *)e - ((char *)e - (char *)b));
    ((IV *)p24)->e = e;
    sp8 = 0;
    cnt = (s32)((char *)e - (char *)b) >> 2;
    if ((u32)n < (u32)cnt) {
        p = (char *)b + n * 4;
        func_003F93CC(p, e, 0);
        ((IV *)p24)->e = (void *)((char *)((IV *)p24)->e - ((char *)((IV *)p24)->e - (char *)p));
    } else func_001551C0(p24, e, n - cnt, &sp8);

    b = arg0->v[4].b; e = arg0->v[4].e;
    func_003F93CC(b, e, 0);
    e = (void *)((char *)e - ((char *)e - (char *)b));
    ((IV *)p30)->e = e;
    spC = 0;
    cnt = (s32)((char *)e - (char *)b) >> 2;
    if ((u32)n < (u32)cnt) {
        p = (char *)b + n * 4;
        func_003F93CC(p, e, 0);
        ((IV *)p30)->e = (void *)((char *)((IV *)p30)->e - ((char *)((IV *)p30)->e - (char *)p));
    } else func_001551C0(p30, e, n - cnt, &spC);

    b = arg0->v[5].b; e = arg0->v[5].e;
    func_003F93CC(b, e, 0);
    sp10 = 0;
    e = (void *)((char *)e - ((char *)e - (char *)b));
    ((IV *)p3C)->e = e;
    cnt = (s32)((char *)e - (char *)b) >> 2;
    if ((u32)n < (u32)cnt) {
        p = (char *)b + n * 4;
        func_003F93CC(p, e, 0);
        ((IV *)p3C)->e = (void *)((char *)((IV *)p3C)->e - ((char *)((IV *)p3C)->e - (char *)p));
    } else func_001551C0(p3C, e, n - cnt, &sp10);

    func_00217CB0(sp18);
    func_00217CB0(sp1C);
}
