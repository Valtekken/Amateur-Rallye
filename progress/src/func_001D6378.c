typedef s32 (*Fn)(char *, void *, s32);

void func_001D6378(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { s16 a; s16 b; s32 c; } sp;
    void *v;
    s16 off;
    Fn fn;

    sp.a = (s16)arg1;
    sp.b = (s16)arg2;
    sp.c = arg3;
    v = *(void **)((char *)arg0 + 8);
    off = *(s16 *)((char *)v + 0x70);
    fn = *(Fn *)((char *)v + 0x74);
    fn((char *)arg0 + off, &sp, 8);
}
