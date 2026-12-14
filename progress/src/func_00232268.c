extern float D_004265E4;
extern float D_00426508[]; /* 3 floats */

typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;

static inline void touch(V4 *p) { p->w = p->w; }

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
        V4 pos;
        V4 dir;
        float t;

        *arg3 = 1;
        t = (arg1->w - (p->x * arg1->x + p->y * arg1->y + p->z * arg1->z)) / dot;
        dir.x = arg2->x * t;
        dir.y = arg2->y * t;
        dir.z = arg2->z * t;
        pos.x = p->x + dir.x;
        pos.y = p->y + dir.y;
        pos.z = p->z + dir.z;
        touch(&pos);
        touch(&dir);
        arg0->x = pos.x;
        arg0->y = pos.y;
        arg0->z = pos.z;
    }
    return arg0;
}
