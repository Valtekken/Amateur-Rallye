extern void func_001D4040(void*, const char*);
extern void func_00289698(void*);
extern char D_0047B028[];
extern char D_0047B040[];
extern char D_0047AD68[];
extern char D_0047D1F8[];

void *func_00286A20(s32 *p) {
    u32 t[4];
    s32 *s2 = p + 4;
    s32 *s1 = p + 21;

    func_001D4040(t, D_0047B028);

    {
        u32 vtbl = (u32)D_0047D1F8;
        s32 v1 = -1;
        s32 t0 = t[0];

        p[4] = 0;
        p[0] = v1;
        p[1] = t0;
        p[2] = (s32)vtbl;

        func_00289698(p + 5);

        p[21] = 0;

        func_001D4040(s2, D_0047B040);
        p[3] = 0;
        func_001D4040(s1, D_0047AD68);
    }
    return p;
}
