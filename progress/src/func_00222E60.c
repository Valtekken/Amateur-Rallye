extern void *D_002AD408(s32);
extern void D_002AD390(void *);
extern void *func_001D2488(void *, void *);
extern void func_001D2CD8(void *, s32);
extern s32 func_001D4010(void *);
extern void func_001D4040(void *, void *);
extern void func_001DF2B0(void *, void *, void *);
extern void func_001E00E8(void *);
extern void func_001EAE78(void *, void *, void *);
extern void *func_002230B8(void *, void *);
extern void *func_00223278(void *, void *);
extern void *func_002233A0(void *, void *);
extern void *func_002235E8(void *, void *);
extern void *func_00223830(void *, void *);
extern void *func_00223A78(void *, void *);
extern void *func_00223BD0(void *, void *);
extern void *func_00223DB8(void *, void *);
extern void *func_00224000(void *, void *);
extern void *func_00224188(void *, void *);
extern void *func_002242B0(void *, void *);
extern char D_00479048[];
extern char D_00479058[];
extern void *D_0044DD18;

void *func_00222E60(void *arg0, void *arg1) {
    char sp[0x100];
    void *obj;
    char *v14;
    char *s4p;
    s32 tmp;

    obj = D_002AD408(0x24);
    func_001D4040(sp, D_00479048);
    v14 = (char *)obj + 0x14;
    tmp = *(s32 *)(sp + 0x0);
    *(s32 *)((char *)obj + 8) = 0;
    *(void **)((char *)obj + 0x10) = &D_0044DD18;
    *(s32 *)((char *)obj + 0xC) = 0;
    s4p = sp + 4;
    *(s32 *)((char *)obj + 4) = 0;
    *(s32 *)((char *)obj + 0) = 0;
    *(s32 *)((char *)obj + 0x14) = 0;
    *(s32 *)(v14 + 4) = 0;
    *(s32 *)(v14 + 8) = 0;
    *(s32 *)((char *)obj + 0x20) = tmp;
    *(s32 *)(sp + 0x0) = 0;
    *(s32 *)(sp + 0x4) = 0;
    func_001D4040(sp + 0x20, D_00479058);
    *(s32 *)(sp + 0x0) = *(s32 *)(sp + 0x20);
    func_001D2CD8(s4p, func_001D4010(arg1));

    {
        void *p = *(void **)(v14 + 4);
        void *cap = *(void **)(v14 + 8);
        if (p == cap) goto grow;
        if (p != 0) {
            *(s32 *)p = *(s32 *)(sp + 0x0);
            func_001D2488((char *)p + 4, s4p);
        }
        *(char **)(v14 + 4) = *(char **)(v14 + 4) + 8;
        goto done;
    grow:
        func_001EAE78(v14, p, sp);
    }
done:
    func_001E00E8(sp + 0x30);
    func_001DF2B0(obj, func_002230B8(arg0, arg1), 0);
    func_001DF2B0(obj, func_00223278(arg0, arg1), 0);
    func_001DF2B0(obj, func_002233A0(arg0, arg1), 0);
    func_001DF2B0(obj, func_002235E8(arg0, arg1), 0);
    func_001DF2B0(obj, func_00223830(arg0, arg1), 0);
    func_001DF2B0(obj, func_00223A78(arg0, arg1), 0);
    func_001DF2B0(obj, func_00223BD0(arg0, arg1), 0);
    func_001DF2B0(obj, func_00223DB8(arg0, arg1), 0);
    func_001DF2B0(obj, func_00224000(arg0, arg1), 0);
    func_001DF2B0(obj, func_00224188(arg0, arg1), 0);
    func_001DF2B0(obj, func_002242B0(arg0, arg1), 0);
    D_002AD390(*(void **)(sp + 0x4));
    return obj;
}
