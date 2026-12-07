extern void func_001D4040(void*, const char*);
extern void *func_00289698(void*);
extern char D_0047B6A8[];
extern char D_0047B040[];
extern char D_0047AD68[];
extern char D_0047D1B8[];

void *func_0028FA40(s32 *p) {
    u32 t[4];
    s32 *e = p + 20;
    s32 *k = p + 3;
    
    func_001D4040(t, D_0047B6A8);
    
    u32 vtbl = (u32)D_0047D1B8;
    s32 v1 = -1;
    s32 t0 = t[0];
    
    *k = 0;
    p[0] = v1;
    p[1] = t0;
    p[2] = vtbl;
    
    func_00289698(p + 4);
    
    *e = 0;
    p[21] = 0;
    
    func_001D4040(k, D_0047B040);
    func_001D4040(e, D_0047AD68);
    return p;
}
