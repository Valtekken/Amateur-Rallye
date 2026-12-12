extern s32 func_00193B60(void);
extern s32 func_001918C0(s32);
extern s32 func_00196E10(void);
extern s32 func_001968D0(s32, s32);
extern s32 func_00196730(s32, s32);
extern f32 func_001969A0(s32, s32);
extern void *D_002AD408(s32);
extern s32 func_00134BE8(void *);
extern void func_00134C00(s32, s32, s32, s32, s32, f32);
extern void func_001356E8(void *, s32);
extern void func_00155718(void *, void *, void *);
extern s32 D_0040E570[];

typedef struct Obj {
    s32 f0;
    char pad[0xC];
    s32 f10;
} Obj;
typedef struct Vec {
    Obj **begin;
    Obj **end;
    Obj **cap;
} Vec;
typedef struct A0 {
    char pad[0x24];
    Vec vec;
} A0;

void func_00136180(A0 *arg0) {
    s32 n = func_001918C0(func_00193B60());
    Vec *vec;
    Vec *vec2;
    s32 i;
    s32 off;
    s32 a, b;
    f32 c;
    s32 obj;
    s32 *p;

    if (n == 0) return;
    i = 0;
    if (n <= 0) goto skip;
    vec = &arg0->vec;
    vec2 = vec;
    for (; i < n; i++) {
        a = func_001968D0(func_00196E10(), i);
        b = func_00196730(func_00196E10(), i);
        c = func_001969A0(func_00196E10(), i);
        obj = func_00134BE8(D_002AD408(0x1C));
        func_00134C00(obj, i, a, b, 0, c);
        if (vec->end != vec->cap) {
            if (vec->end) *vec->end = (Obj *)obj;
            vec->end++;
        } else {
            func_00155718(vec2, vec2->end, &obj);
        }
    }
skip:
    func_001356E8(arg0, 0);
    if ((s32)(arg0->vec.end - arg0->vec.begin) != 0) {
        i = 0;
        p = D_0040E570;
        off = 0;
        do {
            if (i < 4) {
                (*(Obj **)((char *)arg0->vec.begin + off))->f10 = *p;
            } else {
                (*(Obj **)((char *)arg0->vec.begin + off))->f10 = 0;
            }
            i++;
            p++;
            off += 4;
        } while (i < (s32)(arg0->vec.end - arg0->vec.begin));
    }
    func_001356E8(arg0, 1);
}
