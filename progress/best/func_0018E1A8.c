typedef unsigned char u8; typedef signed int s32; typedef float f32;

extern void *D_002AD408(s32);
extern void *D_002AD5A8(s32);
extern void func_00151670(void *, void *);
extern void func_001D4040(void *, void *);

extern u8 D_00426030[], D_00426508[], D_00471280[], D_00473548[], D_00473580[], D_00473598[], D_004735B0[];

void *func_0018E1A8(u8 *arg0, u8 *arg1) {
    u8 *o;
    u8 *src;
    u8 *blocks;
    u8 sp[16];
    s32 i;

    func_001D4040(sp, D_00471280);
    *(void**)(arg0+0x0) = *(void**)sp;
    *(void**)(arg0+0x4) = D_00473548;

    o = (u8*)D_002AD408(0x120);

    /* zero + init fields */
    for (i = 0; i < 0x120; i += 4) *(s32*)(o+i) = 0;

    /* copy 3-float vectors etc from D_00426508 */
    *(f32*)(o+0x28) = *(f32*)(D_00426508+0);
    *(f32*)(o+0x2C) = *(f32*)(D_00426508+4);
    *(f32*)(o+0x30) = *(f32*)(D_00426508+8);
    *(f32*)(o+0x34) = *(f32*)(D_00426508+0);
    *(f32*)(o+0x38) = *(f32*)(D_00426508+4);
    *(f32*)(o+0x3C) = *(f32*)(D_00426508+8);
    *(f32*)(o+0x50) = *(f32*)(D_00426508+0);
    *(f32*)(o+0x54) = *(f32*)(D_00426508+4);
    *(f32*)(o+0x58) = *(f32*)(D_00426508+8);
    *(f32*)(o+0x5C) = *(f32*)(D_00426508+0);
    *(f32*)(o+0x60) = *(f32*)(D_00426508+4);
    *(f32*)(o+0x64) = *(f32*)(D_00426508+8);
    *(f32*)(o+0x74) = *(f32*)(D_00426508+0);
    *(f32*)(o+0x78) = *(f32*)(D_00426508+4);
    *(f32*)(o+0x7C) = *(f32*)(D_00426508+8);

    *(s32*)(o+0x48) = -1; *(s32*)(o+0x4C) = -1;
    *(s32*)(o+0x68) = -1; *(s32*)(o+0x6C) = -1;

    *(void**)(o+0x4C) = D_004735B0; /* note overlapping handled by real layout; kept simple */

    /* identity-ish matrix copies from D_00426030 */
    for (i = 0; i < 0x40; i += 4) *(f32*)(o+0xC0+i) = *(f32*)(D_00426030+i);

    *(void**)(arg0+0x8) = o;

    /* copy source object fields from arg1->unk8 */
    src = *(u8**)(arg1+0x8);
    /* copy leading 0x84 bytes */
    for (i = 0; i < 0x84; i += 4) *(s32*)(o+i) = *(s32*)(src+i);
    func_00151670(o+0x84, src+0x84);
    func_00151670(o+0x90, src+0x90);
    /* copy 0x9C..0x120 */
    for (i = 0x9C; i < 0x120; i += 4) *(s32*)(o+i) = *(s32*)(src+i);

    /* allocate block array */
    blocks = (u8*)D_002AD5A8(0x160);
    *(s32*)(blocks+0x0) = 4;
    for (i = 0; i < 4; i++) {
        u8 *b = blocks + 0x10 + i*0x54;
        s32 j;
        for (j = 0; j < 0x54; j += 4) *(s32*)(b+j) = 0;
        *(s32*)(b + (0x54-4)) = -1; /* adjust */
    }
    *(void**)(arg0+0xC) = blocks + 0x10;

    /* copy 4 blocks of 0x54 from arg1->unkC */
    {
        u8 *dst = *(u8**)(arg0+0xC);
        u8 *srcb = *(u8**)(arg1+0xC);
        s32 k;
        for (k = 0; k < 4; k++) {
            s32 j;
            for (j = 0; j < 0x54; j += 4) *(s32*)(dst + k*0x54 + j) = *(s32*)(srcb + k*0x54 + j);
        }
    }
    return arg0;
}
