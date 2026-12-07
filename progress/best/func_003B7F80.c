extern void D_002AD530(void *, void *, s32);
extern void func_00242BC8(void *, s32);
extern void func_002B2028(void *);
extern void func_003B8EF8(void *);
extern void func_003B8FD0(void *);
extern void func_003B90A8(void *);
extern void func_003B9180(void *);
extern int D_00487FB0;

void func_003B7F80(void *arg0, s32 arg1) {
    void *vec;
    s32 count;
    s32 bytes;
    void *end;
    void *p;
    void *begin;

    *(void **)arg0 = &D_00487FB0;
    func_003B8EF8((char *)arg0 + 0x3C);
    func_003B8FD0((char *)arg0 + 0x40);
    func_003B90A8((char *)arg0 + 0x44);
    func_003B9180((char *)arg0 + 0x48);
    vec = *(void **)((char *)arg0 + 0x4C);
    if (vec != NULL) {
        count = *(s32 *)((char *)vec - 0x10);
        p = vec;
        bytes = count * 0x14;
        end = (char *)vec + bytes;
        begin = p;
        if (begin != end) {
            begin = (char *)end - 0x14;
            do {
                begin = (char *)begin - 0x14;
            } while (p != begin);
        }
        D_002AD530((char *)p - 0x10, vec, bytes);
    }
    func_003B9180((char *)arg0 + 0x48);
    func_002B2028(*(void **)((char *)arg0 + 0x48));
    func_003B90A8((char *)arg0 + 0x44);
    func_002B2028(*(void **)((char *)arg0 + 0x44));
    func_003B8FD0((char *)arg0 + 0x40);
    func_002B2028(*(void **)((char *)arg0 + 0x40));
    func_003B8EF8((char *)arg0 + 0x3C);
    func_002B2028(*(void **)((char *)arg0 + 0x3C));
    func_00242BC8(arg0, arg1);
}
