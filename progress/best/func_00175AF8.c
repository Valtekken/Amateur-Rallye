typedef struct S_Inner {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} S_Inner;

typedef struct S_Arg0 {
    S_Inner *unk0;
    S_Inner *unk4;
    u32 unk8;
} S_Arg0;

extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void func_001C7698(u32, u32, u32);
extern void func_00175AD0(u32, u32);
extern void func_002B2028(u32);
extern s32 func_00175CE0(S_Arg0 *, s32);
extern u32 D_0040E618[];

S_Arg0 *func_00175AF8(S_Arg0 *arg0) {
    register S_Inner *p;
    register S_Inner *end;
    register u32 q_end;
    register u32 q;
    register u32 q2;
    register u32 end2;
    register s32 temp2;
    register S_Inner *pnext;
    register s32 temp3;
    register s32 i;
    void *var_23;
    void *sp10;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    var_23 = func_002B1FC0(0x60);
    if (var_23 == 0) {
        var_23 = func_003D2910(0);
    }
    func_001C7698(0, 0, (u32)var_23);
    sp10 = (u8 *)var_23 + 0x60;

    p = arg0->unk0;
    end = arg0->unk4;
    if (p < end) {
        q_end = p->unk4;
        for (;;) {
            q = p->unk0;
            if (q < q_end) {
                do {
                    func_00175AD0(q, 2);
                    q += 0x30;
                } while (q < q_end);
            }
            q2 = p->unk0;
            end2 = p->unk8;
            temp2 = (s32)(((u32)end2 - (u32)q2) * 0xAAAAAAABu) >> 4;
            pnext = p + 1;
            if (temp2 != 0) {
                if ((u32)(temp2 * 0x30) == 0) {
                    *(u32 *)q2 = D_0040E618[-1];
                    D_0040E618[-1] = q2;
                } else {
                    func_002B2028(q2);
                }
            }
            p = pnext;
            if (!(p < end)) break;
        }
    }

    temp3 = (s32)(((u32)arg0->unk8 - (u32)arg0->unk0) * 0xAAAAAAABu) >> 2;
    if (temp3 != 0) {
        if ((u32)(temp3 * 0xC) != 0) {
            func_002B2028((u32)arg0->unk0);
        } else {
            *(u32 *)(u32)arg0->unk0 = D_0040E618[-1];
            D_0040E618[-1] = (u32)arg0->unk0;
        }
    }

    arg0->unk0 = var_23;
    arg0->unk8 = (u32)sp10;
    i = 0;
    arg0->unk4 = (S_Inner *)((u32)var_23 + (u32)(i * 0xC));
    while (func_00175CE0(arg0, i) != 0) {
    }
    i++;
    return arg0;
}
