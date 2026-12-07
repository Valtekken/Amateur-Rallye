extern void func_0025CA30(void *);
extern void func_0025CA78(void *);
extern void func_0025CD78(void *, void *);
extern void func_0025DD60(void *, void *);

void func_0025C980(void *arg0, void *arg1) {
    s32 n = (s32)((u32)(*(s32 *)((u8 *)arg1 + 0x14) - *(s32 *)((u8 *)arg1 + 0x10)) * 0xAAAAAAABu) >> 2;
    if (n > 0) {
        s32 cnt = n;
        s32 i = 0;
        u8 *base;
        do {
            cnt--;
            base = *(u8 **)((u8 *)arg1 + 0x10);
            func_0025CD78(arg0, base + i);
            i += 0xC;
            func_0025DD60(arg0, (u8 *)arg0 + 0x98);
            func_0025CA30(arg0);
            func_0025DD60(arg0, (u8 *)arg0 + 0x9C);
            func_0025CA78(arg0);
        } while (cnt != 0);
    }
}
