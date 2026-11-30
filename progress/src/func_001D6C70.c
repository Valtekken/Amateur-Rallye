extern void D_002AD390(void*);
extern void func_002B2028(void*);
extern u32 D_0040E618[];

void func_001D6C70(void *arg0, s32 arg1) {
    void *v;
    void **vv;
    void *end;
    void *base;
    s32 n;
    D_002AD390(*(void**)((char*)arg0 + 8));
    D_002AD390(*(void**)((char*)arg0 + 0xC));
    v = *(void**)((char*)arg0 + 4);
    if (v) {
        vv = (void**)v;
        end = vv[2];
        base = vv[0];
        n = ((char*)end - (char*)base) >> 2;
        if (n != 0) {
            if ((n << 2) != 0) {
                func_002B2028(base);
            } else {
                *(u32*)base = D_0040E618[-1];
                D_0040E618[-1] = (u32)base;
            }
        }
        D_002AD390(v);
    }
    if (arg1 & 1) D_002AD390(arg0);
}
