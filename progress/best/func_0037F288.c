typedef struct { u16 id; s32 idx; } Elem;

extern Elem *func_002C5D58(Elem *src, Elem *end, Elem *dst, s32 dummy);
extern Elem *func_002C5E28(Elem *dst, u32 n, Elem *src, s32 dummy);
extern void func_002C5DC8(Elem *first, Elem *last, Elem *val);
extern void func_002C67F8(Elem *e, s32 arg);
extern void func_002C6AF8(Elem *dst, Elem *src);
extern s32 func_002B1FC0(u32 size);
extern void func_002B2028(u32 p);
extern s32 func_003D2910(u32 size);
extern s32 func_00152D28(u32 n);
extern char *D_0040E618[];
extern u8 D_004262D0[];

typedef struct { Elem *b, *e, *c; } Vec;

void func_0037F288(Vec *arg0, Elem *arg1, u32 arg2, Elem *arg3)
{
    Elem *begin, *end, *cap;
    Elem *pos = arg1;
    u32 n = arg2;
    s32 maxPart, newCap, byteAlloc;
    Elem *newbuf, *dst;
    s32 count, elemsAfter, eaBytes;
    u32 var_3, var_16;
    Elem sp;
    s32 sp10, sp14;

    sp14 = (s32)n;
    if (n == 0) return;

    end = arg0->e;
    cap = arg0->c;

    if ((u32)(((u8 *)cap - (u8 *)end) >> 3) >= n) {
        /* capacity available: construct temp element */
        sp.id = arg3->id;
        sp.idx = arg3->idx;
        if (arg3->idx >= 0) {
            s32 *map = *(s32 **)((u8 *)D_004262D0 + 0);
            s32 *entries = *(s32 **)((u8 *)D_004262D0 + 0x24);
            s32 off = map[arg3->idx];
            s32 *slot = (s32 *)((u8 *)entries + off * 8);
            slot[1] = slot[1] + 1;
        }

        end = arg0->e;
        elemsAfter = ((u8 *)end - (u8 *)pos) >> 3;
        if (n < (u32)elemsAfter) {
            func_002C5D58((Elem *)((u8 *)end - (n << 3)), end, end, 0);
            {
                u8 *srcEnd = (u8 *)end - (n << 3);
                u8 *d = (u8 *)end - 8;
                s32 cnt = ((u8 *)srcEnd - (u8 *)pos) >> 3;
                arg0->e = (Elem *)((u8 *)arg0->e + (n << 3));
                {
                    u8 *s = srcEnd - 8;
                    while (cnt > 0) { func_002C6AF8((Elem *)d, (Elem *)s); cnt--; d -= 8; s -= 8; }
                }
            }
            func_002C5DC8(pos, (Elem *)((u8 *)pos + (n << 3)), &sp);
        } else {
            eaBytes = elemsAfter << 3;
            func_002C5E28(end, n - (u32)elemsAfter, &sp, 0);
            dst = (Elem *)((u8 *)arg0->e + ((n - (u32)elemsAfter) << 3));
            arg0->e = dst;
            func_002C5D58(pos, end, dst, 0);
            arg0->e = (Elem *)((u8 *)arg0->e + eaBytes);
            func_002C5DC8(pos, end, &sp);
        }
        func_002C67F8(&sp, 2);
        return;
    }

    /* realloc */
    {
        char **d4e618 = D_0040E618;
        s32 curSize = ((u8 *)end - (u8 *)arg0->b) >> 3;
        sp10 = curSize;
        maxPart = (u32)curSize < n ? sp14 : sp10;
        newCap = curSize + maxPart;
        byteAlloc = newCap << 3;
        if (newCap != 0) {
            if (byteAlloc != 0) {
                newbuf = (Elem *)func_002B1FC0((u32)byteAlloc);
                if (newbuf == 0) newbuf = (Elem *)func_003D2910((u32)byteAlloc);
            } else if ((u32)d4e618[-1] != 0) {
                newbuf = (Elem *)(u32)d4e618[-1];
                d4e618[-1] = (char *)*(u32 *)newbuf;
            } else {
                newbuf = (Elem *)func_00152D28(0);
            }
        } else { newbuf = 0; byteAlloc = 0; }
        dst = func_002C5D58(arg0->b, pos, newbuf, 0);
        dst = func_002C5E28(dst, n, arg3, 0);
        dst = func_002C5D58(pos, end, dst, 0);
        begin = arg0->b;
        var_3 = (u32)begin;
        if ((u32)begin < (u32)end) {
            var_16 = (u32)begin;
            do {
                func_002C67F8((Elem *)var_16, 2);
                var_16 += 8;
                var_3 = var_16;
            } while (var_16 < (u32)end);
        }
        {
            Elem *oldb = arg0->b;
            s32 oldCapElems = ((u8 *)arg0->c - (u8 *)oldb) >> 3;
            if (oldCapElems != 0) {
                if ((oldCapElems << 3) != 0) func_002B2028((u32)oldb);
                else { char **fl = D_0040E618; *(u32 *)oldb = (u32)fl[-1]; fl[-1] = (char *)oldb; }
            }
        }
        arg0->e = dst;
        arg0->c = (Elem *)((u8 *)newbuf + byteAlloc);
        arg0->b = newbuf;
    }
}
