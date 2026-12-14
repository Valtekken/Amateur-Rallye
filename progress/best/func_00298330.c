typedef struct { float x, y, z, w; } V;
typedef struct { char p[0x30]; int lo, hi; char q[8]; V delta; int dir, pos; } A;
typedef struct { char p[0x10]; V color; char q[0x68]; int version; } C;
typedef struct { char p[0x4c]; C *c; } B;

void func_00298330(A *a, B *b) {
    V tmp;
    V old;
    V v;
    C *c;
    int dir;
    V *d;

    if (a->pos < a->hi && a->lo < a->pos) {
        c = b->c;
        dir = a->dir;
        tmp = c->color;
        old.x = tmp.x;
        old.y = tmp.y;
        old.z = tmp.z;
        old.w = tmp.w;
        v.x = tmp.x;
        v.y = tmp.y;
        v.z = tmp.z;
        v.w = tmp.w;
        d = &a->delta;
        if (dir) {
            v.x = old.x + d->x;
            v.y = old.y + d->y;
            v.z = old.z + d->z;
            v.w = old.w + d->w;
        } else {
            v.x = old.x - d->x;
            v.y = old.y - d->y;
            v.z = old.z - d->z;
            v.w = old.w - d->w;
        }
        if (1.0f < v.x) v.x = 1.0f;
        if (1.0f < v.y) v.y = 1.0f;
        if (1.0f < v.z) v.z = 1.0f;
        if (1.0f < v.w) v.w = 1.0f;
        if (v.x < 0.0f) v.x = 0.0f;
        if (v.y < 0.0f) v.y = 0.0f;
        if (v.z < 0.0f) v.z = 0.0f;
        if (v.w < 0.0f) v.w = 0.0f;
        if (!(__builtin_fabsf(old.x - v.x) <= 0.0001f && __builtin_fabsf(old.y - v.y) <= 0.0001f && __builtin_fabsf(old.z - v.z) <= 0.0001f && __builtin_fabsf(old.w - v.w) <= 0.0001f)) {
            c = b->c;
            c->color.x = v.x;
            c->color.y = v.y;
            c->color.z = v.z;
            c->color.w = v.w;
            c->version++;
        }
    }
}
