extern void func_002B2028(void *);

void func_002BAFB0(void *arg0) {
    s32 count = *(s32 *)arg0;
    if (count != 0) {
        s32 i = 0;
        if (count > 0) {
            char *base = (char *)arg0;
            do {
                void *vt = *(void **)(base + 0x10);
                u32 eb = *(u32 *)(base + 8);
                void *elem = (void *)((i << 5) + eb);
                s32 off = *(s16 *)((char *)vt + 0x28);
                s32 param = *(s32 *)((char *)elem + 8);
                i++;
                ((void (*)(void *, s32))*(void **)((char *)vt + 0x2C))(base + off, param);
            } while (i < *(s32 *)base);
        }
        func_002B2028(*(void **)((char *)arg0 + 8));
        *(s32 *)((char *)arg0 + 0) = 0;
        *(s32 *)((char *)arg0 + 4) = 0;
        *(s32 *)((char *)arg0 + 8) = 0;
        *(s32 *)((char *)arg0 + 0xC) = 0;
    }
}
