typedef unsigned char u8; typedef signed int s32; typedef unsigned int u32; typedef float f32;

extern s32 func_00209840(void *, void *, s32, f32 *, s32, f32 *);
extern void func_0020D530(void *, void *, void *, f32 *, void *, void *);
extern void func_0021AE30(void *, u32, void *);
extern f32 func_003F3058(f32);

void *func_0020A268(void *arg0, f32 p0, f32 p1, f32 p2, f32 p3) {
    u8 *a = (u8*)arg0;
    /* clear output list at +0x34 */
    {
        u8 *lst = a + 0x34;
        u32 begin = *(u32*)(lst+0);
        u32 end = *(u32*)(lst+4);
        u32 k = begin;
        if (begin < end) { k = begin + 0x38; while (k < end) k += 0x38; }
        *(u32*)(lst+4) = end - (end - begin);
    }
    if (*(u32*)(a+0xC) != 0) {
        f32 cell = *(f32*)(a+0x40);
        f32 ox = *(f32*)(a+0x4C);
        f32 oz = *(f32*)(a+0x54);
        s32 dimX = *(s32*)(a+0x44);
        s32 dimZ = *(s32*)(a+0x48);
        s32 ix0, ix1, iz0, iz1, ix, iz;
        /* grid range */
        s32 c0 = (s32)func_003F3058((p0 - ox) / cell);
        s32 c1 = (s32)func_003F3058((p2 - oz) / cell);
        s32 c2 = (s32)func_003F3058((p1 - ox) / cell);
        s32 c3 = (s32)func_003F3058((p3 - oz) / cell);
        ix0 = c0; if (ix0 < 0) ix0 = 0; if (ix0 > dimX-1) ix0 = dimX-1;
        iz0 = c1; if (iz0 < 0) iz0 = 0; if (iz0 > dimZ-1) iz0 = dimZ-1;
        ix1 = c2; if (ix1 < 0) ix1 = 0; if (ix1 > dimX-1) ix1 = dimX-1;
        iz1 = c3; if (iz1 < 0) iz1 = 0; if (iz1 > dimZ-1) iz1 = dimZ-1;

        for (iz = iz0; iz <= iz1; iz++) {
            for (ix = ix0; ix <= ix1; ix++) {
                /* cell corners */
                f32 cx0 = ((f32)ix)*cell + ox;
                f32 cx1 = ((f32)(ix+1))*cell + ox;
                f32 cz0 = ((f32)iz)*cell + oz;
                f32 cz1 = ((f32)iz+1)*cell + oz;
                f32 bounds[12];
                u32 *cellList;
                bounds[0]=cx0; bounds[1]=0; bounds[2]=cz0;
                bounds[3]=cx1; bounds[4]=0; bounds[5]=cz0;
                bounds[6]=cx1; bounds[7]=0; bounds[8]=cz1;
                bounds[9]=cx0; bounds[10]=0; bounds[11]=cz1;
                cellList = *(u32**)((*(u8***)(a+0xC)) + ((iz*dimX + ix)));
                if (cellList != 0) {
                    u32 *it = (u32*)cellList[0];
                    u32 *end = (u32*)cellList[1];
                    for (; it != end; it++) {
                        u8 *tri = *(u8**)(a+0x8C) + (*it) * 0x38;
                        f32 *t = (f32*)tri;
                        /* AABB reject */
                        s32 reject = 0;
                        if (t[0] < p0 && t[3] < p0 && t[6] < p0) reject = 1;
                        if (!reject && p1 <= t[0] && p1 <= t[3] && p1 <= t[6]) reject = 1;
                        if (!reject && t[2] < p2 && t[5] < p2 && t[8] < p2) reject = 1;
                        if (!reject && p3 <= t[2] && p3 <= t[5] && p3 <= t[8]) reject = 1;
                        if (!reject) {
                            f32 in[12];
                            f32 outbuf[64];
                            s32 n;
                            in[0]=t[0]; in[1]=t[1]; in[2]=t[2];
                            in[3]=t[3]; in[4]=t[4]; in[5]=t[5];
                            in[6]=t[6]; in[7]=t[7]; in[8]=t[8];
                            n = func_00209840(a, bounds, 3, in, 4, outbuf);
                            if (n >= 3) {
                                s32 triCount = n - 2;
                                s32 k;
                                for (k = 0; k < triCount; k++) {
                                    u8 *e = a + 0x34;
                                    u32 *endp = (u32*)(e+4);
                                    /* triangulate + append */
                                    func_0020D530(a, outbuf + k*3, outbuf + (k+1)*3, outbuf, outbuf + (k+2)*3, tri);
                                    /* append element 0x38 */
                                    if (*endp != *(u32*)(e+8)) {
                                        *endp = *endp + 0x38;
                                    } else {
                                        func_0021AE30(e, *endp, outbuf);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return a + 0x34;
}
