extern s32 func_001D4040(void *, const char *);
extern s32 func_00294360(s32, void *);
extern const char D_0047B9A8[];

s32 func_002942D8(s32 arg0, void *arg1) {
    char buf[16];
    register void *p;

    func_001D4040(buf, D_0047B9A8);
    if (*(u32 *)((u8 *)arg1 + 0x20) != *(u32 *)buf) {
        return 0;
    }
    p = *(void **)arg1;
    if (p == NULL) {
        return 1;
    }
    do {
        if (func_00294360(arg0, p) == 0) {
            return 0;
        }
        p = *(void **)((u8 *)p + 4);
    } while (p != NULL);
    return 1;
}
