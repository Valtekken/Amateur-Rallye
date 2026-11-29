extern void D_002AD390(void *);
extern void *D_002AD408(s32);
extern void D_002AD530(void *, s32, void *, void *);
extern s32 *D_002AD5A8(s32);
extern void func_00151670(void *, ...);
extern void func_002B2028(void *, void *);
extern void *D_0040E618[];
extern f32 D_00426030[], D_00426508[];
extern void *D_00473580[], *D_00473598[], *D_004735B0[];
#define A(p,o) ((char *)(p)+(o))
#define I(p,o) (*(s32 *)A(p,o))
#define U(p,o) (*(u32 *)A(p,o))
#define F(p,o) (*(f32 *)A(p,o))
#define P(p,o) (*(void **)A(p,o))
#define CI(d,do,s,so) I(d,do)=I(s,so)
#define CF(d,do,s,so) F(d,do)=F(s,so)
void *func_0018E7B8(void *arg0, void *arg1) {
    void *old, *b, *e, *v90, *v84, *nw, *src, *a18, *a28, *a34, *a50,
         *a5c, *a74, *a84, *a90, *a9c, *aa8, *ac0, *ad0, *ae0, *af0,
         *al, *tbl, *dll, *lim;
    s32 cnt, k, n, i;
    u32 ub, ue;
    char *dst, *src2;
    old = P(arg0,8);
    if (old) {
        v90 = A(old,0x90); v84 = A(old,0x84);
        b = P(v90,0); e = (void *)I(v90,4);
        ub = (u32)b; ue = (u32)e;
        if (ub < ue) { b = A(b,0xC); while ((u32)b < ue) b = A(b,0xC); }
        cnt = (s32)(((ue-(u32)b)*0xAAAAAAABu)) >> 2;
        if (cnt) {
            if (cnt*12) func_002B2028(b, v90);
            else { *(void **)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
        b = P(v84,0); e = (void *)I(v84,4);
        ub = (u32)b; ue = (u32)e;
        if (ub < ue) { b = A(b,0xC); while ((u32)b < ue) b = A(b,0xC); }
        cnt = (s32)(((ue-(u32)b)*0xAAAAAAABu)) >> 2;
        if (cnt) {
            if (cnt*12) func_002B2028(b, v84);
            else { *(void **)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
        P(A(old,0x50),0x20) = D_004735B0;
        P(A(old,0x28),0x20) = D_004735B0;
        D_002AD390(old);
    }
    nw = D_002AD408(0x120);
    for (k = 0; k < 7; k++) I(nw,k*4) = 0;
    a18 = A(nw,0x18); a28 = A(nw,0x28); a34 = A(nw,0x34);
    a50 = A(nw,0x50); a5c = A(nw,0x5C); a74 = A(nw,0x74);
    a84 = A(nw,0x84); a90 = A(nw,0x90); a9c = A(nw,0x9C);
    aa8 = A(nw,0xA8); ac0 = A(nw,0xC0); ad0 = A(nw,0xD0);
    ae0 = A(nw,0xE0); af0 = A(nw,0xF0);
    I(a18,4)=0; I(a18,8)=0; I(nw,0x24)=0;
    P(a28,0x20)=D_004735B0; P(a50,0x20)=D_004735B0;
    I(a84,4)=0; I(a84,8)=0; I(a90,4)=0; I(a90,8)=0;
    I(a9c,4)=0; I(a9c,8)=0; I(aa8,4)=0; I(aa8,8)=0;
    F(nw,0x28)=D_00426508[0]; F(a28,4)=D_00426508[1]; F(a28,8)=D_00426508[2];
    F(nw,0x34)=D_00426508[0]; F(a34,4)=D_00426508[1]; F(a34,8)=D_00426508[2];
    F(nw,0x50)=D_00426508[0]; F(a50,4)=D_00426508[1]; F(a50,8)=D_00426508[2];
    F(nw,0x5C)=D_00426508[0]; F(a5c,4)=D_00426508[1]; F(a5c,8)=D_00426508[2];
    F(nw,0x74)=D_00426508[0]; F(a74,4)=D_00426508[1]; F(a74,8)=D_00426508[2];
    P(a28,0x20)=D_00473598; I(a28,0x18)=-1; I(a28,0x1C)=-1; I(a28,0x24)=0;
    I(a50,0x18)=-1; I(a50,0x1C)=-1; P(a50,0x20)=D_00473580;
    I(nw,0x80)=0; I(nw,0x84)=0; I(nw,0x90)=0; I(nw,0x9C)=0; I(nw,0xA8)=0;
    F(nw,0xC0)=D_00426030[0]; F(ac0,4)=D_00426030[1]; F(ac0,8)=D_00426030[2]; F(ac0,0xC)=D_00426030[3];
    F(nw,0xD0)=D_00426030[4]; F(ad0,4)=D_00426030[5]; F(ad0,8)=D_00426030[6]; F(ad0,0xC)=D_00426030[7];
    F(nw,0xE0)=D_00426030[8]; F(ae0,4)=D_00426030[9]; F(ae0,8)=D_00426030[10]; F(ae0,0xC)=D_00426030[11];
    F(nw,0xF0)=D_00426030[12]; F(af0,4)=D_00426030[13]; F(af0,8)=D_00426030[14]; F(af0,0xC)=D_00426030[15];
    P(arg0,8) = nw;
    src = P(arg1,8);
    for (k = 0; k < 6; k++) CI(nw,k*4,src,k*4);
    CI(a18,4,src,0x1C); CI(a18,8,src,0x20);
    CI(nw,0x24,src,0x24); CF(nw,0x28,src,0x28);
    CF(a28,4,src,0x2C); CF(a28,8,src,0x30);
    CF(nw,0x34,src,0x34); CF(a34,4,src,0x38); CF(a34,8,src,0x3C);
    CI(a28,0x18,src,0x40); CI(a28,0x1C,src,0x44); CI(a28,0x24,src,0x4C);
    CF(nw,0x50,src,0x50); CF(a50,4,src,0x54); CF(a50,8,src,0x58);
    CF(nw,0x5C,src,0x5C); CF(a5c,4,src,0x60); CF(a5c,8,src,0x64);
    CI(a50,0x18,src,0x68); CI(a50,0x1C,src,0x6C);
    CF(nw,0x74,src,0x74); CF(a74,4,src,0x78); CF(a74,8,src,0x7C);
    CI(nw,0x80,src,0x80);
    func_00151670(a84, A(src,0x84), A(src,0x28), a28, a50, A(src,0x50), a34, a18);
    func_00151670(a90, A(src,0x90));
    CI(nw,0x9C,src,0x9C); CI(a9c,4,src,0xA0); CI(a9c,8,src,0xA4);
    CI(nw,0xA8,src,0xA8); CI(aa8,4,src,0xAC); CI(aa8,8,src,0xB0);
    CF(nw,0xC0,src,0xC0); CF(ac0,4,src,0xC4); CF(ac0,8,src,0xC8); CF(ac0,0xC,src,0xCC);
    CF(nw,0xD0,src,0xD0); CF(ad0,4,src,0xD4); CF(ad0,8,src,0xD8); CF(ad0,0xC,src,0xDC);
    CF(nw,0xE0,src,0xE0); CF(ae0,4,src,0xE4); CF(ae0,8,src,0xE8); CF(ae0,0xC,src,0xEC);
    CF(nw,0xF0,src,0xF0); CF(af0,4,src,0xF4); CF(af0,8,src,0xF8); CF(af0,0xC,src,0xFC);
    for (k = 0; k < 5; k++) CI(nw,0x100+k*4,src,0x100+k*4);
    dll = P(arg0,0xC);
    if (dll) {
        cnt = I(A(dll,-0x10),0) * 0x54;
        lim = A(dll,cnt);
        while (lim != dll) lim = A(lim,-0x54);
        D_002AD530(A(dll,-0x10), cnt, dll, A(src,0xF0));
    }
    tbl = D_002AD5A8(0x160);
    I(tbl,0)=4;
    al = A(tbl,0x3C);
    n = 3;
    do {
        for (k = 0; k < 11; k++) I(al,-0x2C+k*4) = 0;
        I(al,-4) = -1;
        for (k = 0; k < 10; k++) I(al,k*4) = 0;
        n--; al = A(al,0x54);
    } while (n != -1);
    P(arg0,0xC) = A(tbl,0x10);
    i = 0;
    do {
        i--;
        dst = (char *)P(arg0,0xC) + (u32)(0 - i)*0; /* placeholder */
        dst = A(P(arg0,0xC), -i*0x54);
        src2 = A(P(arg1,0xC), -i*0x54);
        CI(dst,0,src2,0); CF(dst,4,src2,4); CF(dst,8,src2,8); CF(dst,0xC,src2,0xC); CF(dst,0x10,src2,0x10);
        CF(A(dst,0x10),4,src2,0x14); CF(A(dst,0x10),8,src2,0x18);
        CI(dst,0x1C,src2,0x1C); CF(A(dst,0x1C),4,A(src2,0x1C),4); CF(A(dst,0x1C),8,A(src2,0x1C),8);
        CI(dst,0x28,src2,0x28); CF(dst,0x2C,src2,0x2C);
        CF(A(dst,0x2C),4,A(src2,0x2C),4); CF(A(dst,0x2C),8,A(src2,0x2C),8);
        CF(dst,0x38,src2,0x38); CF(dst,0x3C,src2,0x3C); CF(dst,0x40,src2,0x40); CF(dst,0x44,src2,0x44);
        CI(dst,0x50,src2,0x50); CF(dst,0x48,src2,0x48); CF(dst,0x4C,src2,0x4C);
    } while (i >= 0);
    return arg0;
}
