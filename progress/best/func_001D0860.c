extern void *D_002AD408(int);
extern void func_001D4040(void *, const char *);
extern char D_0044E848[];
extern char D_0044E858[];
extern char D_0044E870[];
extern char D_00473680[];

void *func_001D0860(void) {
    void *p;
    int sp[4];
    char *s1;

    p = D_002AD408(0x14);
    func_001D4040(sp, D_0044E848);
    s1 = (char *)p + 0x10;
    
    int v0 = sp[0];
    void *vtable = D_00473680;
    int m1 = -1;
    
    *(int *)((char *)p + 4) = v0;
    *(int *)p = m1;
    *(void **)((char *)p + 8) = vtable;
    *(int *)((char *)p + 0xC) = 0;
    *(int *)((char *)p + 0x10) = 0;
    
    func_001D4040((char *)p + 0xC, D_0044E858);
    func_001D4040(s1, D_0044E870);
    return p;
}
