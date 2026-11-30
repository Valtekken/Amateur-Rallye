struct S_func_0038E638_arg0 { s32 unk0; s32 unk4; s32 unk8; };
extern u32 func_001D9F10(u32, u32, u32, u32);
extern u32 func_001D9A28(u32, u32, s32 *, u32);
extern u32 func_001D9A60(u32, u32, s32 *, u32);
extern u32 func_002B1FC0(s32, s32, s32 *, u32);
extern u32 func_002B2028(u32);
extern u32 func_003D2910(s32);
extern u32 func_00152D28(u32, s32, u32);
extern u32 D_0040E618[16];

void func_0038E638(struct S_func_0038E638_arg0 *arg0, u32 arg1, u32 arg2, s32 *arg3) {
    s32 sp10;
    u32 sp14;
    s32 *ptr;
    s32 bytes;
    s32 t;
    s32 diff2;
    s32 count;
    u32 head;
    s32 *p;
    u32 cond;
    s32 v;
    s32 space;
    s32 remaining;
    s32 remaining_bytes;
    s32 *walk;
    s32 old_unk4;
    s32 *src;
    s32 *dst;
    u32 dest;
    u32 ret1;
    s32 *ret;

    if (arg2 == 0) return;

    sp14 = arg2;

    space = (arg0->unk8 - arg0->unk4) >> 2;

    if ((u32)space >= (u32)arg2) {
        diff2 = (arg0->unk4 - arg1) >> 2;
        if ((u32)arg2 < (u32)diff2) {
            func_001D9F10(arg0->unk4 - arg2 * 4, arg0->unk4, arg0->unk4, 0);
            count = ((arg0->unk4 - arg2 * 4) - arg1) >> 2;
            if (count > 0) {
                old_unk4 = arg0->unk4;
                arg0->unk4 = old_unk4 + arg2 * 4;
                src = (s32 *)((u8 *)arg0 + old_unk4 - arg2 * 4);
                dst = (s32 *)((u8 *)arg0 + old_unk4);
                do {
                    src--; dst--;
                    *dst = *src;
                    count--;
                } while (count > 0);
            }
            func_001D9A28(arg1, arg2 * 4, &sp14, 0);
        } else {
            func_001D9A60(arg0->unk4, arg2 - diff2, &sp14, 0);
            dest = arg0->unk4 + (u32)(arg2 - diff2) * 4;
            ret1 = func_001D9F10(arg1, arg0->unk4, dest, 0);
            arg0->unk4 = (s32)ret1;
            arg0->unk4 = (s32)func_001D9A28(arg1, (u32)arg0->unk4 + (u32)diff2 * 4, &sp14, 0);
        }
    } else {
        t = (arg0->unk4 - arg0->unk0) >> 2;
        sp10 = t;
        cond = (u32)t < (u32)arg2;
        p = cond ? &sp10 : (s32 *)&sp14;
        v = t + *p;
        if (v != 0) {
            bytes = v << 2;
            if (bytes != 0) {
                u32 a = func_002B1FC0(bytes, (s32)cond, &sp10, 0);
                if (a == 0) {
                    ptr = (s32 *)(u32)func_003D2910(bytes);
                } else {
                    ptr = (s32 *)(u32)a;
                }
            } else {
                ptr = 0;
                bytes = 0;
            }
        } else {
            ptr = 0;
            bytes = 0;
        }
        func_001D9F10(arg0->unk0, arg1, (u32)ptr, 0);
        func_001D9A60(arg0->unk0, arg2, arg3, 0);
        ret1 = func_001D9F10(arg1, arg0->unk4, (u32)ptr, 0);
        {
            s32 *w = (s32 *)arg0->unk0;
            if ((u32)w < (u32)arg0->unk4) {
                do {
                    w = (s32 *)((u8 *)w + 4);
                } while ((u32)w < (u32)arg0->unk4);
                w = (s32 *)((u8 *)w + 4);
                arg0->unk0 = (s32)(u32)w;
            }
        }
        remaining = (arg0->unk8 - arg0->unk0) >> 2;
        if (remaining != 0) {
            remaining_bytes = remaining << 2;
            if (remaining_bytes != 0) {
                func_002B2028(remaining_bytes);
            } else {
                ptr = 0;
            }
        } else {
            ptr = 0;
        }
        arg0->unk4 = (s32)ret1;
        arg0->unk8 = (s32)((u32)ptr + (u32)bytes);
        arg0->unk0 = (s32)(u32)ptr;
    }
}
