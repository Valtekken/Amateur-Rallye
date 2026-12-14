typedef struct { float x, y, z; } Vec3;

void func_0022ECF8(Vec3 *out, int count, Vec3 *pts) {
    float minx = pts->x;
    float miny = pts->y;
    float minz = pts->z;
    float maxx = minx;
    float maxy = miny;
    float maxz = minz;
    int i;
    Vec3 v;
    int one = 1;

    if (one < count) {
        Vec3 *p = pts + 1;
        i = count - 1;
        do {
            float x = p->x;
            float t, u;
            t = x;
            if (minx < x) t = minx;
            minx = t;
            u = x;
            if (maxx < x) u = x; else u = maxx;
            maxx = u;

            float y = p->y;
            t = y;
            if (miny < y) t = miny;
            miny = t;
            u = y;
            if (maxy < y) u = y; else u = maxy;
            maxy = u;

            float z = p->z;
            t = z;
            if (minz < z) t = minz;
            minz = t;
            u = z;
            if (maxz < z) u = z; else u = maxz;
            maxz = u;

            p++;
            i--;
        } while (i != 0);
    }

    v.y = (miny + maxy) * 0.5f;
    v.z = (minz + maxz) * 0.5f;
    v.x = (minx + maxx) * 0.5f;
    out->y = v.y;
    out->z = v.z;
    out->x = v.x;
}
