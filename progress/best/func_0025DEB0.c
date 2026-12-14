extern void func_00201620(void *);
extern void func_002027E8(void *);
typedef signed int s32;
void *func_0025DEB0(void *arg0) {
    void *t2; void *t3;
    char pad1[0x10];
    char pad2[0x10];
    char pad3[0x10];
    *(s32*)arg0 = 0;
    *(s32*)((s8*)arg0+4) = 0;
    *(s32*)((s8*)arg0+8) = 0;
    func_002027E8((s8*)arg0+0xC);
    *(s32*)((s8*)arg0+0x18) = 0;
    t2 = (s8*)arg0+0x18;
    *(s32*)((s8*)t2+4) = 0;
    *(s32*)((s8*)t2+8) = 0;
    func_00201620((s8*)arg0+0x24);
    t3 = (s8*)arg0+0x98;
    *(s32*)((s8*)arg0+0x98) = 0;
    *(s32*)((s8*)t3+4) = 0;
    *(s32*)((s8*)t3+8) = 0;
    (void)pad1; (void)pad2; (void)pad3;
    return arg0;
}
