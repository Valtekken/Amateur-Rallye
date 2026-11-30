typedef signed int s32;
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned short u16;
typedef signed char s8;

extern s32 func_00151930(void *);
extern s32 func_00151A28(void *a, u32 pos, u32 n, const void *src, u32 count);
extern void func_00152720(void *, void *, void *);
extern void func_00152F88(void *, s32, u16);
extern void func_001531D8(void *, void *, void *);
extern void func_00153350(void *, void *, void *);
extern void *func_002065C8(s32);
extern void func_002B2028(void *);
extern s32 func_002B4AD8(void);
extern s32 func_00380998(void *, void *);
extern void func_00384590(void *);
extern s32 func_003853D8(void *);
extern s32 func_00385458(void *);
extern s32 func_003FA9B8(const char *);
extern void *D_002AD408(s32);
extern u32 D_0040E618[];
extern s32 D_0040E658[];
extern s32 D_004262D0[];
extern char D_00486DE0[];
extern char D_00486E60[];

typedef struct { s32 *p; s32 refcount; } REntry;
typedef struct { s32 *begin; s32 *end; s32 *cap; } VecS;

static inline s32 *obj_release(s32 *p) {
    s32 *h = p - 4;
    s32 n = h[2] - 1;
    h[2] = n;
    if (n == 0) {
        if (h[1] + 16 != 0) {
            func_002B2028(h);
        } else {
            h[0] = (s32)D_0040E618[-1];
            D_0040E618[-1] = (u32)h;
        }
    }
    return p;
}

static inline s32 *obj_addref(s32 *p) {
    s32 *h = p - 4;
    if (h[3] != 0) return (s32 *)func_00151930(h);
    h[2]++;
    return p;
}

static inline void vec_push_id(VecS *v, s32 *val) {
    s32 *end = v->end;
    if (end != v->cap) {
        if (end != 0) *end = *val;
        v->end = end + 1;
    } else {
        func_00152720((void *)v, (void *)end, (void *)val);
    }
}

static inline void table_dec_ref(s32 *t, s32 id) {
    s32 *map = (s32 *)t[0];
    REntry *entries = (REntry *)t[9];
    REntry *e = entries + map[id];
    s32 n = e->refcount - 1;
    e->refcount = n;
    if (n == 0) {
        s32 dec = t[12] - 1;
        s32 removed = map[id];
        s32 *reverse = (s32 *)t[3];
        s32 saved = id;
        t[12] = dec;
        if (removed != dec) {
            REntry *last = entries + dec;
            REntry *rm = entries + removed;
            s32 pos = reverse[dec];
            if (last != rm) {
                obj_release(rm->p);
                rm->p = obj_addref(last->p);
                rm->refcount = last->refcount;
                map[pos] = removed;
                reverse[removed] = pos;
            }
        }
        {
            REntry *slot = entries + t[12];
            REntry tmp;
            tmp.p = obj_addref((s32 *)((char *)D_0040E658 + 16));
            tmp.refcount = 0;
            if (&tmp != slot) {
                obj_release(slot->p);
                slot->p = obj_addref(tmp.p);
                slot->refcount = tmp.refcount;
            }
            obj_release(tmp.p);
        }
        vec_push_id((VecS *)(t + 6), &saved);
    }
}

void func_00380A08(s32 *arg0, s32 *arg1)
{
    s32 *t = D_004262D0;
    s32 old = arg0[0];
    s32 newv = arg1[0];

    if (old != newv) {
        if (old >= 0) table_dec_ref(t, old);
        arg0[0] = newv;
        if (newv >= 0) {
            s32 *map = (s32 *)t[0];
            REntry *entries = (REntry *)t[9];
            REntry *e = entries + map[newv];
            e->refcount++;
        }
    }

    {
        s32 *ctx = (s32 *)func_002B4AD8();
        s32 *obj = (s32 *)ctx[0];
        s16 off = *(s16 *)((char *)obj + 0x30);
        void *(*fn)(void *) = *(void *(**)(void *))((char *)obj + 0x34);
        void *got = fn((char *)ctx + off);

        struct { s32 *p; s32 n; } tmp;
        char *name;

        tmp.p = obj_addref((s32 *)((char *)D_0040E658 + 16));
        tmp.n = 0;
        func_00151A28(&tmp, 0, (u32)-1, got, (u32)func_003FA9B8((const char *)got));

        newv = arg1[0];
        if (newv >= 0) {
            s32 *map = (s32 *)t[0];
            REntry *entries = (REntry *)t[9];
            s32 *e = entries[map[newv]].p;
            s32 len = e[-4];
            if (len == 0) {
                name = D_00486DE0;
            } else {
                *(s8 *)((char *)e + len) = 0;
                name = (char *)e;
            }
        } else {
            name = D_00486DE0;
        }
        func_00151A28(&tmp, (u32)((s32 *)tmp.p)[-4], 0, name, (u32)func_003FA9B8(name));
        func_00151A28(&tmp, (u32)((s32 *)tmp.p)[-4], 0, D_00486E60, (u32)func_003FA9B8(D_00486E60));

        {
            s32 *tp = (s32 *)tmp.p;
            s32 len = tp[-4];
            char *nm;
            s32 *vt;
            s32 *p1;

            if (len == 0) nm = D_00486DE0;
            else { *(s8 *)((char *)tp + len) = 0; nm = (char *)tmp.p; }

            {
                s32 *newp1 = (s32 *)func_00380998(arg0, nm);
                s32 *oldp1 = (s32 *)arg0[4];
                if (oldp1 != newp1) {
                    if (oldp1 != 0) {
                        s32 r = oldp1[0] - 1;
                        oldp1[0] = r;
                        if (r == 0) {
                            s32 *vtb = (s32 *)oldp1[1];
                            s16 off2 = *(s16 *)((char *)vtb + 8);
                            void (*fn2)(void *, s32) = *(void (**)(void *, s32))((char *)vtb + 0xC);
                            fn2((char *)oldp1 + off2, 3);
                        }
                    }
                    arg0[4] = (s32)newp1;
                    if (newp1 != 0) newp1[0]++;
                }
            }

            p1 = (s32 *)arg0[4];

            vt = (s32 *)arg0[3];
            {
                s16 off3 = *(s16 *)((char *)vt + 0x40);
                s32 (*fn3)(void *) = *(s32 (**)(void *))((char *)vt + 0x44);
                s32 res = fn3((char *)arg0 + off3);
                if (res != 0) {
                    s32 *p2;
                    s32 n;

                    p2 = (s32 *)func_002065C8((s32)D_002AD408(0x20));
                    p1[10] = (s32)p2;   /* p1+0x28 */

                    /* scan vec V3 = p1+0x14 {h,base,end} */
                    {
                        s32 *v3 = p1 + 5;          /* p1+0x14 */
                        s32 *base = (s32 *)v3[1];  /* p1+0x18 */
                        s32 *end = (s32 *)v3[2];   /* p1+0x1C */
                        s32 cnt = (s32)((char *)end - (char *)base) >> 2;
                        s32 pairA[2];
                        s32 work = 0;

                        if (cnt != 0) {
                            s32 *it = base;
                            s32 i = 0;
                            while (i < cnt) {
                                s32 e = *it;
                                if (e != 0) { work = e; break; }
                                i++; it++;
                            }
                        }
                        pairA[0] = work;
                        pairA[1] = (s32)v3;

                        if (pairA[0] != 0) {
                            do {
                                s32 *w = (s32 *)pairA[0];
                                u16 ul = *(u16 *)((char *)w + 4);
                                u16 uh = *(u16 *)((char *)w + 6);
                                u16 C[2];
                                u16 D[2];
                                s32 outbuf[2];
                                s32 a = p2[4] + 1;
                                p2[4] = a;
                                C[0] = ul; C[1] = uh;
                                D[0] = ul; D[1] = uh;
                                func_00152F88(p2, a, uh);
                                func_001531D8(outbuf, p2, C);
                                func_00384590(pairA);
                            } while (pairA[0] != 0);
                        }
                    }

                    /* vec1 = p1+0x8 stride-12 */
                    {
                        s32 *vec1 = p1 + 2;    /* p1+0x8 */
                        s32 *b1 = (s32 *)vec1[0];
                        s32 *e1 = (s32 *)vec1[1];
                        s32 bytes = (s32)((char *)e1 - (char *)b1);
                        n = (s32)((u32)bytes * 0xAAAAAAABu) >> 2;
                        if (n > 0) {
                            s32 *vec4 = p2 + 5;   /* p2+0x14 */
                            s32 off = 0;
                            s32 *begin1 = b1;
                            s32 i;
                            for (i = 0; i < n; i++) {
                                s32 pair[2];
                                s32 *endp;
                                s32 *cap;
                                pair[0] = func_003853D8((char *)begin1 + off);
                                pair[1] = func_00385458((char *)begin1 + off);
                                endp = (s32 *)vec4[1];
                                cap = (s32 *)vec4[2];
                                if (endp == cap) {
                                    func_00153350(vec4, endp, pair);
                                } else {
                                    if (endp != 0) { endp[0] = pair[0]; endp[1] = pair[1]; }
                                    vec4[1] = (s32)((s32 *)vec4[1] + 2);
                                }
                                off += 12;
                            }
                        }
                    }
                }
            }
        }

        arg0[2] = 1;
        obj_release(tmp.p);
    }

    {
        s32 id = arg1[0];
        if (id >= 0) {
            table_dec_ref(t, id);
            arg1[0] = -1;
        }
    }
}
