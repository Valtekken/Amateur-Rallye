extern void *func_002A1700(void);
extern void func_002A1188(void *);
extern float **func_00201350(void);
extern void *func_002B62E0(void);
extern void func_002B5F48(void *);
extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void func_001D4810(char *, const char *);
extern void func_00262F88(void *, char *);
extern void func_001D4040(char *, const char *);
extern void func_0021E748(void *, char *);
extern void func_0021E740(void *, int);
extern void *func_0015E928(void *);
extern void func_0021E620(void *, int, void *);
extern void *func_00290370(void *);
extern void func_00290528(void *, float, float);
extern void *func_00205BF8(void *);
extern void *func_001D65A0(void *, void *);
extern void func_002062A8(void *, char *);
extern void func_002063A0(void *, float *);
extern void func_00206338(void *, float *);
extern void func_001D6588(void *, void *);
extern void func_0021E540(void *, void *);

extern char D_0044E950[];
extern char D_0044E968[];
extern char D_0044E970[];
extern char D_0044E948[];
extern char D_0044E988[];
extern char D_0044E9A0[];
extern char D_0044E9A8[];
extern char D_0044E9B0[];
extern char D_0044E9B8[];
extern unsigned char D_004262B0[];

static void vcall_str(void *obj, const char *s)
{
    void *vt = *(void **)obj;
    short off = *(short *)((char *)vt + 0x10);
    void (*fn)(void *, const char *) = *(void **)((char *)vt + 0x14);
    fn((char *)obj + off, s);
}

void func_0015DAE0(void)
{
    char buf[0x60];
    void *s1;
    void *s0;
    void *s3;
    void *s2;
    void *tmp;
    float *p;
    float z;

    func_002A1188(func_002A1700());

    {
        float f21 = 1.0f;
        float f22 = 0.5f;
        float f23 = 50.0f;
        float **pp = func_00201350();
        (*pp)[0] = 70.0f;
        func_002B5F48(func_002B62E0());

        s1 = func_0021E290(D_002AD408(0x7C));
        ((int *)s1)[0x58 / 4] = -1;
        ((int *)buf)[0] = 0;
        func_001D4810(buf, D_0044E950);
        func_00262F88(((void **)s1)[0x50 / 4], buf);
        func_001D4040(buf, D_0044E968);
        func_0021E748(s1, buf);
        func_0021E740(s1, 0);

        s1 = func_0021E290(D_002AD408(0x7C));
        ((int *)buf)[0] = 0;
        func_001D4810(buf, D_0044E970);
        func_00262F88(((void **)s1)[0x50 / 4], buf);
        func_001D4040(buf, D_0044E948);
        func_0021E748(s1, buf);

        ((float *)buf)[4] = 19.0f;
        ((float *)buf)[6] = 7.0f;
        ((float *)buf)[5] = 36.5f;
        p = (float *)((char *)((void **)s1)[0x50 / 4] + 0x50);
        p[0] = ((float *)buf)[4];
        p[1] = ((float *)buf)[5];
        p[3] = f21;
        p[2] = ((float *)buf)[6];

        tmp = func_0015E928(D_002AD408(0x10));
        func_0021E620(s1, 0, tmp);

        tmp = func_00290370(D_002AD408(0x58));
        func_00290528(tmp, 10.0f, 20.0f);
        func_0021E620(s1, 3, tmp);

        s3 = func_0021E290(D_002AD408(0x7C));
        s0 = func_00205BF8(D_002AD408(0x90));

        ((int *)buf)[1] = 0;
        ((float *)buf)[8] = f21;
        z = ((float *)buf)[1];
        ((float *)buf)[9] = z;
        ((float *)buf)[10] = z;
        ((float *)buf)[11] = z;
        ((float *)buf)[12] = z;
        ((float *)buf)[13] = f21;
        ((float *)buf)[14] = z;
        ((float *)buf)[15] = z;
        ((float *)buf)[16] = z;
        ((float *)buf)[17] = z;
        ((float *)buf)[18] = f21;
        ((float *)buf)[19] = z;
        ((float *)buf)[3] = f21;
        ((float *)buf)[21] = z;
        ((float *)buf)[23] = f21;
        ((float *)buf)[0] = z;
        ((float *)buf)[20] = z;
        ((float *)buf)[22] = ((float *)buf)[2];
        ((float *)buf)[23] = f21;

        ((float *)((char *)s0 + 0x20))[0] = ((float *)buf)[8];
        ((float *)((char *)s0 + 0x20))[1] = ((float *)buf)[9];
        ((float *)((char *)s0 + 0x20))[2] = ((float *)buf)[10];
        ((float *)((char *)s0 + 0x20))[3] = ((float *)buf)[11];
        ((float *)((char *)s0 + 0x30))[0] = ((float *)buf)[12];
        ((float *)((char *)s0 + 0x30))[1] = ((float *)buf)[13];
        ((float *)((char *)s0 + 0x30))[2] = ((float *)buf)[14];
        ((float *)((char *)s0 + 0x30))[3] = ((float *)buf)[15];
        ((float *)((char *)s0 + 0x40))[0] = ((float *)buf)[16];
        ((float *)((char *)s0 + 0x40))[1] = ((float *)buf)[17];
        ((float *)((char *)s0 + 0x40))[2] = ((float *)buf)[18];
        ((float *)((char *)s0 + 0x40))[3] = ((float *)buf)[19];
        ((float *)((char *)s0 + 0x50))[0] = ((float *)buf)[20];
        ((float *)((char *)s0 + 0x50))[1] = ((float *)buf)[21];
        ((float *)((char *)s0 + 0x50))[2] = ((float *)buf)[22];
        ((float *)((char *)s0 + 0x50))[3] = ((float *)buf)[23];

        ((float *)buf)[1] = f21;
        ((float *)buf)[2] = f21;
        ((float *)buf)[3] = f22;
        ((float *)buf)[0] = f21;
        ((float *)((char *)s0 + 0x10))[0] = f21;
        ((float *)((char *)s0 + 0x10))[1] = ((float *)buf)[1];
        ((float *)((char *)s0 + 0x10))[2] = ((float *)buf)[2];
        ((float *)((char *)s0 + 0x10))[3] = ((float *)buf)[3];

        ((int *)((char *)s0 + 0x88))[0]++;
        s2 = func_001D65A0(D_004262B0, s0);

        ((int *)buf)[0] = 0;
        func_001D4810(buf, D_0044E988);
        func_002062A8(s0, buf);

        ((float *)buf)[0] = f23;
        ((float *)buf)[1] = 400.0f;
        ((float *)buf)[2] = z;
        func_002063A0(s0, (float *)buf);

        ((float *)buf)[0] = f21; ((float *)buf)[1] = f21; ((float *)buf)[2] = f21; ((float *)buf)[3] = f21;
        func_00206338(s0, (float *)buf);
        vcall_str(s0, D_0044E9A0);

        ((float *)buf)[3] = f22; ((float *)buf)[0] = f21; ((float *)buf)[1] = z; ((float *)buf)[2] = z;
        func_00206338(s0, (float *)buf);
        vcall_str(s0, D_0044E9A8);

        ((float *)buf)[3] = 0.25f; ((float *)buf)[0] = z; ((float *)buf)[1] = f21; ((float *)buf)[2] = z;
        func_00206338(s0, (float *)buf);
        ((float *)buf)[0] = f23; ((float *)buf)[1] = 300.0f; ((float *)buf)[2] = z;
        func_002063A0(s0, (float *)buf);
        vcall_str(s0, D_0044E9B0);

        ((float *)buf)[0] = z; ((float *)buf)[3] = f21; ((float *)buf)[1] = f21; ((float *)buf)[2] = f21;
        func_00206338(s0, (float *)buf);
        vcall_str(s0, D_0044E9B8);

        func_001D6588(D_004262B0, s2);
        func_0021E740(s3, 0);
        func_0021E540(s3, s0);
    }
}
