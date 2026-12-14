extern void func_00192FD8(void);
extern void func_001D2900(void *, s32);
extern void func_001D4040(void *, void *);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E3598(s32, void *);

static inline void *init_key(void *p, void *s) {
    func_001D4040(p, s);
    return p;
}

s32 func_00193138(void *arg0) {
    char sp[16];
    char sp10[16];
    s32 tmp;

    func_00192FD8();
    func_001D2900((char *)arg0 + 0xC, *(s32 *)((char *)arg0 + 0x9C));
    tmp = func_001E4280();
    init_key(sp, *(void **)((char *)arg0 + 0xC));
    if (func_001E38C8(tmp, sp) != 0) {
        tmp = func_001E4280();
        init_key(sp10, *(void **)((char *)arg0 + 0xC));
        return func_001E3598(tmp, sp10);
    }
    return 1;
}
