typedef struct S_func_001CAD18_arg0 {
    s32 *unk_00;
    s32 *unk_04;
    s32 *unk_08;
} S_func_001CAD18_arg0;

extern void **D_0040E618;
extern void *func_00152D28(s32);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void func_003F93CC(void *dst, const void *src, s32 n);

void func_001CAD18(S_func_001CAD18_arg0 *arg0, s32 *arg1, s32 *arg2) {
    s32 *old = arg0->unk_04;
    s32 *newbuf;
    s32 *newend;
    s32 *p;
    s32 count;
    s32 newcap;
    s32 newsize;
    s32 index;
    s32 n;
    s32 after;
    s32 oldcount;

    if (old != arg0->unk_08) {
        if (old != 0) {
            *old = old[-1];
        }
        arg0->unk_04 = old + 1;
        n = (s32)(((u32)((char *)old - (char *)arg1 - 4)) & ~3u);
        func_003F93CC((char *)old - n, arg1, n);
        *arg1 = *arg2;
        return;
    }

    count = old - arg0->unk_00;
    newcap = count ? (count * 2) : 1;
    newsize = newcap * 4;
    if (newcap != 0) {
        if (newsize != 0) {
            newbuf = (s32 *)func_002B1FC0(newsize);
            if (newbuf == 0) {
                newbuf = (s32 *)func_003D2910(newsize);
            }
        } else if ((s32)(u32)D_0040E618[-1] != 0) {
            newbuf = (s32 *)D_0040E618[-1];
            D_0040E618[-1] = (void *)*(void **)newbuf;
        } else {
            func_00152D28(0);
            newbuf = 0;
        }
    } else {
        newbuf = 0;
        newsize = 0;
    }

    index = arg1 - arg0->unk_00;
    p = newbuf + index;
    func_003F93CC(newbuf, arg0->unk_00, index * 4);
    if (p != 0) {
        *p = *arg2;
    }
    after = old - arg1;
    func_003F93CC(p + 1, arg1, after * 4);
    newend = p + 1 + after;
    oldcount = arg0->unk_08 - arg0->unk_00;
    if (oldcount != 0) {
        func_002B2028(arg0->unk_00);
    }
    arg0->unk_04 = newend;
    arg0->unk_08 = newbuf + newcap;
    arg0->unk_00 = newbuf;
}
