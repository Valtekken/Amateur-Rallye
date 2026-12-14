void func_0016FCF8(void *, s32, s32);

typedef struct {
    u8 pad0[0x80];
    s32 count;
    s32 arr[64];
} S;

void func_0016FEE0(void *arg0, s32 arg1) {
    S *o = (S *)arg0;
    s32 idx = 0;
    s32 tmp = o->count - 1;
    s32 i;
    s32 *p;
    s32 flag;

    if (idx < tmp) idx = tmp;
    if (idx == 1) idx = 0;

    if (o->arr[idx] != 0) {
        func_0016FCF8(arg0, idx, arg1);
        return;
    }
    flag = 1;
    p = &o->arr[idx];
    i = idx - 1;
    while (1) {
        if (i < 0) { flag = 0; break; }
        p--;
        if (*p != 0) break;
        i--;
    }
    if (flag == 0) return;
    if (i == 1) return;
    func_0016FCF8(arg0, i, arg1);
}
