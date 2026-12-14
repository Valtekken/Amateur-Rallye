typedef struct { char pad0[0xC]; s32 fC; char pad10[8]; s32 f18; s32 f1C; s32 f20; s32 f24; void *f28; void *f30; } Obj;
typedef struct { char pad0[0x4C]; void *f4C; } Font;
typedef struct Node { struct Node *next; s16 f4; s16 f6; } Node;
typedef struct { char pad0[4]; Node **begin; Node **end; char padC[8]; char *base; } Cont;

extern void *func_00296710(void);
extern s32 func_00296530(void *, void *);
extern void func_002062A8(void *, void *);
extern void *func_00206588(void *);
extern void func_002068C0(void *, void *, s32 *, s32 *);
extern void *func_0017E620(void);
extern void func_001D4810(void *, void *);
extern s32 func_0029A658(void);
extern s32 func_0029A568(s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32);
extern char D_0047BCC0[];

void func_0029F708(Obj *arg0, Font *arg1) {
    s32 v40, v44, v48, v4C, v50, v54, v58;
    s16 v20;
    void *sp10;
    Cont *p;
    Node *it;
    void *obj;
    void *vt;
    void *m;
    void *r;

    if (func_00296530(func_00296710(), arg1) == 0) return;
    if (arg0->fC == 0) return;

    v40 = 0;
    v44 = 0;
    if (arg0->f28 != 0) {
        func_002062A8(arg1->f4C, &arg0->f28);
        if (func_00206588(arg1->f4C) != 0) {
            p = func_00206588(arg1->f4C);
            v20 = 0;
            it = *p->begin;
            while (it != 0 && it->f4 != 0) it = it->next;
            sp10 = it;
            if (it == 0) {
                v40 = 0;
                v44 = 0;
            } else {
                v40 = *(s32 *)(p->base + it->f6 * 8);
                v44 = *(s32 *)(p->base + it->f6 * 8 + 4);
            }
        }
    }
    v48 = 0;
    v4C = 0;

    obj = func_0017E620();
    vt = *(void **)obj;
    m = *(void **)((char *)vt + 0x34);
    r = ((void *(*)(void *, s32))m)((char *)obj + *(s16 *)((char *)vt + 0x30), arg0->fC);

    sp10 = 0;
    func_001D4810(&sp10, r);
    func_002062A8(arg1->f4C, &sp10);
    if (func_00206588(arg1->f4C) != 0) {
        func_002068C0(func_00206588(arg1->f4C), arg0->f30, &v48, &v4C);
        v50 = 0;
        func_002068C0(func_00206588(arg1->f4C), D_0047BCC0, &v50, &v4C);
    }
    v54 = 0;
    v58 = 0;
    func_0029A568(func_0029A658(), &v54, &v58, v48, v4C, arg0->f20, arg0->f24, v40, v44);
    arg0->f18 = v54;
    arg0->f1C = v58;
}
