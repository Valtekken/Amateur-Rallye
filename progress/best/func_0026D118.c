extern void func_0026CF20(s32, s32, s32, s32, s32);
void func_0026D118(s32 *arg0, s32 *arg1, s32 arg2) {
    if (arg1 - arg0 >= 2) {
        s32 *p = arg1;
        s32 byteN = (s32)arg1 - (s32)arg0;
        s32 *b2 = arg0;
        s32 first = *b2;
        do {
            p = (s32 *)((char *)p - 4);
            s32 old = *p;
            byteN -= 4;
            *p = first;
            func_0026CF20((s32)b2, 0, byteN >> 2, old, arg2);
            arg1--;
            first = *b2;
        } while (arg1 - arg0 >= 2);
    }
}
