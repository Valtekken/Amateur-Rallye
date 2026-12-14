extern s32 func_001D4010(void *);
extern s64 func_002AD350(f32);
extern s32 func_003F9698(char *, ...);

extern char D_00478EE8[];
extern char D_00478F38[];
extern char D_00478F40[];
extern char D_00478F48[];
extern char D_00478F58[];
extern char D_00478F60[];
extern char D_00478F68[];
extern char D_00478F70[];
extern char D_00478F78[];
extern char D_00478F80[];

void func_0021FBA0(void *arg0, void *arg1) {
    s32 *obj;
    s32 *base;
    s32 *p17;
    s32 v23;
    s32 v21;
    s32 v22;
    s32 px;
    s32 py;
    s32 pz;
    s64 v3;
    char *name;
    s32 i;
    s32 *ptr;

    obj = (s32 *)arg1;
    base = (s32 *)obj[0x50 / 4];
    p17 = (s32 *)base[0];
    v23 = func_001D4010((char *)obj + 0x5C);
    v21 = func_001D4010((char *)base + 0xC);

    pz = (s32)((f32 *)base)[0x58 / 4];
    px = (s32)((f32 *)base)[0x50 / 4];
    py = (s32)((f32 *)base)[0x54 / 4];

    v22 = obj[0x74 / 4];

    if (p17 != 0) {
        v3 = func_002AD350(*(f32 *)p17);
    } else {
        v3 = 0;
    }

    if (p17 != 0) {
        name = D_00478F38;
    } else {
        name = D_00478F40;
    }

    func_003F9698(D_00478EE8, obj, v23, v21, v22, px, py, pz, name, v3);
    func_003F9698(D_00478F48);

    if (obj[0x58 / 4] != 0) {
        func_003F9698(D_00478F58);
    }
    if (((u32)obj[0] >> 1) & 1) {
        func_003F9698(D_00478F60);
    }
    if (((u32)obj[0] >> 2) & 1) {
        func_003F9698(D_00478F68);
    }
    if (((u32)base[0x74 / 4]) & 1) {
        func_003F9698(D_00478F70);
    }

    func_003F9698(D_00478F78);

    ptr = obj + 1;
    i = 0;
    do {
        s32 p;
        p = 0;
        if ((u32)i < 4) {
            p = *ptr;
        }
        ptr++;
        if (p != 0) {
            func_003F9698(D_00478F80, i, func_001D4010((char *)p + 4));
        }
        i++;
    } while (i < 4);
}
