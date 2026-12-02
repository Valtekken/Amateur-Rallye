typedef struct { char b[8]; } S8;
void func_0039A398(void *dst, void *end, void *src) {
    while (dst != end) {
        *(S8*)dst = *(S8*)src;
        dst = (char*)dst + 8;
    }
}
