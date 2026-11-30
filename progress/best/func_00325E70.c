extern u32 func_002B1FC0(u32);
extern u32 func_003D2910(u32);
extern void func_002B2028(void *);
extern u32 func_00152D28(u32);
extern s64 *func_00152F00(void *, void *, u64 *, s32);
extern void *func_002DEEE8(void *, s64, s32 *);
extern s32 D_0040E618[];
extern char D_00485520[];

void func_00325E70(void *arg0, u64 arg1) {
    s32 *begin = *(s32 **)((char *)arg0 + 4);
    s32 *end = *(s32 **)((char *)arg0 + 8);
    s32 *cap = *(s32 **)((char *)arg0 + 0xC);
    s32 temp_20 = (s32)((char *)end - (char *)begin) >> 2;
    s64 newcount;
    s32 *sp0; s32 sp4; s32 sp8; s32 sp28;
    u64 sp20;

    if ((u32)temp_20 < arg1) {
        void *tmp = D_00485520 + 0xE0;
        s64 *temp_2;
        sp20 = arg1;
        temp_2 = func_00152F00(D_00485520, tmp, &sp20, 0);
        if (temp_2 != (s64 *)tmp) newcount = *temp_2;
        else newcount = *(s64 *)(D_00485520 + 0xD8);
        newcount = (s32)newcount;
        if ((u32)temp_20 < (u32)newcount) {
            s32 allocbytes;
            s32 *p;
            s32 i;
            s32 *oldb; s32 old8; s32 oldC; s32 n;
            sp28 = 0;
            sp0 = NULL; sp4 = 0; sp8 = 0;
            allocbytes = (s32)newcount * 4;
            if (newcount != 0) {
                if (allocbytes != 0) {
                    p = (s32 *)func_002B1FC0((u32)allocbytes);
                    if (p == NULL) p = (s32 *)func_003D2910((u32)allocbytes);
                } else {
                    if (D_0040E618[-1] != 0) { p = (s32 *)(u32)D_0040E618[-1]; D_0040E618[-1] = *p; }
                    else p = (s32 *)func_00152D28(0);
                }
            } else p = NULL;
            sp0 = p;
            sp8 = p ? (s32)(u32)p + allocbytes : (s32)(u32)p;
            sp4 = (s32)(u32)func_002DEEE8(p, newcount, &sp28);

            i = 0;
            if (temp_20 != 0) {
                do {
                    s32 off = i * 4;
                    s32 *node = *(s32 **)((char *)begin + off);
                    while (node != NULL) {
                        u32 h = (u32)node[1] % (u32)newcount;
                        s32 nxt = *node;
                        *(s32 *)((char *)begin + off) = nxt;
                        *node = sp0[h];
                        sp0[h] = (s32)(u32)node;
                        node = *(s32 **)((char *)begin + off);
                    }
                    i++;
                } while ((u32)i < (u32)temp_20);
            }

            oldb = *(s32 **)((char *)arg0 + 4);
            old8 = *(s32 *)((char *)arg0 + 8);
            oldC = *(s32 *)((char *)arg0 + 0xC);
            n = (oldC - (s32)(u32)oldb) >> 2;
            *(s32 *)((char *)arg0 + 4) = (s32)(u32)sp0;
            *(s32 *)((char *)arg0 + 0xC) = sp8;
            *(s32 *)((char *)arg0 + 8) = sp4;
            sp4 = old8;
            sp0 = oldb;
            sp8 = oldC;
            if (n != 0) {
                if ((u32)n * 4 != 0) func_002B2028(oldb);
                else { *oldb = D_0040E618[-1]; D_0040E618[-1] = (s32)(u32)oldb; }
            }
        }
    }
    (void)cap;
}
