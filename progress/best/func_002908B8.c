typedef struct { float x, y, z; } Vec3;
typedef struct {
    char pad0[0xC];
    float fC;
    char pad1[4];
    float f14;
    char pad2[0xC];
    Vec3 p24;
    Vec3 p30;
} Obj;

extern void *func_0021F4B0(void);
extern void *func_0021EA20(void *, Vec3 *, Vec3 *, int);
extern float sqrtf(float);

void func_002908B8(Obj *arg0)
{
    Vec3 sp;
    float dir[3];
    char *obj;
    Vec3 *p24 = &arg0->p24;
    float dist;

    obj = func_0021EA20(func_0021F4B0(), p24, &arg0->p30, -1);
    if ((*(int (**)(char *))(*(char **)obj + 0x3C))((char *)obj + *(short *)(*(char **)obj + 0x38)) != 0) {
        (*(void (**)(char *, Vec3 *))(*(char **)obj + 0x14))((char *)obj + *(short *)(*(char **)obj + 0x10), &sp);

        dist = (p24->x - sp.x) * (p24->x - sp.x) + (p24->y - sp.y) * (p24->y - sp.y) + (p24->z - sp.z) * (p24->z - sp.z);
        if (sqrtf(dist) < arg0->fC)
            arg0->f14 = arg0->fC;
        else {
            dist = (p24->x - sp.x) * (p24->x - sp.x) + (p24->y - sp.y) * (p24->y - sp.y) + (p24->z - sp.z) * (p24->z - sp.z);
            arg0->f14 = sqrtf(dist);
        }

        {
            Vec3 *d = &arg0->p30;
            Vec3 *q = &arg0->p24;
            dir[0] = d->x - q->x;
            dist = dir[0] * dir[0];
            dir[1] = d->y - q->y;
            dist += dir[1] * dir[1];
            dir[2] = d->z - q->z;
            dist += dir[2] * dir[2];
            if (dist <= 1.1920929e-7f) {
                dir[0] = 0.0f;
                dir[1] = 0.0f;
                dir[2] = 0.0f;
            } else {
                float inv = 1.0f / sqrtf(dist);
                dir[0] *= inv;
                dir[1] *= inv;
                dir[2] *= inv;
            }
            arg0->p30.x = q->x;
            arg0->p30.y = q->y;
            arg0->p30.z = q->z;
            dir[0] *= arg0->f14;
            dir[1] *= arg0->f14;
            dir[2] *= arg0->f14;
            d->x += dir[0];
            d->y += dir[1];
            d->z += dir[2];
        }
    }
}
