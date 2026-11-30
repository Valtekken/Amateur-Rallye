extern void func_001BDA18(void *, void *, s32);
extern void func_001BDD38(void *, s32, s32, void *);

void func_001BDBE0(void *arg0, s32 *arg1) {
    s32 sp4;
    s32 sp0;
    s32 i8 = *arg1;
    s32 *base3C = (s32 *)((char *)arg0 + 0x3C);
    s32 *p3C = base3C;
    s32 i17;
    s32 *arr1C = *(s32 **)((char *)arg0 + 0x1C);
    s32 *p1C = arr1C;
    s32 divisor;
    s32 unk28 = *(s32 *)((char *)arg0 + 0x28);
    s32 rem;

    p3C += i8;
    i17 = *p3C;
    p1C += i17;
    divisor = *p1C;
    rem = unk28 % divisor;

    if (rem) goto virt;
    {
        s32 *p5base = (s32 *)((char *)arg0 + 0x54);
        s32 *p4c = (s32 *)((char *)arg0 + i8 * 4);
        s32 *p5;
        s32 thr;
        s32 val;
        p5 = p5base + i8;
        thr = p4c[0x13];
        val = *p5;
        sp0 = i8;
        if (val >= thr) {
            *p5 = 0;
            if (*arg1 == 0) goto case0;
            if (*arg1 == 1) goto case1;
            goto common;
        case0:
            sp0 = 1;
            goto common;
        case1:
            sp0 = 0;
        }
    common:
        func_001BDA18(arg0, &sp0, 0);
        return;
    }
virt:
    {
        s32 *arr4 = *(s32 **)((char *)arg0 + 0x4);
        s32 *pa = arr4;
        void *obj;
        void *vt;
        s16 off;
        typedef float (*fn_t)(void *);
        fn_t fn;
        float f;
        pa += i17;
        obj = (void *)*pa;
        vt = *(void **)((char *)obj + 0xDC);
        off = *(s16 *)((char *)vt + 0x10);
        fn = *(fn_t *)((char *)vt + 0x14);
        f = fn((char *)obj + off);
        if (f < 0.2f) {
            sp4 = 0;
            func_001BDA18(arg0, &sp4, 1);
            return;
        }
        func_001BDD38(arg0, i17, 0, arg1);
        *(s32 *)((char *)base3C + *arg1 * 4) = i17;
    }
}
