void func_003B1F48(void *, void *);
void func_003B3668(void *);

void *func_003B2048(register void *arg0, register void *arg1, register void *arg2) {
    char local[16];
    func_003B1F48(local, arg1);
    func_003B3668(arg1);
    func_003B1F48(arg0, local);
    return arg0;
}
