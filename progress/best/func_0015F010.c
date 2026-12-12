extern int func_0021EA20(int, float *, float *, int);
extern int func_0021F4B0(void);

typedef struct Obj {
    char pad[0xC];
    float field_C;
    float field_10;
    float field_14;
} Obj;

typedef struct Inner {
    char pad[0x50];
    float pos[3];
} Inner;

typedef struct Outer {
    char pad[0x50];
    Inner *p;
} Outer;

void func_0015F010(Obj *arg0, Outer *arg1) {
    float top[3];
    float bot[3];
    float out[3];
    int res;
    Inner *p;
    float *v;
    float w;

    p = arg1->p;
    v = p->pos;
    w = v[1];

    top[0] = v[0];
    top[1] = v[1];
    top[1] = top[1] + 100.0f;
    top[2] = v[2];

    bot[0] = v[0];
    bot[1] = v[1];
    bot[1] = bot[1] - 100.0f;
    bot[2] = v[2];

    res = func_0021F4B0();
    res = func_0021EA20(res, top, bot, -1);

    if (((int (*)(int, float *))(*(int *)((*(int *)res) + 0x3C)))(res + *(short *)((*(int *)res) + 0x38), out) != 0) {
        ((void (*)(int))(*(int *)((*(int *)res) + 0x14)))(res + *(short *)((*(int *)res) + 0x10));

        {
            float f1 = arg0->field_10;
            float newC = arg0->field_C - (arg0->field_14 * f1);
            float f5;

            f1 = newC * f1;
            f5 = w + f1;
            arg0->field_C = newC;
            if (((f5 - out[1]) * (w - out[1])) < 0.0f) {
                f5 = (out[1] + out[1]) - f5;
                arg0->field_C = -newC;
            }
            arg1->p->pos[1] = f5;
        }
    }
}
