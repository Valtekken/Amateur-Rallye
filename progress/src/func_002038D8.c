typedef struct { float x, y, z; } Vec3;
typedef struct { float m[3][3]; } Mat3;

extern void func_002033E8(Mat3 *, void *, void *);
extern void func_00203560(Mat3 *, void *, void *);

void func_002038D8(Mat3 *arg0, void *arg1, Vec3 *arg2)
{
    Mat3 t;
    float buf[4];
    int i;

    t = *arg0;
    func_002033E8(&t, arg1, buf);
    func_00203560(&t, arg1, buf);
    for (i = 0; i < 3; i++) {
        arg2[i].x = t.m[0][i];
        arg2[i].y = t.m[1][i];
        arg2[i].z = t.m[2][i];
    }
    {
        Vec3 *a = &arg2[1];
        Vec3 *b = &arg2[2];
        Vec3 c;
        c.x = a->y * b->z - a->z * b->y;
        c.y = a->z * b->x - a->x * b->z;
        c.z = a->x * b->y - a->y * b->x;
        if (arg2[0].x * c.x + arg2[0].y * c.y + arg2[0].z * c.z < 0.0f) {
            arg2[2].x = -arg2[2].x;
            arg2[2].y = -arg2[2].y;
            arg2[2].z = -arg2[2].z;
        }
    }
}
