extern void *func_00152D28(void *, void *);
extern s32 D_0040E618[];

void *func_00341F70(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 *v = (s32 *)arg0;
    s32 num = (s32)arg3 - (s32)arg2;
    if (num > 0) {
        void *tmp = func_00152D28(0, D_0040E618);
        v[0] = (s32)arg3;
        v[2] = (s32)arg3;
    }
    return arg0;
}
