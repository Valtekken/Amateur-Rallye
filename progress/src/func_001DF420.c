extern void func_001D2488(void *, void *);
extern void func_001EAE78(void *, void *);
extern char D_0044DD18[];

void *func_001DF420(void *arg0, void *arg1, void *arg2) {
    void *obj = arg0;
    void *sub = (char *)arg0 + 0x14;
    volatile char pad[0x10];

    *(void **)((char *)obj + 0x10) = D_0044DD18;
    *(int *)((char *)obj + 0x8) = 0;
    *(int *)((char *)obj + 0xC) = 0;
    *(int *)((char *)obj + 0x4) = 0;
    *(int *)((char *)obj + 0x0) = 0;
    *(int *)((char *)sub + 0) = 0;
    *(int *)((char *)sub + 4) = 0;
    *(int *)((char *)sub + 8) = 0;
    *(int *)((char *)obj + 0x20) = 0;
    *(int *)((char *)obj + 0x20) = *(int *)arg1;
    {
        void *end = *(void **)((char *)sub + 4);
        void *cap = *(void **)((char *)sub + 8);
        if (end != cap) {
            if (end != 0) {
                *(int *)end = *(int *)arg2;
                func_001D2488((char *)end + 4, (char *)arg2 + 4);
            }
            *(void **)((char *)sub + 4) = (char *)*(void **)((char *)sub + 4) + 8;
        } else {
            func_001EAE78(sub, end);
        }
    }
    (void)pad;
    return obj;
}
