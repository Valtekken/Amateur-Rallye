extern u32 func_00152D28(s32, s32, void *, s32);
extern u32 func_00214FF8(u32, u32, u32, s32);
extern u32 func_00215848(s32, s32, u32, s32);
extern u32 func_002B1FC0(s32);
extern void func_002B2028(u32);
extern u32 func_003D2910(s32);
extern u8 D_0040E618[];

typedef struct { u32 b, e, cap; } Buf;

static inline void copyrec(u8 *d, u8 *s) {
    *(s32 *)(d-0x40)=*(s32 *)(s-0x40); *(s32 *)(d-0x3C)=*(s32 *)(s-0x3C);
    *(f32 *)(d-0x30)=*(f32 *)(s-0x30); *(f32 *)(d-0x2C)=*(f32 *)(s-0x2C);
    *(f32 *)(d-0x28)=*(f32 *)(s-0x28); *(f32 *)(d-0x24)=*(f32 *)(s-0x24);
    *(f32 *)(d-0x20)=*(f32 *)(s-0x20); *(f32 *)(d-0x1C)=*(f32 *)(s-0x1C);
    *(f32 *)(d-0x18)=*(f32 *)(s-0x18); *(f32 *)(d-0x14)=*(f32 *)(s-0x14);
    *(f32 *)(d-0x10)=*(f32 *)(s-0x10); *(f32 *)(d-0xC)=*(f32 *)(s-0xC);
    *(f32 *)(d-8)=*(f32 *)(s-8); *(f32 *)(d-4)=*(f32 *)(s-4);
    *(f32 *)d=*(f32 *)s; *(f32 *)(d+4)=*(f32 *)(s+4);
    *(f32 *)(d+8)=*(f32 *)(s+8); *(f32 *)(d+0xC)=*(f32 *)(s+0xC);
}
static inline u32 alloc(s32 bytes) {
    u32 r;
    if (bytes != 0) { r = func_002B1FC0(bytes); if (r == 0) r = func_003D2910(bytes); }
    else r = 0;
    return r;
}

void func_00215918(Buf *b, u32 p1, s32 p2, s32 p3) {
    s32 sp[2];
    s32 count, old, moved, tail, i;
    u32 a, end, dst;

    if (p2 != p3) {
        end = b->e;
        count = (s32)((p3 - p2) * 0xCCCCCCCDu) >> 4;
        sp[0] = count;
        if ((u32)(((s32)(b->cap - end) * 0xCCCCCCCDu) >> 4) < (u32)count) {
            tail = (s32)((end - p1) * 0xCCCCCCCDu) >> 4;
            if ((u32)count < (u32)tail) {
                func_00214FF8(end - count * 0x50, end, end, 0);
                moved = count * 0x50;
                dst = end - moved;
                old = (s32)((dst - p1) * 0xCCCCCCCDu) >> 4;
                b->e = b->e + moved;
                for (i = 0; i < old; i++) copyrec((u8 *)dst - i*0x50, (u8 *)end - i*0x50);
                for (i = 0; i < count; i++) copyrec((u8 *)p1 + i*0x50, (u8 *)p2 + i*0x50);
            } else {
                dst = p2 + tail * 0x50;
                func_00215848(dst, p3, end, 0);
                b->e = b->e + (sp[0] - tail) * 0x50;
                func_00214FF8(p1, end, b->e, 0);
                moved = (s32)((dst - p2) * 0xCCCCCCCDu) >> 4;
                for (i = 0; i < moved; i++) copyrec((u8 *)p1 + i*0x50, (u8 *)p2 + i*0x50);
            }
        } else {
            tail = (s32)((end - b->b) * 0xCCCCCCCDu) >> 4;
            old = tail + sp[0];
            a = alloc(old * 0x50);
            func_00214FF8(p1, end, func_00215848(p2, p3, func_00214FF8(b->b, p1, a, 0), 0), 0);
            for (; (u32)(b->b + 0x50) < (u32)end; b->b += 0x50) { }
            moved = (s32)((b->cap - b->b) * 0xCCCCCCCDu) >> 4;
            if (moved != 0) {
                if ((moved * 0x50) != 0) func_002B2028(b->b);
                else { *(u32 *)b->b = *(u32 *)(D_0040E618 - 4); *(u32 *)(D_0040E618 - 4) = b->b; }
            }
            b->e = (u32)((u32)b->e + *(u32 *)&a - (u32)b->b);
            b->b = a;
            b->cap = (u32)(old * 0x50 + a);
        }
    }
}
