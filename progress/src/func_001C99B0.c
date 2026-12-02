typedef struct { u8 data[40]; s32 last; } Item44;
Item44 *func_001C99B0(register Item44 *p, register Item44 *e, register Item44 *q) {
    while (p != e) {
        if (q) *q = *p;
        p++;
        q++;
    }
    return q;
}
