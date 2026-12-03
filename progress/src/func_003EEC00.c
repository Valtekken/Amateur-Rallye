extern s32 D_0043C0EC;
extern void *D_004A9950[];
extern char D_0048A8F8[];
extern void func_003F9698(char *, ...);

void func_003EEC00(void) {
    s32 sum = 0;
    s32 n = D_0043C0EC;
    if (n > 0) {
        s32 i = n;
        void **p = D_004A9950;
        do {
            void *obj = *p;
            s32 tmp = sum - 12;
            p++;
            i--;
            sum = tmp + *(s32 *)((u8 *)obj + 4);
        } while (i != 0);
    }
    func_003F9698(D_0048A8F8, sum);
}
