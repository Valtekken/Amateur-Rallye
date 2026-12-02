extern void *func_003A55E8(void *arg0, void *arg1);

typedef struct { char b[8]; } U64B;

void *func_0039C6C8(register void *arg0, register void *arg1) {
    func_003A55E8(arg0, arg1);
    *(U64B *)((char *)arg0 + 4) = *(U64B *)((char *)arg1 + 4);
    return arg0;
}
