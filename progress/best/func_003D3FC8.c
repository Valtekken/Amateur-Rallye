extern void func_003D4D70(int);
extern int func_003D4EA0(void**);
extern int func_003DA6B8(int);
extern int func_003DA700(int,int);

void **func_003D3FC8(void **arg0, int arg1) {
    void *t = *arg0;
    unsigned char f = ((unsigned char*)t)[0x1A];
    int ok;
    if (f) { ok=0; ((unsigned char*)t)[0x1A]=f|2; }
    else {
        int x = *(int*)((char*)t+4);
        if (x) func_003D4D70(x);
        ok=1;
        if (*(long long*)((char*)*arg0+0x10)&1) ok=func_003D4EA0(arg0);
    }
    if (ok) {
        int base = *(int*)*arg0;
        int c;
        int m1 = -1;
        goto test;
loop:
        if (func_003DA700(c, arg1) == m1) {
            ((unsigned char*)*arg0)[0x1A] |= 2;
            goto end;
        }
test:
        c = func_003DA6B8(base);
        if (c != m1) goto loop;
        ((unsigned char*)*arg0)[0x1A] |= 1;
    }
end:
    return arg0;
}
