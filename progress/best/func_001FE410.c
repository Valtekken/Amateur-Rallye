typedef struct { char *p; } S1;
typedef struct { S1 *s; } S0;
typedef struct { float x, y, z; } V3;
extern int func_001FE3A8(void);
int func_001FE410(S0 *arg0, V3 *min, V3 *max, int idx) {
    float minx;
    float miny;
    float minz;
    float maxx;
    float maxy;
    float maxz;
    char *p;
    int i;
    V3 sp;
    if (idx < func_001FE3A8()) {
        int off = idx * 4;
        miny = 100000.0f;
        i = 3;
        maxy = -100000.0f;
        minx = 100000.0f;
        minz = 100000.0f;
        maxx = -100000.0f;
        maxz = -100000.0f;
        p = arg0->s->p + 0x40 + off * 0x50;
        do {
            float x = *(float *)(p + 0);
            float y = *(float *)(p + 4);
            float z = *(float *)(p + 8);
            if (x < minx) minx = x;
            if (maxx < x) maxx = x;
            if (y < miny) miny = y;
            if (maxy < y) maxy = y;
            if (z < minz) minz = z;
            if (maxz < z) maxz = z;
            i--;
            p += 0x50;
        } while (i >= 0);
        min->z = minz;
        min->x = minx;
        min->y = miny;
        max->z = maxz;
        max->x = maxx;
        max->y = maxy;
        sp.x = maxx;
        sp.y = maxy;
        sp.z = maxz;
        return 1;
    }
    return 0;
}
