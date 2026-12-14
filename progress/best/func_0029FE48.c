typedef struct { char pad_0[32]; s32 rows; s32 cols; } Obj;
typedef struct { char pad_0[76]; void *ctx; } Arg;
typedef struct Node { struct Node *next; s16 key; s16 unk_6; } Node;
typedef struct { char pad_0[4]; Node **begin; Node **end; char pad_2[8]; s32 *pairs; } Data;
typedef struct { f32 x, y, z; } V;

extern void func_002060F8(void *);
extern void func_002062A8(void *, s32);
extern s32 func_00206588(void *, s32);
extern void func_002063A0(void *, V *);
extern void func_00205CE0(void *, s32);

void func_0029FE48(Obj *o, Arg *a, s32 nr, s32 nc, s32 opt) {
    void *ctx;
    Data *d;
    Node *p;
    s32 step = 0;
    s32 i, j, k, mid, first, last, rows;
    V v;
    volatile char pad[32];

    if (!nr || !nc) return;
    ctx = a->ctx;
    func_002060F8(ctx);
    func_002062A8(ctx, opt);
    if (!*(s32 *)(*(char **)((char *)ctx + 8) - 0x28)) return;
    d = (Data *)func_00206588(ctx, 0);
    if (d) {
        p = *d->begin;
        if (p) {
            while (p->key != 0) {
                p = p->next;
                if (!p) break;
            }
        }
        if (p) step = d->pairs[p->key * 2 + 1];
    }
    rows = o->cols;
    first = rows >= 3 ? 1 : -1;
    last = rows == 1 ? -1 : rows - 1;
    v.x = 0;
    v.y = (f32)((nc - 1) * step);
    v.z = 0;
    func_002063A0(ctx, &v);
    func_00205CE0(ctx, 0);
    if (first != -1 && nr - 2 > 0) {
        i = nr - 2;
        do {
            func_00205CE0(ctx, first);
        } while (--i);
    }
    if (last != -1) func_00205CE0(ctx, last);
    if (o->rows >= 3) {
        rows = o->cols;
        last = rows == 1 ? -1 : rows - 1 + rows;
        mid = rows >= 3 ? rows + 1 : -1;
        for (j = 0; j < nc - 2; j++) {
            v.x = 0;
            v.y = (f32)((j + 1) * step);
            v.z = 0;
            func_002063A0(ctx, &v);
            if (rows != -1) func_00205CE0(ctx, rows);
            if (mid != -1 && nr - 2 > 0) {
                i = nr - 2;
                do {
                    func_00205CE0(ctx, mid);
                } while (--i);
            }
            if (last != -1) func_00205CE0(ctx, last);
        }
    }
    if (o->rows >= 2) {
        v.x = 0; v.y = 0; v.z = 0;
        func_002063A0(ctx, &v);
        rows = o->cols;
        k = rows * (o->rows - 1);
        last = rows == 1 ? -1 : k - 1 + rows;
        mid = rows >= 3 ? k + 1 : -1;
        func_00205CE0(ctx, k);
        if (mid != -1) {
            for (i = nr - 2; i > 0; i--) func_00205CE0(ctx, mid);
        }
        if (last != -1) func_00205CE0(ctx, last);
    }
}
