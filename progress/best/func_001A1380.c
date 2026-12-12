extern s32 D_0040E618[];
extern void func_002B2028(void *);
extern void D_002AD530(void *);

struct Outer {
    void *unk0;
    void *unk4;
};

void func_001A1380(struct Outer *arg0)
{
    void *end;
    if (arg0->unk0 != 0) {
        s32 count = ((s32 *)arg0->unk0)[-4];
        end = (void *)((u8 *)arg0->unk0 + (u32)count * 0xC);
        if (arg0->unk0 != end) {
            end = (void *)((u8 *)end - 0xC);
            for (;;) {
                u32 unk0 = *(u32 *)end;
                u32 unk4 = *(u32 *)((u8 *)end + 4);
                s32 diff;
                if (unk0 < unk4) {
                    u32 unk8 = *(u32 *)((u8 *)end + 8);
                    u32 t = unk0 + 0x30;
                    do {
                    } while (t < unk4);
                    t += 0x30;
                    diff = (s32)(unk8 - unk0);
                }
                s32 n = (s32)(((u32)diff * 0xAAAAAAABU) >> 4);
                if (n != 0) {
                    if ((s32)((u32)n * 0x30U) != 0)
                        func_002B2028((void *)unk0);
                    else {
                        *(u32 *)unk0 = D_0040E618[-1];
                        D_0040E618[-1] = (u32)unk0;
                    }
                }
                if (arg0->unk0 == end) break;
                end = (void *)((u8 *)end - 0xC);
            }
        }
        D_002AD530((void *)((u8 *)arg0->unk0 - 0x10));
    }
    {
        void *c = arg0->unk4;
        arg0->unk0 = 0;
        if (c != 0) D_002AD530(c);
        arg0->unk4 = 0;
    }
}
