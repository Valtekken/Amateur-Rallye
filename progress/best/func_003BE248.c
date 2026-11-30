extern u32 D_0040E618[16];
extern u32 func_00152D28(u32);
extern u32 func_001D9A28(u32, u32, u32, u32);
extern u32 func_001D9A60(u32, u32, u32, u32);
extern u32 func_001D9F10(u32, u32, u32, u32);
extern u32 func_002B1FC0(u32, u32, u32 *, u32);
extern void func_002B2028(u32);
extern u32 func_003D2910(u32);

typedef struct { u32 unk0, unk4, unk8; } S_arg0;

void func_003BE248(S_arg0 *arg0, u32 arg1, u32 arg2, s32 *arg3)
{
    u32 sp00, sp10, sp14;
    u32 unk0, unk4, unk8;
    u32 s0, s2, s3, t2, t3, t5, v0, v1;

    sp14 = arg2;
    unk0 = arg0->unk0;
    unk4 = arg0->unk4;
    unk8 = arg0->unk8;
    if (arg2 == 0) goto ret;

    sp00 = *arg3;

    t2 = (u32)((s32)(unk8 - unk4) >> 2);
    if ((u32)t2 < (u32)arg2) goto L39C;

    t3 = (u32)((s32)(unk4 - arg1) >> 2);
    if ((u32)arg2 >= (u32)t3) goto L334;

    /* shift down */
    func_001D9F10(unk4 - arg2 * 4, unk4, unk4, 0);
    t2 = (u32)((s32)(unk4 - arg2 * 4 - arg1) >> 2);
    if ((s32)t2 > 0) {
        u32 *s = (u32 *)(unk4 - arg2 * 4);
        u32 *d = (u32 *)unk4;
        s32 c = (s32)t2;
        do { s--; d--; *d = *s; } while (--c > 0);
    }
    unk4 += arg2 * 4;
    arg0->unk4 = unk4;
    func_001D9A28(arg1, arg1 + arg2 * 4, sp00, 0);
    goto ret;

L334:
    func_001D9A60(unk4, arg2 - t3, sp00, 0);
    v0 = func_001D9F10(arg1, unk4, unk4 + (arg2 - t3) * 4, 0);
    unk4 = v0;
    func_001D9A28(arg1, unk4, unk4 + t3 * 4, sp00);
    unk4 += t3 * 4;
    arg0->unk4 = unk4;
    goto ret;

L39C:
    t2 = (u32)((s32)(unk4 - t2) >> 2);
    sp10 = t2;
    t5 = (u32)t2 < (u32)arg2;
    v1 = t2 + (t5 ? sp10 : sp14);
    if (v1 == 0) {
        s0 = 0;
        s2 = 0;
    } else {
        s2 = v1 * 4;
        if (s2 != 0) {
            u32 r = func_002B1FC0(s2, t5, &sp10, 0);
            s0 = (r != 0) ? r : func_003D2910(s2);
        } else {
            u32 head = D_0040E618[-1];
            if (head != 0) {
                D_0040E618[-1] = *(u32 *)head;
                s0 = head;
            } else {
                s0 = func_00152D28(0);
            }
        }
    }

    /* common tail */
    v0 = func_001D9F10(unk0, arg1, s0, 0);
    func_001D9A60(v0, arg2, sp00, 0);
    v0 = func_001D9F10(arg1, unk4, v0, 0);
    s3 = v0;
    {
        u32 t = unk0 + 4;
        while (t < unk4) t += 4;
    }
    t2 = (u32)((s32)(unk8 - unk0) >> 2);
    if (t2 != 0) {
        if ((u32)(t2 * 4) == 0) {
            *(u32 *)unk0 = D_0040E618[-1];
            D_0040E618[-1] = unk0;
        } else {
            func_002B2028(unk0);
        }
    }
    v1 = s0 + s2;

ret:
    arg0->unk4 = s3;
    arg0->unk8 = v1;
    arg0->unk0 = s0;
    return;
}
