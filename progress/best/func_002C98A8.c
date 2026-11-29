extern void **func_001D6DF8(int, int);
extern int func_001D6E40(void);

void func_002C98A8(void *arg0)
{
    void **obj30;
    void **obj23;
    void *vt;
    int (*fn)(void *, int);
    int r2, r3, r1, r0, r4, r6, r5, r7, rb;
    int sp0, sp4, sp8, spC, sp10;
    int combined;
    char *a0 = (char *)arg0;

    obj30 = func_001D6DF8(func_001D6E40(), 0);
    obj23 = func_001D6DF8(func_001D6E40(), 1);
    *(int *)(*(int *)(a0 + 4) + 0x1C) = 0;

    vt = *obj30;
    r2 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 2);
    vt = *obj30;
    r3 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 3);
    vt = *obj30;
    r1 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 1);
    sp0 = r1;
    vt = *obj30;
    r0 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 0);
    sp4 = r0;
    vt = *obj30;
    r4 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 4);
    vt = *obj30;
    r6 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 6);
    vt = *obj30;
    r5 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 5);
    vt = *obj30;
    r7 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 7);
    vt = *obj30;
    rb = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj30 + *(short *)((char *)vt + 0x10), 0xB);

    {
        int t = (r2 != 0) | (r3 != 0) | sp0 | sp4 | r4 | r6 | r5 | r7 | rb;
        sp8 = t != 0;
    }

    vt = *obj23;
    r2 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 2);
    vt = *obj23;
    r3 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 3);
    vt = *obj23;
    r1 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 1);
    spC = r1;
    vt = *obj23;
    r0 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 0);
    sp10 = r0;
    vt = *obj23;
    r4 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 4);
    vt = *obj23;
    r6 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 6);
    vt = *obj23;
    r5 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 5);
    vt = *obj23;
    r7 = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 7);
    vt = *obj23;
    rb = ((int (*)(void *, int))*(int *)((char *)vt + 0x14))((char *)obj23 + *(short *)((char *)vt + 0x10), 0xB);

    {
        int t = (r2 != 0) | (r3 != 0) | spC | sp10 | r4 | r6 | r5 | r7 | rb;
        combined = t != 0;
    }
    *(int *)(*(int *)(a0 + 4) + 0x28) = ((sp8 | combined) != 0);

    if (*(int *)(a0 + 8) != -1) {
        vt = *obj30;
        if (((int (*)(void *, int))*(int *)((char *)vt + 0xC))((char *)obj30 + *(short *)((char *)vt + 8), *(int *)(a0 + 8)) != 0) {
            *(int *)(*(int *)(a0 + 4) + 0x2C) = 1;
        } else {
            *(int *)(*(int *)(a0 + 4) + 0x2C) = 0;
        }
    } else {
        *(int *)(*(int *)(a0 + 4) + 0x2C) = 0;
    }

    *(int *)(*(int *)(a0 + 4) + 0x3C) = 0;

    if (*(int *)(a0 + 0xC) != -1) {
        vt = *obj23;
        if (((int (*)(void *, int))*(int *)((char *)vt + 0xC))((char *)obj23 + *(short *)((char *)vt + 8), *(int *)(a0 + 0xC)) != 0) {
            *(int *)(*(int *)(a0 + 4) + 0x30) = 1;
        } else {
            *(int *)(*(int *)(a0 + 4) + 0x30) = 0;
        }
    } else {
        *(int *)(*(int *)(a0 + 4) + 0x30) = 0;
    }

    *(int *)(*(int *)(a0 + 4) + 0x40) = 0;
}
