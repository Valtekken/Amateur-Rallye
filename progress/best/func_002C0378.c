extern s32 func_002C00D8(void *, s32);
extern void func_003F94D0(void *, s32, s32);

s32 func_002C0378(void) {
    u8 frame[0x50];
    s32 i;
    s32 r;
    s32 ok;
    s32 *s0;
    s32 *p;
    s32 n;
    u8 *v;

    for (i = 0xF; i >= 0; i--) {
        frame[0x30 + i] = i;
    }
    r = func_002C00D8(frame, 4);
    s0 = (s32 *)(frame + r);
    ok = 0;
    if ((s32)((u8 *)s0 - frame) > -1) {
        ok = 1;
    }
    if ((s32)((u8 *)s0 - frame) < 4) {
    } else {
        ok = 0;
    }
    func_003F94D0(frame + 0x40, 0xFF, 4);
    if (*(u16 *)(frame + 0x40) != 0xFFFF) {
        ok = 0;
    }
    if (*(s32 *)(frame + 0x40) != -1) {
        ok = 0;
    }
    if (ok == 1) {
        p = s0;
        for (i = 7; i >= 0; i--) {
            if (*p ^ *p) {
                ok = 0;
            }
            p++;
        }
        if (p[1] != (s32)s0) {
            ok = 0;
        }
    }
    if (ok != 1) {
        return ok;
    }
    for (i = 0x24; i >= 0; i -= 4) {
        *(s32 *)((u8 *)s0 + i) = (s32)s0;
    }
    func_003F94D0((u8 *)s0 + 4, 0, 0x20);
    if (s0[0] != (s32)s0) {
        ok = 0;
    }
    p = s0 + 1;
    for (i = 7; i >= 0; i--) {
        if (*p) {
            ok = 0;
        }
        p++;
    }
    if (s0[9] != (s32)s0) {
        ok = 0;
    }
    if (ok != 1) {
        return ok;
    }
    v = (u8 *)s0 + 0x31;
    n = func_002C00D8(v, 4) + 1;
    p = (s32 *)(frame + n);
    if (n == 0) {
        ok = 0;
    }
    if (n >= 5) {
        ok = 0;
    }
    if (((s32)p & 3) != 0) {
        ok = 0;
    }
    if ((u32)p >= (u32)v) {
        ok = 0;
    }
    if ((u32)p >= (u32)(frame + 5)) {
        ok = 0;
    }
    if (ok == 1) {
        if (p[0]) {
            ok = 0;
        }
        if (*(s32 *)(frame + n + 4)) {
            ok = 0;
        }
    }
    return ok;
}
