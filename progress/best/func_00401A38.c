extern void *func_003F8A30(void *, s32);
extern void *func_003F9728(void *, void *, s32);
extern void func_003F931C(void *, void *, s32);
typedef struct { char *f0; char _c[0x2C]; char *cur; s32 n; char _c2[0x1C]; void *ctx; } B;

s32 func_00401A38(B *a) {
    u32 curv = (u32)a->cur;
    char *buf;
    char *src;
    s32 i;

    if ((char *)curv == (char *)a + 0x40) {
        buf = (char *)func_003F8A30(a->ctx, 0x400);
        if (buf == 0) return -1;
        a->cur = buf;
        a->n = 0x400;
        src = (char *)curv;
        buf = buf + 0x3FD;
        i = 2;
        do {
            buf[i] = src[i];
            i--;
        } while (i >= 0);
        a->f0 = buf;
        return 0;
    } else {
        i = a->n;
        buf = (char *)func_003F9728(a->ctx, (void *)curv, i * 2);
        if (buf == 0) return -1;
        src = buf + i;
        func_003F931C(src, buf, i);
        a->n = i * 2;
        a->f0 = src;
        a->cur = buf;
        return 0;
    }
}
