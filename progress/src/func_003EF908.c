extern void *D_0048B3F0;
extern void func_00260508(s32, s32);
extern void D_002AD390(void *);

void func_003EF908(void *arg0, s32 arg1) {
    void *obj;
    void **vtable;
    s16 offset;
    void (*fn)(void *, s32, void *);

    *(s32 *)arg0 = (s32)&D_0048B3F0;
    obj = *(void **)((char *)arg0 + 0xC);
    if (obj != NULL) {
        vtable = *(void **)((char *)obj + 0x20);
        fn = *(void **)((char *)vtable + 0xC);
        offset = *(s16 *)((char *)vtable + 8);
        fn((char *)obj + offset, 3, obj);
    }
    if (*(s32 *)((char *)arg0 + 4) != 0) {
        func_00260508(*(s32 *)((char *)arg0 + 4), 3);
    }
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
