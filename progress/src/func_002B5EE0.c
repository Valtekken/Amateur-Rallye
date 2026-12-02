void func_002B5EE0(void *arg0) {
    s32 count;
    void **slot;
    void *obj;
    void *vt;
    s16 off;
    void (*fn)(void *);

    count = 9;
    slot = (void **)((u8 *)arg0 + 0x2C);
    do {
        obj = *slot;
        count -= 1;
        if (obj != NULL) {
            vt = *(void **)((u8 *)obj + 8);
            off = *(s16 *)((u8 *)vt + 0x18);
            fn = *(void (**)(void *))((u8 *)vt + 0x1C);
            fn((u8 *)obj + off);
            *slot = NULL;
        }
        slot += 1;
    } while (count >= 0);
}
