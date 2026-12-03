void *func_003B1F80(void **);                       /* extern */
s32 func_003B22D8(void **, s32);                    /* extern */

void **func_003AF2F8(register void **arg0, register s32 arg1) {
    void **p;
    func_003B22D8(arg0, arg1);
    *arg0 = func_003B1F80(arg0);
    p = *arg0;
    *p = p;
    *(p + 1) = p;
    return arg0;
}
