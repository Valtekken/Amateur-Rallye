typedef struct Vec { void **begin; void **end; void **cap; } Vec;

extern void func_001D2488(void *dst, void *src);
extern void func_001D2CD8(void *dst, void *src);
extern void *func_00153568(void *first, void *last, void *d_first, int z);
extern void *func_002B1FC0(unsigned size);
extern void *func_003D2910(unsigned size);
extern void *func_00152D28(int);
extern void func_002B2028(void *ptr);
extern void D_002AD390(void *ptr);
extern u32 D_0040E618[];

void func_001EB400(Vec *v, void **pos, void *val) {
    void **end = v->end;
    if (end != v->cap) {
        void *tmp;
        if (end != 0) {
            func_001D2488(end, end - 1);
        }
        v->end = v->end + 1;
        func_001D2488(&tmp, val);
        {
            void **newEnd = v->end;
            s32 count = (s32)(newEnd - 2 - pos);
            if (count > 0) {
                void **src = newEnd - 3;
                void **dst = newEnd - 1;
                do {
                    dst--;
                    func_001D2CD8(dst, *src);
                    count--;
                    src--;
                } while (count > 0);
            }
        }
        func_001D2CD8(pos, tmp);
        D_002AD390(tmp);
        return;
    }

    {
        s32 size = (s32)(end - v->begin);
        s32 newcap = 1;
        u32 bytes;
        void **newbuf;

        if (size != 0) {
            newcap = size * 2;
        }
        bytes = (u32)newcap * 4;
        if (newcap != 0) {
            if (bytes != 0) {
                newbuf = func_002B1FC0(bytes);
                if (newbuf == 0) {
                    newbuf = func_003D2910(bytes);
                }
            } else {
                u32 *q = (u32 *)D_0040E618[-1];
                if (q != 0) {
                    newbuf = (void **)q;
                    D_0040E618[-1] = *q;
                } else {
                    newbuf = func_00152D28(0);
                }
            }
        } else {
            newbuf = 0;
            bytes = 0;
        }

        {
            void **ins = func_00153568(v->begin, pos, newbuf, 0);
            void **mid;
            if (ins != 0) {
                func_001D2488(ins, val);
            }
            mid = func_00153568(pos, v->end, ins + 1, 0);

            {
                void **it = v->begin;
                void **oldEnd = v->end;
                if (it < oldEnd) {
                    do {
                        D_002AD390(*it);
                        it++;
                    } while (it < oldEnd);
                }
            }

            {
                void **oldBegin = v->begin;
                s32 oldCount = (s32)(v->cap - oldBegin);
                if (oldCount != 0) {
                    if (oldCount * 4 != 0) {
                        func_002B2028(oldBegin);
                    } else {
                        *(u32 *)oldBegin = D_0040E618[-1];
                        D_0040E618[-1] = (u32)oldBegin;
                    }
                }
            }

            v->end = mid;
            v->cap = (void **)((u8 *)newbuf + bytes);
            v->begin = newbuf;
        }
    }
}
