extern void func_0040AF58(void);
extern void func_0040AFA0(void);

void *func_00406350(void *arg0) {
    void *temp;
    func_0040AF58();
    temp = *(void **)((char *)arg0 + 0xC);
    if (temp == 0) {
        *(s32 *)((char *)arg0 + 4) = 0;
    } else {
        *(s32 *)((char *)arg0 + 4) = 1;
        *(void **)((char *)arg0 + 0xC) = *(void **)((char *)temp + 0x3C);
    }
    func_0040AFA0();
    return temp;
}
