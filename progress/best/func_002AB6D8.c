extern s32 D_002AD5A8(s32);
extern void func_00277510(void *, void *, void *);

void func_002AB6D8(void *arg0, s32 arg1) {
    s32 i;
    void *vec;
    s32 val;

    *(s32 *)((char *)arg0 + 0xC) = D_002AD5A8(arg1 * *(s32 *)((char *)arg0 + 4));
    if (arg1 <= 0) return;

    vec = (char *)arg0 + 0x10;
    i = 0;
    do {
        val = *(s32 *)((char *)arg0 + 0xC) + i * *(s32 *)((char *)arg0 + 4);
        if (*(void **)((char *)vec + 4) != *(void **)((char *)vec + 8)) {
            if (*(void **)((char *)vec + 4)) *(s32 *)*(void **)((char *)vec + 4) = val;
            *(void **)((char *)vec + 4) = (char *)*(void **)((char *)vec + 4) + 4;
        } else {
            func_00277510(vec, *(void **)((char *)vec + 4), &val);
        }
        i++;
    } while (i < arg1);
}
