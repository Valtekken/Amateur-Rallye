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
    float tmp[4];
    int v1;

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

    v1 = 1;
    if (v1 < count) {
        char *p = p17 + 0xC;
        int n = count - 1;
        do {
            float v = *(float *)(p + 0);
            minx = (v < minx) ? v : minx;
            maxx = (v > maxx) ? v : maxx;
            v = *(float *)(p + 4);
            miny = (v < miny) ? v : miny;
            maxy = (v > maxy) ? v : maxy;
            v = *(float *)(p + 8);
            minz = (v < minz) ? v : minz;
            maxz = (v > maxz) ? v : maxz;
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
                    tmp[0] = x;
                    tmp[1] = y;
                    tmp[2] = z;
                    *(float *)(out + 0) = tmp[0];
                    *(float *)(out + 4) = tmp[1];
                    *(float *)(out + 8) = tmp[2];
                    out += 0xC;
                    kk++;
                } while (kk < 2);
                jj++;
            } while (jj < 2);
            ii++;
        } while (ii < 2);
    }
}
