extern void func_003B9568(void *);
extern char D_00488440[];

void *func_003A5EE0(register void *arg0) {
    func_003B9568(arg0);
    *(char **)((char *)arg0 + 0x10) = D_00488440;
    return arg0;
}
