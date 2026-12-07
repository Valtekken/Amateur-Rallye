extern void *func_003F8A30(void *, s32);
extern void *func_003F9728(void *, void *, s32);
extern void func_003F931C(void *, void *, s32);

s32 func_00401A38(void *arg0) {
    char *p = (char *)arg0;
    char *s0;
    char *s1;
    s32 s2;
    char *v0 = p + 0x40;

    s0 = *(char **)(p + 0x30);
    if (s0 == v0) {
        s1 = (char *)func_003F8A30(*(void **)(p + 0x54), 0x400);
        if (s1 == 0) return -1;
        *(char **)(p + 0x30) = s1;
        *(s32 *)(p + 0x34) = 0x400;
        s1 = s1 + 0x3FD;
        s2 = 2;
        do {
            s1[s2] = s0[s2];
            s2--;
        } while (s2 >= 0);
        *(char **)(p + 0) = s1;
        return 0;
    } else {
        s2 = *(s32 *)(p + 0x34);
        s1 = (char *)func_003F9728(*(void **)(p + 0x54), s0, s2 * 2);
        if (s1 == 0) return -1;
        s0 = s1 + s2;
        func_003F931C(s0, s1, s2);
        *(s32 *)(p + 0x34) = s2 * 2;
        *(char **)(p + 0) = s0;
        *(char **)(p + 0x30) = s1;
        return 0;
    }
}
