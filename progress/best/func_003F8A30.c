extern void func_003F9590(void *);
extern void func_003F9598(void *, ...);
extern void func_003F87D8(void *, u32, void *, s32);
extern u32 D_004404E0[], D_004404E8[];
#define I32(p,o) (*(s32 *)((char *)(p)+(o)))
#define U32(p,o) (*(u32 *)((char *)(p)+(o)))
#define P32(p,o) (*(void **)((char *)(p)+(o)))
void *func_003F8A30(void *arg0, s32 arg1) {
    s32 size, idx, delta, off;
    u32 align, mask;
    void *blk, *hdr, *nxt;
    size = arg1 + 0x13;
    align = (u32)size >= 0x1FU ? (u32)size & 0xFFFFFFF0U : 0x10U;
    func_003F9590(arg0);
    if (align < 0x1F8U) {
        blk = (char *)D_004404E0 + (align >> 3) * 8;
        hdr = P32(blk,0x0C);
        if (hdr != blk) {
            nxt = P32(hdr,0x0C);
            P32(P32(hdr,8),0x0C) = nxt;
            P32(nxt,8) = P32(hdr,8);
            I32((char *)hdr + (U32(hdr,4) & 0xFFFFFFFC),4) |= 1;
            func_003F9598(arg0, blk);
            return (char *)hdr + 8;
        }
        idx = (align >> 3) + 2;
    } else if ((align >> 9) == 0) {
        idx = align >> 3;
    } else if ((align >> 9) < 5U) {
        idx = (align >> 6) + 0x38;
    } else {
        u32 q = align >> 9;
        if (q < 0x15U) idx = q + 0x5B;
        else if (q < 0x55U) idx = (align >> 0xC) + 0x6E;
        else if (q < 0x155U) idx = (align >> 0xF) + 0x77;
        else if (q < 0x555U) idx = (align >> 0x12) + 0x7C;
        else idx = 0x7E;
    }
    blk = (char *)D_004404E0 + idx * 8;
    hdr = P32(blk,0x0C);
    while (hdr != blk) {
        off = U32(hdr,4) & 0xFFFFFFFC;
        delta = (s32)off >= (s32)align ? off - align : -(s32)(align - off);
        if (delta >= 0x10) { idx--; break; }
        if (delta < 0) hdr = P32(hdr,0x0C);
        else {
            nxt = P32(hdr,0x0C);
            P32(P32(hdr,8),0x0C) = nxt;
            P32(nxt,8) = P32(hdr,8);
            I32((char *)hdr + off,4) |= 1;
            func_003F9598(arg0, blk);
            return (char *)hdr + 8;
        }
    }
    hdr = P32(D_004404E8,8);
    if (hdr != D_004404E8) {
        off = U32(hdr,4) & 0xFFFFFFFC;
        delta = (s32)off >= (s32)align ? off - align : -(s32)(align - off);
        if (delta >= 0x10) {
            U32(hdr,4) = align | 1;
            P32(D_004404E8,0x0C) = (char *)hdr + align;
            P32(D_004404E8,8) = (char *)hdr + align;
            I32((char *)hdr + (delta & ~7),4) = delta;
            P32((char *)hdr + align,8) = D_004404E8;
            P32((char *)hdr + align,0x0C) = D_004404E8;
            func_003F9598(arg0);
            return (char *)hdr + 8;
        }
    }
    mask = 1U << ((idx > -1 ? idx : 0) >> 2);
    if (U32(D_004404E0,4) & mask) {
        while (U32(D_004404E0,4) & (mask << 1)) { mask <<= 1; idx += 4; }
        idx = (idx & ~3) + 4;
    }
    func_003F87D8(arg0, align, D_004404E0, 0);
    func_003F9598(arg0);
    return (char *)D_004404E0 + 8;
}
