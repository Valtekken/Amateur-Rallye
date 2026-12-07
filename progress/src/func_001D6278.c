s32 func_001D6278(void *arg0, void *arg1, s32 arg2) {
    struct { char pad[8]; void *vt; } *obj = arg0;
    s16 sp;
    typedef s32 (*Fn)(void *, void *, s32);
    Fn fn;
    s16 off;
    fn = *(Fn *)((char *)obj->vt + 0x54);
    off = *(s16 *)((char *)obj->vt + 0x50);
    if (fn((char *)arg0 + off, &sp, 2) != 0) {
        if (sp < arg2) {
            Fn fn2;
            s16 off2;
            fn2 = *(Fn *)((char *)obj->vt + 0x54);
            off2 = *(s16 *)((char *)obj->vt + 0x50);
            if (fn2((char *)arg0 + off2, arg1, (s32)sp) != 0) {
                *((char *)arg1 + sp) = 0;
                return 1;
            }
        }
    }
    return 0;
}
