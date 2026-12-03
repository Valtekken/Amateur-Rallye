extern void func_001D4040(void *, const char *);
extern char D_0047BB78[];
extern void *D_0047C878;

void *func_00297E70(void *arg0) {
    int sp[4];
    func_001D4040(sp, D_0047BB78);
    
    void *s0 = arg0;
    void *p10 = (char *)s0 + 0x10;
    void *p20 = (char *)s0 + 0x20;
    void *p40 = (char *)s0 + 0x40;
    int v0_val = (int)D_0047C878;
    int m1 = -1;
    int c3c = 0x3C;
    float f0 = 1.0f;

    *(int *)s0 = m1;
    *(void **)((char *)s0 + 0x4) = *(void **)sp;
    *(int *)((char *)s0 + 0x8) = v0_val;
    *(int *)((char *)s0 + 0xC) = 0;

    *(float *)p10 = f0;
    *(float *)((char *)p10 + 0x4) = f0;
    *(float *)((char *)p10 + 0x8) = f0;
    *(float *)((char *)p10 + 0xC) = f0;

    *(float *)((char *)s0 + 0x20) = f0;
    *(float *)((char *)p20 + 0x4) = f0;
    *(float *)((char *)p20 + 0x8) = f0;
    *(float *)((char *)p20 + 0xC) = f0;

    *(int *)((char *)s0 + 0x30) = 0;
    *(int *)((char *)s0 + 0x34) = c3c;
    *(int *)((char *)s0 + 0x38) = 0;
    *(int *)((char *)s0 + 0x40) = 0;

    *(int *)((char *)p40 + 0x4) = 0;
    *(int *)((char *)p40 + 0x8) = 0;
    *(int *)((char *)p40 + 0xC) = 0;

    *(int *)((char *)s0 + 0x50) = 0;
    *(int *)((char *)s0 + 0x54) = 0;
    *(int *)((char *)s0 + 0x58) = 0;
    *(int *)((char *)s0 + 0x5C) = 0;
    *(int *)((char *)s0 + 0x60) = 0;

    return s0;
}
