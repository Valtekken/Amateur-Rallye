typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0xC0]; f32 x, y, z; } Ctx;
typedef struct { char pad[0x48]; signed char key; char pad2[4]; Vec3 *pos; } E;

extern void func_0026D1C8(E **, E **, E **, s32, Ctx *);
extern E **func_0026D358(E **, E **, E *, Ctx *);

static f32 dist2(E *e, Ctx *c) {
    f32 dx = c->x - e->pos->x;
    f32 dy = c->y - e->pos->y;
    f32 dz = c->z - e->pos->z;
    return dx * dx + dy * dy + dz * dz;
}

static s32 less(E *a, E *b, Ctx *c) {
    if (b->key < a->key) return 1;
    if (a->key != b->key) return 0;
    return dist2(b, c) < dist2(a, c);
}

void func_0026D508(E **lo, E **hi, s32 unused, s32 depth, Ctx *ctx) {
    s32 count;
    E **mid, **last, **pivot;

    while ((count = (s32)(hi - lo)) > 0x10) {
        if (depth == 0) {
            func_0026D1C8(lo, hi, hi, 0, ctx);
            return;
        }
        depth--;
        mid = lo + count / 2;
        last = hi - 1;
        if (less(*lo, *mid, ctx)) {
            if (less(*mid, *last, ctx)) pivot = mid;
            else if (less(*lo, *last, ctx)) pivot = last;
            else pivot = lo;
        } else {
            if (less(*mid, *last, ctx)) {
                if (less(*lo, *last, ctx)) pivot = lo;
                else pivot = last;
            } else pivot = mid;
        }
        pivot = func_0026D358(lo, hi, *pivot, ctx);
        func_0026D508(pivot, hi, 0, depth, ctx);
        lo = pivot;
    }
}
