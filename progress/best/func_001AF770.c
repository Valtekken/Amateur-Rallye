extern void func_001577C8(void *, void *, void *);
extern s32 func_001B0630(void *);
extern f32 func_001D5E70(s32, f32, f32);
extern s32 func_001D5EB0(s32, s32, s32);
extern s32 func_001D5F70(void);

typedef struct { f32 x, y, z, w; } Vec;
typedef struct { s32 b, e; } QH;

void func_001AF770(char *arg0) {
    Vec v0, v10;
    Vec v1s;
    void *itemLocal[1];
    void **tail = (void **)(arg0 + 0x38);
    f32 *pf = (f32 *)(arg0 + 0x20);

    if (tail[0] != tail[1]) {
        QH *q = *(QH **)(arg0 + 0xA8);
        if (q != 0) {
            s32 b = q->b;
            s32 e = q->e;
            if (((s32)((u32)(e - b) * 0xCCCCCCCDu) >> 4) != 0) {
                f32 c1 = 0.1f;
                f32 c2 = 1.0f;
                s32 t = func_001D5F70();
                f32 rv = func_001D5E70(t, c1, c2);
                f32 val = *pf;
                val = val + 0.0035f;
                *pf = val;
                c1 = val * c1;
                if (rv < c1) {
                    s32 rnd;
                    s32 cnt;
                    s32 n;
                    s32 idx;
                    char *qbase;
                    char *vptr;
                    f32 *refp;
                    f32 refx, refy, refz;
                    f32 dx, dy, dz, d2, t2, m2;

                    *pf = 0.0f;
                    rnd = func_001D5EB0(func_001D5F70(), 0, *(s32 *)(arg0 + 0x30));
                    cnt = ((s32 *)tail[1] - (s32 *)tail[0]);
                    n = (u32)cnt < (u32)rnd ? cnt : rnd;
                    if (n > 0) {
                        idx = func_001B0630(arg0);
                        qbase = *(char **)(arg0 + 0xA8);
                        refx = *(f32 *)(arg0 + 0x74);
                        refp = (f32 *)(arg0 + 0x74);
                        m2 = *(f32 *)(arg0 + 0x10);
                        t2 = *(f32 *)(arg0 + 0x0C);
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
                        dy = dy * dy;
                        refy = refp[1];
                        d2 = dx + dy;
                        refz = refp[2];
                        v10.x = *(f32 *)(vptr - 0x20);
                        v10.y = *(f32 *)(vptr - 0x1C);
                        v10.z = *(f32 *)(vptr - 0x18);
                        v1s.x = refx;
                        v1s.y = refy;
                        v1s.y = v0.y;
                        dz = v0.z - refz;
                        dz = dz * dz;
                        d2 = d2 + dz;
                        v1s.z = refz;

                        if (t2 < d2) {
                            if (d2 < m2 && n > 0) {
                                void **loopTail = tail;
                                void **pItem = itemLocal;
                                f32 one = c2;
                                for (s32 i = 0; i < n; i++) {
                                    char *item;
                                    char *dst;
                                    void **wq = (void **)(arg0 + 0x5C);
                                    void *h = wq[0];

                                    item = *(char **)((char *)loopTail[1] - 4);
                                    *pItem = item;
                                    loopTail[1] = (char *)loopTail[1] - 4;
                                    dst = (char *)*(s32 *)item + 0x50;
                                    *(f32 *)(dst + 0x00) = v0.x;
                                    *(f32 *)(dst + 0x04) = v0.y;
                                    *(f32 *)(dst + 0x08) = v0.z;
                                    *(f32 *)(dst + 0x0C) = one;

                                    dst = (char *)*(s32 *)item + 0x30;
                                    *(f32 *)(dst + 0x00) = v10.x;
                                    *(f32 *)(dst + 0x04) = v10.y;
                                    *(f32 *)(dst + 0x08) = v10.z;
                                    *(s32 *)(dst + 0x0C) = 0;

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
