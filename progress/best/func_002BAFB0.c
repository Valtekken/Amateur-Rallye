extern void func_002B2028(void *);

void func_002BAFB0(void *arg0) {
    s32 count = *(s32 *)arg0;
    if (count != 0) {
        s32 i = 0;
        if (count > 0) {
            u8 *base = (u8 *)arg0;
            do {
                u8 *vt = *(u8 **)(base + 0x10);
                u8 *elem = *(u8 **)(base + 8) + (i << 5);
                s32 (*cb)(void *, s32) = *(s32 (**)(void *, s32))(vt + 0x2C);
                s32 off = *(s16 *)(vt + 0x28);
                s32 param = *(s32 *)(elem + 8);
                i++;
                cb(base + off, param);
            } while (i < *(s32 *)base);
        }
        func_002B2028(*(void **)((u8 *)arg0 + 8));
        *(s32 *)((u8 *)arg0 + 0) = 0;
        *(s32 *)((u8 *)arg0 + 4) = 0;
        *(s32 *)((u8 *)arg0 + 8) = 0;
        *(s32 *)((u8 *)arg0 + 0xC) = 0;
    }
}
