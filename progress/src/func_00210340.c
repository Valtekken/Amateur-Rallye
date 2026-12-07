typedef struct { float x, y, z, w; } V4;

void func_00210340(V4 *arg0, V4 *arg1, V4 *arg2) {
    while (arg0 != arg1) {
        arg0->x = arg2->x;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
        arg0->w = arg2->w;
        arg0++;
    }
}
