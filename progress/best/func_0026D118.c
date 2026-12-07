extern void func_0026CF20(s32 *, s32, s32, s32, s32);

void func_0026D118(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *end = arg1;
    s32 *p = arg1;
    s32 *base = arg0;
    s32 byteN = (s32)arg1 - (s32)arg0;
    s32 first;

    if (end - arg0 >= 2) {
        first = *base;
        do {
            s32 old;
            p = (s32 *)((char *)p - 4);
            old = *p;
            byteN -= 4;
            *p = first;
            func_0026CF20(base, 0, byteN >> 2, old, arg2);
            end = (s32 *)((char *)end - 4);
            first = *base;
        } while (end - arg0 >= 2);
    }
}
