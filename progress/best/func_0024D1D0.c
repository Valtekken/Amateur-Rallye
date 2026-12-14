/* m2c draft attempt */
extern f32 func_001CF4C0(f32 *a0, void *a1, void *a2, void *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16);
extern f32 D_00478468;

void *func_0024D1D0(void *arg0, void *arg1, void *arg2)
{
    f32 sp30, sp34, sp38;
    void *t2 = (char*)arg2 + 8;
    void *t7 = (char*)arg1 + 8;
    f32 f11 = *(f32*)((char*)arg2 + 8);
    f32 f10 = *(f32*)((char*)t2 + 4);
    f32 f15 = *(f32*)((char*)arg1 + 8);
    f32 f14 = *(f32*)((char*)t7 + 4);
    f32 f9  = *(f32*)((char*)t2 + 8);
    f32 f13 = *(f32*)((char*)t7 + 8);
    void *t6 = *(void**)((char*)(*(void**)arg2) + 0xC);
    void *t5 = *(void**)((char*)(*(void**)arg1) + 0xC);
    f32 f7 = (f15*f11) + (f14*f10) + (f13*f9);
    f32 f3 = f11*f7;
    f32 f4 = f10*f7;
    f32 f12 = *(f32*)((char*)t6 + 8);
    f32 f1 = f9*f7;
    f32 f0 = (((*(f32*)t5 - *(f32*)t6) * (f15-f3)) + ((*(f32*)((char*)t5+4) - *(f32*)((char*)t6+4)) * (f14-f4)) + ((*(f32*)((char*)t5+8)-f12) * (f13-f1))) / ((f7*f7) - 1.0f);
    f32 f13_2 = f13*f0;
    f32 f15_2 = f15*f0;
    f32 f14_2 = f14*f0;
    f32 f1_2 = ((*(f32*)t5 - *(f32*)t6) * f11) + ((*(f32*)((char*)t5+4) - *(f32*)((char*)t6+4)) * f10) + ((*(f32*)((char*)t5+8) - *(f32*)((char*)t6+8)) * f9) + (f0*f7);
    f32 f3_2 = *(f32*)((char*)t5+8) + f13_2;
    f32 f9_2 = f9*f1_2;
    f32 f11_2 = f11*f1_2;
    f32 f10_2 = f10*f1_2;
    f32 f4_2 = *(f32*)t5 + f15_2;
    f32 f5v = *(f32*)((char*)t5+4) + f14_2;
    f32 f0_2 = *(f32*)((char*)t6+8) + f9_2;
    f32 f1_3 = *(f32*)t6 + f11_2;
    f32 f2v = *(f32*)((char*)t6+4) + f10_2;
    sp38 = f0_2 - f3_2;
    sp30 = f1_3 - f4_2;
    sp34 = f2v - f5v;
    {
        f32 r = func_001CF4C0(&sp30, t5, t6, t7, f12, f13_2, f14_2, f15_2, f4_2, f5v, f3_2, f1_3, f2v, f0_2, f3, f4, f1);
        if (r < D_00478468) { sp30 = 0.0f; sp34 = 0.0f; sp38 = 0.0f; }
        else { sp30 /= r; sp34 /= r; sp38 /= r; }
    }
    *(f32*)((char*)arg0+0) = sp30;
    *(f32*)((char*)arg0+4) = sp34;
    *(f32*)((char*)arg0+8) = sp38;
    return arg0;
}
