extern int func_003FA310(char *, const char *, ...);
extern int func_00406EA8(char *, int);
extern int func_00407130(int);
extern void *func_002B1FC0(int);
extern int func_002B2028(void *);
extern int func_003C7660(int, int);
extern int func_003C7D80(void *, short, unsigned int, int, int, int, int, int);
extern int FlushCache_2(int);
extern int func_003C8040(void *, void *);
extern void *D_002AD408(int);
extern int func_003F94D0(void *, int, int);
extern int func_00407758(int, void *, int);
extern int D_002AD390(void *);
extern char D_004852A0[];
extern int D_0042A950[];

void func_00322A18(void) {
    char name[0x100];
    char pkt[0x70];
    int i;
    int fd;
    int w = 0x200;
    int h = 0x100;
    unsigned char *buf1;
    unsigned char *buf2;
    unsigned char *hdr;
    int size;
    int row;
    int col;
    unsigned int v;

    for (i = 0;; i++) {
        func_003FA310(name, D_004852A0, i);
        fd = func_00406EA8(name, 1);
        if (fd < 0)
            break;
        func_00407130(fd);
    }
    fd = func_00406EA8(name, 0x602);
    size = w * h * 4;
    buf1 = func_002B1FC0(size);
    buf2 = func_002B1FC0(size);
    func_003C7660(0, 0);
    func_003C7D80(pkt, (short)(D_0042A950[0x293C / 4] << 5), (unsigned)w >> 6, 0, 0, 0, w, h);
    FlushCache_2(0);
    func_003C8040(pkt, buf1);
    func_003C7660(0, 0);
    hdr = (unsigned char *)D_002AD408(0x14);
    func_003F94D0(hdr, 0, 0x14);
    hdr[0x13] = 8;
    hdr[2] = 2;
    hdr[0x12] = 0x20;
    *(unsigned short *)(hdr + 0xE) = w;
    *(unsigned short *)(hdr + 0x10) = h;
    func_00407758(fd, hdr + 0, 1);
    func_00407758(fd, hdr + 1, 1);
    func_00407758(fd, hdr + 2, 1);
    func_00407758(fd, hdr + 4, 2);
    func_00407758(fd, hdr + 6, 2);
    func_00407758(fd, hdr + 8, 1);
    func_00407758(fd, hdr + 10, 2);
    func_00407758(fd, hdr + 12, 2);
    func_00407758(fd, hdr + 14, 2);
    func_00407758(fd, hdr + 16, 2);
    func_00407758(fd, hdr + 18, 1);
    func_00407758(fd, hdr + 19, 1);

    {
        unsigned char *dst = buf2;
        for (row = 0; row < h; row++) {
            unsigned char *src = buf1 + (h - row - 1) * w * 4;
            for (col = w - 1; col >= 0; col--) {
                v = (src[0] << 16) | (src[1] << 8) | src[2] | (src[3] << 24);
                *(unsigned int *)dst = v;
                src += 4;
                dst += 4;
            }
        }
    }

    func_00407758(fd, buf2, size);
    func_002B2028(buf1);
    D_002AD390(hdr);
    func_002B2028(buf2);
    func_00407130(fd);
}
