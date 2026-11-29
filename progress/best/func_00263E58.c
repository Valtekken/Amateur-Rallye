typedef unsigned char u8; typedef signed int s32; typedef float f32;

extern f32 func_0015ACB0(void);
extern void func_0015ACE0(f32, f32, f32);
extern void func_001CA568(s32, f32 *, f32 *);
extern f32 func_003F33C8(f32);
extern f32 func_003F3E80(f32);

#define VLEN(x,y,z) func_003F3E80((x)*(x)+(y)*(y)+(z)*(z))
#define CLAMPF(v,lo,hi) ((v)<(lo)?(lo):((v)>(hi)?(hi):(v)))

s32 func_00263E58(f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 base = func_0015ACB0();
    f32 sp0[3], sp10[3], sp20[3], sp30[3];
    s32 mat;
    f32 px = arg1[0], py = arg1[1], pz = arg1[2];
    f32 f22 = 0.0f, f20;
    s32 var2 = 1;

    sp0[0] = arg3[0]; sp0[1] = 0.0f; sp0[2] = arg3[2];
    sp10[0] = arg4[0]; sp10[1] = 0.0f; sp10[2] = arg4[2];
    sp20[0] = sp0[0]; sp20[1] = 0.0f; sp20[2] = sp0[2];
    sp30[0] = sp10[0]; sp30[1] = 0.0f; sp30[2] = sp10[2];

    mat = *(s32*)((u8*)arg2 + 0x50);
    func_001CA568(mat + 0x20, sp0, sp0);
    func_001CA568(mat + 0x20, sp10, sp10);
    func_001CA568(mat + 0x20, sp20, sp20);
    func_001CA568(mat + 0x20, sp30, sp30);

    arg5[0] = sp0[0]; arg5[1] = 0.0f; arg5[2] = sp0[2];

    {
        f32 a0x = sp0[0]-px, a0y = -py, a0z = sp0[2]-pz;
        f32 cand[4][3];
        f32 n0[3], n1[3], n2[3], n3[3];
        s32 i;
        f32 l1, l2, l3, m;
        f20 = VLEN(a0x,a0y,a0z);
        cand[0][0]=a0x; cand[0][1]=a0y; cand[0][2]=a0z;
        cand[1][0]=sp10[0]-px; cand[1][1]=-py; cand[1][2]=sp10[2]-pz;
        cand[2][0]=sp20[0]-px; cand[2][1]=-py; cand[2][2]=sp20[2]-pz;
        cand[3][0]=sp30[0]-px; cand[3][1]=-py; cand[3][2]=sp30[2]-pz;
        l1 = VLEN(cand[1][0],cand[1][1],cand[1][2]);
        l2 = VLEN(cand[2][0],cand[2][1],cand[2][2]);
        l3 = VLEN(cand[3][0],cand[3][1],cand[3][2]);
        if (l1 < f20) { arg5[0]=sp10[0]; arg5[1]=sp10[1]; arg5[2]=sp10[2]; }
        if (l2 < f20) { arg5[0]=sp20[0]; arg5[1]=sp20[1]; arg5[2]=sp20[2]; }
        if (l3 < f20) { arg5[0]=sp30[0]; arg5[1]=sp30[1]; arg5[2]=sp30[2]; }

        /* normalize candidate[0] */
        m = VLEN(cand[0][0],cand[0][1],cand[0][2]);
        if (m*m > 1.1920929e-7f) { f32 inv=1.0f/m; cand[0][0]*=inv; cand[0][1]*=inv; cand[0][2]*=inv; } else { cand[0][0]=cand[0][1]=cand[0][2]=0.0f; }

        for (i=0;i<3;i++){ n0[i]=cand[0][i]; n1[i]=cand[1][i]; n2[i]=cand[2][i]; n3[i]=cand[3][i]; }

        func_0015ACE0(0, -0.9999999f, 0.9999999f);
        f22 += func_003F33C8(CLAMPF(n0[0]*n1[0]+n0[1]*n1[1]+n0[2]*n1[2], -0.9999999f, 0.9999999f));
        func_0015ACE0(0, -0.9999999f, 0.9999999f);
        f22 += func_003F33C8(CLAMPF(n1[0]*n2[0]+n1[1]*n2[1]+n1[2]*n2[2], -0.9999999f, 0.9999999f));
        func_0015ACE0(0, -0.9999999f, 0.9999999f);
        f22 += func_003F33C8(CLAMPF(n2[0]*n3[0]+n2[1]*n3[1]+n2[2]*n3[2], -0.9999999f, 0.9999999f));
        func_0015ACE0(0, -0.9999999f, 0.9999999f);
        f22 += func_003F33C8(CLAMPF(n3[0]*n0[0]+n3[1]*n0[1]+n3[2]*n0[2], -0.9999999f, 0.9999999f));
    }

    {
        f32 diff = f22 - (base + base);
        f32 ad = diff < 0.0f ? -diff : diff;
        if (!(ad < 0.000001f)) var2 = 0;
    }
    return var2;
}
