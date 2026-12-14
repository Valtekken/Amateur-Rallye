extern int func_00227690(void *);
extern void func_00226F38(void *);
extern int func_00227850(void *);
extern void *func_00227868(void *, int);
extern int func_00227938(void *);
extern void func_00228520(void *);
extern void *D_002AD408(int);
extern void *func_00226638(void *);
extern void func_00227380(void *, void *, void *, void *);
extern void func_002284E8(void *);
extern void *func_002281E8(void *, void *, int, void *);

void func_00228320(void *arg0) {
    int var_16;
    char *s1;
    void *p;
    void *q;

    var_16 = 0;
    if (func_00227690(*(void **)((char *)arg0 + 4)) == 0) {
        return;
    }

    func_00226F38(*(void **)((char *)arg0 + 4));
    if (func_00227850(*(void **)((char *)arg0 + 4)) > 0) {
        s1 = (char *)arg0 + 0x1C;
        goto loop_check;
loop_body:
        {
            float *obj;
            float *v1;
            float f0, f2, f1, f3, f4;
            obj = (float *)func_00227868(*(void **)((char *)arg0 + 4), var_16);
            var_16++;
            v1 = (float *)((char *)obj + 8);
            f0 = *(float *)((char *)arg0 + 0x1C);
            f2 = ((float *)s1)[1];
            f1 = obj[2];
            f3 = v1[1];
            f4 = ((float *)s1)[2];
            v1[3] = v1[3] - (f1 * f0 + f3 * f2 + v1[2] * f4);
        }
loop_check:
        if (var_16 < func_00227850(*(void **)((char *)arg0 + 4))) {
            goto loop_body;
        }
        func_00226F38(*(void **)((char *)arg0 + 4));
        var_16 = (*(int *)((char *)arg0 + 0x10) != 0);
    }

    if (var_16 != 0) {
        return;
    }

    if (func_00227938(*(void **)((char *)arg0 + 4)) == 0) {
        func_00228520(arg0);
        p = func_00226638(D_002AD408(0x24));
        q = func_00226638(D_002AD408(0x24));

        func_00227380(*(void **)((char *)arg0 + 4), *(void **)((char *)arg0 + 0), p, q);

        {
            float *a = *(float **)((char *)arg0 + 0);
            float *b = (float *)((char *)arg0 + 0x1C);
            a[3] = a[3] - (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
        }

        func_002284E8(arg0);
        *(void **)((char *)arg0 + 8) = func_002281E8(D_002AD408(0x2C), p, -1, arg0);
        *(void **)((char *)arg0 + 0xC) = func_002281E8(D_002AD408(0x2C), q, 1, arg0);
    } else {
        func_002284E8(arg0);
    }
}
