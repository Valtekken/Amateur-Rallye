typedef void (*CopyFn)(void *, void *, void *);
extern void func_003F9698(void *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void func_0037C040(void *, void *, void *, void *);
extern void func_002FAC50(void *, void *, void *, void *);
extern void func_002C5D58(void *, void *, void *, void *);
extern void func_002C67F8(void *, s32);
extern void func_001D9F10(void *, void *, void *, void *);
extern void func_003F93CC(void *, void *, void *);
extern void func_0037BDD0(void *, void *, void *);
extern void *D_0040E618[];
extern char D_00486BA0[];
#define I(p,o) (*(s32 *)((char *)(p)+(o)))
#define P(p,o) (*(void **)((char *)(p)+(o)))
static void grow(void *owner, s32 off, s32 esize, s32 cap, CopyFn cp) {
    void *v, *b, *e, *nb; s32 n, bytes;
    v = (char *)owner + off;
    b = P(v,0); e = P(v,4);
    if (((u32)(((s32)e-(s32)b)/esize)) >= (u32)cap) return;
    n = ((s32)e-(s32)b)/esize; bytes = n * esize;
    nb = func_002B1FC0(cap * esize);
    if (nb == (void *)0) { nb = func_003D2910(cap * esize); bytes = n * esize; }
    cp(nb, b, (void *)bytes);
    n = ((s32)P(v,8)-(s32)b)/esize;
    if (n) {
        if (n * esize) func_002B2028(b);
        else { *(void **)b = D_0040E618[-1]; D_0040E618[-1] = b; }
    }
    P(v,8) = (char *)nb + cap * esize;
    P(v,4) = (char *)nb + bytes;
    P(v,0) = nb;
}
void func_00378900(void *a) {
    void *p, *b, *sp; s32 i;
    struct { s32 a,b; s16 c; } x, y;
    func_003F9698(D_00486BA0);
    grow(a,0x00,0x10,0x40,(CopyFn)func_0037C040);
    grow(a,0x0C,0x02,0x40,(CopyFn)func_002FAC50);
    grow(a,0x18,0x08,0x400,(CopyFn)func_002C5D58);
    b = P(a,0); i = 0;
    while ((char *)b + i*8 < (char *)P(a,4)) { func_002C67F8((char *)b + i*8, 2); i++; }
    grow(a,0x24,0x04,0x40,(CopyFn)func_001D9F10);
    p = (char *)a + 0x24;
    grow(p,0x18,0x04,0x40,(CopyFn)func_003F93CC);
    grow(p,0x0C,0x04,0x40,(CopyFn)func_001D9F10);
    grow(p,0x24,0x04,0x40,(CopyFn)func_003F93CC);
    sp = (char *)a + 0;
    x.a = 0; x.b = 1; x.c = (s16)-1;
    y.a = 0; y.b = -1; y.c = (s16)-1;
    b = P(a,4);
    if (b != P(a,8)) {
        if (b) { I(b,0)=x.a; I(b,4)=x.b; I(b,8)=y.a; *(u16 *)((char *)b+0xC)=(u16)x.c; }
        P(a,4) = (char *)b + 0x10;
    } else func_0037BDD0(a, b, sp);
    b = P(a,4);
    if (b != P(a,8)) {
        if (b) { I(b,0)=y.a; I(b,4)=x.b; I(b,8)=y.b; *(u16 *)((char *)b+0xC)=(u16)y.c; }
        P(a,4) = (char *)b + 0x10;
    } else func_0037BDD0(a, b, (char *)sp+0x10);
}
