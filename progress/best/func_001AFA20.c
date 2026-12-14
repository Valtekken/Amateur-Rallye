extern void func_001577C8(void *, void *, void *);
extern s32 func_001B06D8(void *);
extern f32 func_001D5E70(s32, f32, f32);
extern s32 func_001D5EB0(s32, s32, s32);
extern s32 func_001D5F70(void);

typedef struct { f32 x, y, z, w; } Vec;
typedef struct { s32 b, e; } QH;

void func_001AFA20(char *arg0) {
    Vec v0, v10;
    void *itemLocal[1];
    void **tail = (void **)(arg0 + 0x38);
    f32 *pf = (f32 *)(arg0 + 0x1C);

    if (tail[0] != tail[1]) {
        QH *q = *(QH **)(arg0 + 0xAC);
        if (q != NULL) {
            if (((s32)((u32)(q->e - q->b) * 0xCCCCCCCDu) >> 4) != 0) {
                f32 c1 = 0.1f;
                f32 c2 = 1.0f;
                s32 t = func_001D5F70();
                f32 rv = func_001D5E70(t, c1, c2);
                f32 val = *pf;
                val = val + 0.003f;
                *pf = val;
                c1 = val * c1;
                if (rv < c1) {
                    s32 rnd;
                    s32 cnt;
                    s32 n;
                    s32 idx;
                    s32 i;
                    char *qbase;
                    char *vptr;
                    f32 *refp;
                    f32 refx, refy, refz;
                    f32 dx, dy, dz, d2, t2, m2;

                    *pf = 0.0f;
                    rnd = func_001D5EB0(func_001D5F70(), 0, *(s32 *)(arg0 + 0x2C));
                    cnt = ((s32 *)tail[1] - (s32 *)tail[0]);
                    n = (u32)cnt < (u32)rnd ? cnt : rnd;
                    if (n > 0) {
                        idx = func_001B06D8(arg0);
                        qbase = *(char **)(arg0 + 0xAC);
                        refx = *(f32 *)(arg0 + 0x74);
                        refp = (f32 *)(arg0 + 0x74);
                        m2 = *(f32 *)(arg0 + 0x18);
                        t2 = *(f32 *)(arg0 + 0x14);
                        vptr = *(char **)qbase + idx * 0x50;
                        m2 = m2 * m2;
                        v0.x = *(f32 *)(vptr + 0x40);
                        t2 = t2 * t2;
                        vptr = vptr + 0x40;
                        dx = v0.x - refx;
                        v0.y = *(f32 *)(vptr + 4);
                        dy = v0.y - v0.y;
                        dx = dx * dx;
                        v0.z = *(f32 *)(vptr + 8);
                        v10.x = refx;
                        dy = dy * dy;
                        refy = refp[1];
                        d2 = dx + dy;
                        v10.y = refy;
                        refz = refp[2];
                        v10.y = v0.y;
                        dz = v0.z - refz;
                        dz = dz * dz;
                        d2 = d2 + dz;
                        v10.z = refz;

                        if (t2 < d2) {
                            if (d2 < m2 && n > 0) {
                                void **loopTail = tail;
                                void **pItem = itemLocal;
                                f32 one = c2;
                                for (i = 0; i < n; i++) {
                                    char *item;
                                    char *dst;
                                    void **wq = (void **)(arg0 + 0x68);
                                    void *h = wq[0];

                                    item = *(char **)((char *)loopTail[1] - 4);
                                    *pItem = item;
                                    loopTail[1] = (char *)loopTail[1] - 4;
                                    dst = (char *)*(s32 *)item + 0x50;
                                    *(f32 *)(dst + 0x00) = v0.x;
                                    *(f32 *)(dst + 0x04) = v0.y;
                                    *(f32 *)(dst + 0x08) = v0.z;
                                    *(f32 *)(dst + 0x0C) = one;

                                    if (wq[1] != wq[2] && h == wq[1]) {
                                        if (h != NULL) *(void **)h = item;
                                        wq[1] = (char *)wq[1] + 4;
                                    } else {
                                        func_001577C8(wq, h, pItem);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
