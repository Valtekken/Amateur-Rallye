extern u32 func_00152D28(u32, u32, u32);
extern u32 func_002102F8(u32, u32, u32, u32);
extern void func_00210340(u32, u32, void *);
extern u32 func_00210380(u32, u32, void *, u32);
extern u32 func_002B1FC0(u32);
extern void func_002B2028(u32);
extern u32 func_003D2910(u32);
extern u32 D_0040E618[];

typedef struct { u32 f0, f4, f8; } Arr;
typedef struct { f32 a, b, c, d; } V;

void func_002103C0(Arr *v, u32 a1, u32 a2, V *a3) {
    u32 sp14, sp10;
    u32 s0, s2;
    V tmp;
    u32 p, q, n, i, r, sz;

    sp14 = a2;
    if (a2 == 0) return;
    s0 = v->f4;
    if ((u32)((s32)(v->f8 - s0) >> 4) >= a2) {
        tmp.a = a3->a; tmp.b = a3->b; tmp.c = a3->c; tmp.d = a3->d;
        s2 = (u32)((s32)(s0 - a1) >> 4);
        if (a2 < s2) {
            func_002102F8(s0 - a2 * 16, s0, s0, 0);
            v->f4 = s0 + a2 * 16;
            n = (u32)((s32)(s0 - a2 * 16 - a1) >> 4);
            if ((s32)n > 0) {
                p = s0 - a2 * 16;
                q = s0;
                do {
                    f32 f0, f1;
                    p -= 16;
                    q -= 16;
                    f1 = *(f32 *)p; *(f32 *)q = f1;
                    f0 = *((f32 *)p + 1); *((f32 *)q + 1) = f0;
                    f1 = *((f32 *)p + 2); *((f32 *)q + 2) = f1;
                    f0 = *((f32 *)p + 3); *((f32 *)q + 3) = f0;
                    n--;
                } while ((s32)n > 0);
            }
            func_00210340(a1, a1 + sp14 * 16, &tmp);
        } else {
            r = func_00210380(s0, a2 - s2, &tmp, 0);
            v->f4 = s0 + (sp14 - s2) * 16;
            func_002102F8(a1, s0, v->f4, 0);
            func_00210340(a1, s0, &tmp);
            v->f4 = v->f4 + s2 * 16;
        }
    } else {
        s2 = (u32)((s32)(s0 - v->f0) >> 4);
        sp10 = s2;
        sz = s2 + *((s2 < a2) ? &sp10 : &sp14);
        s2 = sz << 4;
        if (sz == 0) {
            s0 = 0;
            s2 = 0;
        } else if (s2 == 0) {
            u32 hh = D_0040E618[-1];
            if (hh != 0) {
                s0 = hh;
                D_0040E618[-1] = *(u32 *)hh;
            } else {
                s0 = func_00152D28(0, hh, (u32)&D_0040E618[-1]);
            }
        } else {
            s0 = func_002B1FC0(s2);
            if (s0 == 0) s0 = func_003D2910(s2);
        }
        r = func_002102F8(v->f0, a1, s0, 0);
        r = func_00210380(r, sp14, a3, 0);
        a1 = func_002102F8(a1, v->f4, r, 0);
        p = v->f0;
        q = p + 16;
        while (q < v->f4) q += 16;
        i = (u32)((s32)(v->f8 - p) >> 4);
        if (i != 0) {
            if ((i << 4) == 0) {
                *(u32 *)p = D_0040E618[-1];
                D_0040E618[-1] = p;
            } else {
                func_002B2028(p);
            }
        }
        v->f4 = a1;
        v->f8 = s0 + s2;
        v->f0 = s0;
    }
}
