extern void func_001577C8(void *, void *, void *);
extern void func_003F93CC(void *, void *, s32);

typedef struct { float x, y, z; } Vec3;
typedef struct Q { char pad[0x50]; Vec3 pos; } Q;
typedef struct P { char pad[0x50]; Q *q; } P;
typedef struct { P **begin; P **end; P **cap; } VecP;
typedef struct { float x[4]; } Big;
static inline void touch(Big *p) { p->x[0] = p->x[0]; }

typedef struct Obj {
    char pad0[0xC];
    float radius;
    char pad1[0x34];
    VecP v1;
    char pad2[0x18];
    VecP v2;
    Vec3 pos;
} Obj;

void func_001AFDD8(Obj *arg0)
{
    P **it;
    P **end;
    P *p;
    P *value;
    Vec3 center;
    float radiusSq;
    float dx;
    float dy;
    float dz;
    float dist2;
    Big unused;

    touch(&unused);

    if (arg0->v1.begin == arg0->v1.end) return;

    center.x = arg0->pos.x;
    center.y = arg0->pos.y;
    center.z = arg0->pos.z;
    center.y = 0.0f;
    radiusSq = arg0->radius * arg0->radius;

    if (arg0->v1.end == arg0->v1.begin) return;

    it = arg0->v1.begin;
    while (it != arg0->v1.end) {
        p = *it;
        {
            Q *q = p->q;
            dx = q->pos.x - center.x;
            dy = q->pos.y - center.y;
            dz = q->pos.z - center.z;
            dist2 = dx * dx + dy * dy + dz * dz;
        }
        if (dist2 < radiusSq) {
            VecP *v2 = &arg0->v2;
            value = p;
            if (v2->end == v2->cap) {
                func_001577C8(v2, v2->end, &value);
            } else {
                if (v2->end != 0) *v2->end = p;
                v2->end = v2->end + 1;
            }

            end = it + 1;
            if (end != arg0->v1.end) {
                func_003F93CC(it, end, (s32)((char *)arg0->v1.end - (char *)end) >> 2 << 2);
            }
            arg0->v1.end = arg0->v1.end - 1;
        } else {
            it = it + 1;
        }
    }
}
