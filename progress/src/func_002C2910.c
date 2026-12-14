extern void func_002C1CC8(void *);
void func_002C2910(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x64) != 0) {
        void *t = *(void **)arg0;
        *(s32 *)((char *)arg0 + 0x18) = 0;
        (*(void (**)(void *))((char *)t + 0x2C))((char *)arg0 + *(s16 *)((char *)t + 0x28));
        func_002C1CC8((char *)arg0 + 0x1C);
        *(s32 *)((char *)arg0 + 0x64) = 0;
    }
}
