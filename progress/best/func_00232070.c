typedef struct { float x; float y; float z; } V;
typedef struct { float x; float y; float z; float w; } V4;

extern void func_00231290(void *arg0, V *arg1, V *arg2);
extern float func_003F3E80(float);

float sqrtf(float x) { return func_003F3E80(x); }

void *func_00232070(void *arg0, V4 *arg1, V4 *arg2) {
    float a1x = arg1->x;
    float a1y = arg1->y;
    float a1z = arg1->z;
    float a1w = arg1->w;
    float a2x = arg2->x;
    float a2y = arg2->y;
    float a2z = arg2->z;
    float a2w = arg2->w;

    float cy = a1z * a2x - a1x * a2z;
    float cz = a1x * a2y - a1y * a2x;
    float cy2 = cy * cy;
    float cz2 = cz * cz;
    float cx = a1y * a2z - a1z * a2y;
    float cx2 = cx * cx;

    float bx;
    float by;
    float bz;

    if (cy2 < cz2 && cx2 < cz2 && 0.0f < cz2) {
        bz = 0.0f;
        by = -((a2x * a1w) - (a1x * a2w)) / cz;
        bx = -((a1y * a2w) - (a2y * a1w)) / cz;
    } else if (cx2 < cy2) {
        by = 0.0f;
        if (0.0f < cy2) {
            bz = ((a2x * a1w) - (a1x * a2w)) / cy;
            bx = ((a1z * a2w) - (a2z * a1w)) / cy;
        } else {
            bx = 0.0f;
            bz = 0.0f;
        }
    } else {
        bx = 0.0f;
        if (0.0f < cx2) {
            bz = -((a2y * a1w) - (a1y * a2w)) / cx;
            by = -((a1z * a2w) - (a2z * a1w)) / cx;
        } else {
            by = 0.0f;
            bx = 0.0f;
            bz = 0.0f;
        }
    }

    {
        float len2 = (cx2 + cy2) + cz2;
        float inv;
        V a;
        V b;

        inv = __builtin_sqrtf(len2);

        b.x = bx;
        b.y = by;
        b.z = bz;
        a.x = cx / inv;
        a.y = cy / inv;
        a.z = cz / inv;

        func_00231290(arg0, &a, &b);
    }

    return arg0;
}
