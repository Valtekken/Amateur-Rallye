extern void func_001D4040(void *, const char *);
extern char D_0047ACF0[];
extern char D_0047D678[];

void *func_0027DFB0(s32 *p)
{
    s32 new_var;
    u32 k;
    f32 zero;
    s32 m;
    func_001D4040(&k, D_0047ACF0);
    new_var = (s32)D_0047D678;
    zero = 0.0f;
    m = -1;
    p[2] = new_var;
    p[1] = k;
    p[0] = m;
    p[6] = 0;
    *((f32 *) (p + 5)) = zero;
    *((f32 *) (p + 4)) = zero;
    *((f32 *) (p + 3)) = zero;
    func_001D4040((char *)p + 0x18, NULL);
    return p;
}
