extern s32 D_1FF0000[];

void func_002B1698(s32 arg0) {
    volatile s32 *p = (volatile s32 *)0x01FF0000;
    volatile s32 sentinel;
    volatile s32 *end = &sentinel;
    if (p == end) return;
    do {
        *p++ = arg0;
    } while (p != end);
}
