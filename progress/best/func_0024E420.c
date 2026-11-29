extern f32 D_004264A0;
extern f32 D_00478468;
extern f32 func_001CF4C0(f32 *);

typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[8]; f32 nx, ny, nz, dist; } Plane;
typedef struct { char pad0[4]; s32 unk4; char pad1[8]; Vec3 *unkC; } SubObj;
typedef struct { SubObj *unk0, *unk4; } Arg1;
typedef struct { Plane **unk0, **unk4; } Arg2;

s32 func_0024E420(void *a, void *arg1, void *arg2) {
    Arg1 *a1 = (Arg1 *)arg1;
    Arg2 *a2 = (Arg2 *)arg2;
    volatile char pad[0x40];
    s32 count;
    s32 i;
    s32 result;
    f32 p0[3];
    f32 p10[3];

    if (a1->unk0->unk4 != 1) return 1;
    if (a1->unk4->unk4 != 1) return 1;

    count = (s32)((u32)(a2->unk4 - a2->unk0) >> 2);
    if (count <= 0) return 1;

    p0[0] = a1->unk0->unkC->x;
    p0[1] = a1->unk0->unkC->y;
    p0[2] = a1->unk0->unkC->z;
    p10[0] = a1->unk4->unkC->x;
    p10[1] = a1->unk4->unkC->y;
    p10[2] = a1->unk4->unkC->z;

    result = 1;
    i = 0;
    do {
        Plane *O = a2->unk0[i];
        s32 var4 = 0;
        s32 var3 = 0;
        f32 t1 = O->nx * p0[0] + O->ny * p0[1] + O->nz * p0[2] + O->dist;
        if (D_004264A0 <= t1) var4 = 1;
        else if (t1 <= -D_004264A0) var4 = -1;
        f32 t2 = O->nx * p10[0] + O->ny * p10[1] + O->nz * p10[2] + O->dist;
        if (D_004264A0 <= t2) var3 = 1;
        else if (t2 <= -D_004264A0) var3 = -1;

        if (var4 == -1 || (result = 0, var3 == -1)) {
            if (var4 != var3) {
                if (var4 == 1) {
                    f32 d[3];
                    f32 len;
                    d[0] = p10[0] - p0[0];
                    d[1] = p10[1] - p0[1];
                    d[2] = p10[2] - p0[2];
                    len = func_001CF4C0(d);
                    if (len < D_00478468) { d[0] = 0; d[1] = 0; d[2] = 0; }
                    else { d[0] /= len; d[1] /= len; d[2] /= len; }
                    f32 f1 = O->nx * p0[0] + O->ny * p0[1] + O->nz * p0[2];
                    f32 f2 = O->nx * d[0] + O->ny * d[1] + O->nz * d[2];
                    f32 f0 = O->dist + f1;
                    f32 t = -f0 / f2;
                    p0[0] = p0[0] + d[0] * t;
                    p0[1] = p0[1] + d[1] * t;
                    p0[2] = p0[2] + d[2] * t;
                }
                if (var3 == 1) {
                    f32 d[3];
                    f32 len;
                    d[0] = p10[0] - p0[0];
                    d[1] = p10[1] - p0[1];
                    d[2] = p10[2] - p0[2];
                    len = func_001CF4C0(d);
                    if (len < D_00478468) { d[0] = 0; d[1] = 0; d[2] = 0; }
                    else { d[0] /= len; d[1] /= len; d[2] /= len; }
                    f32 f1 = O->nx * p0[0] + O->ny * p0[1] + O->nz * p0[2];
                    f32 f2 = O->nx * d[0] + O->ny * d[1] + O->nz * d[2];
                    f32 f0 = O->dist + f1;
                    f32 t = -f0 / f2;
                    p0[0] = p0[0] + d[0] * t;
                    p0[1] = p0[1] + d[1] * t;
                    p0[2] = p0[2] + d[2] * t;
                }
            }
        }
        i++;
    } while (i < count);
    return result;
}
