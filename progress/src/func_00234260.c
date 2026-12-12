extern int func_00236F10(void);
extern int func_002364A0(void *);
extern char D_0047A450[];
void *func_00234260(void *arg0) {
    func_00236F10();
    *(void **)arg0 = D_0047A450;
    func_002364A0((char *)arg0 + 4);
    return arg0;
}
