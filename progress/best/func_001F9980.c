struct StrHdr { void *next; void *data; s32 ref; s32 flag; };
struct S_arg2 { s32 u00,u04,u08,u0C; void *u10; s32 u14,u18,u1C,u20; void *u24; s32 u28,u2C,u30,u34,u38,u3C,u40,u44,u48,u4C,u50; char *u54; };

extern struct StrHdr D_0040E658;
extern void *D_0040E618[];
extern char D_00478138[], D_00478140[], D_00478148[], D_00478150[];
extern char D_00477688[], D_00477690[], D_004775A0[];

extern char *func_001D4010(void **);
extern void func_001D4810(void **, void *);
extern s32 func_003FA9B8(void *);
extern void func_00151A28(void **, s32, s32, void *, s32);
extern s32 func_00213B70(void **, void *, s32, s32);
extern void func_001539A0(void **, s32, s32, void **, s32, s32);
extern void func_002B2028(void *, void *);

void **func_001F9980(void **arg0, void *arg1, struct S_arg2 *arg2) {
    void *sp10 = 0, *sp20 = 0, *h3 = 0;
    char *s;
    s32 idx1 = 0, idx2 = 0;
    struct StrHdr *hd;
    (void)arg1;

    if (D_0040E658.flag != 0) {
        sp10 = (void *)func_00151930(&D_0040E658);
    } else {
        D_0040E658.ref += 1;
        sp10 = (void *)((u8 *)&D_0040E658 + 0x10);
    }

    if (arg2->u3C != 0) {
        sp20 = 0;
        func_001D4810(&sp20, arg2->u10);
        s = func_001D4010(&sp20);
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, s, func_003FA9B8(s));
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, D_00478138, func_003FA9B8(D_00478138));
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, D_00478140, func_003FA9B8(D_00478140));
        if (arg2->u04 != 0) {
            hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
            func_00151A28(&sp10, 0, 0, D_00477688, func_003FA9B8(D_00477688));
        } else {
            hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
            func_00151A28(&sp10, 0, 0, D_00477690, func_003FA9B8(D_00477690));
        }
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, D_00478148, func_003FA9B8(D_00478148));
    }

    if (arg2->u40 != 0) {
        sp20 = 0;
        func_001D4810(&sp20, arg2->u24);
        s = func_001D4010(&sp20);
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, s, func_003FA9B8(s));
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, D_00478138, func_003FA9B8(D_00478138));
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, D_00478140, func_003FA9B8(D_00478140));
        if (arg2->u18 == 0) {
            hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
            func_00151A28(&sp10, 0, 0, D_00477690, func_003FA9B8(D_00477690));
        } else {
            hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
            func_00151A28(&sp10, 0, 0, D_00477688, func_003FA9B8(D_00477688));
        }
        hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
        func_00151A28(&sp10, 0, 0, D_00478148, func_003FA9B8(D_00478148));
    }

    if (D_0040E658.flag != 0) {
        sp20 = (void *)func_00151930(&D_0040E658);
    } else {
        D_0040E658.ref += 1;
        sp20 = (void *)((u8 *)&D_0040E658 + 0x10);
    }
    func_00151A28(&sp20, 0, 0xFFFFFFFF, arg2->u54, func_003FA9B8(arg2->u54));

    idx1 = func_00213B70(&sp20, D_00478150, 0, func_003FA9B8(D_00478150));
    if (idx1 != 0xFFFFFFFF) {
        idx2 = func_00213B70(&sp20, D_004775A0, idx1, func_003FA9B8(D_004775A0));
        if (idx2 != 0xFFFFFFFF) {
            if (D_0040E658.flag != 0) {
                h3 = (void *)func_00151930(&D_0040E658);
            } else {
                D_0040E658.ref += 1;
                h3 = (void *)((u8 *)&D_0040E658 + 0x10);
            }
            func_001539A0(&h3, 0, 0xFFFFFFFF, &sp20, idx1, idx2 - idx1 + 1);
            hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
            func_001539A0(&sp10, hd->next, 0, &h3, 0, 0xFFFFFFFF);

            hd = (struct StrHdr *)((u8 *)h3 - 0x10);
            hd->ref -= 1;
            if (hd->ref == 0) {
                if ((u32)hd->data + 0x10 != 0) {
                    func_002B2028(hd, h3);
                } else {
                    hd->next = D_0040E618[-1];
                    D_0040E618[-1] = hd;
                }
            }
            hd = (struct StrHdr *)((u8 *)sp10 - 0x10);
            func_00151A28(&sp10, hd->next, 0, D_00478138, func_003FA9B8(D_00478138));
        }
    }

    {
        struct StrHdr *hd10 = (struct StrHdr *)((u8 *)sp10 - 0x10);
        if (hd10->flag != 0) {
            sp10 = (void *)func_00151930((void *)(u32)hd10->ref);
        } else {
            hd10->ref += 1;
        }
        *arg0 = sp10;

        {
            struct StrHdr *hd20 = (struct StrHdr *)((u8 *)sp20 - 0x10);
            hd20->ref -= 1;
            if (hd20->ref == 0) {
                if ((u32)hd20->data + 0x10 != 0) {
                    func_002B2028(hd20, sp20);
                } else {
                    hd20->next = D_0040E618[-1];
                    D_0040E618[-1] = hd20;
                }
            }
        }

        hd10 = (struct StrHdr *)((u8 *)sp10 - 0x10);
        hd10->ref -= 1;
        if (hd10->ref == 0) {
            if ((u32)hd10->data + 0x10 != 0) {
                func_002B2028(hd10, sp10);
            } else {
                hd10->next = D_0040E618[-1];
                D_0040E618[-1] = hd10;
            }
        }
    }
    return arg0;
}
