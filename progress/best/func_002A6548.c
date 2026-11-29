extern void *func_00152D28(s32, u32, s32, s32);
extern void *func_002B1FC0(s32, u32, s32, s32);
extern void func_002B2028(void *, void *);
extern void *func_003D2910(s32);
extern void func_003F931C(void *, void *, s32);
extern void func_003F93CC(void *, void *, s32, s32, s32);
extern void func_003F94D0(void *, s32, s32, s8);
extern u32 D_0040E618[];
void **func_002A6548(void **arg0, s32 arg1, u32 arg2, s32 arg3, s8 arg4) {
    s32 sp10, sp14, sp18, var_7, temp_8;
    u8 *v, *hdr, *nv, *nb;
    s32 *oldcap, *ref;
    u32 ncopy, nsize, newcap, asize, need, oldsize;
    s32 remain, grow, i;
    void *p;
    temp_8 = arg4 << 24;
    grow = 0;
    v = *(u8 **)arg0;
    oldcap = (s32 *)(v - 0x10);
    nsize = (u32)*oldcap;
    *(s32 *)(v - 4) = 0;
    ncopy = (u32)((s32)nsize - arg1);
    if (ncopy > arg2) ncopy = arg2;
    hdr = v - 0x10;
    need = nsize - ncopy + arg3 + 1;
    ref = (s32 *)(hdr + 8);
    oldsize = *(s32 *)(hdr + 4);
    if ((*ref >= 2) || (oldsize < need) || ((need > 0xF ? need : 0x10) * 2 < oldsize)) grow = 1;
    if (grow) {
        s32 p2 = arg1 + ncopy;
        newcap = 0x10;
        sp14 = p2;
        sp18 = arg1 + arg3;
        sp10 = arg4 << 24;
        if (need > 0x10) {
            newcap = 0x20;
            while (newcap < need) newcap <<= 1;
        }
        asize = newcap + 0x10;
        if (asize) {
            p = func_002B1FC0(asize, need, grow, temp_8);
            nv = p;
            if (!p) nv = func_003D2910(asize);
        } else {
            nv = *(u8 **)(&D_0040E618[-1]);
            if (nv) *(u8 **)(&D_0040E618[-1]) = *(u8 **)nv;
            else nv = func_00152D28(0, need, grow, temp_8);
        }
        *(u32 *)(nv + 4) = newcap;
        *(s32 *)(nv + 8) = 1;
        nb = nv + 0x10;
        *(s32 *)(nv + 0xC) = 0;
        if (arg1) func_003F931C(nb, v, arg1);
        remain = (s32)nsize - sp14;
        if (remain) func_003F931C(nb + sp18, v + arg1 + ncopy, remain);
        func_003F94D0(nb + arg1, sp10 >> 24, arg3, arg4);
        {
            u8 *oh = v - 0x10;
            s32 rc = *(s32 *)(oh + 8) - 1;
            *(s32 *)(oh + 8) = rc;
            if (rc == 0) {
                if (*(s32 *)(oh + 4) + 0x10) {
                    func_002B2028(oh, v);
                    *(u8 **)arg0 = nb;
                } else {
                    *(u8 **)(v - 0x10) = *(u8 **)(&D_0040E618[-1]);
                    *(u8 **)(&D_0040E618[-1]) = oh;
                    *(u8 **)arg0 = nb;
                }
            } else *(u8 **)arg0 = nb;
        }
    } else {
        remain = (s32)nsize - (arg1 + ncopy);
        if (remain) func_003F93CC(v + arg1 + arg3, v + arg1 + ncopy, remain, grow, temp_8);
        func_003F94D0(v + arg1, arg4, arg3, arg4);
    }
    *(u32 *)(*(u8 **)arg0 - 0x10) = nsize - ncopy + arg3;
    return arg0;
}
