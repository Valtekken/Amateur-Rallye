extern void *D_002AD408(int);
extern void D_002AD390(void *);
extern void func_001D2488(void *, void *);
extern void func_001D2CD8(void *, void *);
extern void *func_001D4010(void *);
extern void func_001DF2B0(void *, void *, int);
extern void *func_001E22E8(void *, void *, void *);
extern void func_001EAE78(void *, void *, void *);
extern char D_0044DD18[];

typedef struct { int x; void *str; } Pair;
typedef struct { Pair *start; Pair *end; Pair *cap; } Vec;
typedef struct { int a, b, c, d; char *vt; Vec v; int name; } Obj;
typedef struct { void **start; void **end; } List;
typedef struct { char pad[0x38]; int f38; int f3C; char pad2[4]; int f44; int f48; } A0;

void *func_001E1CD0(A0 *arg0, void *unused, List *list) {
    Pair p;
    void *cont;
    cont = func_001E22E8(arg0, unused, &arg0->f3C);
    if (list != 0) {
        void **it = list->start;
        if (it != list->end) {
            do {
                Obj *o = (Obj *)D_002AD408(0x24);
                Vec *v = &o->v;
                void **ps = &p.str;
                int name = arg0->f48;
                void *s;
                o->c = 0;
                o->d = 0;
                o->b = 0;
                o->a = 0;
                o->vt = D_0044DD18;
                v->start = 0;
                v->end = 0;
                v->cap = 0;
                o->name = name;
                s = func_001D4010(&arg0->f38);
                p.x = arg0->f44;
                p.str = 0;
                func_001D2CD8(ps, s);
                {
                    Pair *e = v->end;
                    if (e != v->cap) {
                        if (e) { e->x = p.x; func_001D2488(&e->str, ps); }
                        v->end = (Pair *)((char *)v->end + 8);
                    } else {
                        func_001EAE78(v, e, &p);
                    }
                }
                D_002AD390(p.str);
                v = &o->v;
                {
                    int name2 = arg0->f48;
                    void *arg1 = *it;
                    p.x = name2;
                    p.str = 0;
                    func_001D2CD8(ps, arg1);
                }
                {
                    Pair *e = v->end;
                    if (e != v->cap) {
                        if (e) { e->x = p.x; func_001D2488(&e->str, ps); }
                        v->end = (Pair *)((char *)v->end + 8);
                    } else {
                        func_001EAE78(v, e, &p);
                    }
                }
                D_002AD390(p.str);
                func_001DF2B0(cont, o, 0);
                it++;
            } while (it != list->end);
        }
    }
    return cont;
}
