extern long long func_003C8C48(short, short, short, int, int, int);

int func_003C90E8(void *arg0, short arg1, short arg2, short arg3, short arg4, short arg5) {
    int temp_7 = (int)arg3 << 16;
    int temp_8 = (int)arg4 << 16;
    int temp_9 = (int)arg5 << 16;
    long long var_2;
    long long t;

    *(long long *)((unsigned char *)arg0 + 8) = 0x4D;
    *(long long *)((unsigned char *)arg0 + 0) = (((long long)(((int)arg2 << 16) >> 22) & 0x3F) << 16) | (((long long)arg1 & 0xF) << 24);
    *(long long *)((unsigned char *)arg0 + 0x18) = 0x4F;
    if (arg4 == 0) {
        t = func_003C8C48(arg1, arg2, arg3, temp_7, temp_8, temp_9);
        var_2 = (((long long)t << 48) >> 48) | (((long long)arg5 & 0xF) << 24) | ((long long)0x8000 << 17);
    } else {
        t = func_003C8C48(arg1, arg2, arg3, temp_7, temp_8, temp_9);
        var_2 = (((long long)t << 48) >> 48) | (((long long)arg5 & 0xF) << 24);
    }
    *(long long *)((unsigned char *)arg0 + 0x10) = var_2;
    *(long long *)((unsigned char *)arg0 + 0x28) = 0x19;
    *(long long *)((unsigned char *)arg0 + 0x20) = (((long long)(0x800 - ((long long)(arg3 >> 1) << 48 >> 48)) << 36) | ((long long)(0x800 - ((long long)(arg2 >> 1) << 48 >> 48)) * 0x10));
    *(long long *)((unsigned char *)arg0 + 0x38) = 0x41;
    *(long long *)((unsigned char *)arg0 + 0x30) = (((long long)(arg2 - 1) << 16) | (((long long)(arg3 - 1) << 48)));
    *(long long *)((unsigned char *)arg0 + 0x48) = 0x1A;
    *(long long *)((unsigned char *)arg0 + 0x40) = *(long long *)((unsigned char *)arg0 + 0x40) | 1;
    *(long long *)((unsigned char *)arg0 + 0x58) = 0x46;
    *(long long *)((unsigned char *)arg0 + 0x50) = *(long long *)((unsigned char *)arg0 + 0x50) | 1;
    *(long long *)((unsigned char *)arg0 + 0x68) = 0x45;
    if (arg1 & 2) {
        *(long long *)((unsigned char *)arg0 + 0x60) = *(long long *)((unsigned char *)arg0 + 0x60) | 1;
    } else {
        *(long long *)((unsigned char *)arg0 + 0x60) = *(long long *)((unsigned char *)arg0 + 0x60) & ~1;
    }
    *(long long *)((unsigned char *)arg0 + 0x78) = 0x48;
    if (arg4 != 0) {
        *(long long *)((unsigned char *)arg0 + 0x70) = (((long long)arg4 & 3) << 17) | 0x10000;
    } else {
        *(long long *)((unsigned char *)arg0 + 0x70) = 0x30000;
    }
    return 8;
}
