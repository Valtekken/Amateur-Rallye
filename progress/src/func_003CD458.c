extern int PollSema_2(int);
extern int SignalSema_2(int);
extern void *func_003FAD88(void *, void *, int);
extern int func_00405E90(void *, int, int, void *, int, void *, int, int, int);
extern void FlushCache_2(int);
extern int D_004361F0;
extern int D_004361F4;
extern int D_0049BC40[];
extern int D_0049BCF0;
extern char D_0049BCA0[];
extern int D_0049D200;

int func_003CD458(int arg0, int arg1, char *arg2, char *arg3)
{
    int temp_2;
    char *p;

    if (PollSema_2(D_004361F4) < 0) {
        return -0xC8;
    }
    if (D_0049BC40[9] == 0) {
        SignalSema_2(D_004361F4);
        return -0x64;
    }
    if ((arg2 == 0) || (*arg2 == 0) || (arg3 == 0)) {
        SignalSema_2(D_004361F4);
        return -0xD2;
    }
    *(int *)((char *)&D_0049BCF0 + 0) = arg0;
    *(int *)((char *)&D_0049BCF0 + 4) = arg1;
    *(int *)((char *)&D_0049BCF0 + 8) = 0x10;
    func_003FAD88((void *)((char *)&D_0049BCF0 + 0x14), arg2, 0x3FF);
    *((char *)&D_0049BCF0 + 0x413) = 0;
    func_003FAD88((void *)D_0049BCA0, arg3, 0x20);
    p = D_0049BCA0 - 0x20;
    p[0x3F] = 0;
    *(void **)((char *)&D_0049BCF0 + 0x10) = (void *)p;
    FlushCache_2(0);
    temp_2 = func_00405E90((void *)D_0049BC40, 0xE, 1, (void *)&D_0049BCF0, 0x414, (void *)&D_0049D200, 4, 0, 0);
    if (temp_2 == 0) {
        D_004361F0 = 0x13;
    } else {
        SignalSema_2(D_004361F4);
    }
    return temp_2;
}
