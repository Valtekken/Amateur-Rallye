typedef struct { void *p; s32 x; } SElem;
typedef struct { SElem *begin; SElem *end; SElem *cap; } SVec;

extern s32 func_00151930(void *);
extern void *func_00152D28(s32);
extern void func_001D94C0(SElem *a, SElem *b, SElem *v);
extern SElem *func_001D9598(SElem *a, s32 n, SElem *v, s32);
extern SElem *func_001D9F40(SElem *a, SElem *b, SElem *r, s32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_003D2910(u32);
extern s32 D_0040E618[];

void func_00382648(SVec *arg0, SElem *arg1, u32 arg2, SElem *arg3)
{
    (void)arg1; (void)arg3;
    if (arg2 == 0) return;
    /* capacity/grow + refcounted insert; skeleton */
    (void)arg0;
}
