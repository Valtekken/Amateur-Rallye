extern void *D_00426294;
extern void *D_002AD408(int);
extern void *func_001D31F8(void *);
extern void func_002608D8(void *, void *, void *);

typedef struct { float x, y, z; } V3;

V3 *func_00167CA8(V3 *out, char *arg1, void *arg2) {
    void *ret;

    if (D_00426294 == 0) {
        D_00426294 = func_001D31F8(D_002AD408(4));
    }

    {
        void *obj = *(void **)D_00426294;
        void *vtbl = *(void **)obj;
        void *(*fn)(void *, void *) = *(void *(**)(void *, void *))((char *)vtbl + 0x1C);
        ret = fn((char *)obj + *(s16 *)((char *)vtbl + 0x18), arg1 + 0x88);
    }

    if (ret == 0) {
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
    } else {
        V3 tmp;
        func_002608D8(&tmp, ret, arg2);
        out->x = tmp.x;
        out->y = tmp.y;
        out->z = tmp.z;
    }
    return out;
}
