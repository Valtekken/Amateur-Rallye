typedef struct S_Inner {
    char *unk0;
    char *unk4;
    char *unk8;
} S_Inner; /* 0xC */

typedef struct S_Arg0 {
    S_Inner *unk0;
    S_Inner *unk4;
    char *unk8;
} S_Arg0; /* 0xC */

extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void func_001C7698(u32, u32, void *, u32);
extern void func_00175AD0(void *, s32);
extern void func_002B2028(void *);
extern s32 func_00175CE0(S_Arg0 *, s32);
extern u32 D_0040E618[];

void *func_00175AF8(S_Arg0 *arg0)
{
    S_Inner *p;
    S_Inner *end;
    void *buf;
    S_Inner *pnext;
    char *q;
    char *q_end;
    s32 count;
    char *q2;
    s32 i;
    char *sp10;
    volatile int pad[4];

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;

    buf = func_002B1FC0(0x60);
    if (buf == 0) {
        buf = func_003D2910(0x60);
    }

    func_001C7698(0, 0, buf, 0);
    sp10 = (char *)buf + 0x60;

    p = arg0->unk0;
    end = arg0->unk4;
    if (p < end) {
        do {
            q_end = p->unk4;
            q = p->unk0;
            if (q < q_end) {
                do {
                    func_00175AD0(q, 2);
                    q += 0x30;
                } while (q < q_end);
            }

            q2 = p->unk0;
            count = (s32)((p->unk8 - q2) * (s32)0xAAAAAAAB) >> 4;
            pnext = p + 1;
            if (count != 0) {
                if (count * 0x30 == 0) {
                    *(u32 *)q2 = D_0040E618[-1];
                    D_0040E618[-1] = (u32)q2;
                } else {
                    func_002B2028(q2);
                    p = pnext;
                    continue;
                }
            }
            p = pnext;
        } while (p < end);
    }

    count = (s32)((arg0->unk8 - (char *)arg0->unk0) * (s32)0xAAAAAAAB) >> 2;
    if (count != 0) {
        if (count * 0xC != 0) {
            func_002B2028(arg0->unk0);
        } else {
            *(u32 *)arg0->unk0 = D_0040E618[-1];
            D_0040E618[-1] = (u32)arg0->unk0;
        }
    }

    i = 0;
    arg0->unk0 = (S_Inner *)buf;
    arg0->unk8 = sp10;
    arg0->unk4 = (S_Inner *)((char *)buf + i * 0xC);
    while (func_00175CE0(arg0, i) != 0) {
        i++;
    }

    (void)pad;
    return arg0;
}
