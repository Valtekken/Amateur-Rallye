extern u32 func_00152D28(u32);
extern u64 *func_00152F00(void *, void *, u64 *, u32);
extern void *func_00152F58(void *, s64, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern u32 D_0040E618[];
extern char D_00486EC8[];

typedef struct Vec { void *b; void *e; void *c; } Vec;

void func_00383FB0(void *arg0, u32 arg1) {
    /* rough attempt - hash rehash */
    Vec *v = (Vec *)arg0;
    s32 count = (s32)((char *)v->c - (char *)v->e) >> 2;
    if ((u32)count < arg1) {
        u64 sp20;
        void *p18 = D_00486EC8;
        void *p16 = D_00486EC8 + 0xE0;
        u64 *r;
        s64 newcount;
        sp20 = (u64)arg1;
        r = func_00152F00(p18, p16, &sp20, 0);
        if (r != (u64*)p16) newcount = *r; else newcount = *(s64*)(D_00486EC8 + 0xD8);
        newcount = (s64)((s64)newcount << 32) >> 32;
        if ((u32)count < (u32)newcount) {
            Vec tmp;
            void *buf; s32 bytes;
            tmp.b = 0; tmp.e = 0; tmp.c = 0;
            if (newcount != 0) {
                bytes = (s32)newcount * 4;
                if (bytes != 0) {
                    buf = func_002B1FC0(bytes);
                    if (!buf) buf = func_003D2910(bytes);
                } else {
                    if (D_0040E618[-1]) { buf = (void*)D_0040E618[-1]; D_0040E618[-1] = *(u32*)buf; }
                    else buf = func_00152D28(0);
                }
            } else { buf = 0; bytes = 0; }
            tmp.b = buf; tmp.e = buf; tmp.c = (char*)buf + bytes;
            tmp.e = func_00152F58(buf, newcount, (char*)&tmp + 0x28); /* wrong */
            (void)v; (void)count;
        }
    }
}
