extern float D_00426508[4];

typedef struct {
    float x;
    float y;
    float z;
} Vec3;

typedef struct {
    float x;
    float y;
    float z;
    float w;
    int i;
} Vec4I;

typedef struct {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0C;
    unsigned int f10;
    float f14;
    float f18;
    Vec3 v1C;
    Vec3 v28;
    Vec4I v34;
    Vec3 v48;
    Vec4I v54;
    Vec3 v68;
} State;

State *func_002445B0(State *dst, const State *src) {
    Vec3 *d1c = &dst->v1C;
    Vec3 *d28 = &dst->v28;
    Vec4I *d34 = &dst->v34;
    Vec3 *d48 = &dst->v48;
    Vec4I *d54 = &dst->v54;
    Vec3 *d68 = &dst->v68;
    const Vec3 *s1c = &src->v1C;
    const Vec3 *s28 = &src->v28;
    const Vec4I *s34 = &src->v34;
    const Vec3 *s48 = &src->v48;
    const Vec4I *s54 = &src->v54;
    const Vec3 *s68 = &src->v68;

    dst->f08 = 0;
    dst->v1C.x = 0.0f;
    d1c->y = 0.0f;
    d1c->z = 0.0f;
    dst->v28.x = 0.0f;
    d28->y = 0.0f;
    d28->z = 0.0f;

    dst->v34.x = D_00426508[0];
    d34->y = D_00426508[1];
    d34->z = D_00426508[2];
    d34->w = 0.0f;
    d34->i = -1;

    dst->v48.x = 0.0f;
    d48->y = 0.0f;
    d48->z = 0.0f;

    dst->v54.x = D_00426508[0];
    d54->y = D_00426508[1];
    d54->z = D_00426508[2];
    d54->i = -1;
    d54->w = 0.0f;

    dst->v68.x = 0.0f;
    d68->y = 0.0f;
    d68->z = 0.0f;

    dst->f00 = 0;
    dst->f04 = 0;
    dst->f08 = 0;
    dst->f0C = 0;

    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->v1C.x = src->v1C.x;
    d1c->y = s1c->y;
    d1c->z = s1c->z;
    dst->v28.x = src->v28.x;
    d28->y = s28->y;
    d28->z = s28->z;
    dst->v34.x = src->v34.x;
    d34->y = s34->y;
    d34->z = s34->z;
    d34->w = s34->w;
    d34->i = s34->i;
    dst->v48.x = src->v48.x;
    d48->y = s48->y;
    d48->z = s48->z;
    dst->v54.x = src->v54.x;
    d54->y = s54->y;
    d54->z = s54->z;
    d54->w = s54->w;
    d54->i = s54->i;
    dst->v68.x = src->v68.x;
    d68->y = s68->y;
    d68->z = s68->z;

    return dst;
}
