extern void D_002AD390(void *);
extern void func_0024C220(void *, int);
extern void func_00250040(void *, int);
extern void func_00259298(void *, int);
extern void func_002B2028(void *);
extern void *D_0040E618[];

void func_0023F370(void *arg0, int arg1) {
    int i, n;
    void **p;
    void *obj;

    n = (*(int *)((char *)arg0 + 4) - *(int *)((char *)arg0 + 0)) >> 2;
    for (i = 0; i < n; i++) {
        obj = *(void **)(*(int *)((char *)arg0 + 0) + i * 4);
        if (obj != 0) func_00259298(obj, 3);
    }

    n = (*(int *)((char *)arg0 + 0x10) - *(int *)((char *)arg0 + 0xC)) >> 2;
    for (i = 0; i < n; i++) {
        obj = *(void **)(*(int *)((char *)arg0 + 0xC) + i * 4);
        if (obj != 0) func_0024C220(obj, 3);
    }

    n = (*(int *)((char *)arg0 + 0x1C) - *(int *)((char *)arg0 + 0x18)) >> 2;
    for (i = 0; i < n; i++) {
        obj = *(void **)(*(int *)((char *)arg0 + 0x18) + i * 4);
        if (obj != 0) func_00250040(obj, 3);
    }

    obj = *(void **)((char *)arg0 + 0x24);
    if (obj != 0) {
        int ref = *(int *)obj - 1;
        *(int *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
        *(void **)((char *)arg0 + 0x24) = 0;
    }

    obj = *(void **)((char *)arg0 + 0x28);
    if (obj != 0) {
        int ref = *(int *)obj - 1;
        *(int *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
        *(void **)((char *)arg0 + 0x28) = 0;
    }

    obj = *(void **)((char *)arg0 + 0x28);
    if (obj != 0) {
        int ref = *(int *)obj - 1;
        *(int *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
    }

    obj = *(void **)((char *)arg0 + 0x24);
    if (obj != 0) {
        int ref = *(int *)obj - 1;
        *(int *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
    }

    {
        void *b = *(void **)((char *)arg0 + 0x18);
        int capCount = (*(int *)((char *)arg0 + 0x20) - (int)b) >> 2;
        if (capCount != 0) {
            if ((capCount * 4) != 0) {
                func_002B2028(b);
            } else {
                *(void **)b = D_0040E618[-1];
                D_0040E618[-1] = b;
            }
        }
    }
    {
        void *b = *(void **)((char *)arg0 + 0xC);
        int capCount = (*(int *)((char *)arg0 + 0x14) - (int)b) >> 2;
        if (capCount != 0) {
            if ((capCount * 4) != 0) {
                func_002B2028(b);
            } else {
                *(void **)b = D_0040E618[-1];
                D_0040E618[-1] = b;
            }
        }
    }
    {
        void *b = *(void **)((char *)arg0 + 0);
        int capCount = (*(int *)((char *)arg0 + 8) - (int)b) >> 2;
        if (capCount != 0) {
            if ((capCount * 4) != 0) {
                func_002B2028(b);
            } else {
                *(void **)b = D_0040E618[-1];
                D_0040E618[-1] = b;
            }
        }
    }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
