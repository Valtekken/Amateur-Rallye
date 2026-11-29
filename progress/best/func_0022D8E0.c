extern void *func_0024F6E0(void *, void *);

void func_0022D8E0(void *arg0) {
    void *sp[4];
    void *obj;
    char *p17;
    s32 count;
    char *p18;
    float maxx, maxy, maxz, minx, miny, minz;
    float sx, sy, sz;
    float dx, dy, dz;
    int i, j, k;

    func_0024F6E0(sp, *(void **)((char *)arg0 + 0x24));
    obj = sp[0];
    p17 = *(char **)((char *)obj + 0x10);
    if (obj != 0) {
        s32 ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
    }

    func_0024F6E0(sp, *(void **)((char *)arg0 + 0x24));
    obj = sp[0];
    count = *(s32 *)((char *)obj + 8);
    if (obj != 0) {
        s32 ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
    }

    func_0024F6E0(sp, *(void **)((char *)arg0 + 0x50));
    obj = sp[0];
    p18 = *(char **)((char *)obj + 0x10);
    if (obj != 0) {
        s32 ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            void *vt = *(void **)((char *)obj + 4);
            ((void (*)(void *, int))*(void **)((char *)vt + 0xC))((char *)obj + *(s16 *)((char *)vt + 8), 3);
        }
    }

    maxx = minx = *(float *)(p17 + 0);
    maxy = miny = *(float *)(p17 + 4);
    maxz = minz = *(float *)(p17 + 8);
    sx = *(float *)((char *)arg0 + 0x58);
    sy = *(float *)((char *)arg0 + 0x5C);
    sz = *(float *)((char *)arg0 + 0x60);

    if (count > 1) {
        char *p = p17 + 0xC;
        int n = count - 1;
        do {
            float v = *(float *)(p + 0);
            float t;
            t = minx; if (v < minx) t = v; minx = t;
            t = maxx; if (v < maxx) t = v; maxx = t;
            v = *(float *)(p + 4);
            t = miny; if (v < miny) t = v; miny = t;
            t = maxy; if (v < maxy) t = v; maxy = t;
            v = *(float *)(p + 8);
            t = minz; if (v < minz) t = v; minz = t;
            t = maxz; if (v < maxz) t = v; maxz = t;
            p += 0xC;
            n--;
        } while (n != 0);
    }

    dx = (maxx - minx) * sx;
    dy = (maxy - miny) * sy;
    dz = (maxz - minz) * sz;

    {
        char *out = p18;
        int ii = 0;
        do {
            float x = (ii != 0) ? (maxx + dx) : (minx - dx);
            int jj = 0;
            do {
                float y = (jj != 0) ? (maxy + dy) : (miny - dy);
                int kk = 0;
                do {
                    float z = (kk != 0) ? (maxz + dz) : (minz - dz);
                    *(float *)(out + 0) = x;
                    *(float *)(out + 4) = y;
                    *(float *)(out + 8) = z;
                    out += 0xC;
                    kk++;
                } while (kk < 2);
                jj++;
            } while (jj < 2);
            ii++;
        } while (ii < 2);
    }
}
