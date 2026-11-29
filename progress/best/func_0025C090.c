typedef struct { void *b; void *e; void *c; } Vec;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y, z, w; s32 flag; } E4;
typedef struct { s32 unk0; Vec v4; Vec v10; } Glob;

extern void func_001CB098(Vec *, void **, void **);
extern void func_00234558(Vec *, s32, s32);
extern void func_00234958(Vec *, s32);
extern void func_002378C8(Vec *);
extern void func_00237BA0(Vec *, s32);
extern void func_00237DB8(Vec *, Vec *);
extern f32 func_00239FD8(s32);
extern void func_0023A078(V4 *, s32);
extern void func_002433F8(s32, V4 *, E4 *);
extern void func_0025AEC0(s32, s32, s32, Vec *, Vec *);
extern void func_002731D0(Vec *, void **, void **);
extern void func_00273390(void *);
extern void func_00276320(Vec *, void **, void **);
extern void func_002B2028(void *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern s32 func_003F93CC(void *, void *, void *);
extern void *D_0040E618[16];
extern f32 D_004264A0;
extern V4 D_00426508;
extern Glob D_00426548;
extern Glob D_004265E8;
extern Glob D_00426630;

#define PUSH(v, p, fn) do { \
    void **t_ = (void **)(v).b; \
    if (t_ == (void **)(v).e) fn(&(v), t_, &(p)); \
    else { if (t_) *t_ = (void *)(p); (v).b = t_ + 1; } \
} while (0)

s32 func_0025C090(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 *arg5, f32 *arg6)
{
    Vec s0, s30, s60, s90, res;
    V4 d;
    E4 e;
    f32 sum, mx, dot, t;
    void *p;
    s32 i, n, ret, cmp;

    *arg5 = 0.0f;
    *arg6 = 0.0f;
    func_00234558(&s0, arg2, arg3);
    func_00234558(&s30, arg3, arg4);
    func_00234558(&s60, arg4, arg2);
    func_002378C8(&s90);
    func_00237DB8(&s90, &s0);
    func_00237DB8(&s90, &s30);
    func_00237DB8(&s90, &s60);
    res.b = 0; res.e = 0; res.c = 0;
    func_0025AEC0(arg0, arg1, 0, &s90, &res);
    n = ((s32)res.e - (s32)res.b) >> 2;
    ret = n != 0;
    sum = 0.0f;
    if (n > 0) {
        i = 0;
        do {
            s32 off = i << 2;
            i++;
            sum += func_00239FD8(*(s32 *)((s32)res.b + off));
        } while (i < n);
    }
    *arg5 = sum;
    mx = 0.0f;
    if (n > 0) {
        i = 0;
        do {
            s32 off = i << 2;
            func_0023A078(&d, *(s32 *)((s32)res.b + off));
            e.x = D_00426508.x;
            e.y = D_00426508.y;
            e.z = D_00426508.z;
            e.w = 0.0f;
            e.flag = -1;
            func_002433F8(arg1, &d, &e);
            dot = e.x * d.x + e.y * d.y + e.z * d.z + e.w;
            cmp = 0;
            if (D_004264A0 <= dot) cmp = 1;
            else if (dot <= -D_004264A0) cmp = -1;
            if (cmp == -1) {
                t = dot >= 0.0f ? dot : -dot;
                if (mx < t) mx = t;
            }
            i++;
        } while (i < n);
    }
    *arg6 = mx;

    if (D_00426630.v10.b != D_00426630.v10.e) {
        p = *(void **)((s32)D_00426630.v10.e - 4);
        do {
            Glob *q;
            s32 span, cnt, bytes;
            void *nb, *ob;
            D_00426630.v10.e = (void *)((s32)D_00426630.v10.e - 4);
            func_00273390(p);
            q = (Glob *)p;
            span = (s32)q->v4.e - (s32)q->v4.b;
            func_003F93CC(q->v4.b, q->v4.e, (void *)0);
            q->v4.e = (void *)((s32)q->v4.e - span);
            if (((u32)((s32)q->v4.c - (s32)q->v4.b) >> 2) < 8U) {
                cnt = ((s32)q->v4.e - (s32)q->v4.b) >> 2;
                bytes = cnt << 2;
                nb = func_002B1FC0(0x20);
                if (nb == 0) {
                    nb = func_003D2910(0x20);
                    bytes = cnt << 2;
                }
                func_003F93CC(nb, q->v4.b, (void *)bytes);
                ob = q->v4.b;
                n = ((s32)q->v4.c - (s32)ob) >> 2;
                if (n != 0) {
                    if ((n << 2) != 0) func_002B2028(ob);
                    else {
                        *(void **)ob = D_0040E618[-1];
                        D_0040E618[-1] = ob;
                    }
                }
                q->v4.c = (void *)((s32)nb + 0x20);
                q->v4.e = (void *)((s32)nb + bytes);
                q->v4.b = nb;
            }
            span = (s32)q->v10.e - (s32)q->v10.b;
            func_003F93CC(q->v10.b, q->v10.e, (void *)0);
            q->v10.e = (void *)((s32)q->v10.e - span);
            PUSH(D_00426630.v4, p, func_00276320);
            p = *(void **)((s32)D_00426630.v10.e - 4);
        } while (D_00426630.v10.b != D_00426630.v10.e);
    }

    if (D_004265E8.v10.b != D_004265E8.v10.e) {
        p = *(void **)((s32)D_004265E8.v10.e - 4);
        do {
            D_004265E8.v10.e = (void *)((s32)D_004265E8.v10.e - 4);
            *(s32 *)p = 0;
            *(s32 *)((s32)p + 4) = 0;
            *(s32 *)((s32)p + 0x18) = 0;
            *(s32 *)((s32)p + 0x1C) = 0;
            *(void **)((s32)p + 0x20) = p;
            *(s32 *)((s32)p + 0x24) = 0;
            PUSH(D_004265E8.v4, p, func_002731D0);
            p = *(void **)((s32)D_004265E8.v10.e - 4);
        } while (D_004265E8.v10.b != D_004265E8.v10.e);
    }

    if (D_00426548.v10.b != D_00426548.v10.e) {
        p = *(void **)((s32)D_00426548.v10.e - 4);
        do {
            D_00426548.v10.e = (void *)((s32)D_00426548.v10.e - 4);
            PUSH(D_00426548.v4, p, func_001CB098);
            p = *(void **)((s32)D_00426548.v10.e - 4);
        } while (D_00426548.v10.b != D_00426548.v10.e);
    }

    n = ((s32)res.c - (s32)res.b) >> 2;
    if (n != 0) {
        if ((n << 2) != 0) func_002B2028(res.b);
        else {
            *(void **)res.b = D_0040E618[-1];
            D_0040E618[-1] = res.b;
        }
    }
    func_00237BA0(&s90, 2);
    func_00234958(&s60, 2);
    func_00234958(&s30, 2);
    func_00234958(&s0, 2);
    return ret;
}
