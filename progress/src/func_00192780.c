extern void func_001D4040(void *dst, const char *src);
extern void func_001E3EC0(s32, void *, s32);
extern s32 func_003FA310(char *, const char *, ...);
extern char D_00471528[];
extern char D_00471548[];
extern char D_00471570[];

static inline void *key(void *p, const char *s) {
    func_001D4040(p, s);
    return p;
}

void func_00192780(s32 arg0, s32 arg1, s32 arg2) {
    char buf[0x40];
    char tmp1[0x10];
    char tmp2[0x10];
    char tmp3[0x10];

    func_003FA310(buf, D_00471528, arg1 + 1);
    switch (arg2) {
    case 5:
        func_001E3EC0(func_001E4280(), key(tmp1, buf), func_001E3650(func_001E4280(), key(tmp2, D_00471548)));
        return;
    case 6:
        func_001E3EC0(func_001E4280(), key(tmp1, buf), func_001E3650(func_001E4280(), key(tmp3, D_00471570)));
        return;
    case 0:
        func_001E3EC0(func_001E4280(), key(tmp1, buf), -2);
        return;
    default:
        func_001E3EC0(func_001E4280(), key(tmp1, buf), -1);
        return;
    }
}
