void func_0021A910(s32 arg0, s32 arg1, void *arg2) {
    char *d = (char*)arg0 + 0x24;
    s32 p = arg0;
    if (p != arg1) {
        char *q = (char*)arg2 + 0x24;
        do {
            *(f32*)(d - 0x24) = *(f32*)((char*)arg2 + 0x0);
            *(f32*)(d - 0x20) = *(f32*)((char*)arg2 + 0x4);
            *(f32*)(d - 0x1C) = *(f32*)((char*)arg2 + 0x8);
            *(f32*)(d - 0x18) = *(f32*)((char*)arg2 + 0xC);
            *(f32*)(d - 0x14) = *(f32*)((char*)arg2 + 0x10);
            *(f32*)(d - 0x10) = *(f32*)((char*)arg2 + 0x14);
            *(f32*)(d - 0xC) = *(f32*)((char*)arg2 + 0x18);
            *(f32*)(d - 0x8) = *(f32*)((char*)arg2 + 0x1C);
            *(f32*)(d - 0x4) = *(f32*)((char*)arg2 + 0x20);
            *(f32*)(d) = *(f32*)((char*)arg2 + 0x24);
            *(f32*)(d + 0x4) = *(f32*)(q + 0x4);
            *(f32*)(d + 0x8) = *(f32*)(q + 0x8);
            *(f32*)(d + 0xC) = *(f32*)(q + 0xC);
            *(s32*)(d + 0x10) = *(s32*)((char*)arg2 + 0x34);
            p += 0x38;
            d += 0x38;
        } while (p != arg1);
    }
}
