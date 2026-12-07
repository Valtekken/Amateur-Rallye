extern void func_003D4D70(void *);
extern int func_003F74F8(s32);
extern void *D_004404DC;

void func_003D5050(void **arg0) {
    void **p = arg0;
    if (*(long long *)(*p + 0x10) & 0x2000) {
        func_003D4D70(p);
    }
    if (*(long long *)(*p + 0x10) & 0x4000) {
        volatile int r;
        void **g = (void **)D_004404DC;
        func_003F74F8(*(s32 *)((char *)g + 8));
        r = func_003F74F8(*(s32 *)((char *)D_004404DC + 12));
        (void)r;
    }
}
