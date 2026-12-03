typedef struct { f32 x, y, z; } Vec3;
typedef s32 (*ReadFn)(void *, void *);

static inline s32 read_prop(void *obj, void *out) {
    void *vt;
    ReadFn fn;
    s16 off;
    vt = *(void **)((u8 *)obj + 8);
    off = *(s16 *)((u8 *)vt + 0x80);
    fn = *(ReadFn *)((u8 *)vt + 0x84);
    return fn((u8 *)obj + off, out);
}

void *func_003B5A70(Vec3 *out, void *arg1, void *obj) {
    Vec3 v;
    f32 a, b, c;

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;

    read_prop(obj, &a);
    v.x = a;
    read_prop(obj, &b);
    v.y = b;
    read_prop(obj, &c);
    v.z = c;

    out->x = v.x;
    out->y = v.y;
    out->z = v.z;
    return out;
}
