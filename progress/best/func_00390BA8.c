extern void func_001D2DE8(void *, int);
extern void func_001D6278(void *, void *, int);
extern void func_0030BE70(void *, int *);
extern void func_00390A98(void **, void *);
extern void *func_003A4EE8(void *, int);
extern void func_003F9698(char *, int, int);
extern char D_004878C8[];

typedef struct {
    void *f0;
    void *f4;
    void *f8;
} Obj;

typedef struct {
    s16 off;
    char pad[2];
    void *fn;
} Vtbl;

void func_00390BA8(register Obj **arg0, char *arg1) {
    register Vtbl *vt;
    int local_count;
    int i;
    int v;
    void *tmp;
    
    func_0030BE70(*arg0, (int *)arg1);
    func_0030BE70(*arg0, (int *)(arg1 + 4));
    func_0030BE70(*arg0, (int *)(arg1 + 8));
    
    local_count = 0;
    vt = (Vtbl *)((char *)((*arg0)->f8) + 0x90);
    ((void (*)(void *, int *))vt->fn)((char *)*arg0 + vt->off, &local_count);
    
    if (local_count != 3) {
        func_003F9698(D_004878C8, local_count, 3);
        for (;;) {}
    }
    
    i = 0;
    while (i < 3) {
        v = 0;
        func_0030BE70(*arg0, &v);
        *(int *)(arg1 + 0x3C + i * 4) = v;
        if (v != 0) {
            func_00390A98(arg0, (void *)(arg1 + i * 0x14));
        }
        i++;
    }
    
    v = 0;
    vt = (Vtbl *)((char *)((*arg0)->f8) + 0x90);
    ((void (*)(void *, int *))vt->fn)((char *)*arg0 + vt->off, &v);
    
    if (v != 0) {
        func_001D2DE8(arg1 + 0x54, v);
        tmp = func_003A4EE8(arg1 + 0x54, 0);
        func_001D6278(*arg0, tmp, v + 1);
    }
}
