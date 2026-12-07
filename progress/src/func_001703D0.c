extern void D_002AD390(void *);

typedef void (*VFn)(void *, s32);

void func_001703D0(void *arg0, s32 arg1)
{
    void **p;

    p = *(void ***)((char *)arg0 + 0x14);
    if (p != 0) {
        ((VFn)(*(void **)((char *)*p + 0xC)))((char *)p + *(s16 *)((char *)*p + 8), 3);
    }
    p = *(void ***)((char *)arg0 + 0x18);
    if (p != 0) {
        ((VFn)(*(void **)((char *)*p + 0xC)))((char *)p + *(s16 *)((char *)*p + 8), 3);
    }
    p = *(void ***)((char *)arg0 + 0x4);
    if (p != 0) {
        ((VFn)(*(void **)((char *)*p + 0xC)))((char *)p + *(s16 *)((char *)*p + 8), 3);
    }
    p = *(void ***)((char *)arg0 + 0x8);
    if (p != 0) {
        ((VFn)(*(void **)((char *)*p + 0xC)))((char *)p + *(s16 *)((char *)*p + 8), 3);
    }
    p = *(void ***)((char *)arg0 + 0xC);
    if (p != 0) {
        ((VFn)(*(void **)((char *)*p + 0xC)))((char *)p + *(s16 *)((char *)*p + 8), 3);
    }
    p = *(void ***)((char *)arg0 + 0x10);
    if (p != 0) {
        ((VFn)(*(void **)((char *)*p + 0xC)))((char *)p + *(s16 *)((char *)*p + 8), 3);
    }
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
