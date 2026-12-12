extern void func_00376658(void *dst);

void func_002F8BE8(void *arg0, int *arg1) {
    int *indices = *(int **)arg0;
    int *entry = indices;
    int base = *(int *)((char *)arg0 + 0x24);
    entry += *arg1;
    func_00376658((void *)(base + *entry * 300));
}
