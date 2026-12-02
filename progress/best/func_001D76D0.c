extern void *func_001D6BB0(void);

s32 func_001D76D0(void *arg0, void *arg1) {
    void **p = *(void ***)((u8 *)func_001D6BB0() + 4);
    void *obj = *p;
    s32 r;
    r = (*(s32 (**)(void *, void *, void *, void **))((u8 *)obj + 0x24))(
        (u8 *)p + *(s16 *)((u8 *)obj + 0x20),
        (u8 *)arg0 + 0x1C, arg1, p);
    if (r < 0) return -1;
    return r;
}
