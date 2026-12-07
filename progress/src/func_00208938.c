extern void func_00207140(void *, s32, s32);

void func_00208938(void *arg0, s32 arg1, s32 arg2)
{
    if (arg1 <= arg2) {
        func_00207140(arg0, arg1, arg2);
    } else {
        func_00207140(arg0, arg2, arg1);
    }
}
