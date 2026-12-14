typedef struct S_C8CD0 { s32 _0; s32 cnt; s32 _8; void *base; } S_C8CD0;
extern void *func_001D6DF8(s32, s32);
extern s32 func_001D6E40(void);
extern s32 func_001E4280(void);
extern void func_001E3EC0(s32, void *, s32);
extern void func_002C7E78(void *);
extern void func_002C8E10(void *);
extern char D_0049AEC8[];

void func_002C8CD0(S_C8CD0 *arg0) {
    s32 i = 0;
    s32 off = 0;
    void *p1;
    void *p2;
    s32 c;
    if (arg0->cnt > 0) {
        do {
            void *e = (char *)arg0->base + off;
            if (*(s32 *)((char *)e + 0xC)) func_002C7E78(e);
            i++;
            off += 0x98;
        } while (i < arg0->cnt);
    }
    func_002C8E10(arg0);
    p1 = func_001D6DF8(func_001D6E40(), 0);
    p2 = func_001D6DF8(func_001D6E40(), 1);
    c = *(s32 *)((char *)p1 + 8) != 0;
    if (*(s32 *)((char *)p2 + 8)) c += 1;
    func_001E3EC0(func_001E4280(), D_0049AEC8, c);
}
