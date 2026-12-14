/* identical to func_001BD978 (matched), with its names changed by decompdecomp */
typedef void (*CB978)(void *, void *);
typedef struct Obj978 { u8 _0[0x20]; s16 off; s16 _22; CB978 cb; } Obj978;
typedef struct Entry978 { u8 _0[0xDC]; Obj978 *obj; } Entry978;

void func_001C2880(void **arg0) {
    void **q = (void **)arg0 + 1;
    Entry978 **p = (Entry978 **)q[0];
    if (p != (Entry978 **)q[1]) {
        void **s1 = q;
        Entry978 *cur;
        do {
            Obj978 *obj;
            cur = *p;
            p++;
            obj = cur->obj;
            CB978 cbv = obj->cb;
            cbv((char *)cur + obj->off, cur);
        } while (p != (Entry978 **)s1[1]);
    }
}
