extern void *func_001D6BB0(void);

void func_00262FB8(void *arg0) {
    void *ctx;
    void *vobj;
    void *obj;
    s32 (*fn)(void *, void *);

    ctx = func_001D6BB0();
    vobj = *(void **)ctx;
    obj = *(void **)vobj;
    fn = *(s32 (**)(void *, void *))((char *)obj + 0x64);
    fn((char *)vobj + *(s16 *)((char *)obj + 0x60), arg0);
}
