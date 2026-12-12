extern void func_0030BE70(void *, s32);
extern void func_001D2DE8(void *, s32);
extern s32 func_003A4EE8(void *, s32);
extern void func_001D6278(void *, s32, s32);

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

void func_00390A98(register Obj **arg0, s32 arg1) {
    s32 local;
    register Vtbl *vt;

    func_0030BE70(*arg0, arg1);
    func_0030BE70(*arg0, arg1 + 4);
    func_0030BE70(*arg0, arg1 + 8);
    local = 0;
    vt = (Vtbl *)((char *)((*arg0)->f8) + 0x90);
    ((void (*)(void *, s32 *))vt->fn)((char *)*arg0 + vt->off, &local);
    if (local != 0) {
        func_001D2DE8((char *)arg1 + 0x10, local);
        func_001D6278(*arg0, func_003A4EE8((char *)arg1 + 0x10, 0), local + 1);
    }
}
