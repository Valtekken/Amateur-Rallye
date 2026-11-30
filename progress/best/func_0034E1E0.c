typedef struct { f32 f0,f1,f2,f3,f4,f5,f6,f7; s32 i; } E;
typedef struct { E *begin, *end, *cap; } Vec;
extern void *func_00152D28(u32);
extern E *func_001CA150(E *, E *, E *, s32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_003D2910(u32);
extern u32 D_0040E618[];

static inline void copyE(E *d, E *s) {
    d->f0=s->f0; d->f1=s->f1; d->f2=s->f2; d->f3=s->f3;
    d->f4=s->f4; d->f5=s->f5; d->f6=s->f6; d->f7=s->f7; d->i=s->i;
}

void func_0034E1E0(Vec *v, E *pos, E *value) {
    E *end = v->end;
    E *p;
    u32 size, len, bytes;
    s32 k;
    E *d, *s;
    if (end != v->cap) {
        E *last = end - 1;
        if (end) copyE(end, last);
        v->end = end + 1;
        k = (last - pos);
        d = end; s = last;
        while (k > 0) { copyE(d, s); --d; --s; --k; }
        copyE(pos, value);
    } else {
        size = end - v->begin;
        len = size ? size * 2 : 1;
        bytes = len * 36;
        if (len) { if (bytes) { p = func_002B1FC0(bytes); if (!p) p = func_003D2910(bytes); } else { p = (E *)D_0040E618[-1]; if (!p) p = func_00152D28(0); else D_0040E618[-1] = *(u32 *)p; } } else { p = 0; }
        end = func_001CA150(v->begin, pos, p, 0);
        if (end) copyE(end, value);
        end = func_001CA150(pos, v->end, end + 1, 0);
        {
            u32 cnt = v->cap - v->begin;
            if (cnt) { if (cnt * 36) func_002B2028(v->begin); else { *(u32 *)v->begin = D_0040E618[-1]; D_0040E618[-1] = (u32)v->begin; } }
        }
        v->begin = p; v->end = end; v->cap = (E *)((char *)p + bytes);
    }
}
