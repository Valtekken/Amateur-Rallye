typedef struct { char *b; char *e; char *c; } Vec;

extern void *func_00152D28(int);
extern void *func_0021B410(void *first, void *last, void *dest, int z);
extern void *func_002B1FC0(unsigned);
extern void func_002B2028(void *);
extern void *func_003D2910(unsigned);
extern u32 D_0040E618[];

typedef struct { u32 u0; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; f32 f20; } E;

void func_0021B498(Vec *a, E *pos, E *val) {
    char *end = a->e;
    char *cap = a->c;
    if (end != cap) {
        E *src = (E *)(end - 0x24);
        if (end != 0) {
            E *dst = (E *)end;
            E *s = src;
            dst->u0 = s->u0; dst->f4 = s->f4;
            dst->f8 = s->f8; dst->fC = s->fC;
            dst->f10 = s->f10; dst->f14 = s->f14; dst->f18 = s->f18;
            dst->f1C = s->f1C; dst->f20 = s->f20;
        }
        a->e = end + 0x24;
        {
            s32 n = (s32)((u32)((end - 0x24) - (char *)pos) * 0x38E38E39u) >> 2;
            if (n > 0) {
                char *d = end + 0x10;
                char *s = end - 0x14;
                do {
                    s -= 0x24; d -= 0x24; n--;
                    *(s32 *)(d - 0x10) = *(s32 *)(s - 0x10);
                    *(f32 *)(d - 0x0C) = *(f32 *)(s - 0x0C);
                    *(f32 *)(d - 0x08) = *(f32 *)(s - 0x08);
                    *(f32 *)(d - 0x04) = *(f32 *)(s - 0x04);
                    *(f32 *)(d + 0x00) = *(f32 *)(s + 0x00);
                    *(f32 *)(d + 0x04) = *(f32 *)(s + 0x04);
                    *(f32 *)(d + 0x08) = *(f32 *)(s + 0x08);
                    *(f32 *)(d + 0x0C) = *(f32 *)(s + 0x0C);
                    *(f32 *)(d + 0x10) = *(f32 *)(s + 0x10);
                } while (n > 0);
            }
        }
        *pos = *val;
    } else {
        s32 old_n = (s32)((u32)(end - a->b) * 0x38E38E39u) >> 2;
        s32 new_cap = old_n ? old_n * 2 : 1;
        E *newbuf;
        if (new_cap) {
            u32 sz = new_cap * 0x24;
            if (sz) {
                newbuf = (E *)func_002B1FC0(sz);
                if (!newbuf) newbuf = (E *)func_003D2910(sz);
            } else {
                newbuf = (E *)D_0040E618[-1];
                if (newbuf) D_0040E618[-1] = *(u32 *)newbuf;
                else newbuf = (E *)func_00152D28(0);
            }
        } else newbuf = 0;
        {
            E *mid = (E *)func_0021B410(a->b, pos, newbuf, 0);
            if (mid) *mid = *val;
            {
                E *tail = (E *)func_0021B410(pos, a->e, mid + 1, 0);
                char *it = a->b;
                char *ae = a->e;
                while (it < ae) it += 0x24;
                {
                    s32 cnt = (s32)((u32)(a->c - a->b) * 0x38E38E39u) >> 2;
                    if (cnt) {
                        u32 sz = cnt * 0x24;
                        if (sz) func_002B2028(a->b);
                        else { *(u32*)a->b = D_0040E618[-1]; D_0040E618[-1] = (u32)a->b; }
                    }
                }
                a->b = (char *)newbuf;
                a->e = (char *)tail;
                a->c = (char *)newbuf + new_cap * 0x24;
            }
        }
    }
}
