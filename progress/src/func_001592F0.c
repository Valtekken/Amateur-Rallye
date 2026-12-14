typedef void (*DtorFn)(void *, s32);
extern void *D_0044DBF8;
extern void D_002AD390(void *);

void func_001592F0(void *arg0, s32 arg1) {
    char *a = (char*)arg0;
    char *p;
    *(void**)(a + 0xC98) = &D_0044DBF8;
    if (a + 0x5E4 != (char*)0) {
        p = a + 0xC98;
        if (a + 0x5E4 != p) {
            do {
                char *vt;
                p -= 0x2C;
                vt = *(char**)(p + 0x28);
                (*(DtorFn*)(vt + 0xC))(p + *(s16*)(vt + 8), 0);
            } while (a + 0x5E4 != p);
        }
    }
    if (arg0 != (void*)0) {
        p = a + 0x5E4;
        if (a != p) {
            do {
                char *vt;
                p -= 0x34;
                vt = *(char**)(p + 0x30);
                (*(DtorFn*)(vt + 0xC))(p + *(s16*)(vt + 8), 0);
            } while (a != p);
        }
    }
    if (arg1 & 1) D_002AD390(arg0);
}
