extern void *D_002AD408(int);
extern void func_00155DB0(void *, int, void *);
extern void func_001D4040(void *, char *);
extern void func_0026EDE8(void *, void *, void *);

extern char D_00479738[];
extern char D_00479740[];
extern char D_00479748[];
extern char D_00479750[];
extern char D_00479758[];

typedef struct Vec { void *begin; void *end; void *cap; } Vec;
typedef struct Obj { int unk0; Vec vec; int unk10; int unk14; } Obj;

void *func_00225EE0(void) {
    void *sp10;
    Vec *v;
    Obj *o;
    Vec *sv;

    v = (Vec *)D_002AD408(0xC);
    v->begin = 0;
    v->end = 0;
    v->cap = 0;

    o = (Obj *)D_002AD408(0x18);
    o->unk0 = 0;
    o->vec.begin = 0;
    o->vec.end = 0;
    o->vec.cap = 0;
    sp10 = o;
    o->unk10 = 0;
    o->unk14 = 0;
    func_001D4040(&sp10, D_00479738);
    o->unk10 = *(int *)&sp10;
    func_001D4040(&sp10, D_00479740);
    sv = &o->vec;
    if (sv->end != sv->cap) {
        if (sv->end) *(int *)sv->end = *(int *)&sp10;
        sv->end = (char *)sv->end + 4;
    } else {
        func_00155DB0(sv, (int)sv->end, &sp10);
    }
    func_001D4040(&sp10, D_00479748);
    if (sv->end != sv->cap) {
        if (sv->end) *(int *)sv->end = *(int *)&sp10;
        sv->end = (char *)sv->end + 4;
    } else {
        func_00155DB0(sv, (int)sv->end, &sp10);
    }
    if (v->end != v->cap) {
        if (v->end) *(void **)v->end = sp10;
        v->end = (char *)v->end + 4;
    } else {
        func_0026EDE8(v, v->end, &sp10);
    }

    o = (Obj *)D_002AD408(0x18);
    o->unk0 = 0;
    o->vec.begin = 0;
    o->vec.end = 0;
    o->vec.cap = 0;
    sp10 = o;
    o->unk10 = 0;
    o->unk14 = 0;
    func_001D4040(&sp10, D_00479740);
    o->unk10 = *(int *)&sp10;
    if (v->end != v->cap) {
        if (v->end) *(void **)v->end = sp10;
        v->end = (char *)v->end + 4;
    } else {
        func_0026EDE8(v, v->end, &sp10);
    }

    o = (Obj *)D_002AD408(0x18);
    o->unk0 = 0;
    o->vec.begin = 0;
    o->vec.end = 0;
    o->vec.cap = 0;
    sp10 = o;
    o->unk10 = 0;
    o->unk14 = 0;
    func_001D4040(&sp10, D_00479748);
    o->unk10 = *(int *)&sp10;
    func_001D4040(&sp10, D_00479740);
    sv = &o->vec;
    if (sv->end != sv->cap) {
        if (sv->end) *(int *)sv->end = *(int *)&sp10;
        sv->end = (char *)sv->end + 4;
    } else {
        func_00155DB0(sv, (int)sv->end, &sp10);
    }
    if (v->end != v->cap) {
        if (v->end) *(void **)v->end = sp10;
        v->end = (char *)v->end + 4;
    } else {
        func_0026EDE8(v, v->end, &sp10);
    }

    o = (Obj *)D_002AD408(0x18);
    o->unk0 = 0;
    o->vec.begin = 0;
    o->vec.end = 0;
    o->vec.cap = 0;
    sp10 = o;
    o->unk10 = 0;
    o->unk14 = 0;
    func_001D4040(&sp10, D_00479750);
    o->unk10 = *(int *)&sp10;
    func_001D4040(&sp10, D_00479758);
    sv = &o->vec;
    if (sv->end != sv->cap) {
        if (sv->end) *(int *)sv->end = *(int *)&sp10;
        sv->end = (char *)sv->end + 4;
    } else {
        func_00155DB0(sv, (int)sv->end, &sp10);
    }
    if (v->end != v->cap) {
        if (v->end) *(void **)v->end = sp10;
        v->end = (char *)v->end + 4;
    } else {
        func_0026EDE8(v, v->end, &sp10);
    }

    o = (Obj *)D_002AD408(0x18);
    o->unk0 = 0;
    o->vec.begin = 0;
    o->vec.end = 0;
    o->vec.cap = 0;
    sp10 = o;
    o->unk10 = 0;
    o->unk14 = 0;
    func_001D4040(&sp10, D_00479758);
    o->unk10 = *(int *)&sp10;
    func_001D4040(&sp10, D_00479750);
    sv = &o->vec;
    if (sv->end != sv->cap) {
        if (sv->end) *(int *)sv->end = *(int *)&sp10;
        sv->end = (char *)sv->end + 4;
    } else {
        func_00155DB0(sv, (int)sv->end, &sp10);
    }
    if (v->end == v->cap) {
        func_0026EDE8(v, v->end, &sp10);
    } else {
        if (v->end) *(void **)v->end = sp10;
        v->end = (char *)v->end + 4;
    }

    return v;
}
