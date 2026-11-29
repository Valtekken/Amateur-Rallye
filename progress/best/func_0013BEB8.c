extern void *D_002AD408(s32);
extern void D_002AD390(s32);
extern void *func_0017E620(void);
extern s32 func_00195788(s32, s32);
extern s32 func_00195B58(s32, s32);
extern s32 func_00196028(void);
extern s32 func_001D2458(void *, const char *);
extern void func_001D2488(void *, void *);
extern void func_001535C8(void *, void *, void *);
extern void func_001D4040(void *, const char *);
extern s32 func_001E4040(s32, void *, void *);
extern s32 func_001E4280(void);
extern const char D_0044B2F8[];

typedef char *(*Fn)(char *, s32, s32);

#define ADD_ITEM(o, id, num) do { \
    void **vt = *(void ***)(o); \
    Fn fn = (Fn)vt[11]; \
    char *st = fn((char *)(o) + *(s16 *)((char *)vt + 0x28), (id), (num)); \
    void *p; \
    func_001D2458(buf, st); \
    p = *(void **)((char *)v + 4); \
    if (p != *(void **)((char *)v + 8)) { \
        if (p) func_001D2488(p, buf); \
        *(void **)((char *)v + 4) = (char *)*(void **)((char *)v + 4) + 4; \
    } else { \
        func_001535C8(v, p, buf); \
    } \
    D_002AD390(*(s32 *)buf); \
} while (0)

void func_0013BEB8(void)
{
    char buf[16];
    s32 *v = D_002AD408(0xC);
    s32 i = 0;
    v[0] = 0; v[1] = 0; v[2] = 0;
    do {
        void *o = func_0017E620();
        ADD_ITEM(o, 0x35, i);
        i++;
    } while (i < 3);

    if (func_00195788(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void *o = func_0017E620(); ADD_ITEM(o, 0x35, 3);
    } else {
        void *o = func_0017E620(); ADD_ITEM(o, 6, 8);
    }
    if (func_00195788(func_00196028(), 1) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void *o = func_0017E620(); ADD_ITEM(o, 0x35, 4);
    } else {
        void *o = func_0017E620(); ADD_ITEM(o, 6, 8);
    }
    if (func_00195788(func_00196028(), 2) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void *o = func_0017E620(); ADD_ITEM(o, 0x35, 5);
    } else {
        void *o = func_0017E620(); ADD_ITEM(o, 6, 8);
    }
    if (func_00195788(func_00196028(), 9) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void *o = func_0017E620(); ADD_ITEM(o, 0x35, 6);
    } else {
        void *o = func_0017E620(); ADD_ITEM(o, 6, 8);
    }
    {
        s32 x = func_001E4280();
        func_001D4040(buf, D_0044B2F8);
        func_001E4040(x, buf, v);
    }
}
