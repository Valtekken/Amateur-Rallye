typedef struct { u64 a, b, c; } Rec;
typedef struct { Rec *b, *e, *c; } V;
extern void *func_00152D28(s32, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern Rec *func_002C5160(Rec *, Rec *, Rec *, s32);
extern void *func_003D2910(s32);
extern u32 D_0040E618[16];
#define DIV24(p,q) ((s32)((u32)((u8 *)(p) - (u8 *)(q)) * 0xAAAAAAABu) >> 3)

void func_002DDB88(V *v, Rec *pos, Rec *val) {
    Rec tmp, *nb, *r1, *r2;
    s32 cnt, extra, bytes;
    if (v->e != v->c) {
        if (v->e != 0) { tmp = *(Rec *)((u8 *)v->e - 0x18); *(Rec *)v->e = tmp; }
        v->e = (Rec *)((u8 *)v->e + 0x18);
        {
            Rec *src = (Rec *)((u8 *)pos - 0x18);
            tmp = *src;
            cnt = DIV24((u8 *)v->e - 0x18, pos);
            *v->e = tmp;
            for (; cnt > 0; cnt--) {
                src = (Rec *)((u8 *)src - 0x18);
                *(Rec *)((u8 *)v->e - 0x18) = *src;
                v->e = (Rec *)((u8 *)v->e - 0x18);
            }
            *(Rec *)pos = tmp;
            return;
        }
    }
    cnt = DIV24(v->e, v->b);
    extra = cnt ? cnt * 2 : 1;
    bytes = extra * 0x18;
    if (bytes != 0) {
        nb = func_002B1FC0(bytes);
        if (nb == 0) nb = func_003D2910(bytes);
    } else {
        nb = (Rec *)D_0040E618[-1];
        if (nb != 0) D_0040E618[-1] = *(u32 *)nb;
        else nb = func_00152D28(0, (void *)&D_0040E618[-1]);
    }
    r1 = func_002C5160(v->b, pos, nb, 0);
    if (r1 != 0) {
        tmp = *val;
        *(Rec *)r1 = tmp;
    }
    r2 = func_002C5160(pos, v->e, (Rec *)((u8 *)r1 + 0x18), 0);
    {
        Rec *p = v->b;
        if (p < v->e) { p = (Rec *)((u8 *)p + 0x18); while (p < v->e) p = (Rec *)((u8 *)p + 0x18); }
    }
    cnt = DIV24(v->c, v->b);
    if (cnt != 0) {
        if (cnt * 0x18) func_002B2028(v->b);
        else { *(u32 *)v->b = D_0040E618[-1]; D_0040E618[-1] = (u32)v->b; }
    }
    v->e = r2;
    v->b = nb;
    v->c = (Rec *)((u8 *)nb + extra * 0x18);
}
