extern void func_001E5C58(void *, void *, s32);

void func_001E5990(void *arg0, void *arg1) {
    s32 *p = (s32 *)arg0;
    if (p[2] != 10) {
        func_001E5C58(arg0, arg0, 10);
        p[1] = (s32)arg1;
    } else {
        char *r = (char *)(s32)p[1];
        if (r != (char *)0) {
            char *v = *(char **)(r + 4);
            ((void (*)(void *, s32))*(void **)(v + 12))(r + *(s16 *)(v + 8), 3);
        }
        p[1] = (s32)arg1;
    }
    p[4]++;
}
