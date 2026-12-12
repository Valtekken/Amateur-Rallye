extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void func_003769C8(void *, void *, s32);
extern void func_00377378(void *, s32);
extern s32 func_003774D0(void *, s32);
extern s32 func_003777C0(void *);
extern int func_003F9698(char *, ...);
extern s32 func_003F96F8(void);
extern s32 D_0042EB08[];
extern char D_00486A08[];
extern char D_00486A28[];
extern char D_00486A48[];
extern char D_00486A60[];

void func_00377828(void) {
    char buf[0x1C230];
    void *ptr;
    s32 i;
    s32 j;
    s32 fail;
    s32 *p;
    s32 *q;
    s32 k;
    s32 v;
    s32 size;
    s32 r;
    s32 remaining;

    ptr = func_002B1FC0(0x4000);
    *(void **)(buf + 0x1C220) = ptr;
    func_003769C8(buf, ptr, 0x4000);
    func_003F9698(D_00486A08, func_003777C0(buf));

    i = 1;
    do {
        j = 0;
        fail = 0;
        p = D_0042EB08;
        do {
            j++;
            v = func_003F96F8();
            size = v + ((v >= 0) ? 0 : 0x1FFF);
            size = (size >> 13 << 13);
            size = v - size;
            if (size <= 1) size = 2;
            r = func_003774D0(buf, size);
            if (r == 0) fail = 1;
            remaining = func_003777C0(buf);
            *p++ = remaining;
            func_003F9698(D_00486A28, size, remaining);
        } while (fail == 0);

        j--;
        if (j > 0) {
            k = j;
            q = D_0042EB08;
            do {
                func_00377378(buf, *q);
                q++;
                k--;
            } while (k != 0);
        }

        func_003F9698(D_00486A48, func_003777C0(buf));
        i++;
    } while (i < 1000);

    func_003F9698(D_00486A60, func_003777C0(buf));
    func_002B2028(*(void **)(buf + 0x1C220));
}
