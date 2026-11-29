extern void D_002AD390(void *);
extern void *func_00152D28(u32);
extern void func_001D2CD8(void *, void *);
extern void func_002132A0(void *, void *);
extern void func_00213398(void *);
extern void *func_002134D8(void *, void *, void *, int);
extern void func_0021D190(void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *D_0040E618[];

typedef struct Vec { char *begin; char *end; char *cap; } Vec;

void func_00213538(Vec *arg0, char *arg1, void *arg2) {
    char *end = arg0->end;
    if (end != arg0->cap) {
        if (end != 0) {
            func_0021D190(end, end - 0xC);
        }
        arg0->end = arg0->end + 0xC;
        {
            char sp[0xC];
            char *p17 = arg0->end - 0xC;
            char *p16 = arg0->end - 0x18;
            s32 count = (s32)((p16 - arg1) * (s32)0xAAAAAAAB) >> 2;
            func_0021D190(sp, arg2);
            if (count > 0) {
                char *src = p16 - 0xC;
                do {
                    p17 -= 0xC;
                    func_001D2CD8(p17, src);
                    func_002132A0(p17 + 4, src + 4);
                    func_002132A0(p17 + 8, src + 8);
                    count--;
                    src -= 0xC;
                } while (count > 0);
            }
            func_001D2CD8(arg1, sp);
            func_002132A0(arg1 + 4, sp + 4);
            func_002132A0(arg1 + 8, sp + 8);
            func_00213398(sp + 8);
            func_002B2028(*(void **)(sp + 8));
            func_00213398(sp + 4);
            func_002B2028(*(void **)(sp + 4));
            D_002AD390(*(void **)sp);
        }
        return;
    }

    {
        s32 curCount = (s32)((end - arg0->begin) * (s32)0xAAAAAAAB) >> 2;
        s32 newCount = (curCount != 0) ? (curCount * 2) : 1;
        char *newBuf;
        s32 byteSize = newCount * 0xC;

        if (newCount != 0) {
            if (byteSize != 0) {
                newBuf = (char *)func_002B1FC0(byteSize);
                if (newBuf == 0) newBuf = (char *)func_003D2910(byteSize);
            } else {
                void *v = D_0040E618[-1];
                if (v == 0) {
                    newBuf = (char *)func_00152D28(0);
                } else {
                    newBuf = (char *)v;
                    D_0040E618[-1] = *(void **)v;
                }
            }
        } else {
            newBuf = 0;
        }

        {
            char *ins = (char *)func_002134D8(arg0->begin, arg1, newBuf, 0);
            char *newEnd;
            if (ins != 0) {
                func_0021D190(ins, arg2);
            }
            newEnd = (char *)func_002134D8(arg1, arg0->end, ins + 0xC, 0);

            {
                char *p = arg0->begin;
                char *e = arg0->end;
                if ((u32)p < (u32)e) {
                    do {
                        func_00213398(p + 8);
                        func_002B2028(*(void **)(p + 8));
                        func_00213398(p + 4);
                        func_002B2028(*(void **)(p + 4));
                        D_002AD390(*(void **)p);
                        p += 0xC;
                    } while ((u32)p < (u32)e);
                }
            }

            {
                char *old = arg0->begin;
                s32 capCount = (s32)((arg0->cap - old) * (s32)0xAAAAAAAB) >> 2;
                if (capCount != 0) {
                    if ((capCount * 0xC) != 0) {
                        func_002B2028(old);
                    } else {
                        *(void **)old = D_0040E618[-1];
                        D_0040E618[-1] = old;
                    }
                }
            }

            arg0->end = newEnd;
            arg0->begin = newBuf;
            arg0->cap = newBuf + newCount * 0xC;
        }
    }
}
