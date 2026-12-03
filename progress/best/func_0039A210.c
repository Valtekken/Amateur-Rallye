typedef struct { unsigned long long v __attribute__((packed)); } U64P;

s32 func_0039A210(register s32 a0, register s32 a1, register s32 a2, register s32 a3, register s32 a4) {
    register s32 d;
    register s32 tmp;
    s32 count;
    d = a1 - a0;
    count = d >> 3;
    while (count > 0) {
        a2 -= 8;
        tmp = a2;
        a1 -= 8;
        *(U64P *)tmp = *(U64P *)a1;
        count--;
    }
    return a2;
}
