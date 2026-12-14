typedef struct { float x, y, z, w; } Vec4;

extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *);
extern void func_00205EA0(void *);
extern void func_001D4810(Vec4 *, char *);
extern void func_002062A8(void *, Vec4 *);
extern void func_001525D8(float *, float *, float);
extern void func_00206338(void *, Vec4 *);
extern void func_002063A0(void *, Vec4 *);
extern void func_00205CE0(void *, int);
extern void func_001D4040(Vec4 *, char *);
extern void func_0021E748(void *, Vec4 *);
extern void func_0021E740(void *, int);

extern char D_0044E8C0[];
extern char D_0044E8E0[];

void func_0015D5B0(void) {
    Vec4 v;
    Vec4 t;
    void *self;
    void *obj;
    float f20;
    float f0;
    float f1;
    float *p50;
    float *p10;

    self = func_0021E290(D_002AD408(0x7C));
    obj = func_00205BF8(D_002AD408(0x90));
    func_0021E540(self, obj);
    func_00205EA0(obj);

    v.x = 0.0f;
    func_001D4810(&v, D_0044E8C0);
    func_002062A8(obj, &v);

    func_001525D8((float *)((char *)obj + 0x20), (float *)((char *)obj + 0x20), 1.0f);

    t.x = 0.0f;
    p50 = (float *)((char *)obj + 0x50);
    t.y = 0.0f;
    p10 = (float *)((char *)obj + 0x10);
    f20 = t.x;
    ((int *)&t.z)[0] = 0;

    p50[0] = f20;
    f0 = t.y;
    p50[1] = f0;
    f1 = t.z;
    p50[3] = 1.0f;
    p50[2] = f1;

    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    v.x = 1.0f;

    p10[0] = 1.0f;
    f0 = v.y;
    p10[1] = f0;
    f1 = v.z;
    p10[2] = f1;
    f0 = v.w;
    p10[3] = f0;

    ((int *)obj)[0x64/4] = 1;
    ((int *)obj)[0x88/4] = ((int *)obj)[0x88/4] + 2;

    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    func_00206338(obj, &v);

    v.x = 192.0f;
    v.y = 208.0f;
    v.z = f20;
    func_002063A0(obj, &v);

    func_00205CE0(obj, 0);

    {
        char *q = *(char **)((char *)self + 0x50);
        unsigned long long mask = 0xBFFFFFFF;
        unsigned long long bit = 0x8000;
        v.y = 1.0f;
        v.z = f20;
        v.x = f20;
        v.w = f20;
        ((float *)q)[0x30/4] = f20;
        f0 = v.y;
        ((float *)q)[0x34/4] = f0;
        f1 = v.z;
        ((float *)q)[0x3C/4] = f20;
        ((float *)q)[0x38/4] = f1;

        {
            unsigned long long *p70 = (unsigned long long *)(q + 0x70);
            unsigned long long val = *p70;
            mask = (mask << 2) | 3;
            bit = bit << 17;
            val = (val & mask) | bit;
            *p70 = val;
        }
    }

    func_001D4040(&v, D_0044E8E0);
    func_0021E748(self, &v);

    {
        char *q = *(char **)((char *)self + 0x50);
        v.y = f20;
        v.z = f20;
        v.x = f20;
        ((float *)q)[0x50/4] = f20;
        f0 = v.y;
        ((float *)q)[0x54/4] = f0;
        f1 = v.z;
        ((float *)q)[0x5C/4] = 1.0f;
        ((float *)q)[0x58/4] = f1;
    }

    func_0021E740(self, 1);
}
