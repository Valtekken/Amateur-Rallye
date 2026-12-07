extern void func_0015DAE0(void);
extern void func_0015DFB8(void);
extern void func_0015E1F0(void);
extern void func_0015E500(void);
extern void func_0015E508(void);
extern void func_003F9698(void *);
extern char D_0044E888[];

void func_0015B0B8(void *arg0, int arg1) {
    if (arg1 == 5) goto case5;
    if (arg1 < 6) {
        if (arg1 == 3) goto case3;
        if (arg1 >= 4) goto case4;
        if (arg1 == 2) goto case2;
        goto def;
    } else {
        if (arg1 == 8) goto ret;
        if (arg1 < 9) {
            if (arg1 == 6) goto ret;
            goto def;
        } else {
            if (arg1 == 100) goto case100;
            goto def;
        }
    }
case2:
    func_0015DAE0();
    return;
case3:
    func_0015DFB8();
    return;
case4:
    func_0015E1F0();
    return;
case5:
    func_0015E500();
    return;
case100:
    func_0015E508();
    return;
def:
    func_003F9698(D_0044E888);
ret:
    return;
}
