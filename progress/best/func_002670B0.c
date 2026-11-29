extern void func_002661E0(f32 *, void *, f32, f32);
extern void func_00205580(void *, void *);
extern void func_00266138(f32 *, void *, f32 *, f32 *, f32);
extern f32 D_00426518[], D_00426528[], D_00426538[];
#define F(p,o) (*(f32 *)((char *)(p)+(o)))
void func_002670B0(void *a) {
    f32 sp[0xD4/4];
    f32 inv = F(a,0x20);
    F(sp,0) = F(a,0x104) / inv;
    F(sp,4) = F(a,0x108) / inv;
    F(sp,8) = F(a,0x10C) / inv;
    F(a,0x11C) = F(sp,0);
    F(a,0x120) = F(sp,4);
    F(a,0x124) = F(sp,8);
    func_002661E0(sp, (char *)a+0xAC, F(sp,0), F(sp,4));
    F(a,0xAC) = F(sp,0x10);
    F(a,0xB0) = F(sp,0x14);
    F(a,0xB4) = F(sp,0x18);
    F(a,0xB8) = F(sp,0x1C);
    func_00205580((char *)a+0xAC, (char *)a+0xBC);
    func_00266138(sp+0x80/4, (char *)a+0xBC, sp+0x50/4, sp+0x60/4, F(a,0x1C));
    F(a,0x128) = F(a,0x70)*F(a,0x110) + F(a,0x4C)*F(a,0x4) + F(a,0x50)*F(a,0x8);
    F(a,0xF8) = F(a,0xBC)*D_00426538[0] + F(a,0xC0)*D_00426538[1] + F(a,0xC4)*D_00426538[2];
    F(a,0xE0) = F(a,0xBC)*D_00426528[0] + F(a,0xC0)*D_00426528[1] + F(a,0xC4)*D_00426528[2];
    F(a,0xEC) = F(a,0xBC)*D_00426518[0] + F(a,0xC0)*D_00426518[1] + F(a,0xC4)*D_00426518[2];
}
