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

typedef struct { s16 off; char pad[2]; void (*dtor)(void *, s32, void *); } VT;

void func_0022E210(void *arg0, void **arg1) {
    char buf[0x10];
    void *sp10 = *arg1;
    if (sp10) { *(s32 *)sp10 = *(s32 *)sp10 + 1; }
    func_0022E458(buf, arg0, &sp10);
    void *old = *arg1;
    void *sp0 = *(void **)buf;
    if (old != sp0) {
        if (old) {
            *(s32 *)old = *(s32 *)old - 1;
            if (*(s32 *)old == 0) {
                VT *vt = *(VT **)((char *)old + 4);
                vt->dtor((char *)old + vt->off, 3, old);
            }
        }
        *arg1 = sp0;
        if (sp0) { *(s32 *)sp0 = *(s32 *)sp0 + 1; }
    }
    if (sp0) {
        *(s32 *)sp0 = *(s32 *)sp0 - 1;
        if (*(s32 *)sp0 == 0) {
            VT *vt = *(VT **)((char *)sp0 + 4);
            vt->dtor((char *)sp0 + vt->off, 3, sp0);
        }
    }
    s32 v16 = *(s32 *)((char *)*arg1 + 0x8);
    s32 v17 = *(s32 *)((char *)*arg1 + 0x10);
    func_0022E778(arg0, v16);
    func_0022ECF8(arg0, v16, v17);
    func_0022EE08(arg0, v16, v17);
    func_0022EEB0(arg0, v16, v17);
    func_0022F160(arg0);
    func_0022F728(arg0);
    void *sp20 = *(void **)((char *)arg0 + 0x38);
    if (sp20) { *(s32 *)sp20 = *(s32 *)sp20 + 1; }
    func_0022FDF0(buf, arg0, &sp20);
    void *old2 = *(void **)((char *)arg0 + 0x38);
    void *sp0b = *(void **)buf;
    if (old2 != sp0b) {
        if (old2) {
            *(s32 *)old2 = *(s32 *)old2 - 1;
            if (*(s32 *)old2 == 0) {
                VT *vt = *(VT **)((char *)old2 + 4);
                vt->dtor((char *)old2 + vt->off, 3, old2);
            }
        }
        *(void **)((char *)arg0 + 0x38) = sp0b;
        if (sp0b) { *(s32 *)sp0b = *(s32 *)sp0b + 1; }
    }
    if (sp0b) {
        *(s32 *)sp0b = *(s32 *)sp0b - 1;
        if (*(s32 *)sp0b == 0) {
            VT *vt = *(VT **)((char *)sp0b + 4);
            vt->dtor((char *)sp0b + vt->off, 3, sp0b);
        }
    }
    func_0022FB08(arg0);
    func_0022EBD8(arg0);
    void *last = *arg1;
    if (last) {
        *(s32 *)last = *(s32 *)last - 1;
        if (*(s32 *)last == 0) {
            VT *vt = *(VT **)((char *)last + 4);
            vt->dtor((char *)last + vt->off, 3, last);
        }
    }
}
