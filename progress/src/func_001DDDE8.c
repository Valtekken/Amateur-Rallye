extern void *D_002AD408(s32);
extern void D_002AD390(void *);
extern s32 func_002B54B8(void *, void *, s32);
extern s32 func_002B5590(void *, void *, s32);
extern void func_002B5608(void *);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Arg2Struct;

s32 func_001DDDE8(s32 arg0, void *arg1, Arg2Struct *arg2) {
    s32 result = 0;
    s32 *p = (s32 *)D_002AD408(0xC);
    s16 stack[4];
    s32 t2, t3;

    p[0] = 0;
    p[1] = 0;
    p[2] = 0;

    if (func_002B54B8(p, arg1, 1) != 0) {
        s32 w, h;
        t2 = arg2->unkC;
        t3 = arg2->unk10;
        stack[0] = (s16)0x3039;
        stack[1] = 1;
        stack[2] = (s16)t2;
        stack[3] = (s16)t3;
        if (func_002B5590(p, stack, 8) != 0) {
            w = (s32)(s16)*(u16 *)&stack[2];
            h = (s32)(s16)*(u16 *)&stack[3];
            result = func_002B5590(p, (void *)arg2->unk8, w * h * 4);
        }
        func_002B5608(p);
    }

    if (p != NULL) {
        if (p[1] != 0) func_002B5608(p);
        D_002AD390(p);
    }
    return result;
}
