extern f32 D_00479B58;
extern s32 func_002518D8(void *, void *);

void *func_002404A0(void *arg0, void *arg1) {
    void *ret;
    s32 i;
    s32 count;
    f32 min;

    ret = 0;
    i = 0;
    count = (*(s32 *)((u8 *)arg1 + 4) - *(s32 *)((u8 *)arg1 + 0)) >> 2;
    min = D_00479B58;
    if (count > 0) {
        do {
            void *elem;
            void *p2;
            s32 *base;
            base = *(s32 **)((u8 *)arg1 + 0);
            elem = *(void **)((u8 *)base + (i << 2));
            p2 = (u8 *)elem + 8;
            if (func_002518D8(elem, arg0) != 0) {
                f32 val;
                val = *(f32 *)((u8 *)elem + 8) * *(f32 *)((u8 *)arg0 + 0)
                    + *(f32 *)((u8 *)p2 + 4) * *(f32 *)((u8 *)arg0 + 4)
                    + *(f32 *)((u8 *)p2 + 8) * *(f32 *)((u8 *)arg0 + 8)
                    + *(f32 *)((u8 *)p2 + 12);
                val = __builtin_fabsf(val);
                if (val < min) {
                    min = val;
                    ret = elem;
                }
            }
            i++;
        } while (i < count);
    }
    return ret;
}
