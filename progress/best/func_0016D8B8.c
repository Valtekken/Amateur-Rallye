#define A(p,t,o) (*(t*)((char*)(p)+(o)))
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[9]; } Mat3;
typedef void (*Fn)(void *, void *);

extern f32 func_0016DA38(void *);
extern Vec4 func_0016DA58(void *);
extern f32 func_0016DB38(void *);
extern f32 func_0016DB48(void *);
extern f32 func_0016DB80(void *);
extern Vec3 func_0016DBB8(void *);
extern Mat3 func_00203358(void *);

void func_0016D8B8(void *arg0)
{
    Vec4 qv;
    Mat3 m;
    Vec3 v3;
    Mat3 *mat;
    void *q;
    f32 f;

    A(arg0, f32, 0xC) = A(A(arg0, void *, 8), f32, 0x18);
    A(arg0, f32, 0x10) = A(A(arg0, void *, 8), f32, 0x60);
    A(arg0, f32, 0x30) = A(A(arg0, void *, 8), f32, 0x64);
    A(arg0, f32, 0x34) = A(A(arg0, void *, 8), f32, 0x68);
    A(arg0, f32, 0x38) = A(A(arg0, void *, 8), f32, 0x6C);

    {
        void *o = A(arg0, void *, 4);
        void *v = A(o, void *, 0x14);
        A(v, Fn, 0x2C)((char *)o + A(v, s16, 0x28), o);
    }

    f = func_0016DA38(arg0);
    A(A(arg0, void *, 4), f32, 0x20) = f;
    A(A(arg0, void *, 4), f32, 0x24) = 1.0f / f;

    qv = func_0016DA58(arg0);

    q = A(arg0, void *, 4);
    mat = (Mat3 *)((char *)q + 0x28);
    mat->m[0] = qv.x;
    mat->m[8] = qv.z;
    mat->m[4] = qv.y;
    mat->m[1] = 0;
    mat->m[2] = 0;
    mat->m[3] = 0;
    mat->m[5] = 0;
    mat->m[6] = 0;
    mat->m[7] = 0;
    m = func_00203358(mat);
    A(q, Mat3, 0x4C) = m;

    A(A(arg0, void *, 4), f32, 0x1C) = func_0016DB38(arg0);
    A(A(arg0, void *, 4), f32, 0x1BC) = func_0016DB48(arg0);
    A(A(arg0, void *, 4), f32, 0x1C0) = func_0016DB80(arg0);

    v3 = func_0016DBB8(arg0);
    q = A(arg0, void *, 4);
    A(q, f32, 0x94) = v3.x;
    A(q, f32, 0x98) = v3.y;
    A(q, f32, 0x9C) = v3.z;
}
