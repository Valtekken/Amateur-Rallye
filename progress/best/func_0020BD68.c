typedef struct { void *b, *e, *c; } Vec;
typedef struct { void *b, *e; } Pair;
extern void func_0020ADA0(void);
extern void func_00152720(Vec *, void *, void *);
extern f64 func_003F3058(f32);
extern void func_003F93CC(void *, void *, void *);
#define F(p,o) (*(f32 *)((char *)(p)+(o)))
#define I(p,o) (*(s32 *)((char *)(p)+(o)))
#define P(p,o) (*(void **)((char *)(p)+(o)))
static s32 clampi(s32 v, s32 hi) { if (v < 0) return 0; return v < hi ? v : hi; }
void func_0020BD68(void *a, f32 x, f32 y, f32 z) {
    Vec *v = (Vec *)((char *)a+0x28);
    s32 i0,i1,j0,j1,i,j,idx;
    void **q;
    func_0020ADA0();
    func_003F93CC(v->b, v->e, (void *)0);
    v->e = (void *)((char *)v->e - ((char *)v->e - (char *)v->b));
    if (I(a,0x0C)) {
        i0 = clampi((s32)func_003F3058(((x-z)-F(a,0x4C))/F(a,0x40)), I(a,0x44)-1);
        j0 = clampi((s32)func_003F3058(((y-z)-F(a,0x54))/F(a,0x40)), I(a,0x48)-1);
        i1 = clampi((s32)func_003F3058(((x+z)-F(a,0x4C))/F(a,0x40)), I(a,0x44)-1);
        j1 = clampi((s32)func_003F3058(((y+z)-F(a,0x54))/F(a,0x40)), I(a,0x48)-1);
        for (i = j0; i <= j1; i++) {
            for (j = i0; j <= i1; j++) {
                Pair *cell = (Pair *)((char *)P(a,0x0C) + (i*I(a,0x44)+j)*4);
                if (cell->b == cell->e) continue;
                for (q = (void **)cell->b; q != (void **)cell->e; q++) {
                    f32 dx, dy;
                    idx = *(s32 *)q;
                    dx = F(a,0x8C + idx*0x38) - x;
                    dy = F(a,0x94 + idx*0x38) - y;
                    if (dx*dx + dy*dy <= z*z) {
                        if (v->b == v->e) func_00152720(v, v->b, &idx);
                        else { *(s32 *)v->b = idx; v->b = (void *)((char *)v->b+4); }
                    }
                }
            }
        }
    }
}
