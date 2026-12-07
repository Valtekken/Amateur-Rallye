extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

typedef struct S229580 {
    void *unk0;
    void *unk4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    s32 s18;
} S229580;

typedef struct S229580_Arg1 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    s32 s10;
} S229580_Arg1;

extern f32 D_00426508[];

void *func_00229580(S229580 *arg0, S229580_Arg1 *arg1) {
    void *n1;
    void *n2;
    void *t;
    S229580_Arg1 *p;
    volatile int tmp[8];

    n1 = func_002B1FC0(0xC);
    if (!n1) n1 = func_003D2910(0xC);
    arg0->unk0 = n1;
    *(void **)n1 = n1;
    t = arg0->unk0;
    *(void **)((u8 *)t + 4) = t;

    n2 = func_002B1FC0(0xC);
    if (!n2) n2 = func_003D2910(0xC);
    arg0->unk4 = n2;
    *(void **)n2 = n2;
    t = arg0->unk4;
    *(void **)((u8 *)t + 4) = t;

    p = (S229580_Arg1 *)&arg0->f8;
    p->f0 = D_00426508[0];
    p->f4 = D_00426508[1];
    p->f8 = D_00426508[2];
    p->s10 = -1;
    p->fC = 0.0f;

    p->f0 = arg1->f0;
    p->f4 = arg1->f4;
    p->f8 = arg1->f8;
    p->fC = arg1->fC;
    p->s10 = arg1->s10;

    return arg0;
}
