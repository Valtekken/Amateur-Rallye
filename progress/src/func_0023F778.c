extern void func_0024F6E0(void *dst, void *src);

s32 func_0023F778(void *arg0) {
    void *sp[2];
    void *obj;
    s32 ref;
    void *vt;
    s16 off;
    void (*fn)(void *, s32);
    s32 ret;

    func_0024F6E0(sp, *(void **)((char *)arg0 + 0x28));
    obj = *(void **)sp;
    ret = *(s32 *)((char *)obj + 0x14);
    if (obj != NULL) {
        ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            vt = *(void **)((char *)obj + 4);
            off = *(s16 *)((char *)vt + 8);
            fn = *(void (**)(void *, s32))((char *)vt + 0xC);
            fn((char *)obj + off, 3);
        }
    }
    return ret;
}
