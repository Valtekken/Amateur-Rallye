extern void func_001D2458(void *);
extern void func_001D2CD8(void *, void *);
extern void D_002AD390(void *);

void func_002990C0(void *arg0) {
    void *sp0;
    func_001D2458(&sp0);
    func_001D2CD8((char *)arg0 + 0x4C, sp0);
    D_002AD390(sp0);
    *(int *)((char *)arg0 + 0x44) = 1;
}
