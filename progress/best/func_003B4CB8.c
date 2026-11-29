extern void *D_002AD408(s32);
extern void *func_0023EDD0(void *);
extern void *func_0024F1A0(void *);
extern void func_0024F440(void *, void *);
extern void func_003B5450(void *, s32, void *);
extern s32 func_003B55E8(s32, void *, void *);
extern s32 func_003B56F0(s32, void *, void *);
extern void func_003B57A0(s32, void *, s32, void *);
extern void *func_003B5838(s32, void *, void *);
extern void func_003B5980(s32, void *, s32, void *);
extern void func_003B5A30(s32, void *, s32, void *);
extern void func_00241160(void *);
extern void func_001CAB58(void *, void *, void *);
extern void func_001CAD18(void *, void *, void *);
extern void func_001CAED8(void *, void *, void *);

typedef struct RefObj {
    s32 ref;
    struct RefObjVT *vt;
} RefObj;

typedef struct RefObjVT {
    char pad[8];
    s16 off;
    char pad2[2];
    void (*dtor)(void *, s32);
} RefObjVT;

static void inc_ref(RefObj *p) {
    if (p) { p->ref++; }
}

static void dec_ref(RefObj *p) {
    if (p) {
        p->ref--;
        if (p->ref == 0) {
            p->vt->dtor((char*)p + p->vt->off, 3);
        }
    }
}

void *func_003B4CB8(s32 arg0, void *arg1) {
    void *obj;
    RefObj *sp0;
    RefObj *sp10;
    RefObj *sp20;
    RefObj *sp30;
    RefObj *sp40;
    s32 sp50, sp58, sp60;
    s32 sp54, sp5C;
    void *sp64;
    s32 i;
    s32 val;
    void *tmp;

    obj = func_0023EDD0(D_002AD408(0x38));
    sp0 = (RefObj *)func_0024F1A0(D_002AD408(0xC));
    if (sp0) sp0->ref++;
    func_003B5450(&sp10, arg0, arg1);
    sp20 = sp10;
    if (sp10) sp10->ref++;
    func_0024F440(sp0, &sp20);
    sp20 = sp0;
    if (sp0) sp0->ref++;

    {
        RefObj **slot = (RefObj **)((char*)obj + 0x24);
        RefObj *old = *slot;
        if (old != sp20) {
            if (old) dec_ref(old);
            *slot = sp20;
            if (sp20) sp20->ref++;
        }
    }
    dec_ref(sp20);
    dec_ref(sp10);
    dec_ref(sp0);

    sp0 = (RefObj *)func_0024F1A0(D_002AD408(0xC));
    if (sp0) sp0->ref++;
    func_003B5450(&sp30, arg0, arg1);
    sp40 = sp30;
    if (sp30) sp30->ref++;
    func_0024F440(sp0, &sp40);
    sp40 = sp0;
    if (sp0) sp0->ref++;

    {
        RefObj **slot = (RefObj **)((char*)obj + 0x28);
        RefObj *old = *slot;
        if (old != sp40) {
            if (old) dec_ref(old);
            *slot = sp40;
            if (sp40) sp40->ref++;
        }
    }
    dec_ref(sp40);
    dec_ref(sp30);
    dec_ref(sp0);

    {
        void *a8 = ((void**)arg1)[2];
        ((void (*)(void*, void*))((char*)a8 + ((s16*)a8)[0x48]))((char*)arg1 + ((s16*)a8)[0x48], &sp50);
    }
    for (i = 0; i < sp50; i++) {
        val = func_003B55E8(arg0, obj, arg1);
        sp54 = val;
        {
            void **vec = (void**)obj;
            if (vec[1] != vec[2]) {
                if (vec[1]) *(s32*)vec[1] = val;
                vec[1] = (char*)vec[1] + 4;
            } else {
                func_001CAB58(obj, vec[1], &sp54);
            }
        }
    }

    {
        void *a8 = ((void**)arg1)[2];
        ((void (*)(void*, void*))((char*)a8 + ((s16*)a8)[0x48]))((char*)arg1 + ((s16*)a8)[0x48], &sp58);
    }
    for (i = 0; i < sp58; i++) {
        val = func_003B56F0(arg0, obj, arg1);
        sp5C = val;
        {
            char *base = (char*)obj + 0xC;
            void **vec = (void**)base;
            if (vec[1] != vec[2]) {
                if (vec[1]) *(s32*)vec[1] = val;
                vec[1] = (char*)vec[1] + 4;
            } else {
                func_001CAD18(base, vec[1], &sp5C);
            }
        }
    }

    {
        void *a8 = ((void**)arg1)[2];
        ((void (*)(void*, void*))((char*)a8 + ((s16*)a8)[0x48]))((char*)arg1 + ((s16*)a8)[0x48], &sp60);
    }
    for (i = 0; i < sp60; i++) {
        tmp = func_003B5838(arg0, obj, arg1);
        ((s32*)tmp)[6] = i;
        sp64 = tmp;
        {
            char *base = (char*)obj + 0x18;
            void **vec = (void**)base;
            if (vec[1] != vec[2]) {
                if (vec[1]) *(void**)vec[1] = tmp;
                vec[1] = (char*)vec[1] + 4;
            } else {
                func_001CAED8(base, vec[1], &sp64);
            }
        }
    }

    for (i = 0; i < sp58; i++) {
        func_003B57A0(arg0, obj, ((s32*)((char*)obj + 0xC))[0] ? *(s32*)(*(s32*)((char*)obj+0xC) + i*4) : 0, arg1);
    }
    for (i = 0; i < sp60; i++) {
        func_003B5980(arg0, obj, *(s32*)(*(s32*)((char*)obj+0x18) + i*4), arg1);
    }
    for (i = 0; i < sp60; i++) {
        func_003B5A30(arg0, obj, *(s32*)(*(s32*)((char*)obj+0x18) + i*4), arg1);
    }

    func_00241160(obj);
    return obj;
}
