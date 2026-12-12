typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;

int func_00244DE0(V3 *a0, V4 *a1, V3 *a2, V3 *a3, V3 *a4, V3 *a5, V3 *a6) {
    float t;
    float ix, iy, iz;
    float dx, dy, dz;
    float r;
    V3 tmp;

    t = -(a1->w + (a1->x * a3->x + a1->y * a3->y + a1->z * a3->z))
        / (a1->x * a4->x + a1->y * a4->y + a1->z * a4->z);

    tmp.x = a4->x * t;
    tmp.y = a4->y * t;
    tmp.z = a4->z * t;

    ix = a3->x + tmp.x;
    iy = a3->y + tmp.y;
    iz = a3->z + tmp.z;

    dx = ix - a2->x;
    dy = iy - a2->y;
    dz = iz - a2->z;

    r = a0->y; /* placeholder */
    r = *(float *)((char *)a0 + 0x14);
    if ((dx * dx + dy * dy + dz * dz) < (r * r * (r * r))) {
        if (t < 0.0f) {
            a6->x = a1->x;
            a6->y = a1->y;
            a6->z = a1->z;
            a5->z = iz;
            a5->x = ix;
            a5->y = iy;
            return 1;
        }
        return 0;
    }
    return 0;
}
