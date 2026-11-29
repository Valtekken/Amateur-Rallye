extern void *func_002B1FC0(int);
extern int func_002B2850(void *, int, int, void *, void *, int);
extern void func_003CC9E8(int, int, void *);
extern int func_003CCCA8(int, int, void *, int, int, int);
extern void func_003CCE88(int, int, void *, int);
extern int func_003F73B8(void *);
extern void func_003FA310(void *, void *, void *, int);
extern void func_003FA634(void *, void *);
extern int func_003FA760(void *, void *);
extern void func_003FA8A4(void *, void *);
extern char D_0047E250[];
extern char D_0047E258[];
extern char D_0047E268[];
extern char D_0047E270[];
extern char D_0047E278[];

typedef struct {
    int sp0;
    int sp4;
    void *sp8;
    short spC;
    short padE;
    char sp10[0x20];
    char sp30[0x20];
    int sp50;
    int sp54;
} Frame;

int func_002B29D8(void *arg0, int arg1, int arg2, void *arg3, int arg4) {
    Frame f;
    f.sp0 = arg1;
    f.sp4 = arg2;
    f.sp8 = arg3;
    f.spC = (short)arg4;
    f.sp54 = 0;

    func_003CCE88(f.sp0, f.sp4, D_0047E250, 0);
    func_003CC9E8(0, 0, &f.sp54);
    func_003FA8A4(f.sp10, D_0047E250);
    func_003FA634(f.sp10, D_0047E258);
    func_003FA634(f.sp10, D_0047E268);
    func_003FA310(f.sp10, D_0047E270, f.sp10, (int)f.spC);
    func_003FA8A4(f.sp30, f.sp10);
    func_003FA634(f.sp30, D_0047E278);
    func_003CCE88(f.sp0, f.sp4, f.sp10, 0);
    func_003CC9E8(0, 0, &f.sp54);
    f.sp54 = func_003CCCA8(f.sp0, f.sp4, f.sp30, 0, 1, *(int *)((char *)arg0 + 0x18));
    func_003CC9E8(0, 0, &f.sp54);

    while (1) {
        if (func_003FA760(*(char **)((char *)arg0 + 0x18) + 0x20, f.sp10 + 1) == 0) {
            *(int *)((char *)f.sp8 + 0x34) = *(int *)(*(char **)((char *)arg0 + 0x18) + 0x10);
            *(void **)f.sp8 = func_002B1FC0(*(int *)((char *)f.sp8 + 0x34));
            f.sp50 = func_002B2850(arg0, f.sp0, f.sp4, *(char **)((char *)arg0 + 0x18) + 0x20, *(void **)f.sp8, *(int *)((char *)f.sp8 + 0x34));
            if (f.sp50 < 0) return f.sp50;
        } else {
            f.sp54 = func_003F73B8(*(char **)((char *)arg0 + 0x18) + 0x20);
            if (f.sp54 > 0) {
                int idx = f.sp54;
                *(int *)((char *)f.sp8 + 0x34 + idx * 4) = *(int *)(*(char **)((char *)arg0 + 0x18) + 0x10);
                *(void **)((char *)f.sp8 + idx * 4) = func_002B1FC0(*(int *)((char *)f.sp8 + 0x34 + idx * 4));
                f.sp50 = func_002B2850(arg0, f.sp0, f.sp4, *(char **)((char *)arg0 + 0x18) + 0x20, *(void **)((char *)f.sp8 + idx * 4), *(int *)((char *)f.sp8 + 0x34 + idx * 4));
                if (f.sp50 < 0) return f.sp50;
            }
        }

        func_003CCCA8(f.sp0, f.sp4, f.sp30, 1, 1, *(int *)((char *)arg0 + 0x18));
        func_003CC9E8(0, 0, &f.sp54);
        if (f.sp54 <= 0) return 0;
    }
}
