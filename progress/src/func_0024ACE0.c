extern s32 func_00260080(void *);
extern s32 func_002600B0(void *, void *, void *);
extern void func_00260088(void *, s32);
extern s32 func_0024AD98(void *, void *, void *, s32);

typedef struct {
    void *f0;
    void *f4;
    void *f8;
} Arg1_0024ACE0;

s32 func_0024ACE0(void *arg0, Arg1_0024ACE0 *arg1, void *arg2, s32 arg3) {
    s32 sp[4];
    s32 ret;

    func_00260080(sp);
    if (func_002600B0(sp, arg1->f8, arg2) != 0) {
        if (func_0024AD98(arg0, arg1->f4, arg2, 0) != 0) {
            ret = func_0024AD98(arg0, arg1->f0, arg2, arg3);
            func_00260088(sp, 2);
            return ret;
        }
    }
    func_00260088(sp, 2);
    return 0;
}
