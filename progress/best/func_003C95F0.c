extern char D_00436128[];

typedef struct { s32 a, b, c, d, e; } __attribute__((packed)) S20_003C95F0;

void *func_003C95F0(void *arg0) {
    *(S20_003C95F0 *)arg0 = *(S20_003C95F0 *)D_00436128;
    return arg0;
}
