void func_003CD948(void *, s32, s32);

void func_003D0090(void *arg0, s32 arg1, s32 arg2) {
    s32 v0 = *(s32 *)arg0;
    arg2 = arg2 - arg1;
    arg1 = arg1 - v0;
    func_003CD948(arg0, arg1, arg2);
}
