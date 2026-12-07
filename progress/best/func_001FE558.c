typedef struct { float x, y, z; } Vec3;
typedef struct { char pad[0x40]; float x, y, z; char pad2[0x4]; } Entry; /* 0x50 */
typedef struct { Entry **pp; } S;

extern int func_001FE3A8(S *s);

void func_001FE558(S *s, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d, int idx) {
    if (idx < func_001FE3A8(s)) {
        int i4 = idx * 4;
        int o0 = i4 * 0x50;
        int o1 = (i4 + 1) * 0x50;
        int o2 = (i4 + 2) * 0x50;
        int o3 = (i4 + 3) * 0x50;
        Entry *base = *s->pp;
        Entry *e;

        e = (Entry *)((char *)base + o0);
        {
            Vec3 *v = (Vec3 *)&e->x;
            a->x = v->x;
            a->y = v->y;
            a->z = v->z;
        }

        base = *s->pp;
        e = (Entry *)((char *)base + o1);
        {
            Vec3 *v = (Vec3 *)&e->x;
            b->x = v->x;
            b->y = v->y;
            b->z = v->z;
        }

        base = *s->pp;
        e = (Entry *)((char *)base + o2);
        {
            Vec3 *v = (Vec3 *)&e->x;
            c->x = v->x;
            c->y = v->y;
            c->z = v->z;
        }

        base = *s->pp;
        e = (Entry *)((char *)base + o3);
        {
            Vec3 *v = (Vec3 *)&e->x;
            d->x = v->x;
            d->y = v->y;
            d->z = v->z;
        }
    }
}
