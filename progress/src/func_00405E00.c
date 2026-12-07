extern void func_00403EC0(s32, void *, void *);

void func_00405E00(void *arg0) {
    void *temp5 = *(void **)((char *)arg0 + 0x34);
    void *temp6 = *(void **)((char *)temp5 + 0x40);
    s32 t0, t1;

    if (*(void **)((char *)temp6 + 0xC) == NULL) {
        *(void **)((char *)temp6 + 0xC) = temp5;
    } else {
        *(void **)((char *)*(void **)((char *)temp6 + 0x10) + 0x3C) = temp5;
    }
    *(void **)((char *)temp6 + 0x10) = temp5;

    t0 = *(s32 *)((char *)arg0 + 0x14);
    t1 = *(s32 *)((char *)arg0 + 0x1C);
    *(s32 *)((char *)temp5 + 0x20) = t0;
    *(s32 *)((char *)temp5 + 0x1C) = t1;
    t0 = *(s32 *)((char *)arg0 + 0x20);
    *(s32 *)((char *)temp5 + 0x24) = t0;
    t1 = *(s32 *)((char *)arg0 + 0x24);
    *(s32 *)((char *)temp5 + 0xC) = t1;
    t0 = *(s32 *)((char *)arg0 + 0x28);
    *(s32 *)((char *)temp5 + 0x28) = t0;
    t1 = *(s32 *)((char *)arg0 + 0x2C);
    *(s32 *)((char *)temp5 + 0x2C) = t1;
    t0 = *(s32 *)((char *)arg0 + 0x30);
    *(s32 *)((char *)temp5 + 0x30) = t0;
    t1 = *(s32 *)((char *)arg0 + 0x10);
    *(s32 *)((char *)temp5 + 0x34) = t1;

    if (*(s32 *)temp6 >= 0 && *(s32 *)((char *)temp6 + 4) == 0) {
        func_00403EC0(*(s32 *)temp6, temp5, temp6);
    }
}
