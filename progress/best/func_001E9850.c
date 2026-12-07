extern int func_001CE2F8(void *);
extern void func_001D2458(void *, int);
extern int func_001D24B8(void *, int, int, char *);
extern void func_001D2A40(void *, int, int);
extern int func_001D4010(void *);
extern void func_001D4040(void *, void *);
extern int func_003FA9B8(int);
extern void D_002AD390(int);
extern char D_00477110[];
extern char D_00477120[];
extern char D_00477128[];

void *func_001E9850(void *arg0, void *arg1)
{
    int stk[12];
    void *sp10;
    int idx;
    char *k0, *k1, *k2;

    stk[0] = 0;
    sp10 = &stk[4];
    func_001D2458(sp10, func_001D4010(arg1));

    k0 = D_00477110;
    if (func_001D24B8(sp10, 0, func_001CE2F8(sp10), k0) == -1) {
        *(int *)arg0 = 0;
        goto fail;
    }

    idx = func_001D24B8(sp10, 0, func_001CE2F8(sp10), k0);
    k1 = D_00477128;
    func_001D2A40(sp10, idx, func_001D24B8(sp10, 0, func_001CE2F8(sp10), k1) + 1);

    k2 = D_00477120;
    if (func_001D24B8(sp10, 0, func_001CE2F8(sp10), k2) == -1) {
        *(int *)arg0 = 0;
fail:
        stk[0] = 0;
        D_002AD390(stk[4]);
        return arg0;
    }

    idx = func_001D24B8(sp10, 0, func_001CE2F8(sp10), k2);
    func_001D2A40(sp10, idx, stk[4] ? (int)func_003FA9B8(stk[4]) : 0);
    func_001D4040(&stk[8], (void *)stk[4]);
    *(int *)arg0 = stk[8];
    stk[0] = stk[8];
    D_002AD390(stk[4]);
    return arg0;
}
