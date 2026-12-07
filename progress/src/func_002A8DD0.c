/* identical to func_002831C0 (matched), with its names changed by decompdecomp */
extern char D_0044DCD8[];
extern void D_002AD390(void *);

void func_002A8DD0(void *p, s32 flags)
{
    char *vt = D_0044DCD8;
    *(u32 *)((u8 *)p + 8) = (u32)vt;
    *(u32 *)((u8 *)p + 0x1C) = (u32)vt;
    if (flags & 1)
        D_002AD390(p);
}
