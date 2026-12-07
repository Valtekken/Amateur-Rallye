typedef struct { f32 x, y, z; } V3;

extern f32 func_002A4160(f32 *v);

void func_00288BD0(void *arg0, V3 *arg1, V3 *arg2, V3 *arg3) {
    f32 px, py, pz;
    f32 nx, ny, nz;
    f32 plane[4];
    f32 inv;
    f32 base_x_nx;
    f32 tmp0_2;
    f32 tmp2_2;
    f32 tmp4;
    f32 tmp5;
    f32 tmp6;
    f32 tmp1;
    f32 tmp3;
    f32 c1x, c1y, c1z;
    f32 c2x, c2y, c2z;
    f32 outx, outy, outz;

    px = arg1->x;
    py = arg1->y;
    pz = arg1->z;

    nx = arg3->x;
    ny = arg3->y;
    nz = arg3->z;

    plane[0] = nx;
    plane[1] = ny;
    plane[2] = nz;
    plane[3] = -((nx * arg2->x) + (ny * arg2->y) + (nz * arg2->z));

    inv = func_002A4160(plane);

    plane[0] *= inv;
    plane[1] *= inv;
    plane[2] *= inv;
    plane[3] *= inv;

    base_x_nx = px * plane[0];
    tmp0_2 = base_x_nx + (py * plane[1]) + (pz * plane[2]) + plane[3];
    tmp6 = py - tmp0_2;
    tmp4 = py + tmp0_2;

    /* candidate scratch in target order */
    c1x = px;
    c1y = tmp4;
    c1z = pz;
    c2x = px;
    c2y = tmp6;
    c2z = pz;

    tmp1 = plane[1];
    tmp3 = pz * plane[2];

    if (!(fabsf(base_x_nx + (tmp4 * tmp1) + tmp3 + plane[3]) <
          fabsf(base_x_nx + (tmp6 * tmp1) + tmp3 + plane[3]))) {
        outy = tmp6;
    } else {
        outy = tmp4;
    }
    outx = px;
    outz = pz;

    /* keep outputs matching target store order */
    arg1->x = outx;
    arg1->z = outz;
    arg1->y = outy;
}
