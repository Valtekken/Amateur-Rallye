typedef struct { s32 a, b, c; } Tri;

typedef struct {
    s32 f00;
    s32 f04;
    void *vt;
    f32 f0C;
    s32 f10;
    Tri t14;
    Tri t20;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
} Mgr;

typedef struct { u8 e[0x38]; } E38;
typedef struct { u8 e[0xC]; } E0C;

typedef struct { E38 *begin; E38 *end; E38 *cap; } V38;
typedef struct { E0C *begin; E0C *end; E0C *cap; } V0C;

extern V38 D_0040E8D0;
extern V0C D_0040E8E0;
extern V0C D_0040E8F0;
extern u8 D_0040E618[];
extern char D_0044F0D0[];
extern char D_0044FC28[];
extern u8 D_00474050[];

extern void func_001D4040(s32 *, char *);
extern E38 *func_001C6D18(E38 *, E38 *, E38 *);
extern E0C *func_001C5A30(E0C *, E0C *, E0C *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

Mgr *func_001715C8(Mgr *m)
{
    s32 id;
    s32 id2;

    func_001D4040(&id, D_0044FC28);
    m->f04 = id;
    m->f00 = -1;
    m->vt = D_00474050;
    m->f10 = 0;
    m->t14.a = 0;
    m->t14.b = 0;
    m->t14.c = 0;
    m->t20.a = 0;
    m->t20.b = 0;
    m->t20.c = 0;
    m->f0C = 1.0f;
    func_001D4040(&id2, D_0044F0D0);
    m->f10 = id2;
    m->f2C = 0;
    m->f30 = 0;
    m->f34 = 0;
    m->f38 = 0;
    m->f3C = 0;
    m->f40 = 0;
    m->f44 = 0;
    m->f48 = 0;
    m->f4C = 0;
    m->f50 = 0;
    m->f54 = 0;
    m->f58 = 0;
    m->f5C = 0;
    m->f60 = 0;
    m->f64 = 0;
    m->f68 = 0;
    m->f6C = 0;
    m->f70 = 0;

    {
        E38 *b = D_0040E8D0.begin;
        if ((u32)(D_0040E8D0.cap - b) < 4) {
            E38 *e = D_0040E8D0.end;
            s32 cnt = e - b;
            E38 *nb = func_002B1FC0(0xE0);
            if (nb == 0) {
                nb = func_003D2910(0xE0);
            }
            func_001C6D18(b, e, nb);
            {
                E38 *it = D_0040E8D0.begin;
                E38 *en = D_0040E8D0.end;
                while (it < en) {
                    it++;
                }
            }
            {
                E38 *ob = D_0040E8D0.begin;
                s32 oc = D_0040E8D0.cap - ob;
                if (oc != 0) {
                    s32 by = oc * (s32)sizeof(E38);
                    if (by != 0) {
                        func_002B2028(ob);
                    } else {
                        *(u8 **)ob = *(u8 **)(D_0040E618 - 4);
                        *(u8 **)(D_0040E618 - 4) = (u8 *)ob;
                    }
                }
            }
            D_0040E8D0.cap = nb + 4;
            D_0040E8D0.begin = nb;
            D_0040E8D0.end = nb + cnt;
        }
    }

    {
        E0C *b = D_0040E8E0.begin;
        if ((u32)(D_0040E8E0.cap - b) < 0x14) {
            E0C *e = D_0040E8E0.end;
            s32 cnt = e - b;
            E0C *nb = func_002B1FC0(0xF0);
            if (nb == 0) {
                nb = func_003D2910(0xF0);
            }
            func_001C5A30(b, e, nb);
            {
                E0C *it = D_0040E8E0.begin;
                E0C *en = D_0040E8E0.end;
                while (it < en) {
                    it++;
                }
            }
            {
                E0C *ob = D_0040E8E0.begin;
                s32 oc = D_0040E8E0.cap - ob;
                if (oc != 0) {
                    s32 by = oc * (s32)sizeof(E0C);
                    if (by != 0) {
                        func_002B2028(ob);
                    } else {
                        *(u8 **)ob = *(u8 **)(D_0040E618 - 4);
                        *(u8 **)(D_0040E618 - 4) = (u8 *)ob;
                    }
                }
            }
            D_0040E8E0.cap = nb + 0x14;
            D_0040E8E0.begin = nb;
            D_0040E8E0.end = nb + cnt;
        }
    }

    {
        E0C *b = D_0040E8F0.begin;
        if ((u32)(D_0040E8F0.cap - b) < 0x14) {
            E0C *e = D_0040E8F0.end;
            s32 cnt = e - b;
            E0C *nb = func_002B1FC0(0xF0);
            if (nb == 0) {
                nb = func_003D2910(0xF0);
            }
            func_001C5A30(b, e, nb);
            {
                E0C *it = D_0040E8F0.begin;
                E0C *en = D_0040E8F0.end;
                while (it < en) {
                    it++;
                }
            }
            {
                E0C *ob = D_0040E8F0.begin;
                s32 oc = D_0040E8F0.cap - ob;
                if (oc != 0) {
                    s32 by = oc * (s32)sizeof(E0C);
                    if (by != 0) {
                        func_002B2028(ob);
                    } else {
                        *(u8 **)ob = *(u8 **)(D_0040E618 - 4);
                        *(u8 **)(D_0040E618 - 4) = (u8 *)ob;
                    }
                }
            }
            D_0040E8F0.cap = nb + 0x14;
            D_0040E8F0.begin = nb;
            D_0040E8F0.end = nb + cnt;
        }
    }

    return m;
}
