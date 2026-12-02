extern void func_002B56C0(void *, s32, s32);
extern void func_002B5708(void *, void *);
extern void func_003FA310(void *, const char *, const char *);
extern char D_004285F0[];
extern char D_00449000[];

typedef struct { char pad[0x78]; s32 unk78; } Arg0;

void func_00129CF0(Arg0 *arg0, s8 *arg1) {
    s8 *p = arg1;
    char buf[0x80];
    u8 c;

    if (*p == 0) return;
    c = *p;
    do {
        if ((s8)c == '\n' || (s8)c == '\r') {
            *p = 0;
            func_003FA310(buf, D_00449000, (char*)p);
            func_002B56C0(D_004285F0, 0x1E, arg0->unk78);
            func_002B5708(D_004285F0, buf);
            arg0->unk78++;
            *p = '\n';
        }
        p++;
        c = *p;
    } while (c != 0);
}
