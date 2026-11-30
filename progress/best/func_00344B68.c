typedef struct { u64 f0,f1,f2,f3,f4,f5; } E;
typedef struct { E *base; E *begin; E *end; } A;

extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_00152D28(u32);
extern void *func_002DE728(void *, void *, void *);
extern void func_002DE780(void *, void *, void *);
extern void *func_002DE7D0(void *, s32, void *);
extern void func_002B2028(void *);
extern void *D_0040E618[];

void func_00344B68(A *arg0, E *arg1, u32 arg2, E *arg3) {
    u32 count;
    s32 temp_2;
    int temp_5;
    s32 sp30;
    s32 temp_17_2;
    E *var_16;
    s32 temp_16;
    E *oldbase;
    E *oldbegin;
    E *dst;
    E *var_19;
    E *q;
    s32 oldcap;
    E spbuf;
    E *begin;
    s32 tailcount;
    E *src;
    E *dstp;
    s32 cnt;
    E *s;
    E *d;
    s32 i;
    s32 fillcount;
    E *newbegin;
    E *finalend;

    if (arg2 == 0) return;

    count = (u32)(((u32)((char *)arg0->end - (char *)arg0->begin) * 0xAAAAAAABu) >> 4);
    if (count < arg2) {
        temp_2 = (s32)(((u32)((char *)arg0->begin - (char *)arg0->base) * 0xAAAAAAABu) >> 4);
        temp_5 = temp_2 < (s32)arg2;
        sp30 = temp_2;
        temp_17_2 = temp_2 + (temp_5 ? (s32)arg2 : sp30);

        var_16 = NULL;
        if (temp_17_2 != 0) {
            temp_16 = temp_17_2 * 0x30;
            if (temp_16 != 0) {
                var_16 = (E *)func_002B1FC0((u32)temp_16);
                if (var_16 == NULL) var_16 = (E *)func_003D2910((u32)temp_16);
            } else {
                if (D_0040E618[-1] != NULL) {
                    var_16 = (E *)D_0040E618[-1];
                    D_0040E618[-1] = *(void **)D_0040E618[-1];
                } else {
                    var_16 = (E *)func_00152D28(0);
                }
            }
        } else {
            var_16 = NULL;
        }

        oldbase = arg0->base;
        oldbegin = arg0->begin;
        dst = (E *)func_002DE728(oldbase, arg1, var_16);
        dst = (E *)func_002DE7D0(dst, (s32)arg2, arg3);
        dst = (E *)func_002DE728(arg1, oldbegin, dst);

        var_19 = dst;
        q = oldbase + 1;
        while (q < oldbegin) { q++; }

        oldcap = (s32)(((u32)((char *)arg0->end - (char *)oldbase) * 0xAAAAAAABu) >> 4);
        if (oldcap != 0) {
            func_002B2028(oldbase);
        }

        arg0->begin = var_19;
        arg0->base = var_16;
        arg0->end = (E *)((char *)var_16 + (temp_17_2 * 0x30));
        return;
    }

    spbuf = *arg3;

    begin = arg0->begin;
    tailcount = (s32)(((u32)((char *)begin - (char *)arg1) * 0xAAAAAAABu) >> 4);

    if ((u32)arg2 < (u32)tailcount) {
        src = begin - (s32)arg2;
        cnt = (s32)(((u32)((char *)src - (char *)arg1) * 0xAAAAAAABu) >> 4);
        func_002DE728((E *)((char *)begin - (s32)arg2 * 0x30), begin, begin);
        arg0->begin = (E *)((char *)begin + (s32)arg2 * 0x30);
        s = (E *)((char *)begin - (s32)arg2 * 0x30);
        d = begin;
        i = cnt;
        while (i > 0) {
            s--;
            d--;
            *d = *s;
            i--;
        }
        func_002DE780(arg1, (E *)((char *)arg1 + (s32)arg2 * 0x30), &spbuf);
    } else {
        fillcount = (s32)arg2 - tailcount;
        func_002DE7D0(begin, fillcount, &spbuf);
        newbegin = (E *)((char *)begin + fillcount * 0x30);
        func_002DE728(arg1, begin, newbegin);
        arg0->begin = newbegin;
        finalend = (E *)((char *)newbegin + (s32)tailcount * 0x30);
        func_002DE780(arg1, finalend, &spbuf);
        arg0->begin = finalend;
    }
}
