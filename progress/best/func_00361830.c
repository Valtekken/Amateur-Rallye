typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *obj;
} Node;

typedef struct RefObj {
    s32 ref;
    void *vt;
} RefObj;

typedef struct Obj {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    RefObj *f14;
    RefObj *f18;
    RefObj *f1C;
    s32 f20;
    s32 f24;
    s32 f28;
} Obj;

extern Node *D_0042E8E8;

void func_00361830(s32 arg0, s32 arg1, s32 arg2)
{
    Node *head = D_0042E8E8;
    Node *n = head->next;
    if (n != head) {
        do {
            Obj *o = (Obj *)n->obj;
            if (o->f24 != 0) {
                if (arg1 < arg0 - o->f0) {
                    RefObj *r;
                    r = o->f14;
                    if (r != 0) {
                        r->ref--;
                        if (r->ref == 0) {
                            void *vt = r->vt;
                            void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))((u8*)vt + 0xC);
                            s16 off = *(s16 *)((u8*)vt + 8);
                            fn((u8*)r + off, 3, r);
                        }
                        o->f14 = 0;
                    }
                    r = o->f18;
                    if (r != 0) {
                        r->ref--;
                        if (r->ref == 0) {
                            void *vt = r->vt;
                            void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))((u8*)vt + 0xC);
                            s16 off = *(s16 *)((u8*)vt + 8);
                            fn((u8*)r + off, 3, r);
                        }
                        o->f18 = 0;
                    }
                    r = o->f1C;
                    if (r != 0) {
                        r->ref--;
                        if (r->ref == 0) {
                            void *vt = r->vt;
                            void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))((u8*)vt + 0xC);
                            s16 off = *(s16 *)((u8*)vt + 8);
                            fn((u8*)r + off, 3, r);
                        }
                        o->f1C = 0;
                    }
                    o->f24 = 0;
                    o->f8 = -1;
                    o->fC = -1;
                    o->f10 = -1;
                    o->f0 = -1;
                    o->f4 = -1;
                } else {
                    s32 cond = 0;
                    RefObj *r18 = o->f18;
                    if (r18 == 0) {
                        if (o->f1C == 0) cond = 1;
                    }
                    if (cond == 0) {
                        if (arg2 < arg0 - o->f4) {
                            if (o->f28 != 0) {
                                RefObj *r = o->f18;
                                if (r != 0) {
                                    r->ref--;
                                    if (r->ref == 0) {
                                        void *vt = r->vt;
                                        void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))((u8*)vt + 0xC);
                                        s16 off = *(s16 *)((u8*)vt + 8);
                                        fn((u8*)r + off, 3, r);
                                    }
                                    o->f18 = 0;
                                }
                                r = o->f1C;
                                if (r != 0) {
                                    r->ref--;
                                    if (r->ref == 0) {
                                        void *vt = r->vt;
                                        void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))((u8*)vt + 0xC);
                                        s16 off = *(s16 *)((u8*)vt + 8);
                                        fn((u8*)r + off, 3, r);
                                    }
                                    o->f1C = 0;
                                }
                            }
                        }
                    }
                }
            }
            n = n->next;
        } while (n != D_0042E8E8);
    }
}
