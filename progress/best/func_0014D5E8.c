typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad00[0x1C];
    f32 f1C, f20, f24;
    char *s28;
    f32 f2C, f30, f34, f38, f3C, f40;
    s32 *p44;
    u8 pad48[0x4C - 0x48];
    s32 f4C;
} A;

typedef struct {
    void *vptr;
    u8 pad04[0x10 - 0x04];
    f32 f10, f14, f18, f1C;
    u8 pad20[0x50 - 0x20];
    Vec3 v50;
    f32 f5C;
    u8 pad60[0x88 - 0x60];
    s32 f88;
} Q;

typedef struct {
    u8 pad00[0x4C];
    Q *p4C;
} B;

typedef struct {
    u8 pad00[0x10];
    s16 off;
    u8 pad12[0x14 - 0x12];
    void (*fn)(void *, void *);
} VT;

typedef struct {
    char s[2];
    u8 pad[14];
} Name;

typedef struct {
    f32 f;
    s32 a;
    s32 b;
} Ev;

extern s32 func_003FA9B8(char *);
extern f32 func_003F3978(f32, f32);
extern void func_002060F8(Q *);
extern void func_002062A8(Q *, void *);
extern void func_002063A0(Q *, void *);

void func_0014D5E8(A *a, B *arg1) {
    Q *q = arg1->p4C;
    s32 i, n;
    f32 f0, f20, f21, f22, f23;
    Vec3 v;
    Name name;
    Ev ev;

    if (q == NULL) return;
    if (a->f4C > 50) return;

    i = 0;
    f21 = 1.0f;
    n = func_003FA9B8(a->s28);
    f20 = (f32)a->f4C / 50.0f;
    f0 = func_003F3978(f21 - f20, 1.5f) * 900.0f;
    f22 = f0 / (f32)(n - 1);
    f23 = f0 * 0.5f;
    func_002060F8(q);
    func_002062A8(q, &a->f3C);

    v.x = a->f1C;
    v.y = a->f20;
    v.z = a->f24;
    v.x = v.x - a->f40;
    q->v50 = v;
    q->f5C = f21;
    a->f38 = f20;
    q->f10 = a->f2C;
    q->f14 = a->f30;
    q->f18 = a->f34;
    q->f1C = a->f38;

    q->f88++;
    for (; i < n; i++) {
        ev.f = (f32)a->p44[i] + f22 * (f32)i - f23;
        name.s[0] = ((char *)a->s28)[i];
        name.s[1] = 0;
        ev.a = 0;
        ev.b = 0;
        func_002063A0(q, &ev);
        {
            VT *vt = (VT *)*(void **)q;
            vt->fn((char *)q + vt->off, &name);
        }
    }
    a->f4C++;
}
