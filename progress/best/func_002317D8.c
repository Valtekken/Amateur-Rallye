typedef struct { float x,y,z; } V3;
typedef struct { V3 n; V3 p; } Obj;
extern float D_004265E4;
extern float func_003F3E80(float);
int func_002317D8(Obj *a, Obj *b) {
    float dot = a->n.x*b->n.x + a->n.y*b->n.y + a->n.z*b->n.z;
    if (1.0f - D_004265E4 < dot) {
        float dx = b->p.x - a->p.x;
        float dy = b->p.y - a->p.y;
        float dz = b->p.z - a->p.z;
        float t = dx*a->n.x + dy*a->n.y + dz*a->n.z;
        float rx = a->p.x + a->n.x*t - b->p.x;
        float ry = a->p.y + a->n.y*t - b->p.y;
        float rz = a->p.z + a->n.z*t - b->p.z;
        float l2 = rx*rx + ry*ry + rz*rz;
        if (sqrtf(l2) < D_004265E4) return 1;
    }
    return 0;
}
