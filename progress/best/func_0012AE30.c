extern void func_001D4040(void *, const char *);
extern void *func_0026B7C8(void *, int);
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *D_002AD408(int);
extern char D_00449100[];
extern char D_0044D168[];
extern char D_0040E658[];

void *func_0012AE30(int *arg0) {
    int buf[12];
    int *t;
    void *v;

    func_001D4040(buf, D_00449100);
    arg0[0] = -1;
    arg0[1] = buf[0];
    ((void **)arg0)[2] = D_0044D168;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[6] = 0;
    arg0[5] = 0;
    arg0[7] = 0;
    ((void **)arg0)[9] = func_0026B7C8(D_002AD408(0x34), 0);
    arg0[12] = 1;
    arg0[10] = 1;
    arg0[11] = 1;
    arg0[13] = 0;
    arg0[15] = 0;
    arg0[14] = 0;

    if (((int *)D_0040E658)[3] == 0) {
        v = D_0040E658 + 0x10;
        ((int *)D_0040E658)[2] = ((int *)D_0040E658)[2] + 1;
    } else {
        v = (void *)func_00151930(D_0040E658);
    }
    ((void **)arg0)[16] = v;
    arg0[18] = 0;
    ((void **)arg0)[19] = 0;

    t = (int *)func_002B1FC0(0x14);
    if (t == 0) {
        t = (int *)func_003D2910(0x14);
    }
    ((int **)arg0)[19] = t;

    ((unsigned char *)arg0)[0x54] = 0;
    arg0[20] = 0;
    t[0] = 0;
    t[1] = 0;
    t[2] = (int)t;
    t[3] = (int)t;
    arg0[26] = 1;
    arg0[22] = 0;
    arg0[23] = 0;
    arg0[24] = 0;
    arg0[25] = 0;
    arg0[27] = 0;
    arg0[28] = 0;
    arg0[29] = 0;
    arg0[30] = 0;
    arg0[31] = 0;
    arg0[32] = 0;
    return arg0;
}
