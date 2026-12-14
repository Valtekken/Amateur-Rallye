typedef struct Vec {
    void **begin;
    void **end;
    void **cap;
} Vec;

extern s32 *D_002AD5A8(int);
extern void *func_00152D28(int);
extern void func_00234510(void *);
extern s32 func_002348F8(void *, s32);
extern void func_002731D0(void *, void **, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern void *D_0040E618;

typedef struct {
    s32 unk0;
    Vec v4;
    Vec v10;
    Vec v1C;
} Global265E8;
extern Global265E8 D_004265E8;

typedef struct {
    void *block;
    void *elem;
    s32 sp8;
    s32 spC;
} Stack0;

void func_00236080(void *arg0, s32 arg1, Vec *arg2) {
    Stack0 s;
    s32 sp10;
    void *sp14;
    void *sp18;
    void *sp8p;
    Global265E8 *g;
    Vec *v4;
    Vec *v4b;
    Vec *v10;
    Vec *v1C;
    char *it;
    s32 i;
    s32 count;
    s32 newcap;
    s32 bytes;
    void *newbuf;
    void **oldBegin;
    void **oldEnd;
    void **oldCap;

    (void)arg0;
    g = &D_004265E8;
    sp8p = &s.sp8;
    v4 = &g->v4;
    v4b = v4;
    v1C = &g->v1C;
    v10 = &g->v10;
    sp10 = arg1;
    s.sp8 = 0;
    sp18 = &s.spC;

    if (g->v4.begin == v4->end) {
        s32 *tmp;
        void *obj;

        tmp = D_002AD5A8(0xA10);
        i = 0x3F;
        sp14 = &s.elem;
        obj = (void *)((char *)tmp + 0x10);
        tmp[0] = 0x40;
        it = (char *)obj;
        do {
            func_00234510(it);
            i--;
            it += 0x28;
        } while (i != -1);

        s.block = obj;

        if (v1C->end != v1C->cap) {
            if (v1C->end) {
                *v1C->end = obj;
            }
            v1C->end++;
        } else {
            func_002731D0(v1C, v1C->end, &s.block);
        }

        oldBegin = v4->begin;
        oldEnd = v4b->end;
        oldCap = v4b->cap;
        count = (s32)(oldEnd - oldBegin);
        newcap = count + 0x40;
        if ((u32)(oldCap - oldBegin) < (u32)newcap) {
            bytes = newcap << 2;
            if (newcap == 0) {
                newbuf = 0;
                bytes = 0;
            } else if (bytes == 0) {
                void *x = ((void **)&D_0040E618)[-1];
                if (x != 0) {
                    newbuf = x;
                    ((void **)&D_0040E618)[-1] = *(void **)x;
                } else {
                    newbuf = func_00152D28(0);
                }
            } else {
                newbuf = func_002B1FC0(bytes);
                if (newbuf == 0) {
                    newbuf = func_003D2910(bytes);
                }
            }

            func_003F93CC(newbuf, oldBegin, (s32)(oldEnd - oldBegin) << 2);

            {
                void **oldBegin2 = v4b->begin;
                void **oldCap2 = v4b->cap;
                s32 oldCount = (s32)(oldCap2 - oldBegin2);
                if (oldCount != 0) {
                    s32 oldBytes = oldCount << 2;
                    if (oldBytes != 0) {
                        func_002B2028(oldBegin2);
                    } else {
                        void **p = (void **)&D_0040E618;
                        void *head = p[-1];
                        *oldBegin2 = head;
                        p[-1] = (void *)oldBegin2;
                    }
                }
            }

            v4b->begin = (void **)newbuf;
            v4b->end = (void **)((char *)newbuf + (count << 2));
            v4b->cap = (void **)((char *)newbuf + bytes);
        }

        {
            s32 off = 0;
            i = 0x3F;
            do {
                s.elem = (char *)s.block + off;
                if (v4->end != v4->cap) {
                    if (v4->end) {
                        *v4->end = s.elem;
                    }
                    v4->end++;
                } else {
                    func_002731D0(v4b, v4->end, &sp14);
                }
                i--;
                off += 0x28;
            } while (i >= 0);
        }
    }

    {
        void *popped;
        v4->end--;
        popped = *v4->end;
        s.sp8 = (s32)popped;

        if (v10->end != v10->cap) {
            if (v10->end) {
                *v10->end = popped;
            }
            v10->end++;
        } else {
            func_002731D0(v10, v10->end, (void **)sp8p);
        }

        s.spC = func_002348F8((void *)s.sp8, sp10);

        if (arg2->end != arg2->cap) {
            if (arg2->end) {
                *arg2->end = (void *)s.spC;
            }
            arg2->end++;
        } else {
            func_002731D0(arg2, arg2->end, &sp18);
        }
    }
}
