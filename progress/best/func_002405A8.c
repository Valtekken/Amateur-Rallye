typedef struct { float x, y, z; } P;
typedef struct { char pad[12]; P *p; } Point;
typedef struct { char pad[8]; float x, y, z, w; } Plane;
typedef struct { Point **begin, **end; char pad[16]; Plane **planes, **planesEnd; } Obj;
extern float D_004264A0;
extern s32 func_002407D8(Obj *);

s32 func_002405A8(Obj *o) {
    s32 n = o->planesEnd - o->planes;
    s32 i = 0;
    s32 pos, neg, side;
    f32 d;
    Plane *p;
    P *v;
    if (n > 0) {
        Point **begin = o->begin;
        Point **end = o->end;
        Plane **planes = o->planes;
        s32 m = end - begin;
        do {
            p = planes[i];
            pos = neg = 0;
            {
                f32 *plane = &p->x;
                s32 j;
                for (j = 0; j < m; j++) {
                    v = begin[j]->p;
                    d = plane[0] * v->x + plane[1] * v->y + plane[2] * v->z + plane[3];
                    side = 0;
                    if (D_004264A0 <= d) side = 1;
                    else if (d <= -D_004264A0) side = -1;
                    if (side == -1) neg++;
                    if (side == 1) pos++;
                    if (pos && neg) return 0;
                }
            }
            if (!pos && !neg) return 0;
        } while (++i < n);
    }
    return func_002407D8(o) != 0;
}
