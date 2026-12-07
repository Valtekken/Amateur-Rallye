extern char D_00436128[];

typedef struct { s32 a, b, c, d; } __attribute__((packed)) S16_003C95F0;

void *func_003C95F0(void *arg0) {
    *(S16_003C95F0 *)arg0 = *(S16_003C95F0 *)D_00436128;
    *(s32 *)((char *)arg0 + 16) = *(s32 *)(D_00436128 + 16);
    return arg0;
}
