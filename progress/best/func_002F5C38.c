extern volatile s32 D_0042A950[];
extern char D_00484388[];

extern s32 func_003FA310(char *, char *, s32);
extern s32 func_00406EA8(char *, s32);
extern void func_00407130(s32);
extern s32 func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void func_0030E9A8(void);
extern void func_002EF630(s32);
extern void func_002EF6B8(void);
extern void func_003C7660(s32, s32);
extern void func_003C7D80(void *, s16, s16, s32, s32, s32, s16, s16);
extern void FlushCache_2(s32);
extern void func_003C8040(void *, void *);
extern void func_002EF738(void);
extern void func_003F94D0(void *, s32, s32);
extern void func_00407758(s32, void *, s32);
extern void func_0030E960(void);

typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u16 f4;
    u16 f6;
    u8 f8;
    u8 f9;
    u16 fA;
    u16 fC;
    u16 fE;
    u16 f10;
    u8 f12;
    u8 f13;
} Hdr;

void func_002F5C38(void)
{
    char path[0x100];
    u8 buf[0x70];
    u8 *bufp;
    s32 w;
    s32 h;
    s32 pixBytes;
    s32 outBpp;
    s32 stride;
    s32 fd;
    s32 i;
    s32 x;
    s32 y;
    s32 *src0;
    s32 *src1;
    s32 *dst;
    s32 *p;
    u8 *s0;
    u8 *s1;
    Hdr *hdr;

    bufp = buf;
    h = D_0042A950[0xA51];
    w = D_0042A950[0xA50];

    for (i = 0;; i++) {
        func_003FA310(path, D_00484388, i);
        fd = func_00406EA8(path, 1);
        if (fd >= 0) {
            func_00407130(fd);
            continue;
        }
        break;
    }
    fd = func_00406EA8(path, 0x602);

    pixBytes = 4;
    stride = w * h;
    outBpp = pixBytes * 2;
    src0 = func_002B1FC0(stride * pixBytes);
    src1 = func_002B1FC0(stride * pixBytes);
    dst = func_002B1FC0(stride * outBpp);
    func_0030E9A8();
    func_002EF630(1);
    func_002EF6B8();
    func_003C7660(0, 0);
    func_003C7D80(bufp, D_0042A950[0xA4F] << 5,
                 w / 64, 0, 0, 0, w, h);
    FlushCache_2(0);
    func_003C8040(bufp, src0);
    func_002EF738();
    func_003C7660(0, 0);
    func_003C7D80(bufp, D_0042A950[0xA4F] << 5,
                 w / 64, 0, 0, 0, w, h);
    FlushCache_2(0);
    func_003C8040(bufp, src1);
    func_003C7660(0, 0);

    hdr = D_002AD408(0x14);
    func_003F94D0(hdr, 0, 0x14);
    hdr->f2 = 2;
    hdr->fE = w;
    hdr->f10 = (s16)h * 2;
    hdr->f12 = 0x20;
    hdr->f13 = 8;
    func_00407758(fd, &hdr->f0, 1);
    func_00407758(fd, &hdr->f1, 1);
    func_00407758(fd, &hdr->f2, 1);
    func_00407758(fd, &hdr->f4, 2);
    func_00407758(fd, &hdr->f6, 2);
    func_00407758(fd, &hdr->f8, 1);
    func_00407758(fd, &hdr->fA, 2);
    func_00407758(fd, &hdr->fC, 2);
    func_00407758(fd, &hdr->fE, 2);
    func_00407758(fd, &hdr->f10, 2);
    func_00407758(fd, &hdr->f12, 1);
    func_00407758(fd, &hdr->f13, 1);

    p = dst;
    for (y = 0; y < h; y++) {
        for (x = 0, s0 = (u8 *)src0 + (h - (y + 1)) * w * 4; x < w; x++) {
            *p++ = s0[2] | (s0[1] << 8) | (s0[0] << 16) | (s0[3] << 24);
            s0 += 4;
        }
        for (x = 0, s1 = (u8 *)src1 + (h - (y + 1)) * w * 4; x < w; x++) {
            *p++ = s1[2] | (s1[1] << 8) | (s1[0] << 16) | (s1[3] << 24);
            s1 += 4;
        }
    }
    func_00407758(fd, dst, w * h * outBpp);
    D_002AD390(hdr);
    func_002B2028(dst);
    func_002B2028(src1);
    func_002B2028(src0);
    func_00407130(fd);
    func_0030E960();
}
