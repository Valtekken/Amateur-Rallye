extern void func_002EE0E0(void *a, void *b, void *c, void *d, void *e);
extern void *func_002EE080(void *a, s32 b, s32 c, s32 d);
extern s32 D_0049B160[3];
extern s32 D_0049B170[3];

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x18]; f32 unk18; u8 pad1c[0x10]; V3 unk28; } Hit;
typedef struct { u8 pad[0x18]; s32 *unk18; u8 pad1c[0xC]; void *unk28; } Mesh;

s32 func_002EA308(Hit *arg0, V3 *arg1, void *arg2, V3 *arg3, Mesh *arg4) {
    s32 i;
    s32 j;
    s32 k;
    s32 idx;
    s32 count;
    s32 *base;
    void *grid;

    grid = arg4->unk28;
    func_002EE0E0(grid, arg1, arg2, D_0049B160, D_0049B170);
    arg0->unk18 = 10000000000.0f;

    if ((arg3->x * arg3->x + arg3->y * arg3->y + arg3->z * arg3->z) < 1.1920929e-7f) {
        return 0;
    }

    base = *(s32 **)arg4->unk18;

    i = D_0049B160[0];
    if (D_0049B170[0] < i) goto end;

    while (1) {
        j = D_0049B160[1];
        if (D_0049B170[1] < j) goto next_i_end;
        while (1) {
            k = D_0049B160[2];
            if (D_0049B170[2] < k) goto next_j_end;
            while (1) {
                void *cell = func_002EE080(grid, i, j, k);
                if (cell != 0) {
                    s32 *begin = ((s32 **)cell)[0];
                    s32 *endp = ((s32 **)cell)[1];
                    count = (endp - begin) / 3;
                    if (count > 0) {
                        idx = 0;
                        do {
                            s32 *p = begin + idx * 3;
                            V3 *v0 = (V3 *)((u8 *)base + p[0] * 0x30 + 0x20);
                            V3 *v1 = (V3 *)((u8 *)base + p[1] * 0x30 + 0x20);
                            V3 *v2 = (V3 *)((u8 *)base + p[2] * 0x30 + 0x20);
                            f32 e1x = v1->x - v0->x;
                            f32 e1y = v1->y - v0->y;
                            f32 e1z = v1->z - v0->z;
                            f32 e2x = v2->x - v0->x;
                            f32 e2y = v2->y - v0->y;
                            f32 e2z = v2->z - v0->z;
                            f32 px = arg3->y * e2z - arg3->z * e2y;
                            f32 py = arg3->z * e2x - arg3->x * e2z;
                            f32 pz = arg3->x * e2y - arg3->y * e2x;
                            f32 det = e1x * px + e1y * py + e1z * pz;
                            if (det >= 1.1920929e-7f) {
                                f32 tx = arg1->x - v0->x;
                                f32 ty = arg1->y - v0->y;
                                f32 tz = arg1->z - v0->z;
                                f32 u = tx * px + ty * py + tz * pz;
                                if (u >= 0.0f && u <= det) {
                                    f32 qx = ty * e1z - tz * e1y;
                                    f32 qy = tz * e1x - tx * e1z;
                                    f32 qz = tx * e1y - ty * e1x;
                                    f32 v = arg3->x * qx + arg3->y * qy + arg3->z * qz;
                                    if (v >= 0.0f && (u + v) <= det) {
                                        f32 t = (e2x * qx + e2y * qy + e2z * qz) / det;
                                        if (t >= 0.0f && t < arg0->unk18) {
                                            arg0->unk18 = t;
                                            arg0->unk28.x = e1y * e2z - e1z * e2y;
                                            arg0->unk28.y = e1z * e2x - e1x * e2z;
                                            arg0->unk28.z = e1x * e2y - e1y * e2x;
                                        }
                                    }
                                }
                            }
                            idx++;
                        } while (idx < count);
                    }
                }
                k++;
                if (k > D_0049B170[2]) break;
            }
        next_j_end:
            j++;
            if (j > D_0049B170[1]) break;
        }
    next_i_end:
        i++;
        if (i > D_0049B170[0]) break;
    }

end:
    if (arg0->unk18 == 10000000000.0f) {
        return 0;
    }
    return 1;
}
