typedef struct {
    u8 pad0[0x60];
    s32 f60;
    u8 pad1[0x80 - 0x64];
    s32 f80;
    s32 arr[64];
} SFE20;

extern void func_0016FCF8(void *, s32, s32);

void func_0016FE20(void *arg0) {
    SFE20 *base = (SFE20 *)arg0;
    s32 two = 2;
    s32 b = base->f80;
    s32 a = base->f60;
    s32 v7 = a - 1;
    s32 t3 = b + 1;
    s32 var6 = v7;
    s32 flag;
    s32 *p;

    if (v7 < t3) var6 = t3;
    if (var6 == 1) var6 = two;
    if (base->arr[var6] != 0) {
        s32 m = var6;
        if (var6 < v7) m = v7;
        func_0016FCF8(arg0, m, 0);
        return;
    }
    flag = 1;
    p = &base->arr[var6];
    var6++;
    while (1) {
        if (v7 < var6) { flag = 0; break; }
        p++;
        if (*p != 0) break;
        var6++;
    }
    if (flag) func_0016FCF8(arg0, var6, 0);
}
