typedef struct { void *p0; f32 f4; f32 f8; f32 fC; } A2;
typedef struct { s32 n0; s32 pad; s32 n2; s32 n1; } Q;
typedef s32 (*F48)(void *, s32, s32, s32);
typedef void (*F78f)(void *, f32);
typedef void (*F8C)(void *, s32);
typedef void (*F74)(void *, void *, s32);
typedef s32 (*F70)(void *, s32, s32);
typedef void (*Frel)(void *, s32);

extern s32 *func_001C67A0(void *, s32, s32);
extern s32 func_002AB868(void *);
extern void *func_002B8C18(void);

s32 func_002AA940(s32 unused, s32 arg1, A2 *arg2) {
    s8 sp0;
    s8 sp1;
    s16 pad;
    s32 sp4;
    s32 sp8;
    void *obj;
    void *vt;
    void *p;
    Q *q;
    s32 n16;
    s32 n17;
    s32 n22;
    s32 n30;
    s32 i;
    s32 j;
    s32 *r;
    s16 vo;
    F48 f48;
    F78f f78;
    F8C f8c;
    F74 f74;
    F70 f70;
    Frel frel;

    obj = func_002B8C18();
    sp4 = 0;
    vt = *(void **)((char *)obj + 8);
    vo = *(s16 *)((char *)vt + 0x48);
    f48 = *(F48 *)((char *)vt + 0x4C);
    if (f48((char *)obj + vo, arg1, 1, 0) != 0) {
        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x78);
        f78 = *(F78f *)((char *)vt + 0x7C);
        f78((char *)obj + vo, arg2->fC);
        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x78);
        f78 = *(F78f *)((char *)vt + 0x7C);
        f78((char *)obj + vo, arg2->f4);
        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x78);
        f78 = *(F78f *)((char *)vt + 0x7C);
        f78((char *)obj + vo, arg2->f8);

        p = arg2->p0;
        q = *(Q **)((char *)p + 8);
        n16 = *(s32 *)p;
        n22 = q->n1;
        n30 = q->n2;
        n17 = func_002AB868(p);
        sp8 = n16 * n16;

        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x88);
        f8c = *(F8C *)((char *)vt + 0x8C);
        f8c((char *)obj + vo, n30);

        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x88);
        f8c = *(F8C *)((char *)vt + 0x8C);
        f8c((char *)obj + vo, n22);

        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x88);
        f8c = *(F8C *)((char *)vt + 0x8C);
        f8c((char *)obj + vo, n16);

        vt = *(void **)((char *)obj + 8);
        vo = *(s16 *)((char *)vt + 0x88);
        f8c = *(F8C *)((char *)vt + 0x8C);
        f8c((char *)obj + vo, n17);

        sp1 = 0;
        sp0 = 1;
        if (n30 > 0) {
            i = 0;
            do {
                j = 0;
                if (n22 > 0) {
                    do {
                        r = func_001C67A0(*(void **)((char *)p + 8), i, j);
                        if (r[0] != 0) {
                            vt = *(void **)((char *)obj + 8);
                            vo = *(s16 *)((char *)vt + 0x70);
                            f74 = *(F74 *)((char *)vt + 0x74);
                            f74((char *)obj + vo, &sp0, 1);
                        } else {
                            vt = *(void **)((char *)obj + 8);
                            vo = *(s16 *)((char *)vt + 0x70);
                            f74 = *(F74 *)((char *)vt + 0x74);
                            f74((char *)obj + vo, &sp1, 1);
                        }
                        j++;
                    } while (j < n22);
                }
                i++;
            } while (i < n30);
        }

        if (n30 > 0) {
            i = 0;
            do {
                j = 0;
                if (n22 > 0) {
                    do {
                        r = func_001C67A0(*(void **)((char *)p + 8), i, j);
                        if (r[0] != 0) {
                            r = func_001C67A0(*(void **)((char *)p + 8), i, j);
                            vt = *(void **)((char *)obj + 8);
                            vo = *(s16 *)((char *)vt + 0x70);
                            f70 = *(F70 *)((char *)vt + 0x74);
                            sp4 = f70((char *)obj + vo, n16, sp8);
                        }
                        j++;
                    } while (j < n22);
                }
                i++;
            } while (i < n30);
        }
    }

    vt = *(void **)((char *)obj + 8);
    vo = *(s16 *)((char *)vt + 0x8);
    frel = *(Frel *)((char *)vt + 0xC);
    frel((char *)obj + vo, 3);
    return sp4;
}
