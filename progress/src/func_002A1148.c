extern s32 func_001E3D40(s32);
extern void *func_0015E848(void);
void func_002A1148(void) {
    func_001E3D40(func_001E4280());
    void *obj = func_0015E848();
    void **vt = *(void ***)obj;
    ((void (*)(void *))vt[11])((u8 *)obj + *(s16 *)((u8 *)vt + 0x28));
}
