typedef struct { float x, y, z, w; } V4;

V4 *func_00210380(V4 *arg0, s32 arg1, V4 *arg2) {
    V4 *p = arg0;
    if (arg1 != 0) {
        do {
            arg1--;
            if (p != 0) {
                p->x = arg2->x;
                p->y = arg2->y;
                p->z = arg2->z;
                p->w = arg2->w;
            }
            p++;
        } while (arg1 != 0);
    }
    return p;
}
