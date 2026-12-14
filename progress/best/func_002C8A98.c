extern void func_002C8B38(void *);
extern void func_002C73C0(void *, s32);
extern void *D_002AD530(void *);
extern void *D_002AD390(void *);
struct S { char pad[0xC]; void *arr; };
void func_002C8A98(struct S *arg0, s32 arg1) {
    void *arr;
    void *p;
    func_002C8B38(arg0);
    arr = arg0->arr;
    if (arr != NULL) {
        p = (void *)((s32)arr + (*(s32 *)((char *)arr - 0x10)) * 0x98);
        if (arr != p) {
            do {
                p = (void *)((char *)p - 0x98);
                func_002C73C0(p, 0);
            } while (arg0->arr != p);
        }
        D_002AD530((void *)((char *)arg0->arr - 0x10));
    }
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
