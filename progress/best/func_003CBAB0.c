extern void func_003CB2D0(void *, void *, void *);
extern void func_003CB5C8(void *);

void func_003CBAB0(void *arg0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float sp0)
{
    float m[16];
    float t21;
    float t20;
    float s12;
    float s13;
    float s14;
    float s15;
    float s16;

    s12 = f12;
    s13 = f13;
    s14 = f14;
    s15 = f15;
    s16 = f16;

    t21 = ((sp0 * f19) * (-f17 + f18)) / (-f19 + sp0);
    t20 = ((-f18 * f19) + (f17 * sp0)) / (-f19 + sp0);

    func_003CB5C8(arg0);
    *(float *)((char *)arg0 + 0x0) = s12;
    *(float *)((char *)arg0 + 0x14) = s12;
    *(int *)((char *)arg0 + 0x28) = 0;
    *(int *)((char *)arg0 + 0x3C) = 0;
    *(float *)((char *)arg0 + 0x38) = 1.0f;
    *(float *)((char *)arg0 + 0x2C) = 1.0f;

    func_003CB5C8(m);
    *(float *)((char *)m + 0x0) = s13;
    *(float *)((char *)m + 0x14) = s14;
    *(float *)((char *)m + 0x28) = t21;
    *(float *)((char *)m + 0x30) = s15;
    *(float *)((char *)m + 0x34) = s16;
    *(float *)((char *)m + 0x38) = t20;

    func_003CB2D0(arg0, m, arg0);
}
