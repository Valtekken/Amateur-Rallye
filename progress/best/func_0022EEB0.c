typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Item { int f[7]; } Item;
typedef struct Vec { Item *begin, *end, *cap; } Vec;
typedef struct Ctx { char pad[0x10]; Vec vec; } Ctx;

extern void func_00231C38(Item *out, Vec3 *a, Vec3 *b, Vec3 *c, Ctx *ctx, int *flag);
extern int func_0022F048(Ctx *ctx, Item *it);
extern int func_0022F0E8(Ctx *ctx, Item *it, int n, Vec3 *pts);
extern void func_00231EB0(Item *it, int mode);
extern void func_0027C0D8(Item *dst, Item *src);
extern void func_00272078(Vec *v, Item *end, Item *src);

void func_0022EEB0(Ctx *ctx, int n, Vec3 *pts)
{
    int i, j, k;
    int count = 0;
    Item scratch;
    int flag;

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            for (k = j + 1; k < n; k++) {
                flag = 0;
                func_00231C38(&scratch, &pts[i], &pts[j], &pts[k], ctx, &flag);
                if (flag) {
                    if (func_0022F048(ctx, &scratch)) {
                        if (func_0022F0E8(ctx, &scratch, n, pts)) {
                            scratch.f[4] = count;
                            if (ctx->vec.end != ctx->vec.cap) {
                                if (ctx->vec.end)
                                    func_0027C0D8(ctx->vec.end, &scratch);
                                ctx->vec.end++;
                            } else {
                                func_00272078(&ctx->vec, ctx->vec.end, &scratch);
                            }
                            count++;
                        }
                    }
                }
                func_00231EB0(&scratch, 2);
            }
        }
    }
}
