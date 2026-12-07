extern void func_0011DF88(s32, s32);
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern s32 func_003F93CC(void *, void *, void *);
extern s32 D_0040E618[];
extern s32 D_0044CFE8[];
extern s32 D_0044DCD8[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
    s32 p10;
    s32 p14;
    s32 p18;
    s32 p1C;
    s32 p20;
    s32 *b;
    s32 *e;
    s32 *c;
} S;

void func_00134C80(S *arg0, s32 arg1) {
    s32 *b, *e, *inner, *b2;
    s32 n;

    arg0->unk8 = (s32 *)&D_0044CFE8;
    if (arg0->unkC != 0)
        func_0011DF88(arg0->unkC, 3);

    inner = (s32 *)&arg0->b;
    b = (s32 *)arg0->b;
    e = (s32 *)inner[1];
    func_003F93CC(b, e, NULL);
    inner[1] = (s32)((s32)inner[1] - ((s32)e - (s32)b));

    b2 = (s32 *)arg0->b;
    n = (s32)(inner[2] - (s32)b2) >> 2;
    if (n != 0) {
        if ((n << 2) != 0) {
            func_002B2028(b2);
        } else {
            *b2 = D_0040E618[-1];
            D_0040E618[-1] = (u32)b2;
        }
    }
    arg0->unk8 = (s32 *)&D_0044DCD8;
    if (arg1 & 1)
        D_002AD390(arg0);
}
