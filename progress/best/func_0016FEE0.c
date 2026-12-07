void func_0016FCF8(void *, s32, s32);

void func_0016FEE0(void *arg0, s32 arg1) {
    s32 idx = 0;
    s32 n = *(s32 *)((u8 *)arg0 + 0x80) - 1;
    s32 off;
    s32 *p;

    if (0 < n) idx = n;
    if (idx == 1) idx = 0;

    off = idx * 4;
    p = (s32 *)((u8 *)arg0 + off + 0x84);
    if (*p != 0) {
        func_0016FCF8(arg0, idx, arg1);
        return;
    } else {
        s32 flag = 1;
        s32 *q = (s32 *)((u8 *)arg0 + off + 0x84);
        idx = idx - 1;
        while (1) {
            q--;
            if (idx < 0) {
                flag = 0;
                break;
            }
            if (*q == 0) {
                idx--;
                continue;
            }
            break;
        }
        if (flag != 0) {
            if (idx == 1) {
                return;
            }
            func_0016FCF8(arg0, idx, arg1);
        }
    }
}
