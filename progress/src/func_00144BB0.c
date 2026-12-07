extern s32 func_001930D8(s32, s32);
extern s32 func_00193138(s32, s32);
extern f32 *func_00193340(s32, s32);
extern s32 func_00193B60(void);
extern void func_001D4040(void *, const char *);
extern void func_0021E4F0(void *);
extern void func_0029EC50(void *, s32, s32);
extern void func_003FA310(void *, const char *, s32);
extern char D_0044BC40[];

typedef struct { f32 x, y, z; } V_00144BB0;

static inline void cp(V_00144BB0 *d, V_00144BB0 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00144BB0(void *arg0, void *arg1) {
    void *t;
    V_00144BB0 v;
    f32 *p;
    char buf[32];

    if (func_00193138(func_00193B60(), *(s32 *)((u8 *)arg0 + 0xC)) == 0) {
        func_0021E4F0(arg1);
    }

    p = func_00193340(func_00193B60(), *(s32 *)((u8 *)arg0 + 0xC));
    *(f32 *)((u8 *)arg0 + 0x10) = p[0];
    *(f32 *)((u8 *)arg0 + 0x14) = p[1];

    *(s32 *)((u8 *)arg0 + 0x18) = func_001930D8(func_00193B60(), *(s32 *)((u8 *)arg0 + 0xC));
    *(s32 *)((u8 *)arg0 + 0x28) = 1;

    t = *(void **)((u8 *)arg1 + 4);
    if (t != 0) {
        v.x = *(f32 *)((u8 *)arg0 + 0x10);
        v.y = *(f32 *)((u8 *)arg0 + 0x14);
        v.z = 0.0f;
        cp((V_00144BB0 *)((u8 *)t + 0xC), &v);
        func_0029EC50(t, 0xC8, *(s32 *)((u8 *)arg0 + 0x28));
    }

    func_003FA310(buf, D_0044BC40, *(s32 *)((u8 *)arg0 + 0x18));
    func_001D4040((u8 *)arg0 + 0x24, buf);
}
