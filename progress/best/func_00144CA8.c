extern void *func_001E3820(int, void *, void *);
extern void func_0029EC50(void *, int, int, int);
extern char D_0040E698[];

void func_00144CA8(void *arg0, void *arg1) {
    void *found;
    if (*(int *)((char *)arg1 + 0x4C) == 0) {
        return;
    }
    found = func_001E3820(func_001E4280(), (char *)arg0 + 0x24, D_0040E698);
    if (found != 0) {
        char *found8 = *(char **)((char *)found + 8);
        char *obj = *(char **)((char *)arg1 + 4);
        if (obj != 0) {
            int val = *(int *)(found8 + 4);
            if (*(int *)((char *)arg0 + 0x28) != val) {
                char *p = obj + 0xC;
                float f0 = *(float *)((char *)arg0 + 0x14);
                float f1 = *(float *)((char *)arg0 + 0x10);
                volatile float sp4 = f0;
                volatile int sp8 = 0;
                volatile float sp0 = f1;
                *(int *)((char *)arg0 + 0x28) = val;
                *(float *)((char *)obj + 0xC) = sp0;
                *(float *)(p + 4) = sp4;
                *(float *)(p + 8) = *(float *)&sp8;
                func_0029EC50(obj, 0xC8, val, val);
            }
        }
    }
}
