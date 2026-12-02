extern unsigned int func_0040AF58(void);
extern void func_0040AFA0(void);
extern void func_002BD8E0(void *, void *);
extern void func_002BCA88(void *, int *, int *, int *, int *, int *, int *);
extern void func_002BCDA8(int);
extern void func_002BCE48(void *);
extern int D_0042D440;

int func_002BD590(void *arg0, void *arg1, int arg2)
{
    int sp0;
    int sp4;
    int sp8;
    int spC;
    int sp10;
    int sp14;
    void *s1;
    int v0;
    int v1;

    func_0040AF58();
    s1 = *(void **)(*(int *)((char *)arg1 + 0xC) + 8);
    func_0040AFA0();
    if (arg2 != 0) {
        func_002BD8E0(arg0, s1);
    }
    if (*(int *)((char *)s1 + 0x58) != 0) {
        func_002BCA88(s1, &sp0, &sp4, &sp8, &spC, &sp10, &sp14);
        func_002BCDA8(sp10);
        v1 = sp4;
        v0 = sp8;
        *(int *)((char *)arg1 + 8) = 0;
        *(int *)((char *)arg1 + 4) = v0;
        *(int *)((char *)arg1 + 0) = v1;
        func_002BCE48(s1);
        D_0042D440 = 0;
    }
    return 0;
}
