typedef struct { u64 a,b,c; } __attribute__((packed)) E24;
typedef struct { E24 *begin; E24 *end; E24 *cap; } V;

extern void *func_00152D28(s32, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_002C5160(void *, void *, void *, s32);
extern void *func_003D2910(s32);
extern void *D_0040E618;

void func_0030F440(V *arg0, void *arg1, void *arg2) {
    E24 *p;
    E24 st;
    E24 *src;
    s32 n;
    s32 cnt;
    s32 newcap_n;
    void *newbuf;
    void *r;
    void *end2;
    void *old;
    s32 oldcnt;
    E24 t;

    p = arg0->end;
    if (p != arg0->cap) {
        if (p != (E24*)0) {
        }
        arg0->end = (E24*)((char*)arg0->end + 0x18);
        st = *(E24*)arg2;
        src = (E24*)((char*)arg0->end - 0x18);
        n = (s32)(((char*)src - (char*)arg1) * (s32)0xAAAAAAAB) >> 3;
        if (n > 0) {
            do {
                t = *(E24*)((char*)src - 0x18);
                *(E24*)src = t;
                src = (E24*)((char*)src - 0x18);
                n--;
            } while (n > 0);
        }
        *(E24*)arg1 = st;
        return;
    }
    cnt = (s32)(((char*)arg0->end - (char*)arg0->begin) * (s32)0xAAAAAAAB) >> 3;
    newcap_n = (cnt != 0) ? (cnt * 2) : 1;
    if (newcap_n != 0) {
        s32 bytes = newcap_n * 0x18;
        if (bytes != 0) {
            newbuf = func_002B1FC0(bytes);
            if (newbuf == 0) newbuf = func_003D2910(bytes);
        } else if (((void**)(&D_0040E618))[-1] != 0) {
            newbuf = ((void**)(&D_0040E618))[-1];
            ((void**)(&D_0040E618))[-1] = *(void**)(((void**)(&D_0040E618))[-1]);
        } else {
            newbuf = func_00152D28(0, ((void**)(&D_0040E618))[-1]);
        }
    } else {
        newbuf = 0;
    }
    r = func_002C5160(arg0->begin, arg1, newbuf, 0);
    if (r != 0) {
        *(E24*)r = *(E24*)arg2;
    }
    end2 = func_002C5160(arg1, arg0->end, (char*)r + 0x18, 0);
    old = arg0->begin;
    oldcnt = (s32)(((char*)arg0->cap - (char*)old) * (s32)0xAAAAAAAB) >> 3;
    if (oldcnt != 0) {
        if ((oldcnt * 0x18) != 0) {
            func_002B2028(old);
        } else {
            *(void**)old = ((void**)(&D_0040E618))[-1];
            ((void**)(&D_0040E618))[-1] = old;
        }
    }
    arg0->end = end2;
    arg0->begin = newbuf;
    arg0->cap = (E24*)((char*)newbuf + newcap_n*0x18);
}
