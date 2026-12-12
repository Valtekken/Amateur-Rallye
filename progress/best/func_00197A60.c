extern void *func_001D6BB0(void);
extern void *func_00201350(void);
extern void func_00197010(void *, void *);
extern void func_001525D8(void *, void *, float);

typedef struct {
    char pad[0x50];
    char *m;
} B;

typedef struct {
    char pad0[0xC];
    void *unkC;
    char pad10[0x10];
    float unk20;
    char pad24[0x1C];
    float unk40;
    float unk44;
    float unk48;
    int unk4C;
} A;

typedef struct {
    int a;
    int b;
    float c0;
    float c1;
    float c2;
    float c3;
    float d;
    float e0;
    float e1;
    float e2;
    float e3;
} S;

void func_00197A60(A *arg0, B *arg1) {
    void *tmp;
    char *obj;
    char *vt;
    void *res;
    S s;

    func_00197010((char *)arg0 + 0x24, arg1);

    tmp = func_001D6BB0();
    obj = *(char **)tmp;
    vt = *(char **)obj;
    res = ((void *(*)(char *))(*(void **)(vt + 0x6C)))(obj + *(short *)(vt + 0x68));

    if (res != 0) {
        float f = *(float *)((char *)res + 0x28);
        func_001525D8(arg1->m + 0x20, arg1->m + 0x20, (f / 1000.0f) + 0.1f);
    }

    if (arg0->unkC == 0) {
        void *tmp2;
        char *obj2;
        int mode;

        tmp2 = func_001D6BB0();
        obj2 = *(char **)tmp2;

        mode = arg0->unk4C;
        if (mode == 1) {
            s.a = 1;
        } else if (mode < 2) {
            if (mode == 0) {
                s.a = 0;
            } else {
                s.a = 1;
            }
        } else if (mode == 2) {
            s.a = 2;
        } else {
            s.a = 1;
        }

        {
            float f40 = arg0->unk40;
            char *base = (char *)arg0 + 0x40;
            s.b = 1;
            s.e0 = f40;
            s.c1 = *(float *)(base + 4);
            s.c2 = *(float *)(base + 8);
            s.e3 = 0.0f;
            s.c0 = f40;
            s.c3 = *(float *)((char *)&s + 0x3C);
            s.c1 = *(float *)(base + 4);
            s.c2 = *(float *)(base + 8);
            s.d = 0.9f;
            s.e2 = *(float *)(base + 8);
        }

        ((void (*)(char *, S *))(*(void **)(*(char **)obj2 + 0x74)))(obj2 + *(short *)(*(char **)obj2 + 0x70), &s);
    }

    {
        char *p = *(char **)func_00201350();
        char *m = arg1->m;
        float a = *(float *)(p + 0xC0);
        float b = *(float *)(p + 0xC4);
        float c = *(float *)(p + 0xC8);
        *(float *)(m + 0x50) = a;
        *(float *)((char *)&s) = a;
        *(float *)((char *)&s + 4) = b;
        *(float *)((char *)&s + 4) = arg0->unk20;
        *(float *)((char *)&s + 8) = c;
        *(float *)(m + 0x54) = *(float *)((char *)&s + 4);
        *(float *)(m + 0x58) = *(float *)((char *)&s + 8);
        *(float *)(m + 0x5C) = 1.0f;
    }
}
