typedef struct { f32 x, y, z; } V3;
extern f32 func_003F3E80(f32);

void func_002854B0(void *arg0, V3 *arg1, V3 *arg2, V3 *arg3, V3 *arg4) {
    V3 sp0, sp10, sp20;
    f32 f20, f21;
    f32 f12;
    sp0 = *arg1;
    sp10.x = arg4->x - arg3->x;
    sp10.y = arg4->y - arg3->y;
    sp10.z = arg4->z - arg3->z;
    f12 = sp10.x*sp10.x + sp10.y*sp10.y + sp10.z*sp10.z;
    /* sqrt */
    if (f20 == f20) { } else f20 = func_003F3E80(f12);
    f21 = f20;
    if (sp10.x*sp10.x + sp10.y*sp10.y + sp10.z*sp10.z <= 1.1920929e-7f) {
        sp10.x = 0; sp10.y = 0; sp10.z = 0;
    } else {
        f32 inv = 1.0f / func_003F3E80(f12);
        sp10.x *= inv; sp10.y *= inv; sp10.z *= inv;
    }
    {
        f32 d = sp10.x*0.0f + sp10.y*1.0f + sp10.z*0.0f;
        if (!(0.0f < d)) f21 = -f20;
    }
    if (*(f32*)((char*)arg0+0x48) < ((f21>=0)?f21:-f21)) {
        if (0.0f <= f21) f21 = f21; else f21 = -*(f32*)((char*)arg0+0x48);
    }
    sp20.x = sp0.x - arg2->x;
    sp20.y = sp0.y - arg2->y;
    sp20.z = sp0.z - arg2->z;
    f12 = sp20.x*sp20.x + sp20.y*sp20.y + sp20.z*sp20.z;
    if (f12 <= 1.1920929e-7f) { sp20.x=0; sp20.y=0; sp20.z=0; }
    else {
        f32 inv = 1.0f / func_003F3E80(f12);
        sp20.x*=inv; sp20.y*=inv; sp20.z*=inv;
    }
    {
        f32 s = *(f32*)((char*)arg0+0x48) - f21;
        arg1->x = arg2->x + sp20.x*s;
        arg1->y = arg2->y + sp20.y*s;
        arg1->z = arg2->z + sp20.z*s;
    }
}
