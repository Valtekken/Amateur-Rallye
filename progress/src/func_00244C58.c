typedef struct { float x, y, z; } Vec3;
extern void func_00244788(void *);
extern void func_00244CF8(void *arg0, Vec3 *a, Vec3 *b, int *c, int *d);

void func_00244C58(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    int z1[3];
    int z2[3];
    Vec3 v1;
    Vec3 v2;

    func_00244788(arg0);
    v1.x = arg1->x;
    v1.y = arg1->y;
    v1.z = arg1->z;
    v2.x = arg2->x;
    v2.y = arg2->y;
    v2.z = arg2->z;
    z1[0] = 0;
    z1[1] = 0;
    z1[2] = 0;
    z2[0] = 0;
    z2[1] = 0;
    z2[2] = 0;
    func_00244CF8(arg0, &v1, &v2, z1, z2);
}
