typedef struct { char b[8]; } U64B;
void *func_003A55E8(void *arg0, void *arg1);

void *func_003AF9A8(register void *arg0, register void *arg1, register void *arg2) {
    func_003A55E8(arg0, arg1);
    *(U64B *)((char *)arg0 + 4) = *(U64B *)arg2;
    return arg0;
}
