extern u8 *func_002AEE70(u8 *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void func_003F7300(void);

typedef struct {
    char pad[0x2E0];
    void *f2F0;
} B1;

void *func_002AF670(u8 *arg0, char *arg1, char *arg2, s32 *arg3) {
    u8 op = *arg0++;
    s32 v0, v1;
    u8 *np;

    if (op & 0x40) {
        *arg3 = *arg3 + (op & 0x3F) * *(s32 *)(arg2 + 8);
        return arg0;
    }
    if (op & 0x80) {
        v1 = op & 0x3F;
        np = func_002AEE70(arg0, &v0);
        v0 = v0 * *(s32 *)(arg2 + 0xC);
        arg1[v1] = 1;
        *(u64 *)(arg1 + (v1 << 3) + 0x18) = (u64)v0;
        return np;
    }
    if (op & 0xC0) {
        arg1[(op & 0x3F) + 0x29C] = 0;
        return arg0;
    }
    if (op >= 0x2F) {
        func_003F7300();
        return arg0;
    }
    switch (op) {
    case 0:
        *(s32 *)arg3 = *(u32 *)arg0;
        return arg0 + 4;
    case 1:
        *(s32 *)arg3 = *(s32 *)arg3 + *arg0++;
        return arg0;
    case 2: {
        u16 w = (arg0[0] | (arg0[1] << 8)) & 0xFFFF;
        arg0 += 2;
        *(s32 *)arg3 = *(s32 *)arg3 + w;
        return arg0;
    }
    case 3: {
        s32 w = *(u32 *)arg0;
        arg0 += 4;
        *(s32 *)arg3 = *(s32 *)arg3 + w;
        return arg0;
    }
    case 4: {
        np = func_002AEE70(arg0, &v0);
        return np;
    }
    default:
        func_003F7300();
        return arg0;
    }
}
