extern int func_003A31D8(void *);
extern void func_003D1290(void *, void *, int);

void func_0039BE78(register void *arg0, register int arg1, register int arg2, register int arg3) {
    register int r4;
    register int r5;
    signed char sp0;
    r4 = (signed char)arg2;
    r5 = r4;
    sp0 = (signed char)r5;
    r5 = sp0;
    func_003D1290((char *)func_003A31D8(arg0) + arg1, &sp0, arg3);
    (void)r4;
    (void)r5;
}
