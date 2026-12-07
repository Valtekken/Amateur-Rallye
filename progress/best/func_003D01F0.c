extern void *func_003CDDB0(void *arg0, int arg1, int arg2, int arg3, int arg4);
extern void func_003CE0D0(void *arg0, int arg1, int arg2);

void func_003D01F0(void **arg0, char *arg1) {
    char *p;
    char *m;
    int off;

    p = (char *)*arg0;
    if ((unsigned int)*(int *)(p - 8) >= 2) {
        func_003CE0D0(arg0, *(int *)(p - 0x10), 1);
        p = (char *)*arg0;
    }

    m = p - 0x10;
    *(int *)(m + 0xC) = 1;
    if ((unsigned int)*(int *)(m + 8) >= 2) {
        func_003CE0D0(arg0, *(int *)(p - 0x10), 1);
        p = (char *)*arg0;
    }

    off = (int)(arg1 - p);
    *(int *)(p - 4) = 1;
    func_003CDDB0(arg0, off, 1, 0, 0);

    p = (char *)*arg0;
    if ((unsigned int)*(int *)(p - 8) >= 2) {
        func_003CE0D0(arg0, *(int *)(p - 0x10), 1);
        p = (char *)*arg0;
    }
    *(int *)(p - 4) = 1;
}
