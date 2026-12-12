extern void func_002BF428(void *, const char *);
extern void func_0030EF88(void *);
extern char D_00484F60[];
extern char D_00484F80[];

void *func_0030E8D0(void *arg0) {
    func_002BF428(arg0, D_00484F60);
    *(void **)((char *)arg0 + 0xC) = D_00484F80;
    func_0030EF88(arg0);
    return arg0;
}
