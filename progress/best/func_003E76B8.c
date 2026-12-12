s32 func_003E76B8(void *arg0) {
    s32 ret = 0;
    void *n = *(void **)((char *)arg0 + 4);
    
    if (n == 0) {
        n = *(void **)((char *)arg0 + 0);
        *(void **)((char *)arg0 + 4) = n;
    }
    
    while (n != 0) {
        *(void **)((char *)arg0 + 4) = 0;
        if (*(s32 *)((char *)n + 0) == 0) {
            n = *(void **)((char *)n + 0xC);
            continue;
        }
        if (*(s32 *)((char *)n + 4) != 0) {
            n = *(void **)((char *)n + 0xC);
            continue;
        }
        void *vt = *(void **)((char *)n + 0x10);
        s16 offset = *(s16 *)((char *)vt + 0x10);
        void (*func)(void *) = *(void (**)(void *))((char *)vt + 0x14);
        func((void *)((char *)n + (s32)offset));
        ret = 1;
        *(void **)((char *)arg0 + 4) = *(void **)((char *)n + 0xC);
        break;
    }
    
    if (n == 0) {
        *(void **)((char *)arg0 + 4) = 0;
    }
    
    return ret;
}
