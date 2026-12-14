typedef struct { float x, y, z; } Vec3;
typedef struct { float m[3][3]; } Mat3;
extern void func_002033E8(Mat3 *, void *, void *);
extern void func_00203560(Mat3 *, void *, void *);

void func_002038D8(Mat3 *arg0, void *arg1, Vec3 *arg2)
{
    Mat3 t = *arg0;
    float buf[4];
    Vec3 c;
    int i;

    func_002033E8(&t, arg1, buf);
    func_00203560(&t, arg1, buf);
    for (i = 0; i < 3; i++) {
        arg2[i].x = t.m[0][i];
        arg2[i].y = t.m[1][i];
        arg2[i].z = t.m[2][i];
    }
    c.x = arg2[1].y * arg2[2].z - arg2[1].z * arg2[2].y;
    c.y = arg2[1].z * arg2[2].x - arg2[1].x * arg2[2].z;
    c.z = arg2[1].x * arg2[2].y - arg2[1].y * arg2[2].x;
    if (arg2[0].x * c.x + arg2[0].y * c.y + arg2[0].z * c.z < 0.0f) {
        arg2[2].x = -arg2[2].x;
        arg2[2].y = -arg2[2].y;
        arg2[2].z = -arg2[2].z;
    }
}
