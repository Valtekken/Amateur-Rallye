typedef struct { f32 x, y, z; } Vec3;
extern s32 func_00233D98(void *, Vec3 *);
extern s32 func_0023FBB0(s32, Vec3 *);
s32 func_00244290(s32 arg0, Vec3 *arg1) {
    Vec3 sp;
    void *p8 = *(void **)((char *)arg0 + 8);
    sp.x = arg1->x; sp.y = arg1->y; sp.z = arg1->z;
    if (func_00233D98(p8, &sp) == 0) goto end;
    if (func_0023FBB0(*(s32 *)arg0, &sp) != 0) { return 1; }
end:
    return 0;
}
