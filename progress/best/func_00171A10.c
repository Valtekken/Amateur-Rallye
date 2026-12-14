extern void func_0016DCA0(s32, s32);
extern void func_00177B70(s32, s32);
extern void func_00197F68(s32, s32);
extern void func_0023A528(s32, s32);
extern void func_0023B758(s32, s32);
extern void func_0023C778(s32, s32);
extern void func_00241958(s32, s32);
extern void func_00259328(s32, s32);
extern void func_0025C868(s32, s32);
extern void func_0025DF10(s32, s32);
extern void func_0025E8A8(s32, s32);
extern void func_002B2028(void *);
extern void D_002AD390(void *);
extern char D_0040E618[];
extern char D_0044DCD8[];
extern char D_00474050[];

void func_00171A10(void *arg0, s32 arg1) {
    void *p;
    void *vptr;
    void *elem;
    int i;
    int n;
    int flag;
    void **arr;
    char *base20;
    char *base14;
    char *fl;

    *(void **)((char *)arg0 + 8) = D_00474050;

    p = *(void **)((char *)arg0 + 0x2C);
    if (p != 0) func_0023A528((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x30);
    if (p != 0) func_0023B758((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x34);
    if (p != 0) func_0016DCA0((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x38);
    if (p != 0) func_00259328((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x3C);
    if (p != 0) func_0025C868((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x40);
    if (p != 0) func_0023C778((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x44);
    if (p != 0) func_00241958((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x48);
    if (p != 0) func_0025DF10((s32)p, 3);
    p = *(void **)((char *)arg0 + 0x4C);
    if (p != 0) func_0025E8A8((s32)p, 3);

    base20 = (char *)arg0 + 0x20;
    p = *(void **)((char *)arg0 + 0x50);
    if (p != 0) {
        func_00197F68((s32)p, 3);
    }

    flag = arg1 & 1;
    i = 0;
    n = (*(int *)(base20 + 4) - *(int *)((char *)arg0 + 0x20)) >> 2;
    if (n > 0) {
        do {
            arr = *(void ***)((char *)arg0 + 0x20);
            elem = arr[i];
            if (elem != 0) {
                vptr = *(void **)((char *)elem + 0x14);
                ((void (*)(char *, int))((void **)vptr)[3])((char *)elem + *(short *)((char *)vptr + 8), 3);
            }
            i++;
        } while (i < n);
    }

    base14 = (char *)arg0 + 0x14;
    i = 0;
    n = (*(int *)(base14 + 4) - *(int *)((char *)arg0 + 0x14)) >> 2;
    if (n > 0) {
        do {
            arr = *(void ***)((char *)arg0 + 0x14);
            p = arr[i];
            if (p != 0) {
                func_00177B70((s32)p, 3);
            }
            i++;
        } while (i < n);
    }

    p = *(void **)((char *)arg0 + 0x20);
    n = (*(int *)(base20 + 8) - (int)p) >> 2;
    if (n != 0) {
        if ((n << 2) != 0) {
            func_002B2028(p);
        } else {
            fl = D_0040E618;
            *(void **)p = *(void **)(fl - 4);
            *(void **)(fl - 4) = p;
        }
    }

    p = *(void **)((char *)arg0 + 0x14);
    n = (*(int *)(base14 + 8) - (int)p) >> 2;
    if (n != 0) {
        if ((n << 2) != 0) {
            func_002B2028(p);
        } else {
            fl = D_0040E618;
            *(void **)p = *(void **)(fl - 4);
            *(void **)(fl - 4) = p;
        }
    }

    *(void **)((char *)arg0 + 8) = D_0044DCD8;
    if (flag) {
        D_002AD390(arg0);
    }
}
