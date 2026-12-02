typedef struct { u8 *begin; u8 *end; } Range;
extern s32 func_003FA760(void *, s32);

s32 func_001F8DB8(Range *arg0, void *arg1) {
    u8 *p = arg0->begin;
    s32 ret = -1;
    for (;;) {
        s32 found = 0;
        s32 val;
        if (p == arg0->end) break;
        val = *(s32 *)p;
        if (val != 0 && arg1 != 0) {
            if (func_003FA760(arg1, val) == 0) found = 1;
        }
        if (found) {
            ret = (s32)((u32)(p - arg0->begin) * 0xAAAAAAABu) >> 2;
            break;
        }
        p += 12;
    }
    return ret;
}
