extern float D_004265E4;
extern float D_00426508[]; /* 3 floats */

typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;

V3 *func_00232268(V3 *arg0, V4 *arg1, V4 *arg2, int *arg3) {
    float dot;

    dot = arg2->x * arg1->x + arg2->y * arg1->y + arg2->z * arg1->z;
    if ((-D_004265E4 < dot) && (dot < D_004265E4)) {
        *arg3 = 0;
        arg0->x = D_00426508[0];
        arg0->y = D_00426508[1];
        arg0->z = D_00426508[2];
    } else {
        V3 *p = (V3 *)&arg2->w;
        float t;
        V3 v;

        *arg3 = 1;
        t = (arg1->w - (p->x * arg1->x + p->y * arg1->y + p->z * arg1->z)) / dot;
        v.x = p->x + arg2->x * t;
        v.y = p->y + arg2->y * t;
        v.z = p->z + arg2->z * t;
        arg0->x = v.x;
        arg0->y = v.y;
        arg0->z = v.z;
    }
    return arg0;
}
