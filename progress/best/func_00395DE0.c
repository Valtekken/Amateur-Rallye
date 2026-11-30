typedef struct {
    s32 begin;
    s32 end;
    s32 cap;
} Vec;

extern void func_003958D8(void *a0, void *a1);
extern s32 func_003A34D0(void *a0, s32 a1);
extern s32 func_003A3948(void *a0);
extern s32 *func_00395D88(s32 *a0, u32 *a1);
extern s32 func_003A4338(void *a0, s32 a1);
extern s32 func_003A4398(s32 a0, s32 a1, s32 a2);
extern void func_00395A80(s32 a0, s32 a1, s32 a2);
extern s32 func_001D94C0(s32 a0, s32 a1, void *a2);
extern s32 func_00395D08(s32 a0, u32 a1, void *a2);
extern void func_003A38B0(s32 a0, s32 a1);
extern void func_003A3820(void *a0, s32 a1, s32 a2);

void func_00395DE0(Vec *v, s32 arg1, u32 arg2, void *arg3) {
    s32 sp0 = arg1;
    u32 sp4 = arg2;
    void *sp8 = arg3;
    s32 sp10;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_2;
    s32 temp_2_2;
    s32 pad1, pad2, pad3, pad4, pad5, pad6, pad7, pad8;

    if (sp4 != 0) {
        s32 size = (v->cap - v->end) >> 3;
        if ((u32)size >= sp4) {
            func_003958D8(&sp10, sp8);
            sp20 = (v->end - sp0) >> 3;
            sp24 = v->end;
            if (sp4 < (u32)sp20) {
                func_003A4398(v->end - sp4 * 8, v->end, v->end);
                v->end = v->end + sp4 * 8;
                func_00395A80(sp0, sp24 - sp4 * 8, sp24);
                func_001D94C0(sp0, sp4 * 8 + sp0, &sp10);
            } else {
                func_00395D08(v->end, sp4 - sp20, &sp10);
                v->end = v->end + (sp4 - sp20) * 8;
                func_003A4398(sp0, sp24, v->end);
                v->end = v->end + sp20 * 8;
                func_001D94C0(sp0, sp24, &sp10);
            }
            func_003A34D0(&sp10, 2);
            return;
        }
        sp24 = func_003A3948(v);
        sp20 = sp24 + *func_00395D88(&sp24, &sp4);
        sp28 = func_003A4338(v, sp20);
        sp2C = sp28;
        sp2C = func_003A4398(v->begin, sp0, sp28);
        sp2C = func_00395D08(sp2C, sp4, sp8);
        temp_2_2 = func_003A4398(sp0, v->end, sp2C);
        sp2C = temp_2_2;
        func_003A38B0(v->begin, v->end);
        func_003A3820(v, v->begin, (v->cap - v->begin) >> 3);
        v->begin = sp28;
        v->end = temp_2_2;
        v->cap = sp28 + sp20 * 8;
    }
}
