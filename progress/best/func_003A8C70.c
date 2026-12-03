typedef struct { s32 *begin, *end, *cap; } V;
extern u32 func_003AF400(V *);
extern s32 func_003A8640(V *);
extern s32 *func_003AF580(V *, u32, s32 *, s32 *);
extern void func_003A5A48(s32 *, s32 *);
extern void func_003A8C10(V *, s32 *, s32);

void func_003A8C70(register V *arg0, register u32 arg1) {
    register s32 sp0;
    s32 sp0_spill;
    s32 *sp4;
    if (func_003AF400(arg0) < arg1) {
        sp0 = func_003A8640(arg0);
        sp0_spill = sp0;
        sp4 = func_003AF580(arg0, arg1, arg0->begin, arg0->end);
        func_003A5A48(arg0->begin, arg0->end);
        func_003A8C10(arg0, arg0->begin, ((s32)(s8*)arg0->cap - (s32)(s8*)arg0->begin) >> 3);
        arg0->begin = sp4;
        arg0->end = (s32 *)((s32)(s8*)sp4 + sp0_spill * 8);
        arg0->cap = (s32 *)((s32)(s8*)arg0->begin + arg1 * 8);
    }
}
