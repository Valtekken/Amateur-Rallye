extern void *func_001E3820(int, void *, void *);
extern void func_0029EC50(void *, int, int);
extern char D_0040E698[];

typedef struct { char pad10[0x10]; float f10; float f14; char pad18[0x10]; int f28; } A0;
typedef struct { char pad4[4]; void *f4; char pad4C[0x44]; int f4C; } A1;

void func_00144CA8(A0 *arg0, A1 *arg1) {
    void *found;
    int val;
    char *obj;
    char *t;
    char *p;
    float tmp[3];
    if (arg1->f4C == 0) return;
    found = func_001E3820(func_001E4280(), (char *)arg0 + 0x24, D_0040E698);
    if (found != 0) {
        t = *(char **)((char *)found + 8);
        obj = arg1->f4;
        if (obj != 0) {
            val = *(int *)(t + 4);
            if (arg0->f28 != val) {
                p = obj + 0xC;
                tmp[0] = arg0->f10;
                tmp[1] = arg0->f14;
                tmp[2] = 0.0f;
                arg0->f28 = val;
                *(float *)(obj + 0xC) = tmp[0];
                *(float *)(p + 4) = tmp[1];
                *(float *)(p + 8) = tmp[2];
                func_0029EC50(obj, 0xC8, val);
            }
        }
    }
}
