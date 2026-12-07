s32 func_001EF980(void *arg0, s32 arg1) {
    s32 **it = *(s32 ***)arg0;
    s32 **end = *(s32 ***)( (u8 *)arg0 + 4 );
    if (it == end) {
        return 1;
    }
    while (1) {
        s32 *elem = *it;
        s32 a = *elem;
        s32 b = elem[1];
        s32 diff = b - a;
        s32 count = (s32)((u32)diff * 0xAAAAAAABu) >> 2;
        if (count != arg1) {
            return 0;
        }
        it++;
        if (it == end) {
            break;
        }
    }
    return 1;
}
