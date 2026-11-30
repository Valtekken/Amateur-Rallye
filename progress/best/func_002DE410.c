typedef struct S_func_002DE410_arg0 {
    u8 *unk_00;
    u8 *unk_04;
    u8 *unk_08;
} S_func_002DE410_arg0;

extern u32 func_00156260(u8 *, u8 *, u8 *, u32);
extern u32 func_002C5A08(u8 *, u8 *, u8 *, u32);
extern u32 func_002B1FC0(u32, u32, u32);
extern u32 func_003D2910(u32);
extern u32 func_00152D28(u32, u32, u8 *, u32);
extern u32 func_002B2028(u32);
extern u8 D_0040E618[64];

void func_002DE410(S_func_002DE410_arg0 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 sp0, sp4;
    u8 *begin, *wr, *end;
    s32 t7, count, t20, count2, cnt;
    s32 t2, sum, t17;
    u32 *cond_ptr;
    u8 *alloc;
    u32 ret1, ret2, ret3;
    f32 *sf32, *df32;
    u32 *head;
    u32 head_val;

    if (arg2 == arg3) return;
    begin = arg0->unk_00;
    wr = arg0->unk_04;
    end = arg0->unk_08;
    t7 = (s32)(arg3 - arg2) >> 3;
    count = (s32)(end - wr) >> 3;
    if ((u32)count < (u32)t7) goto L5B0;
    t20 = (s32)(wr - arg1) >> 3;
    if ((u32)t7 >= (u32)t20) goto L520;

    sp0 = t7;
    func_00156260(wr - (sp0 << 3), wr, wr, 0);
    end = wr + (sp0 << 3);
    arg0->unk_08 = end;
    count2 = (s32)((wr - (sp0 << 3)) - arg1) >> 3;
    if (count2 > 0) {
        u8 *s = wr - (sp0 << 3);
        u8 *d = wr;
        s32 c = count2;
        do {
            s -= 8; d -= 8;
            df32 = (f32 *)d; sf32 = (f32 *)s;
            df32[0] = sf32[0];
            df32[1] = sf32[1];
            c--;
        } while (c > 0);
    }
    {
        u8 *s = arg2, *d = arg1;
        s32 c = t7;
        do {
            df32 = (f32 *)d; sf32 = (f32 *)s;
            df32[0] = sf32[0];
            df32[1] = sf32[1];
            s += 8; d += 8; c--;
        } while (c > 0);
    }
    goto L_END;

L520:
    func_002C5A08(arg2 + (t20 << 3), arg3, wr, 0);
    ret1 = func_00156260(arg1, wr, wr + ((t7 - t20) << 3), 0);
    end = (u8 *)((u32)ret1 + (t20 << 3));
    arg0->unk_08 = end;
    {
        u8 *s = arg2, *d = arg1;
        s32 c = t20;
        do {
            df32 = (f32 *)d; sf32 = (f32 *)s;
            df32[0] = sf32[0];
            df32[1] = sf32[1];
            s += 8; d += 8; c--;
        } while (c > 0);
    }
    goto L_END;

L5B0:
    t2 = (s32)(wr - begin) >> 3;
    sp4 = t2;
    cond_ptr = (t2 < t7) ? &sp0 : &sp4;
    sum = t2 + *cond_ptr;
    t17 = 0;
    alloc = 0;
    if (sum != 0) {
        t17 = sum << 3;
        if (t17 != 0) {
            alloc = (u8 *)func_002B1FC0((u32)t17, (u32)(t2 < t7), (u32)t7);
            if (alloc == 0) {
                alloc = (u8 *)func_003D2910((u32)t17);
            }
        } else {
            head = (u32 *)((u8 *)D_0040E618 - 4);
            head_val = head[0];
            if (head_val != 0) {
                alloc = (u8 *)(u32)head_val;
            } else {
                alloc = (u8 *)func_00152D28(0, (u32)(t2 < t7), (u8 *)(u32)head_val, (u32)t7);
            }
        }
    }
    {
        u8 *a = alloc;
        ret1 = func_00156260(begin, arg1, a, 0);
        ret2 = func_002C5A08(arg3, arg2, (u8 *)(u32)ret1, 0);
        ret3 = func_00156260(arg1, wr, (u8 *)(u32)ret2, 0);
        arg0->unk_04 = (u8 *)(u32)ret3;
        arg0->unk_08 = (u8 *)((u32)ret1 + t17);
        arg0->unk_00 = alloc;
    }
    {
        cnt = (s32)(arg0->unk_08 - arg0->unk_00) >> 3;
        if (cnt != 0) {
            if ((cnt << 3) != 0) {
                func_002B2028((u32)((u32)arg0->unk_00 + t17));
            } else {
                head = (u32 *)((u8 *)D_0040E618 - 4);
                *(u32 *)arg0->unk_00 = head[0];
                head[0] = (u32)arg0->unk_00;
            }
        }
    }

L_END:
    return;
}
