extern u32 func_00152D28(u32, s32, void *);
extern void *func_001D9A28(void *, void *, void *);
extern void *func_001D9A60(void *, u32, void *, u32);
extern void *func_001D9F10(void *, void *, void *, u32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern u32 D_0040E618[];

typedef struct Vec {
    void *begin;
    void *end;
    void *cap;
} Vec;

void func_0037E770(Vec *arg0, void *arg1, u32 arg2, void *arg3) {
    s32 sp10;
    u32 sp14;
    void *begin;
    void *end;
    s32 cap_count;
    s32 after;
    void *newbuf;
    s32 newcap;
    s32 bytes;
    u32 count;

    count = arg2;
    sp14 = arg2;
    if (count == 0) {
        return;
    }

    end = arg0->end;
    begin = arg0->begin;
    cap_count = (s32)((char *)arg0->cap - (char *)end) >> 2;
    if ((u32)cap_count < count) {
        after = (s32)((char *)end - (char *)begin) >> 2;
        sp10 = after;
        if (count < (u32)after) {
            newcap = after + sp10;
        } else {
            newcap = after + (s32)sp14;
        }
        bytes = newcap << 2;
        if (newcap != 0) {
            if (bytes != 0) {
                newbuf = func_002B1FC0(bytes);
                if (newbuf == 0) {
                    newbuf = func_003D2910(bytes);
                }
            } else {
                if (D_0040E618[-1] != 0) {
                    newbuf = (void *)D_0040E618[-1];
                    D_0040E618[-1] = *(u32 *)newbuf;
                } else {
                    newbuf = (void *)func_00152D28(0, 0, (void *)(D_0040E618 - 1));
                }
            }
        } else {
            newbuf = 0;
            bytes = 0;
        }
        {
            void *p;
            p = func_001D9F10(begin, arg1, newbuf, 0);
            p = func_001D9A60(p, sp14, arg3, 0);
            p = func_001D9F10(arg1, end, p, 0);
            {
                void *old = arg0->begin;
                s32 n = (s32)((char *)arg0->cap - (char *)old) >> 2;
                if (n != 0) {
                    if ((n << 2) != 0) {
                        func_002B2028(old);
                    } else {
                        *(u32 *)old = D_0040E618[-1];
                        D_0040E618[-1] = (u32)old;
                    }
                }
                arg0->begin = newbuf;
                arg0->end = p;
                arg0->cap = (void *)((char *)newbuf + bytes);
            }
        }
        return;
    }

    after = (s32)((char *)end - (char *)arg1) >> 2;
    if (count < (u32)after) {
        void *src;
        void *dst;
        s32 n;
        func_001D9F10((char *)end - (count * 4), end, end, 0);
        src = (char *)end - (s32)(sp14 * 4);
        dst = end;
        n = (s32)((char *)src - (char *)arg1) >> 2;
        arg0->end = (char *)arg0->end + (sp14 * 4);
        if (n > 0) {
            do {
                src = (char *)src - 4;
                dst = (char *)dst - 4;
                *(u32 *)dst = *(u32 *)src;
                n--;
            } while (n > 0);
        }
        func_001D9A28(arg1, (char *)arg1 + (sp14 * 4), (void *)((char *)&sp14));
    } else {
        void *p2;
        func_001D9A60(end, count - after, (void *)((char *)&sp14 + 0x10), 0);
        p2 = (char *)arg0->end + ((sp14 - after) * 4);
        arg0->end = p2;
        func_001D9F10(arg1, end, p2, 0);
        arg0->end = (char *)arg0->end + (after * 4);
        func_001D9A28(arg1, end, (void *)((char *)&sp14));
    }
}
