extern s32 func_001DF220(void *);
extern s32 func_001EF980(void *, s32, void *);
extern s32 func_001F5100(void **, s32, s32, s32);
extern s32 func_001F5148(void **, void *);

typedef struct { u32 b, e; } Range;
typedef struct { u8 pad[0x1C]; u32 f1C, f20, f24, f28, f2C, f30, f34, f38; } Cfg;
typedef s32 (*Fn)(void *, void *, s32);

#define VT(o) (*(void **)((char *)(o) + 8))
#define VCALL(o, a, s) ((*(Fn *)((char *)VT(o) + 0x74))((char *)(o) + *(s16 *)((char *)VT(o) + 0x70), (a), (s)))
#define DIV3(x) ((s32)((s32)(x) * 0xAAAAAAAB) >> 2)
#define D(f) ((s32)((Range *)arg1->f)->e - (s32)((Range *)arg1->f)->b)
#define OBJ (*(void **)arg0)

s32 func_001F5508(void **arg0, Cfg *arg1) {
    s32 sp[7];
    u32 *it;
    s32 r;

    if (func_001F5100(arg0, 2, 7, func_001DF220(arg1)) == 0) return 0;
    r = func_001EF980((void *)arg1->f1C, DIV3(D(f38)), (void *)arg1->f38);
    sp[0] = r == 0 ? 0 : D(f1C) >> 2;
    sp[1] = D(f20) >> 4;
    sp[2] = (s32)(D(f24) * 0xBA2E8BA3) >> 3;
    sp[3] = DIV3(D(f28));
    sp[4] = DIV3(D(f2C));
    sp[5] = (s32)(D(f34) * 0xC4EC4EC5) >> 2;
    sp[6] = DIV3(D(f38));
    if (VCALL(OBJ, sp, 0x1C) == 0) return 0;
    if (sp[0] != 0) {
        it = (u32 *)((Range *)arg1->f1C)->b;
        while (it != (u32 *)((Range *)arg1->f1C)->e) {
            if (VCALL(OBJ, (void *)*(u32 *)*it, sp[6] * 12) == 0) return 0;
            it++;
        }
    }
    if (sp[1] != 0) {
        if (VCALL(OBJ, (void *)arg1->f20, (D(f20) >> 4) << 4) == 0) return 0;
    }
    if (sp[2] != 0) {
        if (func_001F5148(arg0, (void *)arg1->f24) == 0) return 0;
    }
    if (sp[3] != 0) {
        if (VCALL(OBJ, (void *)arg1->f28, DIV3(D(f28)) * 12) == 0) return 0;
    }
    if (sp[4] != 0) {
        if (VCALL(OBJ, (void *)arg1->f2C, DIV3(D(f2C)) * 12) == 0) return 0;
    }
    if (sp[5] != 0) {
        if (VCALL(OBJ, (void *)arg1->f34, ((s32)(D(f34) * 0xC4EC4EC5) >> 2) * 0x34) == 0) return 0;
    }
    if (sp[6] != 0) {
        if (VCALL(OBJ, (void *)arg1->f38, DIV3(D(f38)) * 12) == 0) return 0;
    }
    return 1;
}
