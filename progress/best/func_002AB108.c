typedef struct { int f0; int f4; int f8; } S;
extern int func_001C6780(void*, int, int);
extern int *func_001C67A0(int, int, int);
extern int *func_001C67D0(int, int, int);
void func_002AB108(S *arg0, int arg1, int arg2, unsigned char *arg3) {
    int d = arg0->f0;
    int q1 = arg1 / d;
    int q2 = arg2 / d;
    int r = func_001C6780(arg0, arg1 - (d * q1), arg2 - (d * q2));
    int new_var;
    int *p = func_001C67A0(arg0->f8, q1, q2);
    new_var = arg0->f8;
    if ((*p) != 0) {
        int *q = func_001C67D0(new_var, q1, q2);
        *((unsigned char *)((*q) + r)) = *arg3;
    }
}
