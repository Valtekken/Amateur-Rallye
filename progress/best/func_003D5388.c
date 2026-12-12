extern void D_002AD390(void **);
extern void D_002AD530(s32, s64, s64);
extern s64 D_00488F18[];
extern s64 D_00488F58[];
extern s64 D_00489120[];

static inline void copy_vtab(char *sp, void **objp, void **arg0, s64 *tbl, s32 off) {
    s32 h = *(u16 *)((char *)tbl + 8);
    s64 v0 = tbl[0];
    s64 v1 = tbl[1];
    char *bs = (char *)*objp - 8;
    s32 delta = (s32)((char *)arg0 - bs);
    *(s64 *)(sp + off) = v0;
    *(s64 *)(sp + off + 8) = v1;
    *(u16 *)(sp + off + 8) = (u16)(h + delta);
}

void func_003D5388(void **arg0, s32 arg1) {
    char sp[0x20];
    void **objp;
    s64 e1, e0;
    s32 bit2, t;
    bit2 = arg1 & 2;
    objp = *arg0;
    *(void **)((char *)objp + 0x28) = (void *)D_00488F18;
    if (arg1 == 0) {
        copy_vtab(sp, &objp, arg0, D_00488F18, 0x10);
    }
    *(void **)((char *)objp + 0x28) = (void *)D_00488F58;
    e1 = D_00488F58[1];
    e0 = D_00488F58[0];
    copy_vtab(sp, &objp, arg0, D_00488F58, 0);
    *(void **)((char *)objp + 0x28) = sp;
    if (bit2 != 0) {
        *(void **)((char *)objp + 0x28) = (void *)D_00489120;
        t = *(s32 *)((char *)objp + 0x20);
        if (t != 0) {
            D_002AD530(t, e0, e1);
        }
    }
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
