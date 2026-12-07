typedef void (*DtorFn)(void *, s32);
extern void *D_0044DBF8;
extern void D_002AD390(void *);

void func_001592F0(void *arg0, s32 arg1) {
    char *a = (char*)arg0;
    char *p;
    *(void**)(a + 0xC98) = &D_0044DBF8;
    if (a + 0x5E4 != (char*)0) {
        if (a + 0x5E4 != a + 0xC98) {
            for (p = a + 0xC98 - 0x2C; ; p -= 0x2C) {
                char *vt = *(char**)(p + 0x28);
                (*(DtorFn*)(vt + 0xC))(p + *(s16*)(vt + 8), 0);
                if (a + 0x5E4 == p) break;
            }
        }
    }
    if (arg0 != (void*)0) {
        if (a != a + 0x5E4) {
            for (p = a + 0x5E4 - 0x34; ; p -= 0x34) {
                char *vt = *(char**)(p + 0x30);
                (*(DtorFn*)(vt + 0xC))(p + *(s16*)(vt + 8), 0);
                if (a == p) break;
            }
        }
    }
    if (arg1 & 1) D_002AD390(arg0);
}
