extern void func_003FA310(void *, const char *);
extern void func_001D4040(void *, const char *);
extern void func_001E3D10(s32, void *, s32);
extern f32 fabsf(f32);
extern char D_004448F8[], D_00445D98[], D_00447398[], D_004473B0[];

typedef struct { f32 x, y, z, w; } V4;
typedef struct { char pad[0xC]; s32 c, v10, v14, v18; char pad2[0x20]; s32 v3C; } Obj;
typedef struct { char pad[0x4C]; void *node; } Ctx;
typedef struct { char pad[0x78]; u64 flags; s32 pad2[2]; s32 dirty; } Node;

static inline s32 check(s32 mgr, void *buf, const char *key) {
    func_001D4040(buf, key);
    return func_001E3650(mgr, (s32)buf);
}
static inline void setcolor(Node *n, V4 *v) {
    V4 *d = (V4 *)((char *)n + 0x10);
    d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
    n->dirty++;
}

void func_0011D390(Obj *arg0, Ctx *arg1) {
    char sp[0x40];
    union { char str[0x10]; V4 v; } u;
    V4 c1;
    char *buf = u.str;
    s32 flag = 0, key, val, val2, val3, diff;

    func_003FA310(sp, D_00447398);
    key = func_001E4280();
    val = check(key, buf, sp);
    if (val == arg0->v14) {
        flag = 1;
        c1.x = 0.6f; c1.y = 0.6f; c1.z = 0.6f; c1.w = 0.5f;
        setcolor((Node *)arg1->node, &c1);
        key = func_001E4280();
        val2 = check(key, buf, D_004448F8);
        if (val2 == arg0->v10 || arg0->v3C != 0) {
            func_003FA310(sp, D_004473B0);
            key = func_001E4280();
            val3 = check(key, buf, sp);
            if (val3 == arg0->v18) {
                key = func_001E4280();
                func_001D4040(buf, D_00445D98);
                func_001E3D10(key, buf, arg0->c);
                if (arg0->c != 0) {
                    u.v.x = 1.0f; u.v.y = 1.0f; u.v.z = 1.0f; u.v.w = 1.0f;
                    setcolor((Node *)arg1->node, &u.v);
                }
            } else {
                diff = (s32)fabsf((f32)(val3 - arg0->v18));
                if (diff == 1) {
                    u.v.x = 0.4f; u.v.y = 0.4f; u.v.z = 0.4f; u.v.w = 0.8f;
                    setcolor((Node *)arg1->node, &u.v);
                } else if (diff == 2) {
                    u.v.x = 0.3f; u.v.y = 0.3f; u.v.z = 0.3f; u.v.w = 0.3f;
                    setcolor((Node *)arg1->node, &u.v);
                } else if (diff == 3) {
                    u.v.x = 0.3f; u.v.y = 0.3f; u.v.z = 0.3f; u.v.w = 0.2f;
                    setcolor((Node *)arg1->node, &u.v);
                } else if (diff == 4) {
                    u.v.x = 0.3f; u.v.y = 0.3f; u.v.z = 0.3f; u.v.w = 0.1f;
                    setcolor((Node *)arg1->node, &u.v);
                } else {
                    u.v.x = 0.3f; u.v.y = 0.3f; u.v.z = 0.3f; u.v.w = 0.0f;
                    setcolor((Node *)arg1->node, &u.v);
                }
            }
        }
    }
    ((Node *)arg1->node)->flags = (((Node *)arg1->node)->flags & ~((u64)1)) | (u64)(u32)flag;
    if (val == arg0->v14) {
        func_003FA310(sp, D_004473B0);
        key = func_001E4280();
        func_001D4040(buf, sp);
        func_001E3650(key, (s32)buf);
    }
}
