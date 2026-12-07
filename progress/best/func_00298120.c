typedef struct {
    char pad0[0x10];
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    int i30;
    int i34;
    char pad38[8];
    float f40;
    float f44;
    float f48;
    float f4C;
} A0;

typedef struct {
    char pad0[0x10];
    float f10;
    float f14;
    float f18;
    float f1C;
    char pad20[0x68];
    int i88;
} B;

typedef struct {
    char pad0[0x4C];
    B *p4C;
} A1;

typedef struct { float a,b,c,d; } V4;

void func_00298120(A0 *a0, A1 *a1) {
    B *b;
    V4 tmp;
    V4 d;
    float inv;
    float *p10;
    float *p20;
    float *p40;
    float *pb10;

    b = a1->p4C;
    if (b != 0) {
        tmp.a = a0->f10;
        pb10 = &b->f10;
        tmp.b = a0->f14;
        p20 = &a0->f20;
        tmp.c = a0->f18;
        p10 = &a0->f10;
        tmp.d = a0->f1C;
        p40 = &a0->f40;

        b->f10 = tmp.a;
        pb10[1] = tmp.b;
        pb10[2] = tmp.c;
        pb10[3] = tmp.d;
        b->i88++;

        inv = 1.0f / (float)(a0->i34 - a0->i30);
        d.a = p20[0] - p10[0];
        d.b = p20[1] - p10[1];
        d.c = p20[2] - p10[2];
        d.d = p20[3] - p10[3];

        tmp.a = d.a * inv;
        tmp.b = d.b * inv;
        tmp.c = d.c * inv;
        tmp.d = d.d * inv;

        p40[0] = tmp.a;
        p40[1] = tmp.b;
        p40[2] = tmp.c;
        p40[3] = tmp.d;
    }
}
