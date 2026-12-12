typedef void (*VFunc)(void *);
extern int func_002C2588(void *, int);
extern int func_002C2640(void *, void *, int, int);
extern void func_002C2708(void *, int, int);
extern int func_003D7CB0(int);
extern void func_003F9698(char *, char *, char *, int);
extern int D_00428F0C;
extern char D_004814D0[];
extern char D_004814E8[];
extern char D_00481520[];
extern char D_00481540[];
extern char D_00481560[];

int func_002C2960(void *arg0, int arg1, int arg2, int arg3) {
    int var_19;
    void *temp_17;
    void **vtable;

    var_19 = 0;
    vtable = *(void ***)arg0;
    ((void (*)(void *))vtable[11])((char *)arg0 + ((short *)vtable)[20]);

    if (*(int *)((char *)arg0 + 0x64) != 0) {
        temp_17 = (char *)arg0 + 0x78;
        vtable = *(void ***)arg0;
        ((void (*)(void *))vtable[5])((char *)arg0 + ((short *)vtable)[8]);

        var_19 = func_002C2640(arg0, temp_17, *(int *)((char *)arg0 + 0x1C), *(int *)((char *)arg0 + 0x20)) != 0;
        if (var_19 != 0) {
            var_19 = func_002C2588(temp_17, arg1) != 0;
            if (var_19 != 0) {
                *(int *)((char *)arg0 + 8) = arg2;
                *(int *)((char *)arg0 + 0xC) = arg3;
                func_002C2708(arg0, arg2, arg3);
                *(int *)((char *)arg0 + 4) = func_003D7CB0(arg1);
            } else {
                func_003F9698(D_004814D0, D_004814E8, D_00481520, arg1);
            }
        } else {
            func_003F9698(D_004814D0, D_004814E8, D_00481540, arg1);
        }
        *(int *)((char *)arg0 + 0x68) = var_19;
        *(int *)((char *)arg0 + 0x6C) = 1;
        D_00428F0C = 0;
    } else {
        func_003F9698(D_004814D0, D_004814E8, D_00481560, arg1);
    }

    return var_19;
}
