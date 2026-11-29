extern void func_00151A28(void **, unsigned int, int, char *, int);
extern void func_001537E8(void **, unsigned int, int);
extern void func_001539A0(void **, int, unsigned int, void **, int, int);
extern void func_00153AA0(void *, void *, void *, void *);
extern void **func_001D6DF8(int, int);
extern int func_001D6E40(void);
extern void func_002B2028(void *);
extern int func_003FA9B8(char *);
extern char D_0040E618[];
extern char D_0040E658[];
extern char D_00447B90[];
extern void func_003FB5A0(void);

void **func_00121068(void **arg0, int arg1, unsigned int arg2)
{
    void *sp0;
    void **sp;
    void **tmp2;
    void *vt;
    void *(*fn)(void *, void *, void *);
    unsigned int t16;
    void *p;
    int v;

    sp = (void **)&sp0;
    tmp2 = func_001D6DF8(func_001D6E40(), arg1);
    vt = *tmp2;
    fn = *(void *(*)(void *, void *, void *))((char *)vt + 0x4C);
    fn(sp, (char *)tmp2 + *(short *)((char *)vt + 0x48), fn);
    if (*(unsigned int *)((char *)sp0 - 8) >= 2U) {
        func_001537E8(sp, *(unsigned int *)((char *)sp0 - 0x10), 1);
    }
    *(int *)((char *)sp0 - 4) = 1;
    if (*(unsigned int *)((char *)sp0 - 8) >= 2U) {
        func_001537E8(sp, *(unsigned int *)((char *)sp0 - 0x10), 1);
    }
    *(int *)((char *)sp0 - 4) = 1;
    if (*(unsigned int *)((char *)sp0 - 8) >= 2U) {
        func_001537E8(sp, *(unsigned int *)((char *)sp0 - 0x10), 1);
    }
    *(int *)((char *)sp0 - 4) = 1;
    t16 = *(unsigned int *)((char *)sp0 - 0x10);
    if (*(unsigned int *)((char *)sp0 - 8) >= 2U) {
        func_001537E8(sp, t16, 1);
    }
    *(int *)((char *)sp0 - 4) = 1;
    if (*(unsigned int *)((char *)sp0 - 8) >= 2U) {
        func_001537E8(sp, *(unsigned int *)((char *)sp0 - 0x10), 1);
    }
    *(int *)((char *)sp0 - 4) = 1;
    if (*(unsigned int *)((char *)sp0 - 8) >= 2U) {
        func_001537E8(sp, *(unsigned int *)((char *)sp0 - 0x10), 1);
    }
    *(int *)((char *)sp0 - 4) = 1;
    func_00153AA0(sp0, (char *)sp0 + t16, sp0, (void *)&func_003FB5A0);

    if (arg2 < *(unsigned int *)((char *)sp0 - 0x10)) {
        void *sp10;
        if (*(int *)(D_0040E658 + 0xC) != 0) {
            v = func_00151930(D_0040E658);
        } else {
            v = (int)(D_0040E658 + 0x10);
            *(int *)(D_0040E658 + 8) = *(int *)(D_0040E658 + 8) + 1;
        }
        sp10 = (void *)v;
        func_001539A0((void **)&sp10, 0, 0xFFFFFFFF, sp, 0, (int)arg2 - 2);
        if (&sp10 != sp) {
            p = (char *)sp0 - 0x10;
            *(int *)((char *)p + 8) = *(int *)((char *)p + 8) - 1;
            if (*(int *)((char *)p + 8) == 0) {
                if (*(int *)((char *)p + 4) + 0x10 != 0) func_002B2028(p);
                else { *(unsigned int *)((char *)sp0 - 0x10) = *(unsigned int *)(D_0040E618 - 4); *(unsigned int *)(D_0040E618 - 4) = (unsigned int)p; }
            }
            {
                void *v3 = sp10;
                void *p2 = (char *)v3 - 0x10;
                if (*(int *)((char *)p2 + 0xC) == 0) *(int *)((char *)p2 + 8) = *(int *)((char *)p2 + 8) + 1;
                else v3 = (void *)func_00151930(p2);
                *sp = v3;
            }
        }
        {
            void *p3 = (char *)sp10 - 0x10;
            *(int *)((char *)p3 + 8) = *(int *)((char *)p3 + 8) - 1;
            if (*(int *)((char *)p3 + 8) == 0) {
                if (*(int *)((char *)p3 + 4) + 0x10 != 0) func_002B2028(p3);
                else { *(unsigned int *)((char *)sp10 - 0x10) = *(unsigned int *)(D_0040E618 - 4); *(unsigned int *)(D_0040E618 - 4) = (unsigned int)p3; }
            }
        }
        func_00151A28(sp, *(unsigned int *)((char *)sp0 - 0x10), 0, D_00447B90, func_003FA9B8(D_00447B90));
    }

    {
        void *p4 = (char *)sp0 - 0x10;
        void *v3;
        if (*(int *)((char *)p4 + 0xC) == 0) { *(int *)((char *)p4 + 8) = *(int *)((char *)p4 + 8) + 1; v3 = sp0; }
        else v3 = (void *)func_00151930(p4);
        *arg0 = v3;
    }
    {
        void *p5 = (char *)sp0 - 0x10;
        *(int *)((char *)p5 + 8) = *(int *)((char *)p5 + 8) - 1;
        if (*(int *)((char *)p5 + 8) == 0) {
            if (*(int *)((char *)p5 + 4) + 0x10 != 0) func_002B2028(p5);
            else { *(unsigned int *)((char *)sp0 - 0x10) = *(unsigned int *)(D_0040E618 - 4); *(unsigned int *)(D_0040E618 - 4) = (unsigned int)p5; }
        }
    }
    return arg0;
}
