typedef struct E12 { f32 x,y,z; } E12;
typedef struct V { E12 *begin; E12 *end; E12 *cap; } V;

extern void *func_00271A90(void *, void *, void *, s32);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void *D_0040E618;

void func_00271AD0(V *arg0, E12 *arg1, E12 *arg2) {
    E12 *temp4;
    E12 *p;
    E12 *src;
    E12 *var3;
    E12 *var6;
    f32 sp0, sp4, sp8;
    s32 n;
    s32 cnt;
    s32 newn;
    E12 *newbuf;
    E12 *r;
    E12 *end2;
    E12 *old;
    s32 oldcnt;
    s32 bytes;

    temp4 = arg0->end;
    if (temp4 != arg0->cap) {
        p = temp4;
        if (p != (E12*)0) {
            src = (E12*)((char*)p - 0xC);
            p->x = src->x; p->y = src->y; p->z = src->z;
        }
        var3 = arg0->end;
        var6 = (E12*)((char*)var3 - 0xC);
        arg0->end = (E12*)((char*)var3 + 0xC);
        sp0 = arg2->x; sp4 = arg2->y; sp8 = arg2->z;
        n = (s32)(((char*)var6 - (char*)arg1) * (s32)0xAAAAAAAB) >> 2;
        if (n > 0) {
            do {
                var6 = (E12*)((char*)var6 - 0xC);
                var3 = (E12*)((char*)var3 - 0xC);
                n--;
                var3->x = var6->x;
                var3->y = var6->y;
                var3->z = var6->z;
            } while (n > 0);
        }
        arg1->x = sp0;
        arg1->y = sp4;
        arg1->z = sp8;
        return;
    }
    cnt = (s32)(((char*)temp4 - (char*)arg0->begin) * (s32)0xAAAAAAAB) >> 2;
    newn = (cnt != 0) ? (cnt * 2) : 1;
    if (newn != 0) {
        bytes = newn * 12;
        if (bytes != 0) {
            newbuf = (E12*)func_002B1FC0(bytes);
            if (newbuf == (E12*)0) newbuf = (E12*)func_003D2910(bytes);
        } else {
            newbuf = (E12*)0;
        }
    } else {
        newbuf = (E12*)0;
    }
    r = (E12*)func_00271A90(arg0->begin, arg1, newbuf, 0);
    if (r != (E12*)0) {
        r->x = arg2->x; r->y = arg2->y; r->z = arg2->z;
    }
    end2 = (E12*)func_00271A90(arg1, arg0->end, (E12*)((char*)r + 0xC), 0);
    old = arg0->begin;
    oldcnt = (s32)(((char*)arg0->cap - (char*)old) * (s32)0xAAAAAAAB) >> 2;
    if (oldcnt != 0) {
        if ((oldcnt * 12) != 0) {
            func_002B2028(old);
        } else {
            *(void**)old = 0;
        }
    }
    arg0->end = end2;
    arg0->begin = newbuf;
    arg0->cap = (E12*)((char*)newbuf + newn * 12);
}
