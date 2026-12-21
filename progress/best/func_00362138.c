typedef struct Ref {
    s32 count;
    void *vtable;
} Ref;

typedef struct Vtbl {
    char pad[8];
    s16 off;
    void *fn;
} Vtbl;

extern void *func_003D2910(int);

void func_00362138(char *a0, char *a1, s32 a2, s32 a3, s32 a4) {
    Ref *sp0;
    Ref *sp10;
    s32 status = 0;
    s32 ret = 0;
    Ref *r;
    char *vt;

    if (*(s32 *)(a0 + 0xC) != a3)
        status = 1;
    else if (*(s32 *)(a0 + 8) != a4)
        status = 2;

    if (status != 0) {
        sp0 = *(Ref **)(a0 + 0x1C);
        if (sp0)
            sp0->count++;

        if (*(Ref **)(a0 + 0x1C) != *(Ref **)(a0 + 0x18)) {
            r = *(Ref **)(a0 + 0x1C);
            if (r) {
                if (--r->count == 0) {
                    vt = (char *)r->vtable;
                    ((void (*)(char *, s32)) * (void **)(vt + 0xC))((char *)r + *(s16 *)(vt + 8), 3);
                }
            }
            *(Ref **)(a0 + 0x1C) = *(Ref **)(a0 + 0x18);
            if (*(Ref **)(a0 + 0x18))
                (*(Ref **)(a0 + 0x18))->count++;
        }
        if (*(Ref **)(a0 + 0x18) != *(Ref **)(a0 + 0x14)) {
            r = *(Ref **)(a0 + 0x18);
            if (r) {
                if (--r->count == 0) {
                    vt = (char *)r->vtable;
                    ((void (*)(char *, s32)) * (void **)(vt + 0xC))((char *)r + *(s16 *)(vt + 8), 3);
                }
            }
            *(Ref **)(a0 + 0x18) = *(Ref **)(a0 + 0x14);
            if (*(Ref **)(a0 + 0x14))
                (*(Ref **)(a0 + 0x14))->count++;
        }
        if (*(Ref **)(a0 + 0x14) != sp0) {
            r = *(Ref **)(a0 + 0x14);
            if (r) {
                if (--r->count == 0) {
                    vt = (char *)r->vtable;
                    ((void (*)(char *, s32)) * (void **)(vt + 0xC))((char *)r + *(s16 *)(vt + 8), 3);
                }
            }
            *(Ref **)(a0 + 0x14) = sp0;
            if (sp0)
                sp0->count++;
        }

        if (*(Ref **)(a0 + 0x14) == 0) {
            vt = *(char **)(a1 + 0x148);
            ((void (*)(char *, s32, Ref **)) * (void **)(vt + 0x5C))(a1 + *(s16 *)(vt + 0x58), a2, &sp10);
            if (*(Ref **)(a0 + 0x14) != sp10) {
                r = *(Ref **)(a0 + 0x14);
                if (r) {
                    if (--r->count == 0) {
                        vt = (char *)r->vtable;
                        ((void (*)(char *, s32)) * (void **)(vt + 0xC))((char *)r + *(s16 *)(vt + 8), 3);
                    }
                }
                *(Ref **)(a0 + 0x14) = sp10;
                if (sp10)
                    sp10->count++;
            }
            r = sp10;
            if (r) {
                if (--r->count == 0) {
                    vt = (char *)r->vtable;
                    ((void (*)(char *, s32)) * (void **)(vt + 0xC))((char *)r + *(s16 *)(vt + 8), 3);
                }
            }
            *(s32 *)(a0 + 0xC) = a3;
        } else if (status == 1) {
            vt = *(char **)(a1 + 0x148);
            ((void (*)(char *, char *, s32)) * (void **)(vt + 0x74))(a1 + *(s16 *)(vt + 0x70), a0 + 0x14, a2);
            *(s32 *)(a0 + 0xC) = a3;
        } else if (status == 2) {
            r = *(Ref **)(a0 + 0x14);
            vt = (char *)r->vtable;
            ((void (*)(char *, s32)) * (void **)(vt + 0x14))((char *)r + *(s16 *)(vt + 0x10), a2);
        }
        *(s32 *)(a0 + 8) = a4;
        ret = 1;
        if (sp0) {
            *(s32 *)(a0 + 4) = *(s32 *)(a1 + 0x140);
            r = sp0;
            if (--r->count == 0) {
                vt = (char *)r->vtable;
                ((void (*)(char *, s32)) * (void **)(vt + 0xC))((char *)r + *(s16 *)(vt + 8), 3);
            }
        }
    }
    *(s32 *)(a0 + 0x24) = 1;
    *(s32 *)(a0 + 0) = *(s32 *)(a1 + 0x140);
    (void)ret;
}
