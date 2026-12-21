typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { u8 pad[0x20]; Vec3 pos; u8 color[4]; } Elem;
typedef struct { Elem *begin; Elem *end; } Arr;
typedef struct {
    Arr *arr;
    Arr *arr2;
    s32 unk8;
    f32 f0C;
    f32 f10;
    f32 f14;
    s32 unk18;
    s32 unk1C;
    s32 flag20;
    s32 flag24;
} Ctx;

extern void func_0034DCA0(void *, Vec3 *);

f32 func_0034D8B8(Ctx *ctx, Vec3 *pos, Vec3 *dir, f32 arg3, f32 arg4)
{
    Vec3 sp;
    s32 i;
    f32 maxv;
    f32 zero;

    i = 0;
    maxv = 0.0f;
    sp.x = pos->x;
    sp.y = pos->y;
    sp.z = pos->z;
    func_0034DCA0(ctx, &sp);

    zero = maxv;
    if ((ctx->arr->end - ctx->arr->begin) != 0) {
        f32 one;
        one = 1.0f;
        do {
            Elem *e;
            Vec3 delta;
            f32 dist2;
            f32 t;
            f32 w;
            Vec3 scaled;

            e = ctx->arr->begin + i;
            delta.x = e->pos.x - sp.x;
            delta.y = e->pos.y - sp.y;
            delta.z = e->pos.z - sp.z;
            dist2 = (delta.x * delta.x) + (delta.y * delta.y) + (delta.z * delta.z);

            t = one - (dist2 / ctx->f0C);
            w = arg3 * t;
            if (w < zero) {
                w = 0.0f;
            }
            if (ctx->f10 < w) {
                w = ctx->f10;
            }
            if (maxv < w) {
                maxv = w;
            }

            scaled.x = dir->x * w;
            scaled.y = dir->y * w;
            scaled.z = dir->z * w;

            if (ctx->flag20 != 0) {
                if (zero < w) {
                    Vec3 newpos;
                    Elem *e2;
                    Vec3 d2;
                    f32 d2dist2;

                    newpos.x = e->pos.x + scaled.x;
                    newpos.y = e->pos.y + scaled.y;
                    newpos.z = e->pos.z + scaled.z;

                    e2 = ctx->arr2->begin + i;
                    d2.x = e2->pos.x - newpos.x;
                    d2.y = e2->pos.y - newpos.y;
                    d2.z = e2->pos.z - newpos.z;
                    d2dist2 = (d2.x * d2.x) + (d2.y * d2.y) + (d2.z * d2.z);
                    if (d2dist2 < ctx->f14) {
                        f32 sx;
                        f32 sy;
                        f32 sz;
                        sx = scaled.x * arg4;
                        sy = scaled.y * arg4;
                        sz = scaled.z * arg4;
                        e->pos.x += sx;
                        e->pos.y += sy;
                        e->pos.z += sz;
                    }
                }
            }

            if (ctx->flag24 != 0) {
                f32 alpha;
                f32 factor;
                u8 *c;
                s32 v;
                s32 j;

                alpha = ((f32 (*)(f32, f32, f32))func_0015ACE0)(dist2 / ctx->f0C, 0.0f, one);
                alpha = one - alpha;
                factor = one - alpha;
                c = e->color;
                j = 0;
                do {
                    v = c[j];
                    if (v < 0) {
                        v = (s32)((v >> 1) | (v & 1));
                        c[j] = (u8)(s32)(((f32)v + (f32)v) * factor);
                    } else {
                        c[j] = (u8)(s32)((f32)v * factor);
                    }
                    j++;
                } while (j < 4);
            }

            i++;
        } while (i != (ctx->arr->end - ctx->arr->begin));
    }

    return maxv;
}
