extern void func_0022E458(void *, void *, void **);
extern void func_0022E778(void *, s32);
extern void func_0022EBD8(void *);
extern void func_0022ECF8(void *, s32, s32);
extern void func_0022EE08(void *, s32, s32);
extern void func_0022EEB0(void *, s32, s32);
extern void func_0022F160(void *);
extern void func_0022F728(void *);
extern void func_0022FB08(void *);
extern void func_0022FDF0(void *, void *, void **);

typedef struct {
    char pad[8];
    s16 off;
    char pad2[2];
    void (*dtor)(void *, s32);
} VT;

void func_0022E210(void *arg0, void **arg1) {
    void *sp0;
    void *sp10;
    void *sp20;
    void *obj;
    void *old;
    VT *vt;

    obj = *arg1;
    sp10 = obj;
    if (obj != 0) {
        *(s32 *)obj = *(s32 *)obj + 1;
    }
    func_0022E458(&sp0, arg0, &sp10);

    old = *arg1;
    obj = sp0;
    if (old != obj) {
        if (old != 0) {
            *(s32 *)old = *(s32 *)old - 1;
            if (*(s32 *)old == 0) {
                vt = *(VT **)((char *)old + 4);
                vt->dtor((char *)old + vt->off, 3);
            }
        }
        *arg1 = obj;
        if (obj != 0) {
            *(s32 *)obj = *(s32 *)obj + 1;
        }
    }

    if (obj != 0) {
        *(s32 *)obj = *(s32 *)obj - 1;
        if (*(s32 *)obj == 0) {
            vt = *(VT **)((char *)obj + 4);
            vt->dtor((char *)obj + vt->off, 3);
        }
    }

    {
        s32 a = *(s32 *)((char *)*arg1 + 8);
        s32 b = *(s32 *)((char *)*arg1 + 0x10);
        func_0022E778(arg0, a);
        func_0022ECF8(arg0, a, b);
        func_0022EE08(arg0, a, b);
        func_0022EEB0(arg0, a, b);
    }
    func_0022F160(arg0);
    func_0022F728(arg0);

    obj = *(void **)((char *)arg0 + 0x38);
    sp20 = obj;
    if (obj != 0) {
        *(s32 *)obj = *(s32 *)obj + 1;
    }
    func_0022FDF0(&sp0, arg0, &sp20);

    old = *(void **)((char *)arg0 + 0x38);
    obj = sp0;
    if (old != obj) {
        if (old != 0) {
            *(s32 *)old = *(s32 *)old - 1;
            if (*(s32 *)old == 0) {
                vt = *(VT **)((char *)old + 4);
                vt->dtor((char *)old + vt->off, 3);
            }
        }
        *(void **)((char *)arg0 + 0x38) = obj;
        if (obj != 0) {
            *(s32 *)obj = *(s32 *)obj + 1;
        }
    }

    if (obj != 0) {
        *(s32 *)obj = *(s32 *)obj - 1;
        if (*(s32 *)obj == 0) {
            vt = *(VT **)((char *)obj + 4);
            vt->dtor((char *)obj + vt->off, 3);
        }
    }

    func_0022FB08(arg0);
    func_0022EBD8(arg0);

    obj = *arg1;
    if (obj != 0) {
        *(s32 *)obj = *(s32 *)obj - 1;
        if (*(s32 *)obj == 0) {
            vt = *(VT **)((char *)obj + 4);
            vt->dtor((char *)obj + vt->off, 3);
        }
    }
}
