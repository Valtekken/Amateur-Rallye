typedef struct Vec3f { f32 x, y, z; } Vec3f;
typedef struct Plane { f32 x, y, z, w; } Plane;
typedef struct ObjS { void *p0; void *p1; Vec3f _8; f32 _14; void *pA; void *pB; s32 fOwner; } ObjS;
typedef struct Obj2 { u8 _0[0x18]; void *pA; void *pB; } Obj2;

f32 func_001CF4C0(Vec3f *);
void func_00234A60(void *, void *, void *, s32);
extern f32 D_004264A0;
extern f32 D_00478468;

void func_002351B8(ObjS *argObj, Plane *planeObj, Obj2 *sideOther, Obj2 *objSide, Vec3f *hit) {
    Vec3f hc;
    Vec3f dir;
    Vec3f off;
    Vec3f *d = &dir;
    Vec3f *p0 = (Vec3f *)argObj->p0;
    Vec3f *p1 = (Vec3f *)argObj->p1;
    f32 len;
    f32 t;
    f32 denom;
    f32 dval;
    f32 dx, dy, dz;
    f32 nx, ny, nz;
    f32 ax, ay, az;
    s32 side;
    void *vp;

    dx = p1->x - p0->x;
    dy = p1->y - p0->y;
    dz = p1->z - p0->z;
    dir.x = dx;
    dir.y = dy;
    dir.z = dz;
    len = func_001CF4C0(d);
    if (len < D_00478468) {
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
    } else {
        nx = dir.x / len;
        ny = d->y / len;
        nz = d->z / len;
        dir.x = nx;
        d->y = ny;
        d->z = nz;
    }
    ax = dir.x;
    ay = d->y;
    az = d->z;
    denom = planeObj->x * p0->x + planeObj->y * p0->y + planeObj->z * p0->z;
    t = -(planeObj->w + denom) / (planeObj->x * ax + planeObj->y * ay + planeObj->z * az);
    off.x = ax * t;
    off.y = ay * t;
    off.z = az * t;
    hit->x = p0->x + off.x;
    hit->y = p0->y + off.y;
    hit->z = p0->z + off.z;
    hc.x = hit->x;
    hc.y = hit->y;
    hc.z = hit->z;
    dval = planeObj->x * ((Vec3f *)argObj->p0)->x + planeObj->y * ((Vec3f *)argObj->p0)->y + planeObj->z * ((Vec3f *)argObj->p0)->z + planeObj->w;
    side = 0;
    if (D_004264A0 <= dval) {
        side = 1;
    } else if (dval <= -D_004264A0) {
        side = -1;
    }
    if (side == -1) {
        func_00234A60(sideOther, argObj->p0, hit, argObj->fOwner);
        func_00234A60(objSide, argObj->p1, hit, argObj->fOwner);
        sideOther->pB = planeObj;
        sideOther->pA = *(void **)((char *)argObj + 0x18);
        vp = *(void **)((char *)argObj + 0x1C);
    } else {
        func_00234A60(sideOther, argObj->p1, hit, argObj->fOwner);
        func_00234A60(objSide, argObj->p0, hit, argObj->fOwner);
        sideOther->pB = planeObj;
        sideOther->pA = *(void **)((char *)argObj + 0x1C);
        vp = *(void **)((char *)argObj + 0x18);
    }
    objSide->pB = planeObj;
    objSide->pA = vp;
    if (hc.x != 0.0f) { objSide->pB = planeObj; }
}
