void *func_004058E0(s32);
void *func_00405BC0(s32, s32);
void func_00405438(s32, void *, s32, s32, s32, s32);

void func_00405C10(void *arg0, s32 arg1) {
    void *ret;
    s32 found;
    s32 a;
    s32 b;

    ret = func_004058E0(arg1);
    b = *(s32 *)((char *)arg0 + 0x14);
    a = *(s32 *)((char *)arg0 + 0x1C);
    *(s32 *)((char *)ret + 0x1C) = a;
    *(s32 *)((char *)ret + 0x14) = b;
    *(s32 *)((char *)ret + 0x20) = 0x80000009;
    found = (s32)func_00405BC0(*(s32 *)((char *)arg0 + 0x20), arg1);
    if (found == 0) {
        *(void **)((char *)ret + 0x24) = 0;
        *(s32 *)((char *)ret + 0x28) = 0;
        *(s32 *)((char *)ret + 0x2C) = 0;
    } else {
        *(s32 *)((char *)ret + 0x24) = found;
        *(s32 *)((char *)ret + 0x28) = *(s32 *)((char *)found + 8);
        *(s32 *)((char *)ret + 0x2C) = *(s32 *)((char *)found + 0x14);
    }
    func_00405438(0x80000008, ret, 0x40, 0, 0, 0);
}
