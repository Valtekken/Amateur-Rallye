extern int func_002AC4B0(long long, long long);
extern long long func_002ABF20(long long, long long);
extern long long func_002ABF88(long long, long long);
extern long long func_002AC230(long long, long long);
extern int func_0040C570(long long);
extern int func_004046B0(int);
extern void func_00404E70(char *, int);

extern void (*D_00441118)(int);
extern char D_0048CA60[];
extern char D_0048CA68[];
extern char D_0048CA70[];
extern long long D_0048CA78;
extern long long D_0048CA80;
extern long long D_0048CA88;

void func_00404740(long long arg0)
{
    long long v;
    int exp;

    v = arg0;
    exp = 0;
    if (func_002AC4B0(v, 0) < 0) {
        v = func_002ABF20(0, v);
        D_00441118('-');
    }

    if (func_002AC4B0(v, D_0048CA78) < 0) {
        while (func_002AC4B0(v, D_0048CA80) < 0) {
            v = func_002ABF88(v, 0x4024000000000000LL);
            exp--;
        }
    } else {
        if (func_002AC4B0(v, 0x3FF0000000000000LL) >= 0) {
            while (func_002AC4B0(v, 0x3FF0000000000000LL) >= 0) {
                v = func_002AC230(v, 0x4024000000000000LL);
                exp++;
            }
        }
    }

    func_00404E70(D_0048CA60, func_004046B0(func_0040C570(func_002ABF88(v, D_0048CA88))));
    if (exp >= 0) {
        func_00404E70(D_0048CA68, exp);
    } else {
        func_00404E70(D_0048CA70, exp);
    }
}
