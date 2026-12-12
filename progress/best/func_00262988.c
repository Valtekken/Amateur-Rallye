extern void *D_002AD5A8(int);
extern void func_00262B68(void *, int, int, u16);
extern void func_002626C0(void *, void *);
extern void *func_00262838(void);
extern u16 D_0047AAA8[];
extern u16 D_0047AB20[];

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    f32 f10;
    s32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    void *f40;
} A;

void *func_00262988(A *arg0, s32 *arg1) {
    int i, j;

    arg0->f00 = 0;
    arg0->f0C = 0;
    arg0->f08 = 0;
    arg0->f30 = 0.0f;
    arg0->f20 = 0.0f;
    arg0->f28 = 0.0f;
    arg0->f2C = 0.0f;
    arg0->f04 = 1;
    arg0->f1C = 9000.0f;
    arg0->f00 = *arg1;
    arg0->f10 = 1.0f;
    arg0->f24 = 1.5f;
    arg0->f18 = 8000.0f;
    arg0->f40 = D_002AD5A8(0xF0);
    arg0->f34 = arg0->f38 = arg0->f3C = 0.0f;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 10; j++) {
            func_00262B68(arg0, i, j, D_0047AAA8[i * 10 + j]);
            func_00262B68(arg0, i + 6, j, D_0047AB20[i * 10 + j]);
        }
    }
    func_002626C0(func_00262838(), arg0);
    return arg0;
}
