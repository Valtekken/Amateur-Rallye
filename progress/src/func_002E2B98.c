extern u32 D_0040E618[];
extern u32 D_00484110[];
extern void func_002E2C88(void *p);
extern void func_002B2028(void *p);
extern void func_002013F8(void *p, s32 flags);

void func_002E2B98(void *p, s32 flags) {
    s32 *begin1;
    s32 *end1;
    s32 n1;
    s32 *begin2;
    s32 *end2;
    s32 n2;
    s32 saved;

    *(u32 *)p = (u32)&D_00484110;
    func_002E2C88(p);
    saved = flags;
    begin1 = *(s32 **)((u8 *)p + 0x1C);
    end1 = *(s32 **)((u8 *)p + 0x24);
    n1 = (s32)((u8 *)end1 - (u8 *)begin1) >> 2;
    if (n1 != 0) {
        if ((s32)(n1 << 2) != 0) {
            func_002B2028(begin1);
        } else {
            *begin1 = D_0040E618[-1];
            D_0040E618[-1] = (u32)begin1;
        }
    }
    end2 = *(s32 **)((u8 *)p + 0x18);
    begin2 = *(s32 **)((u8 *)p + 0x10);
    n2 = (s32)((u8 *)end2 - (u8 *)begin2) >> 2;
    if (n2 != 0) {
        if ((s32)(n2 << 2) != 0) {
            func_002B2028(begin2);
        } else {
            *begin2 = D_0040E618[-1];
            D_0040E618[-1] = (u32)begin2;
        }
    }
    func_002013F8(p, saved);
}
