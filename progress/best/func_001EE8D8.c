typedef struct { f32 x,y,z; } V3;
extern void func_001EEDD0(void *a0, void *a1, void *a2);
extern void func_003F9698(char *);
extern f32 sqrtf(f32);
extern char D_00477360[], D_004773A8[], D_00477400[], D_00477458[];

s32 func_001EE8D8(void *arg0, void *arg1, V3 *arg2, void *arg3) {
    s32 *b = *(s32**)arg3;
    s32 *e = *(s32**)((char*)arg3+4);
    void *obj;
    V3 *verts;
    V3 sp0, sp10, sp20, sp30, sp40, sp50;
    f32 u0,u1,u2,w0,w1,w2;
    f32 n0,n1,n2,m0,m1,m2;
    f32 len,s;
    s32 idx;

    if ((((s32)e - (s32)b) * (s32)0xC4EC4EC5) >> 2 != 2) {
        func_003F9698(D_00477360);
        return 0;
    }

    obj = *(void**)arg0;
    verts = *(V3**)((char*)obj + 0x38);

    idx = *(s32*)((char*)b + 0x1C);
    sp0.x = verts[idx].x; sp0.y = verts[idx].y; sp0.z = verts[idx].z;
    idx = *(s32*)((char*)b + 0x20);
    sp10.x = verts[idx].x; sp10.y = verts[idx].y; sp10.z = verts[idx].z;
    idx = *(s32*)((char*)b + 0x24);
    sp20.x = verts[idx].x; sp20.y = verts[idx].y; sp20.z = verts[idx].z;

    u0 = sp10.x - sp0.x; u1 = sp10.y - sp0.y; u2 = sp10.z - sp0.z;
    w0 = sp20.x - sp0.x; w1 = sp20.y - sp0.y; w2 = sp20.z - sp0.z;
    n0 = u1*w2 - u2*w1;
    n1 = u2*w0 - u0*w2;
    n2 = u0*w1 - u1*w0;

    idx = *(s32*)((char*)b + 0x50);
    sp30.x = verts[idx].x; sp30.y = verts[idx].y; sp30.z = verts[idx].z;
    idx = *(s32*)((char*)b + 0x54);
    sp40.x = verts[idx].x; sp40.y = verts[idx].y; sp40.z = verts[idx].z;
    idx = *(s32*)((char*)b + 0x58);
    sp50.x = verts[idx].x; sp50.y = verts[idx].y; sp50.z = verts[idx].z;

    len = n0*n0 + n1*n1 + n2*n2;
    if (len <= 1.1920929e-7f) { n0=n1=n2=0.0f; }
    else {
        s = sqrtf(len);
        { f32 inv = 1.0f/s; n0*=inv; n1*=inv; n2*=inv; }
    }

    u0 = sp40.x - sp30.x; u1 = sp40.y - sp30.y; u2 = sp40.z - sp30.z;
    w0 = sp50.x - sp30.x; w1 = sp50.y - sp30.y; w2 = sp50.z - sp30.z;
    m0 = u1*w2 - u2*w1;
    m1 = u2*w0 - u0*w2;
    m2 = u0*w1 - u1*w0;

    len = m0*m0 + m1*m1 + m2*m2;
    if (len <= 1.1920929e-7f) { m0=m1=m2=0.0f; }
    else {
        s = sqrtf(len);
        { f32 inv = 1.0f/s; m0*=inv; m1*=inv; m2*=inv; }
    }

    {
        f32 c0 = n1*m2 - n2*m1;
        f32 c1 = n2*m0 - n0*m2;
        f32 c2 = n0*m1 - n1*m0;
        f32 l2 = c0*c0 + c1*c1 + c2*c2;
        f32 ss = sqrtf(l2);
        if ((ss < 0.0f ? -ss : ss) > 0.001f) { func_003F9698(D_004773A8); return 0; }
        if ((c2 < 0.0f ? -c2 : c2) > 0.001f) { func_003F9698(D_00477400); return 0; }
    }

    arg2->x = n0; arg2->z = n2; arg2->y = n1;

    func_001EEDD0(arg0, arg1, &sp0);
    func_001EEDD0(arg0, arg1, &sp10);
    func_001EEDD0(arg0, arg1, &sp20);
    func_001EEDD0(arg0, arg1, &sp30);
    func_001EEDD0(arg0, arg1, &sp40);
    func_001EEDD0(arg0, arg1, &sp50);

    {
        s32 *ab = *(s32**)arg1;
        s32 *ae = *(s32**)((char*)arg1+4);
        s32 cnt = (((s32)ae - (s32)ab) * (s32)0xAAAAAAAB) >> 2;
        if (cnt != 4) func_003F9698(D_00477458);
        return (((s32)ae - (s32)ab) * (s32)0xAAAAAAAB >> 2) == 4;
    }
}
