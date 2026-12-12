extern s32 func_002C7190(void);
extern void *func_001D3980(s32);
extern void func_001D3568(void *);
extern void func_001D2458(void *, char *);
extern void *func_001D4010(void *);
extern void func_001D2900(void *, void *);
extern void func_001D2ED8(void *, s32, s32);
extern void func_002B8438(void *);
extern s32 func_002B8568(void *, s32);
extern void func_001D2488(void *, void *);
extern s32 func_002B8BB8(void *, s32, s32);
extern void func_001D35F8(void *);
extern void D_002AD390(s32);
extern s32 func_002B85A8(void *, s32, s32, s32, s32);
extern s32 func_002B8A50(void *, s32, s32);
extern void func_001D3740(void *);
extern void func_002B84E0(void *, s32);

extern char D_00481DB8[];
extern char D_00481DC0[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Inner;

void func_002C7008(void) {
    struct {
        s32 sp0;
        char pad0[0xC];
        char sp10[0x40];
        s32 sp50;
        char pad1[0xC];
    } st;
    void *temp;
    Inner *inner;
    s32 var5;
    s32 var6;

    temp = func_001D3980(func_002C7190());
    if (temp == 0) {
        return;
    }

    func_001D3568(temp);
    func_001D2458(&st.sp0, D_00481DB8);
    func_001D2900(&st.sp0, func_001D4010((char *)temp + 0x10));
    func_001D2ED8(&st.sp0, 0x2F, 0x5C);
    func_002B8438(st.sp10);

    if (func_002B8568(st.sp10, st.sp0) != 0) {
        func_001D2488(&st.sp50, &st.sp0);
        func_001D2900(&st.sp50, D_00481DC0);
        if (func_002B8BB8(st.sp10, st.sp50, st.sp0) == 0) {
            func_001D35F8(temp);
            D_002AD390(st.sp50);
            goto tail;
        }
        D_002AD390(st.sp50);
    }

    if (func_002B85A8(st.sp10, st.sp0, 1, 0, 0) == 0) {
        goto fail;
    }

    inner = *(Inner **)temp;
    var5 = 0;
    var6 = 0;
    if (inner != 0) {
        var5 = inner->unk8;
    }
    if (inner != 0) {
        var6 = inner->unkC;
    }

    if (func_002B8A50(st.sp10, var5, var6) != 0) {
        func_001D3740(temp);
        func_002B84E0(st.sp10, 2);
        D_002AD390(st.sp0);
        return;
    }

fail:
    func_001D35F8(temp);
tail:
    func_002B84E0(st.sp10, 2);
    D_002AD390(st.sp0);
}
