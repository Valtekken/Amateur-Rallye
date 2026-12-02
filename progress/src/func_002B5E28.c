extern const char D_0047ED20[];
extern const char D_0047ED58[];
extern void func_003F9698(const char *, s32);

s32 func_002B5E28(void *arg0) {
    s32 result = 0;
    s32 count = 9;
    s32 **slot = (s32 **)((char *)arg0 + 0x2C);
    do {
        s32 *p = *slot;
        if (p != NULL) {
            void *vt = *(void **)((char *)p + 8);
            s16 off = *(s16 *)((char *)vt + 0x10);
            s32 (*fn)(void *, void *) = *(s32 (**)(void *, void *))((char *)vt + 0x14);
            if (fn((char *)p + off, p) != 0) {
                result = 1;
                func_003F9698(D_0047ED20, **slot);
            } else {
                func_003F9698(D_0047ED58, **slot);
            }
        }
        slot = (s32 **)((char *)slot + 4);
        count--;
    } while (count >= 0);
    return result;
}
