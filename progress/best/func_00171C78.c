extern s32 D_002AD408(s32);
extern void *func_002662F8(s32, void *);
extern void func_001C6B58(void *, void *, void **);
extern void func_00205628(void *, void *);
extern void func_0027C7A0(void *);
extern void func_00266838(void *, s32);
extern void func_0016DF68(void *, void *);

typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 m[9];
} Mat3;

void *func_00171C78(u8 *arg0, u8 *arg1) {
    u8 *obj;
    s32 *list = (s32 *)(arg0 + 0x20);
    f32 v[4];
    f32 r0[4], r1[4], r2[4];
    f32 m[12];
    s32 *vt;
    f32 *rp = (f32 *)(arg1 + 0x50);
    f32 *o;

    obj = (u8 *)func_002662F8(D_002AD408(0x1DC), arg1 + 0x5C);
    if (list[1] == list[2]) {
        func_001C6B58(list, (void *)list[1], (void **)&obj);
    } else {
        if (list[1] != 0) {
            *(s32 *)list[1] = (s32)obj;
        }
        list[1] += 4;
    }

    vt = *(s32 **)(obj + 0x14);
    ((void (*)(void *))vt[0xB])(obj + *(s16 *)((u8 *)vt + 0x28));

    v[0] = rp[0];
    v[1] = rp[1];
    v[2] = rp[2];
    o = (f32 *)(obj + 0xA0);
    o[0] = v[0];
    o[1] = v[1];
    o[2] = v[2];
    ((f32 *)(obj + 0x144))[0] = o[0];
    ((f32 *)(obj + 0x144))[1] = o[1];
    ((f32 *)(obj + 0x144))[2] = o[2];

    r0[0] = rp[0x10];
    r0[1] = rp[0x11];
    r0[2] = rp[0x12];
    r1[0] = rp[0xC];
    r1[1] = rp[0xD];
    r1[2] = rp[0xE];
    r2[0] = rp[8];
    r2[1] = rp[9];
    r2[2] = rp[10];
    m[0] = r2[0];
    m[1] = r1[0];
    m[2] = r0[0];
    m[3] = r2[1];
    m[4] = r1[1];
    m[5] = r0[1];
    m[6] = r2[2];
    m[7] = r1[2];
    m[8] = r0[2];
    *(Mat3 *)(obj + 0xBC) = *(Mat3 *)m;

    func_00205628(obj + 0xAC, obj + 0xBC);
    func_0027C7A0(obj);

    o = (f32 *)(obj + 0xAC);
    ((f32 *)(obj + 0x134))[0] = o[0];
    ((f32 *)(obj + 0x134))[1] = o[1];
    ((f32 *)(obj + 0x134))[2] = o[2];
    ((f32 *)(obj + 0x134))[3] = o[3];
    *(Mat3 *)(obj + 0x150) = *(Mat3 *)(obj + 0xBC);
    func_00266838(obj, 1);
    func_0016DF68(*(void **)(arg0 + 0x34), obj);
    return obj;
}
